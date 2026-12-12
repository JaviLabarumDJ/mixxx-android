#include "soundio/soundmanagerandroid.h"

#include <QCoreApplication>
#include <QJniObject>
#include <QTimer>
#include <algorithm>

#include "control/controlobject.h"
#include "controllers/android.h"
#include "moc_soundmanagerandroid.cpp"
#include "soundio/portaudioenumerator.h"
#include "soundio/soundmanager.h"
#ifdef __ANDROID_USB_AUDIO__
#include "soundio/androidusbaudiodevice.h"
#include "soundio/sounddeviceandroidusb.h"
#endif

const ConfigKey SoundManagerAndroid::kUsbDirectModeKey =
        ConfigKey(QStringLiteral("[Soundcard]"), QStringLiteral("AndroidUsbDirectMode"));
const ConfigKey SoundManagerAndroid::kAutoRouteControllerKey =
        ConfigKey(QStringLiteral("[Soundcard]"), QStringLiteral("AndroidAutoRouteController"));

namespace {

bool isConfiguredOutput(const SoundManagerConfig& config, const SoundDevicePointer& pDevice) {
    return config.getOutputs().contains(pDevice->getDeviceId());
}

} // namespace

SoundManagerAndroid::SoundManagerAndroid(SoundManager* pSoundManager)
        : QObject(pSoundManager),
          m_pSoundManager(pSoundManager) {
    SoundManagerConfig& config = m_pSoundManager->m_config;
    if (config.getOutputs().isEmpty()) {
        config.loadDefaults(m_pSoundManager,
                SoundManagerConfig::API | SoundManagerConfig::DEVICES |
                        SoundManagerConfig::OTHER);
        config.writeToDisk();
    }

#ifdef __ANDROID_USB_AUDIO__
    // USB sound cards driven by Mixxx can be plugged in and out at any time
    m_pUsbTimer = new QTimer(this);
    m_pUsbTimer->setSingleShot(true);
    m_pUsbTimer->setInterval(1000);
    connect(m_pUsbTimer,
            &QTimer::timeout,
            this,
            &SoundManagerAndroid::slotUsbDevicesChanged);
    m_usbListenerId = mixxx::android::addDevicesChangedListener([this]() {
        QMetaObject::invokeMethod(
                this, [this]() { m_pUsbTimer->start(); }, Qt::QueuedConnection);
    });
#endif
}

SoundManagerAndroid::~SoundManagerAndroid() {
#ifdef __ANDROID_USB_AUDIO__
    mixxx::android::removeDevicesChangedListener(m_usbListenerId);
#endif
}

void SoundManagerAndroid::slotUsbDevicesChanged() {
#ifdef __ANDROID_USB_AUDIO__
    auto* pEnumerator = dynamic_cast<PortAudioEnumerator*>(m_pSoundManager->m_pEnumerator.get());
    if (!pEnumerator) {
        return;
    }
    std::vector<SoundDevicePointer> removed;
    if (pEnumerator->refreshAndroidUsbDevices(&removed, false)) {
        qInfo() << "USB sound cards changed, reconfiguring the audio devices";
    } else if (pEnumerator->androidUsbOutputFailed()) {
        qWarning() << "The output of a USB sound card stopped, setting the audio devices up again";
    } else {
        return;
    }
    for (const auto& pDevice : removed) {
        if (pDevice->isOpen()) {
            pDevice->close();
        }
    }
    const bool sleepAfterClosing = false;
    m_pSoundManager->closeDevices(sleepAfterClosing);
    m_pSoundManager->setupDevices();
    emit m_pSoundManager->devicesUpdated();
#endif
}

