package org.mixxx;

import android.Manifest;
import android.app.Activity;
import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.pm.PackageManager;
import android.content.pm.ServiceInfo;
import android.os.BatteryManager;
import android.os.Build;
import android.os.IBinder;
import android.os.PowerManager;
import android.util.Log;

/// Keeps Mixxx running while it separates tracks into stems: a foreground
/// service with a progress notification and a partial wake lock, so that
/// Android doesn't stop the work when the screen turns off or the user
/// switches to another app. The work itself runs in Mixxx' native threads.
public class StemsService extends Service {
    private static final String TAG = "MixxxStems";
    private static final String CHANNEL_ID = "stems";
    private static final int NOTIFICATION_ID = 7421;
    private static final String EXTRA_TEXT = "text";
    // Renewed on every progress update: if the native work hangs and no
    // update (and no stop) ever comes, the wake lock must not drain the
    // battery until the process is killed
    private static final long WAKE_LOCK_TIMEOUT_MILLIS = 2 * 60 * 60 * 1000L;

    private PowerManager.WakeLock mWakeLock;

    /// Starts the service, or updates its notification
    public static void start(Context context, String title, String text) {
        Intent intent = new Intent(context, StemsService.class);
        intent.putExtra(Intent.EXTRA_TITLE, title);
        intent.putExtra(EXTRA_TEXT, text);
        try {
            context.startForegroundService(intent);
        } catch (RuntimeException e) {
            // E.g. ForegroundServiceStartNotAllowedException in the
            // background: the work goes on while the app is visible
            Log.w(TAG, "Unable to start the stems service", e);
        }
    }

    public static void stop(Context context) {
        try {
            context.stopService(new Intent(context, StemsService.class));
        } catch (RuntimeException e) {
            Log.w(TAG, "Unable to stop the stems service", e);
        }
    }

    public static boolean isCharging(Context context) {
        Intent battery;
        try {
            battery = context.registerReceiver(
                    null, new IntentFilter(Intent.ACTION_BATTERY_CHANGED));
        } catch (RuntimeException e) {
            Log.w(TAG, "Unable to read the battery state", e);
            return false;
        }
        if (battery == null) {
            return false;
        }
        int status = battery.getIntExtra(BatteryManager.EXTRA_STATUS, -1);
        return status == BatteryManager.BATTERY_STATUS_CHARGING
                || status == BatteryManager.BATTERY_STATUS_FULL;
    }

    /// Asks for the permission to show the progress notification
    /// (Android 13+). Must run on the Android UI thread.
    public static void requestNotificationPermission(Context context) {
        if (Build.VERSION.SDK_INT < Build.VERSION_CODES.TIRAMISU
                || !(context instanceof Activity)) {
            return;
        }
        Activity activity = (Activity) context;
        if (activity.isFinishing() || activity.isDestroyed()) {
            return;
        }
        if (activity.checkSelfPermission(Manifest.permission.POST_NOTIFICATIONS)
                != PackageManager.PERMISSION_GRANTED) {
            activity.requestPermissions(
                    new String[] {Manifest.permission.POST_NOTIFICATIONS}, NOTIFICATION_ID);
        }
    }

    @Override
    public int onStartCommand(Intent intent, int flags, int startId) {
        NotificationManager manager = getSystemService(NotificationManager.class);
        if (manager == null) {
            Log.w(TAG, "NotificationManager unavailable");
            stopSelf();
            return START_NOT_STICKY;
        }
        try {
            if (manager.getNotificationChannel(CHANNEL_ID) == null) {
                NotificationChannel channel = new NotificationChannel(
                        CHANNEL_ID, "Stems", NotificationManager.IMPORTANCE_LOW);
                manager.createNotificationChannel(channel);
            }
        } catch (RuntimeException e) {
            // Without its channel the foreground notification is invalid
            Log.w(TAG, "Unable to create the stems notification channel", e);
            stopSelf();
            return START_NOT_STICKY;
        }
        String title = intent != null ? intent.getStringExtra(Intent.EXTRA_TITLE) : null;
        String text = intent != null ? intent.getStringExtra(EXTRA_TEXT) : null;
        Intent openApp = getPackageManager().getLaunchIntentForPackage(getPackageName());
        final int icon = getApplicationInfo().icon;
        Notification.Builder builder = new Notification.Builder(this, CHANNEL_ID)
                .setContentTitle(title != null ? title : "Mixxx")
                .setContentText(text != null ? text : "")
                // A small icon of 0 makes startForeground() throw
                .setSmallIcon(icon != 0 ? icon : android.R.drawable.stat_sys_download)
                .setOngoing(true)
                .setOnlyAlertOnce(true);
        if (openApp != null) {
            builder.setContentIntent(android.app.PendingIntent.getActivity(this, 0, openApp,
                    android.app.PendingIntent.FLAG_IMMUTABLE
                            | android.app.PendingIntent.FLAG_UPDATE_CURRENT));
        }
        try {
            if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.Q) {
                startForeground(NOTIFICATION_ID, builder.build(),
                        ServiceInfo.FOREGROUND_SERVICE_TYPE_DATA_SYNC);
            } else {
                startForeground(NOTIFICATION_ID, builder.build());
            }
        } catch (RuntimeException e) {
            Log.w(TAG, "Unable to run the stems service in the foreground", e);
            stopSelf();
            return START_NOT_STICKY;
        }
        if (mWakeLock == null) {
            PowerManager power = getSystemService(PowerManager.class);
            if (power != null) {
                mWakeLock = power.newWakeLock(PowerManager.PARTIAL_WAKE_LOCK, "mixxx:stems");
                // Renewing below must extend the timeout, not stack counts
                // that a single release() in onDestroy() would not undo
                mWakeLock.setReferenceCounted(false);
            }
        }
        if (mWakeLock != null) {
            mWakeLock.acquire(WAKE_LOCK_TIMEOUT_MILLIS);
        }
        return START_NOT_STICKY;
    }

    // Service.onTimeout(int, int) of Android 15: a dataSync foreground
    // service may only run 6 hours in 24, then Android calls this and the
    // service has to stop itself. No @Override, so that this also compiles
    // against an older compile SDK; it is still dispatched virtually.
    public void onTimeout(int startId, int foregroundServiceType) {
        Log.w(TAG, "Stems service timed out, stopping");
        stopSelf();
    }

    @Override
    public void onDestroy() {
        if (mWakeLock != null && mWakeLock.isHeld()) {
            mWakeLock.release();
        }
        mWakeLock = null;
        super.onDestroy();
    }

    @Override
    public IBinder onBind(Intent intent) {
        return null;
    }
}
