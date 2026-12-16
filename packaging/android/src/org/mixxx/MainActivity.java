package org.mixxx;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.hardware.usb.UsbManager;
import android.os.Build;
import android.os.Bundle;
import android.os.Process;
import android.util.Log;
import android.view.WindowManager;
import androidx.core.content.ContextCompat;
import androidx.core.view.WindowCompat;
import androidx.core.view.WindowInsetsCompat;
import androidx.core.view.WindowInsetsControllerCompat;
import org.qtproject.qt.android.QtActivityBase;

public class MainActivity extends QtActivityBase {
    private static final String TAG = "MixxxMainActivity";

    private final BroadcastReceiver mUsbHotplugReceiver = new BroadcastReceiver() {
        @Override
        public void onReceive(Context context, Intent intent) {
            if (UsbManager.ACTION_USB_DEVICE_DETACHED.equals(intent.getAction())) {
                try {
                    UsbPermission.onDeviceDetached(UsbPermission.getDeviceExtra(intent));
                } catch (RuntimeException e) {
                    Log.w(TAG, "Unable to read the detached USB device", e);
                }
            }
            UsbPermission.notifyDevicesChanged();
        }
    };

    @Override
    public void onResume() {
        super.onResume();
        UsbPermission.onActivityResumed(this);
    }

    @Override
    public void onPause() {
        UsbPermission.onActivityPaused();
        super.onPause();
    }

    @Override
    public void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);

        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.R) {
            getWindow().setPreferMinimalPostProcessing(true);
        }

        // Disable drawing over cutout - isn't working
        WindowManager.LayoutParams lp = this.getWindow().getAttributes();
        lp.layoutInDisplayCutoutMode = WindowManager.LayoutParams.LAYOUT_IN_DISPLAY_CUTOUT_MODE_NEVER;
        this.getWindow().setAttributes(lp);

        // Disable system and navigation bar to prevent accidental back or app switch
        WindowInsetsControllerCompat windowInsetsController =
            WindowCompat.getInsetsController(getWindow(), getWindow().getDecorView());
        windowInsetsController.setSystemBarsBehavior(
            WindowInsetsControllerCompat.BEHAVIOR_SHOW_TRANSIENT_BARS_BY_SWIPE);
        windowInsetsController.hide(WindowInsetsCompat.Type.navigationBars());

        Process.setThreadPriority(Process.THREAD_PRIORITY_URGENT_DISPLAY);

        // USB_DEVICE_ATTACHED is only delivered to the activity through
        // onNewIntent, but USB_DEVICE_DETACHED needs a receiver. Both are
        // protected system broadcasts, which also reach receivers that other
        // apps can't send to.
        IntentFilter usbFilter = new IntentFilter();
        usbFilter.addAction(UsbManager.ACTION_USB_DEVICE_ATTACHED);
        usbFilter.addAction(UsbManager.ACTION_USB_DEVICE_DETACHED);
        // ContextCompat: the flags overload of Context.registerReceiver()
        // only exists from Android 13 (API 33), Mixxx runs from API 29.
        // Neither this nor the MIDI setup may keep Mixxx from opening:
        // without them only USB/MIDI hotplug is lost.
        try {
            ContextCompat.registerReceiver(
                    this, mUsbHotplugReceiver, usbFilter, ContextCompat.RECEIVER_NOT_EXPORTED);
        } catch (RuntimeException e) {
            Log.w(TAG, "Unable to register the USB hotplug receiver", e);
        }

        try {
            MidiHelper.init(this);
        } catch (RuntimeException e) {
            Log.w(TAG, "Unable to initialize MIDI", e);
        }

        // Why Mixxx ended last time, off the main thread
        final Context context = getApplicationContext();
        new Thread(() -> ExitReport.save(context), "MixxxExitReport").start();
    }

    /// Saves the settings and the loaded tracks on the main thread of Mixxx,
    /// waits for it at most a few seconds
    private static native void saveBeforeExit();

    @Override
    public void onDestroy() {
        try {
            unregisterReceiver(mUsbHotplugReceiver);
        } catch (IllegalArgumentException e) {
            // Receiver was not registered
        }
        if (isFinishing()) {
            // Qt ends the process with System.exit() while the threads of
            // Mixxx and Android are still running, which crashes in them at
            // times (e.g. in Android's hwui threads). Save what Mixxx has to
            // keep and end the process at once instead.
            try {
                saveBeforeExit();
            } catch (UnsatisfiedLinkError | RuntimeException e) {
                // The native library isn't loaded (yet), or saving failed:
                // the process still has to end, or the next open would
                // reuse it with a dead Qt activity
                Log.w(TAG, "Unable to save before exit", e);
            }
            Process.killProcess(Process.myPid());
        }
        super.onDestroy();
    }

    @Override
    protected void onNewIntent(android.content.Intent intent) {
        super.onNewIntent(intent);
        if (intent == null) {
            return;
        }
        setIntent(intent);
        if (UsbManager.ACTION_USB_DEVICE_ATTACHED.equals(intent.getAction())) {
            UsbPermission.notifyDevicesChanged();
        }
    }
}
