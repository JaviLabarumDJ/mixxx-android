package org.mixxx;

import android.bluetooth.BluetoothAdapter;
import android.bluetooth.BluetoothDevice;
import android.bluetooth.BluetoothManager;
import android.bluetooth.le.BluetoothLeScanner;
import android.bluetooth.le.ScanCallback;
import android.bluetooth.le.ScanFilter;
import android.bluetooth.le.ScanResult;
import android.bluetooth.le.ScanSettings;
import android.content.Context;
import android.content.pm.PackageManager;
import android.hardware.usb.UsbDevice;
import android.media.midi.MidiDevice;
import android.media.midi.MidiDeviceInfo;
import android.media.midi.MidiManager;
import android.os.Bundle;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.ParcelUuid;
import android.util.Log;

import java.util.ArrayList;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.UUID;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;

/// Thin wrapper around android.media.midi used by AndroidMidiEnumerator and
/// AndroidMidiController. All MIDI I/O happens in native code through AMidi;
/// this class only lists devices, opens them and reports hotplug events.
public class MidiHelper {
    private static final String TAG = "MixxxMidi";
    private static final UUID BLE_MIDI_SERVICE_UUID =
            UUID.fromString("03B80E5A-EDE8-4B33-A751-6CE34EC4C700");
    private static volatile MidiManager sManager = null;
    private static volatile Handler sHandler = null;
    private static volatile BluetoothLeScanner sBleScanner = null;
    private static volatile ScanCallback sBleScanCallback = null;
    private static volatile boolean sBleScanning = false;
    private static final Map<String, BluetoothDevice> sBleDevices = new LinkedHashMap<>();
    private static final Map<String, MidiDevice> sOpenBleMidiDevices = new LinkedHashMap<>();

    private static native void midiDevicesChanged();

    private static void notifyDevicesChanged() {
        try {
            midiDevicesChanged();
        } catch (UnsatisfiedLinkError e) {
            Log.v(TAG, "Native library not loaded yet, skipping rescan");
        } catch (RuntimeException e) {
            Log.w(TAG, "Unable to notify the MIDI device change", e);
        }
    }

    public static synchronized boolean init(Context context) {
        if (sManager != null) {
            return true;
        }
        if (!context.getPackageManager().hasSystemFeature(PackageManager.FEATURE_MIDI)) {
            Log.w(TAG, "This device has no MIDI support");
            return false;
        }
        // The application context: the manager is kept in a static field
        // for the life of the process and must not leak the activity
        MidiManager manager = (MidiManager) context.getApplicationContext()
                                       .getSystemService(Context.MIDI_SERVICE);
        if (manager == null) {
            Log.w(TAG, "MidiManager unavailable");
            return false;
        }
        // Callbacks run on a dedicated thread so that a blocked Qt main
        // thread can never deadlock openDevice().
        HandlerThread thread = new HandlerThread("MixxxMidiCallbacks");
        thread.start();
        Handler handler = new Handler(thread.getLooper());
        try {
            manager.registerDeviceCallback(new MidiManager.DeviceCallback() {
                @Override
                public void onDeviceAdded(MidiDeviceInfo info) {
                    Log.i(TAG, "MIDI device added: " + getName(info));
                    notifyDevicesChanged();
                }

                @Override
                public void onDeviceRemoved(MidiDeviceInfo info) {
                    Log.i(TAG, "MIDI device removed: " + getName(info));
                    notifyDevicesChanged();
                }
            }, handler);
        } catch (RuntimeException e) {
            // Leave sManager unset so a later init() can retry, instead of
            // reporting success without a hotplug callback
            Log.w(TAG, "Unable to register the MIDI device callback", e);
            thread.quitSafely();
            return false;
        }
        sHandler = handler;
        sManager = manager;
        return true;
    }

    @SuppressWarnings("deprecation")
    public static MidiDeviceInfo[] getDevices() {
        MidiManager manager = sManager;
        if (manager == null) {
            return new MidiDeviceInfo[0];
        }
        try {
            MidiDeviceInfo[] devices = manager.getDevices();
            return devices != null ? devices : new MidiDeviceInfo[0];
        } catch (RuntimeException e) {
            Log.w(TAG, "Unable to list MIDI devices", e);
            return new MidiDeviceInfo[0];
        }
    }

    private static String getProperty(MidiDeviceInfo info, String key) {
        if (info == null) {
            return "";
        }
        try {
            Bundle properties = info.getProperties();
            if (properties == null) {
                return "";
            }
            String value = properties.getString(key);
            return value == null ? "" : value.trim();
        } catch (RuntimeException e) {
            Log.w(TAG, "Unable to read the MIDI device property " + key, e);
            return "";
        }
    }

