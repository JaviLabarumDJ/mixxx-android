#pragma once

#include <QJniObject>
#include <condition_variable>
#include <functional>
#include <mutex>
#include <vector>

struct libusb_context;

namespace mixxx {
namespace android {

enum class UsbPermissionRequest {
    Granted,
    /// Asked; the answer arrives through usbDeviceAccessResult()
    Pending,
    /// Refused for this plug-in, until retryUsbPermissions()
    Denied,
};
/// Does not block. Safe to call on every scan: the request is sent once.
UsbPermissionRequest requestUsbPermission(const QJniObject& device);
/// Blocks until the user answered, at most 30 s
bool waitForPermission(const QJniObject& device);
/// requestUsbPermission() and, if pending, waitForPermission()
bool obtainUsbPermission(const QJniObject& device);
/// Asks again for refused and unanswered devices (manual scan)
void retryUsbPermissions();
void usbDeviceAccessResult(QJniObject device, bool granted);

/// Registers a function called when a USB or MIDI device is plugged in or
/// out. It is invoked from Java and USB threads. Returns an id for
/// removeDevicesChangedListener().
int addDevicesChangedListener(std::function<void()> callback);
void removeDevicesChangedListener(int id);
void notifyDevicesChanged();

/// What has to be saved before the process ends, called on the main thread
/// when the activity closes (see MainActivity.onDestroy()). Empty to unset.
void setSaveBeforeExit(std::function<void()> save);

extern std::mutex s_androidLock;
extern std::condition_variable s_grantingWaitCond;
extern std::vector<std::pair<QJniObject, bool>> s_grantingResult;

} // namespace android
} // namespace mixxx