void SoundManagerAndroid::autoRouteToController() {
    if (!m_pSoundManager->m_pConfig->getValue(kAutoRouteControllerKey, true)) {
        return;
    }
    SoundManagerConfig& config = m_pSoundManager->m_config;
    // The Android enumerator suffixes USB devices with ": USB"
    SoundDevicePointer pController;
    for (const auto& pDevice : m_pSoundManager->m_pEnumerator->queryDevices()) {
        if (pDevice->getNumOutputChannels() >= 4 &&
                pDevice->getDisplayName().endsWith(QStringLiteral(": USB")) &&
                (!pController ||
                        pDevice->getNumOutputChannels() > pController->getNumOutputChannels())) {
            pController = pDevice;
        }
    }
    if (!pController) {
        return;
    }
    if (isConfiguredOutput(config, pController)) {
        // A routing saved before this card exposed 4 channels (or by an
        // older version) can have Main on the controller and no Headphones
        // at all: cue then silently goes nowhere, and the early return
        // that used to be here kept it that way forever. Complete that
        // one routing, but never touch hybrid (Headphones elsewhere),
        // deck/bus (external mixer) or clashing custom routings.
        const AudioOutput headphones(
                AudioPathType::Headphones, 2, mixxx::audio::ChannelCount::stereo(), 0);
        bool hasMain = false;
        bool canComplete = true;
        const auto outputs = config.getOutputs();
        for (auto it = outputs.constBegin(); it != outputs.constEnd(); ++it) {
            const bool onController = it.key() == pController->getDeviceId();
            hasMain = hasMain || (onController && it.value().getType() == AudioPathType::Main);
            if (!onController || it.value().getType() == AudioPathType::Headphones ||
                    it.value().getType() == AudioPathType::Deck ||
                    it.value().getType() == AudioPathType::Bus ||
                    it.value().channelsClash(headphones)) {
                canComplete = false;
            }
        }
        if (hasMain && canComplete) {
            qInfo() << "Adding Headphones on channels 3-4 of"
                    << pController->getDisplayName()
                    << "(Main was routed there without cue)";
            config.addOutput(pController->getDeviceId(), headphones);
            ControlObject::set(
                    ConfigKey(QStringLiteral("[Master]"), QStringLiteral("headSplit")), 0.0);
            config.writeToDisk();
        }
        return;
    }

    qInfo() << "DJ controller sound card detected, routing Main to channels 1-2 "
               "and Headphones to channels 3-4 of"
            << pController->getDisplayName();
    config.clearOutputs();
    config.addOutput(pController->getDeviceId(),
            AudioOutput(AudioPathType::Main, 0, mixxx::audio::ChannelCount::stereo(), 0));
    config.addOutput(pController->getDeviceId(),
            AudioOutput(AudioPathType::Headphones, 2, mixxx::audio::ChannelCount::stereo(), 0));
    // Play at the controller's own rate to avoid resampling
    const auto sampleRate = pController->getDefaultSampleRate();
    if (sampleRate.isValid()) {
        config.setSampleRate(sampleRate);
    }
    // The cable splitter preset is not used with a controller
    ControlObject::set(ConfigKey(QStringLiteral("[Master]"), QStringLiteral("headSplit")), 0.0);
    config.writeToDisk();
}

void SoundManagerAndroid::prepareSetup() {
    SoundManagerConfig& config = m_pSoundManager->m_config;
    if (config.getOutputs().isEmpty()) {
        qWarning() << "SoundManager on Android: No outputs configured in "
                      "SoundManagerConfig. Loading defaults...";
        config.loadDefaults(m_pSoundManager,
                SoundManagerConfig::API | SoundManagerConfig::DEVICES |
                        SoundManagerConfig::OTHER);
        config.writeToDisk();
    }
    autoRouteToController();
#ifdef __ANDROID_USB_AUDIO__
    // A USB sound card driven directly by Mixxx only plays at the rates it
    // supports (e.g. 44.1 kHz for the DDJ-400), there is no resampling
    // Only the sound card that drives the engine (the one with the main
    // output, or else the first one): the others resample, and with two of
    // them, each one used to set its own rate in turn
    SoundDevicePointer pClockDevice;
    for (const auto& pDevice : m_pSoundManager->m_pEnumerator->queryDevices()) {
        if (!dynamic_cast<const SoundDeviceAndroidUsb*>(pDevice.data()) ||
                !isConfiguredOutput(config, pDevice)) {
            continue;
        }
        const auto outputs = config.getOutputs().values(pDevice->getDeviceId());
        const bool hasMain = std::any_of(outputs.begin(), outputs.end(), [](const auto& output) {
            return output.getType() == AudioPathType::Main;
        });
        if (hasMain) {
            pClockDevice = pDevice;
            break;
        }
        if (!pClockDevice) {
            pClockDevice = pDevice;
        }
    }
    if (pClockDevice) {
        const auto* pUsbDevice = static_cast<const SoundDeviceAndroidUsb*>(pClockDevice.data());
        const int sampleRate = static_cast<int>(config.getSampleRate().value());
        if (!pUsbDevice->usbDevice()->sampleRates().contains(sampleRate)) {
            qInfo() << pClockDevice->getDisplayName() << "doesn't support" << sampleRate
                    << "Hz, using" << pClockDevice->getDefaultSampleRate();
            config.setSampleRate(pClockDevice->getDefaultSampleRate());
        }
    }
#endif
}

bool SoundManagerAndroid::skipFailedDevice(
        const SoundDevicePointer& pDevice, SoundDevicePointer* pMainClockRef) {
    // Never end up without any sound: skip the device and let
    // openFallbackOutput() open another one
    qWarning() << "Unable to open" << pDevice->getDisplayName() << ":" << pDevice->getError();
    if (*pMainClockRef == pDevice) {
        pMainClockRef->clear();
    }
    return true;
}