    public static String getName(MidiDeviceInfo info) {
        String product = getProperty(info, MidiDeviceInfo.PROPERTY_PRODUCT);
        if (!product.isEmpty()) {
            return product;
        }
        String name = getProperty(info, MidiDeviceInfo.PROPERTY_NAME);
        if (!name.isEmpty()) {
            return name;
        }
        return info != null ? "MIDI device " + info.getId() : "MIDI device";
    }

    public static String getManufacturer(MidiDeviceInfo info) {
        return getProperty(info, MidiDeviceInfo.PROPERTY_MANUFACTURER);
    }

    public static String getSerialNumber(MidiDeviceInfo info) {
        return getProperty(info, MidiDeviceInfo.PROPERTY_SERIAL_NUMBER);
    }

    @SuppressWarnings("deprecation")
    private static UsbDevice getUsbDevice(MidiDeviceInfo info) {
        if (info == null) {
            return null;
        }
        try {
            Bundle properties = info.getProperties();
            if (properties == null) {
                return null;
            }
            Object device = properties.getParcelable(MidiDeviceInfo.PROPERTY_USB_DEVICE);
            return device instanceof UsbDevice ? (UsbDevice) device : null;
        } catch (RuntimeException e) {
            Log.w(TAG, "Unable to read the USB device of a MIDI device", e);
            return null;
        }
    }

    /// Returns the USB vendor id, or -1 when the device is not a USB device.
    public static int getUsbVendorId(MidiDeviceInfo info) {
        UsbDevice device = getUsbDevice(info);
        return device == null ? -1 : device.getVendorId();
    }

    /// Returns the USB product id, or -1 when the device is not a USB device.
    public static int getUsbProductId(MidiDeviceInfo info) {
        UsbDevice device = getUsbDevice(info);
        return device == null ? -1 : device.getProductId();
    }

    /// Opens the device synchronously. Must not be called from the thread
    /// running sHandler.
    public static MidiDevice openDevice(MidiDeviceInfo info, int timeoutMs) {
        MidiManager manager = sManager;
        Handler handler = sHandler;
        if (manager == null || handler == null || info == null) {
            return null;
        }
        // Guarded by itself: once the caller gives up (timeout or
        // interrupt), a device that still arrives has to be closed again,
        // or it stays open and blocks every later attempt to open it
        final MidiDevice[] result = new MidiDevice[1];
        final boolean[] abandoned = new boolean[1];
        final CountDownLatch latch = new CountDownLatch(1);
        try {
            manager.openDevice(info, device -> {
                synchronized (result) {
                    if (abandoned[0]) {
                        closeDevice(device);
                    } else {
                        result[0] = device;
                    }
                }
                latch.countDown();
            }, handler);
        } catch (RuntimeException e) {
            // e.g. the device was unplugged after it was enumerated
            Log.w(TAG, "Unable to open MIDI device " + getName(info), e);
            return null;
        }
        boolean completed;
        try {
            completed = latch.await(Math.max(timeoutMs, 0), TimeUnit.MILLISECONDS);
        } catch (InterruptedException e) {
            Thread.currentThread().interrupt();
            completed = false;
        }
        synchronized (result) {
            if (!completed) {
                abandoned[0] = true;
                closeDevice(result[0]);
                result[0] = null;
                Log.w(TAG, "Timeout opening MIDI device " + getName(info));
                return null;
            }
            if (result[0] == null) {
                Log.w(TAG, "Unable to open MIDI device " + getName(info));
            }
            return result[0];
        }
    }

    public static void closeDevice(MidiDevice device) {
        if (device == null) {
            return;
        }
        try {
            device.close();
        } catch (Exception e) {
            Log.w(TAG, "Error closing MIDI device: " + e.toString());
        }
    }

