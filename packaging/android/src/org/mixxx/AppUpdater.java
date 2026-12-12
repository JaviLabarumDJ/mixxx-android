package org.mixxx;

import android.app.DownloadManager;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.content.pm.SigningInfo;
import android.database.Cursor;
import android.net.Uri;
import android.os.Build;
import android.provider.Settings;
import android.util.Log;

import androidx.core.content.FileProvider;

import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.IOException;
import java.io.InputStream;
import java.net.HttpURLConnection;
import java.net.URL;
import java.nio.charset.StandardCharsets;
import java.util.HashSet;
import java.util.Set;

/// Network and installer side of the in-app update (QmlAppUpdateProxy). The
/// TLS backend of Qt has no OpenSSL in the APK, so the requests are made by
/// Android. The APK is downloaded by the DownloadManager, which shows its
/// progress in a notification and goes on while Mixxx is in the background.
public class AppUpdater {
    private static final String TAG = "MixxxAppUpdater";
    private static final String APK_MIME_TYPE = "application/vnd.android.package-archive";
    private static final String UPDATES_DIR = "updates";
    private static final int CONNECT_TIMEOUT_MILLIS = 10000;
    private static final int READ_TIMEOUT_MILLIS = 15000;
    // The release list is a few hundred KB; anything far beyond that is
    // not GitHub answering, and reading it unbounded could exhaust memory
    private static final int MAX_FETCH_BYTES = 16 * 1024 * 1024;

    public static final int INSTALL_STARTED = 0;
    public static final int INSTALL_NEEDS_PERMISSION = 1;
    public static final int INSTALL_FAILED = 2;

    /// The body of a GET request, or null if it failed. Blocking: not to be
    /// called on the main thread of Android.
    public static String fetch(String url, String userAgent) {
        HttpURLConnection connection = null;
        try {
            URL parsed = new URL(url);
            if (!"https".equalsIgnoreCase(parsed.getProtocol())) {
                Log.w(TAG, "Refusing non-HTTPS GET " + url);
                return null;
            }
            connection = (HttpURLConnection) parsed.openConnection();
            connection.setConnectTimeout(CONNECT_TIMEOUT_MILLIS);
            connection.setReadTimeout(READ_TIMEOUT_MILLIS);
            connection.setRequestProperty("Accept", "application/vnd.github+json");
            connection.setRequestProperty("User-Agent", userAgent);
            final int responseCode = connection.getResponseCode();
            if (responseCode != HttpURLConnection.HTTP_OK) {
                Log.w(TAG, "GET " + url + " returned " + responseCode);
                return null;
            }
            if (connection.getContentLengthLong() > MAX_FETCH_BYTES) {
                Log.w(TAG, "GET " + url + " is too large");
                return null;
            }
            try (InputStream input = connection.getInputStream()) {
                ByteArrayOutputStream output = new ByteArrayOutputStream();
                byte[] buffer = new byte[16384];
                int length;
                while ((length = input.read(buffer)) != -1) {
                    if (output.size() + length > MAX_FETCH_BYTES) {
                        Log.w(TAG, "GET " + url + " is too large");
                        return null;
                    }
                    output.write(buffer, 0, length);
                }
                return new String(output.toByteArray(), StandardCharsets.UTF_8);
            }
        } catch (IOException | RuntimeException e) {
            Log.w(TAG, "GET " + url + " failed", e);
            return null;
        } finally {
            if (connection != null) {
                connection.disconnect();
            }
        }
    }

    /// The folder of the downloaded APKs (in the app's external files, or
    /// its internal files when external storage is unavailable: a null
    /// parent would silently turn this into a relative path)
    public static String updatesDir(Context context) {
        File base = context.getExternalFilesDir(null);
        if (base == null) {
            base = context.getFilesDir();
        }
        File dir = new File(base, UPDATES_DIR);
        dir.mkdirs();
        return dir.getAbsolutePath();
    }

    /// Only the plain file name, never a path: the name comes from the
    /// release metadata and is used to delete and to write a file
    private static String safeFileName(String fileName) {
        if (fileName == null) {
            return null;
        }
        String name = new File(fileName).getName();
        if (name.isEmpty() || ".".equals(name) || "..".equals(name)) {
            return null;
        }
        return name;
    }

    /// Starts downloading url to fileName in updatesDir(). Returns the id of
    /// the download, or -1.
    public static long startDownload(Context context, String url, String fileName, String title) {
        DownloadManager manager =
                (DownloadManager) context.getSystemService(Context.DOWNLOAD_SERVICE);
        String safeName = safeFileName(fileName);
        Uri uri = url != null ? Uri.parse(url) : null;
        if (manager == null || safeName == null || uri == null
                || !"https".equalsIgnoreCase(uri.getScheme())) {
            Log.w(TAG, "Refusing download of " + url + " to " + fileName);
            return -1;
        }
        if (context.getExternalFilesDir(null) == null) {
            // The DownloadManager can only write to the external files dir
            Log.w(TAG, "External storage unavailable, cannot download the update");
            return -1;
        }
        // The DownloadManager doesn't overwrite, it would add a suffix
        new File(updatesDir(context), safeName).delete();
        try {
            DownloadManager.Request request = new DownloadManager.Request(uri);
            request.setTitle(title);
            request.setMimeType(APK_MIME_TYPE);
            request.setNotificationVisibility(DownloadManager.Request.VISIBILITY_VISIBLE);
            request.setDestinationInExternalFilesDir(context, null, UPDATES_DIR + "/" + safeName);
            return manager.enqueue(request);
        } catch (IllegalArgumentException | IllegalStateException | SecurityException e) {
            Log.w(TAG, "Unable to start downloading " + url, e);
            return -1;
        }
    }