void SoundManagerAndroid::finishSetup(const std::vector<SoundDevicePointer>& devices,
        SoundDevicePointer* pMainClockRef,
        int* pOutputDevicesOpened,
        QSet<SoundDeviceId>* pDevicesNotFound) {
    openFallbackOutput(devices, pMainClockRef, pOutputDevicesOpened, pDevicesNotFound);

    // Android attenuates USB sound cards with the media volume. DJ
    // controllers have their own level knobs, so play at full scale.
    const SoundManagerConfig& config = m_pSoundManager->m_config;
    for (const auto& pDevice : devices) {
        if (isConfiguredOutput(config, pDevice) &&
                pDevice->getDisplayName().endsWith(QStringLiteral(": USB"))) {
            QNativeInterface::QAndroidApplication::runOnAndroidMainThread([]() {
                QJniObject context = QNativeInterface::QAndroidApplication::context();
                QJniObject::callStaticMethod<jboolean>("org/mixxx/AudioHelper",
                        "maximizeMediaVolumeForUsb",
                        "(Landroid/content/Context;)Z",
                        context.object<jobject>());
            });
            break;
        }
    }
}

void SoundManagerAndroid::openFallbackOutput(const std::vector<SoundDevicePointer>& devices,
        SoundDevicePointer* pMainClockRef,
        int* pOutputDevicesOpened,
        QSet<SoundDeviceId>* pDevicesNotFound) {
    const SoundManagerConfig& config = m_pSoundManager->m_config;
    if (*pMainClockRef && (*pMainClockRef)->isOpen()) {
        // Something drives the engine (Main, a deck, or the splitter
        // Headphones output). Checking only "some configured output is
        // open" was not enough: in hybrid mode the Headphones card can
        // open while Main fails, leaving no clock reference, an engine
        // that never runs and total silence.
        return;
    }

    qWarning() << "SoundManager on Android: No clock reference output opened! "
                  "Forcing first available output device...";
    SoundDevicePointer targetDevice;
    for (const auto& pDevice : devices) {
        // Never clearOutputs() a device that is already playing (e.g. the
        // Headphones card of a hybrid routing), and don't retry a
        // configured device that just failed to open.
        if (pDevice && !pDevice->isOpen() && !isConfiguredOutput(config, pDevice) &&
                pDevice->getNumOutputChannels() > 0 &&
                pDevice->getDeviceId().name != kNetworkDeviceInternalName) {
            if (pDevice->getDisplayName().contains(QStringLiteral("earpiece"), Qt::CaseInsensitive)) {
                continue;
            }
            if (pDevice->getHostAPI().contains(QStringLiteral("Oboe"), Qt::CaseInsensitive)) {
                // Prefer the built-in speaker, which is always present
                if (pDevice->getDisplayName().contains(QStringLiteral("Speaker"))) {
                    targetDevice = pDevice;
                    break;
                }
                if (!targetDevice || !targetDevice->getHostAPI().contains(QStringLiteral("Oboe"), Qt::CaseInsensitive)) {
                    targetDevice = pDevice;
                }
                continue;
            }
            if (!targetDevice) {
                targetDevice = pDevice;
            }
        }
    }
    if (!targetDevice) {
        return;
    }

    const auto channelCount = targetDevice->getNumOutputChannels() >= 2
            ? mixxx::audio::ChannelCount::stereo()
            : mixxx::audio::ChannelCount::mono();
    AudioOutput forcedOut(AudioPathType::Main, 0, channelCount, 0);
    auto pSource = m_pSoundManager->m_registeredSources.value(forcedOut);
    const CSAMPLE* pBuffer = pSource ? pSource->buffer(forcedOut).data() : nullptr;
    if (!pBuffer) {
        return;
    }
    targetDevice->clearOutputs();
    AudioOutputBuffer aob(forcedOut, pBuffer);
    targetDevice->addOutput(aob);
    targetDevice->setSampleRate(config.getSampleRate());
    targetDevice->setConfigFramesPerBuffer(config.getFramesPerBuffer());
    if (targetDevice->open(true, config.getSyncBuffers()) == SoundDeviceStatus::Ok) {
        *pMainClockRef = targetDevice;
        ++*pOutputDevicesOpened;
        pDevicesNotFound->remove(targetDevice->getDeviceId());
        // Not saved to the configuration on purpose: the configured device
        // (e.g. a DJ controller that isn't plugged in yet) must be used
        // again next time.
        qInfo() << "Successfully opened fallback Android audio device:"
                << targetDevice->getDisplayName();
    }
}