    // [AI-GENERATED DISCLAIMER START: Autonomously generated by an AI agent]
    /// Starts an 8-second BLE scan filtered to the standard MIDI-over-BLE Service UUID.
    public static synchronized boolean startBleScan(Context context) {
        if (context == null || sManager == null) {
            return false;
        }
        stopBleScan();
        BluetoothManager btManager = (BluetoothManager) context.getApplicationContext()
                                             .getSystemService(Context.BLUETOOTH_SERVICE);
        if (btManager == null) {
            return false;
        }
        BluetoothAdapter adapter = btManager.getAdapter();
        if (adapter == null || !adapter.isEnabled()) {
            Log.w(TAG, "Bluetooth adapter unavailable or disabled");
            return false;
        }
        BluetoothLeScanner scanner = adapter.getBluetoothLeScanner();
        if (scanner == null) {
            return false;
        }
        synchronized (sBleDevices) {
            sBleDevices.clear();
        }
        ScanFilter midiFilter = new ScanFilter.Builder()
                                        .setServiceUuid(new ParcelUuid(BLE_MIDI_SERVICE_UUID))
                                        .build();
        ScanSettings settings = new ScanSettings.Builder()
                                        .setScanMode(ScanSettings.SCAN_MODE_LOW_LATENCY)
                                        .build();
        ScanCallback cb = new ScanCallback() {
            @Override
            public void onScanResult(int callbackType, ScanResult result) {
                BluetoothDevice dev = result != null ? result.getDevice() : null;
                if (dev == null || dev.getAddress() == null) {
                    return;
                }
                synchronized (sBleDevices) {
                    if (!sBleDevices.containsKey(dev.getAddress())) {
                        sBleDevices.put(dev.getAddress(), dev);
                        Log.i(TAG, "BLE MIDI peripheral discovered: " + dev.getAddress());
                    }
                }
            }
        };
        try {
            scanner.startScan(Collections.singletonList(midiFilter), settings, cb);
            sBleScanner = scanner;
            sBleScanCallback = cb;
            sBleScanning = true;
            if (sHandler != null) {
                sHandler.postDelayed(MidiHelper::stopBleScan, 8000);
            }
            return true;
        } catch (RuntimeException e) {
            Log.w(TAG, "Unable to start BLE MIDI scan", e);
            return false;
        }
    }

    public static synchronized void stopBleScan() {
        if (sBleScanner != null && sBleScanCallback != null) {
            try {
                sBleScanner.stopScan(sBleScanCallback);
            } catch (RuntimeException e) {
                Log.w(TAG, "Unable to stop BLE MIDI scan", e);
            }
        }
        sBleScanner = null;
        sBleScanCallback = null;
        sBleScanning = false;
    }

    public static boolean isBleScanning() {
        return sBleScanning;
    }

    /// Returns discovered BLE MIDI peripherals formatted as "ADDRESS|NAME".
    public static String[] getBleDevices() {
        List<String> out = new ArrayList<>();
        synchronized (sBleDevices) {
            for (Map.Entry<String, BluetoothDevice> entry : sBleDevices.entrySet()) {
                String name = "BLE MIDI";
                try {
                    String devName = entry.getValue().getName();
                    if (devName != null && !devName.trim().isEmpty()) {
                        name = devName.trim();
                    }
                } catch (SecurityException ignored) {
                }
                out.add(entry.getKey() + "|" + name);
            }
        }
        return out.toArray(new String[0]);
    }

    /// Connects a discovered BLE MIDI peripheral through Android's MidiManager so
    /// AndroidMidiEnumerator and AMidi can drive it like any standard MIDI device.
    public static boolean connectBleDevice(Context context, String address) {
        MidiManager manager = sManager;
        Handler handler = sHandler;
        if (manager == null || handler == null || address == null || address.isEmpty()) {
            return false;
        }
        stopBleScan();
        BluetoothDevice target;
        synchronized (sBleDevices) {
            target = sBleDevices.get(address);
        }
        if (target == null && context != null) {
            BluetoothManager btManager = (BluetoothManager) context.getApplicationContext()
                                                 .getSystemService(Context.BLUETOOTH_SERVICE);
            if (btManager != null && btManager.getAdapter() != null) {
                try {
                    target = btManager.getAdapter().getRemoteDevice(address);
                } catch (IllegalArgumentException ignored) {
                }
            }
        }
        if (target == null) {
            return false;
        }
        final String key = address;
        try {
            manager.openBluetoothDevice(target, device -> {
                if (device == null) {
                    Log.w(TAG, "Failed to open BLE MIDI device " + key);
                    return;
                }
                synchronized (sOpenBleMidiDevices) {
                    MidiDevice prev = sOpenBleMidiDevices.put(key, device);
                    if (prev != null && prev != device) {
                        closeDevice(prev);
                    }
                }
                Log.i(TAG, "BLE MIDI device connected: " + key);
                notifyDevicesChanged();
            }, handler);
            return true;
        } catch (RuntimeException e) {
            Log.w(TAG, "Error connecting BLE MIDI device " + address, e);
            return false;
        }
    }
    // [AI-GENERATED DISCLAIMER END: Autonomously generated by an AI agent]
}