    /// {status, bytes downloaded, total bytes} of a download: status is one
    /// of DownloadManager.STATUS_*, or -1 if the download is unknown
    public static long[] queryDownload(Context context, long id) {
        long[] result = {-1, 0, 0};
        DownloadManager manager =
                (DownloadManager) context.getSystemService(Context.DOWNLOAD_SERVICE);
        if (manager == null) {
            return result;
        }
        try (Cursor cursor = manager.query(new DownloadManager.Query().setFilterById(id))) {
            if (cursor != null && cursor.moveToFirst()) {
                result[0] = cursor.getInt(
                        cursor.getColumnIndexOrThrow(DownloadManager.COLUMN_STATUS));
                result[1] = cursor.getLong(cursor.getColumnIndexOrThrow(
                        DownloadManager.COLUMN_BYTES_DOWNLOADED_SO_FAR));
                result[2] = cursor.getLong(
                        cursor.getColumnIndexOrThrow(DownloadManager.COLUMN_TOTAL_SIZE_BYTES));
            }
        } catch (RuntimeException e) {
            Log.w(TAG, "Unable to query download " + id, e);
        }
        return result;
    }

    public static void cancelDownload(Context context, long id) {
        DownloadManager manager =
                (DownloadManager) context.getSystemService(Context.DOWNLOAD_SERVICE);
        if (manager != null) {
            try {
                manager.remove(id);
            } catch (RuntimeException e) {
                Log.w(TAG, "Unable to cancel download " + id, e);
            }
        }
    }

    /// The signing certificates of a package, including rotated-away ones
    private static Set<Signature> signers(PackageInfo info) {
        Set<Signature> result = new HashSet<>();
        SigningInfo signing = info != null ? info.signingInfo : null;
        if (signing == null) {
            return result;
        }
        Signature[] current = signing.getApkContentsSigners();
        if (current != null) {
            for (Signature signer : current) {
                result.add(signer);
            }
        }
        try {
            Signature[] history = signing.getSigningCertificateHistory();
            if (history != null) {
                for (Signature signer : history) {
                    result.add(signer);
                }
            }
        } catch (RuntimeException e) {
            Log.w(TAG, "Unable to read the signing certificate history", e);
        }
        return result;
    }

    /// Whether Android can install the APK at path as an update of Mixxx.
    /// Checked here so that a damaged download, a downgrade, an APK for a
    /// newer Android or one signed with another key (e.g. a temporary CI
    /// key) fails with the reason in the log instead of the installer's
    /// generic "invalid package".
    private static boolean canInstall(Context context, String path) {
        File file = path != null ? new File(path) : null;
        if (file == null || !file.isFile() || file.length() == 0) {
            Log.w(TAG, "The downloaded update " + path + " is missing or empty");
            return false;
        }
        PackageManager manager = context.getPackageManager();
        PackageInfo archive = manager.getPackageArchiveInfo(
                path, PackageManager.GET_SIGNING_CERTIFICATES);
        if (archive == null) {
            Log.w(TAG, "The downloaded update " + path + " is not a readable APK");
            return false;
        }
        if (!context.getPackageName().equals(archive.packageName)) {
            Log.w(TAG, "The downloaded update is " + archive.packageName
                    + ", not " + context.getPackageName());
            return false;
        }
        if (archive.applicationInfo != null
                && archive.applicationInfo.minSdkVersion > Build.VERSION.SDK_INT) {
            Log.w(TAG, "The downloaded update needs Android API "
                    + archive.applicationInfo.minSdkVersion + ", this device has "
                    + Build.VERSION.SDK_INT);
            return false;
        }
        PackageInfo installed;
        try {
            installed = manager.getPackageInfo(
                    context.getPackageName(), PackageManager.GET_SIGNING_CERTIFICATES);
        } catch (PackageManager.NameNotFoundException e) {
            Log.w(TAG, "Mixxx itself is not installed?", e);
            return false;
        }
        if (archive.getLongVersionCode() < installed.getLongVersionCode()) {
            Log.w(TAG, "The downloaded update is versionCode "
                    + archive.getLongVersionCode() + ", installed is "
                    + installed.getLongVersionCode() + " (downgrade)");
            return false;
        }
        Set<Signature> archiveSigners = signers(archive);
        archiveSigners.retainAll(signers(installed));
        if (archiveSigners.isEmpty()) {
            Log.w(TAG, "The downloaded update is signed with another key"
                    + " than the installed Mixxx");
            return false;
        }
        return true;
    }

    /// Opens the Android installer for the APK at path. Without the
    /// permission to install apps, opens its setting instead and returns
    /// INSTALL_NEEDS_PERMISSION.
    public static int install(Context context, String path) {
        try {
            if (!canInstall(context, path)) {
                return INSTALL_FAILED;
            }
            if (!context.getPackageManager().canRequestPackageInstalls()) {
                Intent settings = new Intent(Settings.ACTION_MANAGE_UNKNOWN_APP_SOURCES,
                        Uri.parse("package:" + context.getPackageName()));
                settings.addFlags(Intent.FLAG_ACTIVITY_NEW_TASK);
                context.startActivity(settings);
                return INSTALL_NEEDS_PERMISSION;
            }
            Uri uri = FileProvider.getUriForFile(
                    context, context.getPackageName() + ".qtprovider", new File(path));
            Intent intent = new Intent(Intent.ACTION_VIEW);
            intent.setDataAndType(uri, APK_MIME_TYPE);
            intent.addFlags(Intent.FLAG_GRANT_READ_URI_PERMISSION | Intent.FLAG_ACTIVITY_NEW_TASK);
            context.startActivity(intent);
            return INSTALL_STARTED;
        } catch (RuntimeException e) {
            Log.w(TAG, "Unable to open the installer for " + path, e);
            return INSTALL_FAILED;
        }
    }
}
