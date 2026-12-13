package org.mixxx;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.hardware.usb.UsbDevice;
import android.hardware.usb.UsbManager;
import android.os.Build;
import android.util.Log;
import androidx.core.content.ContextCompat;

public class UsbPermission {
    private static final String ACTION_USB_PERMISSION =
        "org.mixxx.permissions.USB_PERMISSION";
    private static final String TAG = "MixxxUsbPermission";
    private static native void usbDeviceAccessResult(Object device, boolean granted);
    private static native void usbDevicesChanged();

    /// Asks the native ControllerManager to rescan devices. Safe to call before
    /// the native library is loaded.
    public static void notifyDevicesChanged() {
        try {
            usbDevicesChanged();
        } catch (UnsatisfiedLinkError e) {
            Log.v(TAG, "Native library not loaded yet, skipping rescan");
        } catch (RuntimeException e) {
            // Called from broadcast receivers: a failure here must not
            // crash Mixxx when a device is plugged in or out
            Log.w(TAG, "Unable to notify the USB device change", e);
        }
    }

    @SuppressWarnings("deprecation")
    static UsbDevice getDeviceExtra(Intent intent) {
        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.TIRAMISU) {
            return intent.getParcelableExtra(UsbManager.EXTRA_DEVICE, UsbDevice.class);
        }
        return intent.getParcelableExtra(UsbManager.EXTRA_DEVICE);
    }

    private boolean mRegistered = false;

    public synchronized boolean registerServiceBroadcastReceiver(Context context) {
        if (mRegistered) {
            return true;
        }
        try {
            IntentFilter intentFilter = new IntentFilter(ACTION_USB_PERMISSION);
            // The application context: this receiver is never unregistered,
            // so registering it on the activity would leak the activity and
            // deliver every result once per recreated activity.
            // ContextCompat: the flags overload of Context.registerReceiver()
            // only exists from Android 13 (API 33), Mixxx runs from API 29.
            ContextCompat.registerReceiver(context.getApplicationContext(),
                    usbPermissionReceiver,
                    intentFilter,
                    ContextCompat.RECEIVER_NOT_EXPORTED);
            mRegistered = true;
            Log.i(TAG, "Registered broadcast receiver");
            return true;
        } catch (RuntimeException e) {
            Log.w(TAG, "Unable to register the broadcast receiver: " + e.toString());
            return false;
        }
    }

    private final BroadcastReceiver usbPermissionReceiver = new BroadcastReceiver() {
        @Override
        public void onReceive(Context context, Intent intent) {
            String action = intent.getAction();
            Log.v(TAG, "Received " + action);
            if (ACTION_USB_PERMISSION.equals(action)) {
                synchronized (this) {
                    UsbDevice usbDevice;
                    try {
                        usbDevice = getDeviceExtra(intent);
                    } catch (RuntimeException e) {
                        Log.w(TAG, "Unable to read the USB device of the result", e);
                        return;
                    }
                    if (usbDevice == null) {
                        Log.e(TAG, "USB device is null");
                        return;
                    }
                    boolean granted = intent.getBooleanExtra(UsbManager.EXTRA_PERMISSION_GRANTED, false);
                    try {
                        usbDeviceAccessResult(usbDevice, granted);
                    } catch (UnsatisfiedLinkError e) {
                        Log.w(TAG, "Native library not loaded, dropping the result");
                        return;
                    }
                    if (!granted) {
                        Log.w(TAG, "Permission was denied");
                    } else {
                        Log.i(TAG, "Permission was granted");
                    }
                }
            }
        }
    };
}
