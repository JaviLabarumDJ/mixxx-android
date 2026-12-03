#include "engine/fxstation/fxstationinstruments.h"

#include <QDir>
#include <QFile>
#include <QFileInfo>
#include <cmath>
#include <random>

#include "moc_fxstationinstruments.cpp"
#include "sources/soundsourceproxy.h"
#include "track/track.h"
#include "util/samplebuffer.h"

namespace mixxx {
namespace fxstation {

namespace {

constexpr float kSynthesisRate = 48000.f;
constexpr float kPi = 3.14159265358979f;
// User sounds are cut after this long
constexpr double kMaxUserSeconds = 4.0;

// The beginnings of the file names of the sounds, in their order
// Aligned with 4 drum tracks x 4 sample slots each
const char* const kNamePrefixes[kGrooveSounds] = {
        // 0..3: Drum 1 (Kicks / Low end)
        "kick", "sub", "lowtom", "zap",
        // 4..7: Drum 2 (Hats / Tops)
        "hat", "openhat", "shaker", "ride",
        // 8..11: Drum 3 (Snares / Claps)
        "snare", "clap", "rim", "clave",
        // 12..15: Drum 4 (Percs / Cymbals)
        "cowbell", "midtom", "hightom", "crash"
};

/// A mono sound into stereo, peaking at peak
Instrument stereo(const std::vector<float>& mono, float peak) {
    float maximum = 1e-6f;
    for (float sample : mono) {
        maximum = std::max(maximum, std::fabs(sample));
    }
    Instrument instrument;
    instrument.sampleRate = kSynthesisRate;
    instrument.samples.resize(2 * mono.size());
    for (size_t i = 0; i < mono.size(); ++i) {
        const float sample = mono[i] * peak / maximum;
        instrument.samples[2 * i] = sample;
        instrument.samples[2 * i + 1] = sample;
    }
    return instrument;
}

std::vector<float> silence(float seconds) {
    return std::vector<float>(static_cast<size_t>(seconds * kSynthesisRate), 0.f);
}

// A one pole high pass, enough to shape noise
struct HighPass {
    float previousIn = 0.f;
    float previousOut = 0.f;
    float coefficient;
    explicit HighPass(float frequency)
            : coefficient(1.f / (1.f + 2.f * kPi * frequency / kSynthesisRate)) {
    }
    float process(float x) {
        previousOut = coefficient * (previousOut + x - previousIn);
        previousIn = x;
        return previousOut;
    }
};

Instrument synthesizeKick() {
    std::vector<float> sound = silence(0.45f);
    std::mt19937 random(1);
    std::uniform_real_distribution<float> noise(-1.f, 1.f);
    float phase = 0.f;
    for (size_t i = 0; i < sound.size(); ++i) {
        const float t = static_cast<float>(i) / kSynthesisRate;
        // The pitch drops fast from a click to the body
        const float frequency = 48.f + 140.f * std::exp(-t * 38.f);
        phase += 2.f * kPi * frequency / kSynthesisRate;
        const float body = std::sin(phase) * std::exp(-t * 7.f);
        const float click = t < 0.003f ? noise(random) * (1.f - t / 0.003f) * 0.4f : 0.f;
        sound[i] = std::tanh(1.6f * body) + click;
    }
    return stereo(sound, 0.9f);
}

Instrument synthesizeSnare() {
    std::vector<float> sound = silence(0.3f);
    std::mt19937 random(2);
    std::uniform_real_distribution<float> noise(-1.f, 1.f);
    HighPass highPass(1500.f);
    float phase = 0.f;
    for (size_t i = 0; i < sound.size(); ++i) {
        const float t = static_cast<float>(i) / kSynthesisRate;
        phase += 2.f * kPi * (185.f + 60.f * std::exp(-t * 60.f)) / kSynthesisRate;
        const float tone = std::sin(phase) * std::exp(-t * 28.f) * 0.55f;
        const float rattle = highPass.process(noise(random)) * std::exp(-t * 16.f);
        sound[i] = tone + rattle;
    }
    return stereo(sound, 0.75f);
}

Instrument synthesizeClap() {
    std::vector<float> sound = silence(0.32f);
    std::mt19937 random(3);
    std::uniform_real_distribution<float> noise(-1.f, 1.f);
    HighPass highPass(900.f);
    // Three short bursts, then the room
    const float bursts[] = {0.f, 0.011f, 0.022f};
    for (size_t i = 0; i < sound.size(); ++i) {
        const float t = static_cast<float>(i) / kSynthesisRate;
        float envelope = 0.f;
        for (float start : bursts) {
            if (t >= start && t < start + 0.01f) {
                envelope = std::max(envelope, std::exp(-(t - start) * 220.f));
            }
        }
        if (t >= 0.033f) {
            envelope = std::max(envelope, 0.7f * std::exp(-(t - 0.033f) * 17.f));
        }
        sound[i] = highPass.process(noise(random)) * envelope;
    }
    return stereo(sound, 0.7f);
}

Instrument synthesizeHat() {
    std::vector<float> sound = silence(0.12f);
    std::mt19937 random(4);
    std::uniform_real_distribution<float> noise(-1.f, 1.f);
    HighPass highPass1(6500.f);
    HighPass highPass2(6500.f);
    for (size_t i = 0; i < sound.size(); ++i) {
        const float t = static_cast<float>(i) / kSynthesisRate;
        sound[i] = highPass2.process(highPass1.process(noise(random))) * std::exp(-t * 48.f);
    }
    return stereo(sound, 0.5f);
}

Instrument synthesizeOpenHat() {
    std::vector<float> sound = silence(0.45f);
    std::mt19937 random(5);
    std::uniform_real_distribution<float> noise(-1.f, 1.f);
    HighPass highPass1(7000.f);
    HighPass highPass2(7000.f);
    for (size_t i = 0; i < sound.size(); ++i) {
        const float t = static_cast<float>(i) / kSynthesisRate;
        sound[i] = highPass2.process(highPass1.process(noise(random))) * std::exp(-t * 9.f);
    }
    return stereo(sound, 0.45f);
}

/// A tom: a sine falling to its pitch, with a little noise at the start
Instrument synthesizeTom(float frequency, unsigned seed) {
    std::vector<float> sound = silence(0.5f);
    std::mt19937 random(seed);
    std::uniform_real_distribution<float> noise(-1.f, 1.f);
    float phase = 0.f;
    for (size_t i = 0; i < sound.size(); ++i) {
        const float t = static_cast<float>(i) / kSynthesisRate;
        phase += 2.f * kPi * frequency * (1.f + 0.6f * std::exp(-t * 30.f)) / kSynthesisRate;
        const float body = std::sin(phase) * std::exp(-t * 8.f);
        const float attack = t < 0.004f ? noise(random) * (1.f - t / 0.004f) * 0.3f : 0.f;
        sound[i] = std::tanh(1.3f * body) + attack;
    }
    return stereo(sound, 0.8f);
}

/// A crash: bright noise with a long tail and a metallic ring
Instrument synthesizeCrash() {
    std::vector<float> sound = silence(1.6f);
    std::mt19937 random(8);
    std::uniform_real_distribution<float> noise(-1.f, 1.f);
    HighPass highPass(3500.f);
    float phase1 = 0.f;
    float phase2 = 0.f;
    for (size_t i = 0; i < sound.size(); ++i) {
        const float t = static_cast<float>(i) / kSynthesisRate;
        phase1 += 2.f * kPi * 4870.f / kSynthesisRate;
        phase2 += 2.f * kPi * 6130.f / kSynthesisRate;
        const float ring = 0.15f * (std::sin(phase1) + std::sin(phase2));
        sound[i] = (highPass.process(noise(random)) + ring) * std::exp(-t * 2.6f);
    }
    return stereo(sound, 0.5f);
}

Instrument synthesizeSubKick() {
    std::vector<float> sound = silence(0.7f);
    float phase = 0.f;
    for (size_t i = 0; i < sound.size(); ++i) {
        const float t = static_cast<float>(i) / kSynthesisRate;
        const float frequency = 36.f + 50.f * std::exp(-t * 22.f);
        phase += 2.f * kPi * frequency / kSynthesisRate;
        const float body = std::sin(phase) * std::exp(-t * 4.5f);
        sound[i] = std::tanh(1.8f * body);
    }
    return stereo(sound, 0.95f);
}

Instrument synthesizeRimshot() {
    std::vector<float> sound = silence(0.12f);
    std::mt19937 random(9);
    std::uniform_real_distribution<float> noise(-1.f, 1.f);
    HighPass hp(2200.f);
    float phase = 0.f;
    for (size_t i = 0; i < sound.size(); ++i) {
        const float t = static_cast<float>(i) / kSynthesisRate;
        phase += 2.f * kPi * 480.f / kSynthesisRate;
        const float tone = std::sin(phase) * std::exp(-t * 45.f) * 0.7f;
        const float click = hp.process(noise(random)) * std::exp(-t * 90.f) * 0.9f;
        sound[i] = tone + click;
    }
    return stereo(sound, 0.75f);
}

Instrument synthesizeClave() {
    std::vector<float> sound = silence(0.08f);
    float phase = 0.f;
    for (size_t i = 0; i < sound.size(); ++i) {
        const float t = static_cast<float>(i) / kSynthesisRate;
        phase += 2.f * kPi * 2450.f / kSynthesisRate;
        sound[i] = std::sin(phase) * std::exp(-t * 60.f);
    }
    return stereo(sound, 0.65f);
}

Instrument synthesizeShaker() {
    std::vector<float> sound = silence(0.16f);
    std::mt19937 random(10);
    std::uniform_real_distribution<float> noise(-1.f, 1.f);
    HighPass hp(3800.f);
    for (size_t i = 0; i < sound.size(); ++i) {
        const float t = static_cast<float>(i) / kSynthesisRate;
        float env = 0.f;
        if (t < 0.05f) {
            env = (t / 0.05f) * std::exp(-t * 25.f);
        } else {
            env = 0.8f * std::exp(-(t - 0.05f) * 35.f);
        }
        sound[i] = hp.process(noise(random)) * env;
    }
    return stereo(sound, 0.5f);
}

Instrument synthesizeCowbell() {
    std::vector<float> sound = silence(0.35f);
    float phase1 = 0.f;
    float phase2 = 0.f;
    for (size_t i = 0; i < sound.size(); ++i) {
        const float t = static_cast<float>(i) / kSynthesisRate;
        phase1 += 2.f * kPi * 540.f / kSynthesisRate;
        phase2 += 2.f * kPi * 800.f / kSynthesisRate;
        const float sq1 = std::sin(phase1) > 0.f ? 0.6f : -0.6f;
        const float sq2 = std::sin(phase2) > 0.f ? 0.4f : -0.4f;
        const float decay = std::exp(-t * 14.f);
        sound[i] = (sq1 + sq2) * decay;
    }
    return stereo(sound, 0.65f);
}

Instrument synthesizeRide() {
    std::vector<float> sound = silence(1.4f);
    std::mt19937 random(11);
    std::uniform_real_distribution<float> noise(-1.f, 1.f);
    HighPass hp(4200.f);
    float phase1 = 0.f;
    float phase2 = 0.f;
    for (size_t i = 0; i < sound.size(); ++i) {
        const float t = static_cast<float>(i) / kSynthesisRate;
        phase1 += 2.f * kPi * 3050.f / kSynthesisRate;
        phase2 += 2.f * kPi * 5220.f / kSynthesisRate;
        const float ping = 0.25f * std::sin(phase1) * std::exp(-t * 12.f);
        const float ring = 0.12f * std::sin(phase2) * std::exp(-t * 3.f);
        const float wash = hp.process(noise(random)) * std::exp(-t * 3.2f);
        sound[i] = ping + ring + wash;
    }
    return stereo(sound, 0.5f);
}

Instrument synthesizeZap() {
    std::vector<float> sound = silence(0.18f);
    float phase = 0.f;
    for (size_t i = 0; i < sound.size(); ++i) {
        const float t = static_cast<float>(i) / kSynthesisRate;
        const float frequency = 60.f + 2800.f * std::exp(-t * 40.f);
        phase += 2.f * kPi * frequency / kSynthesisRate;
        sound[i] = std::sin(phase) * std::exp(-t * 20.f);
    }
    return stereo(sound, 0.75f);
}

/// Decodes a sound file into stereo, at most kMaxUserSeconds long
Instrument decode(const QString& path) {
    Instrument instrument;
    TrackPointer pTrack = Track::newTemporary(path);
    SoundSourceProxy proxy(pTrack);
    const auto pAudioSource = proxy.openAudioSource(mixxx::AudioSource::OpenParams(
            mixxx::audio::ChannelCount::stereo(), mixxx::audio::SampleRate()));
    if (!pAudioSource) {
        return instrument;
    }
    const auto sampleRate = pAudioSource->getSignalInfo().getSampleRate();
    const auto channelCount = pAudioSource->getSignalInfo().getChannelCount();
    IndexRange range = pAudioSource->frameIndexRange();
    const SINT maxFrames = static_cast<SINT>(kMaxUserSeconds * sampleRate);
    if (range.length() > maxFrames) {
        range = IndexRange::forward(range.start(), maxFrames);
    }
    const int channels = channelCount.isValid() ? static_cast<int>(channelCount) : 2;
    mixxx::SampleBuffer buffer(channels * range.length());
    const auto readable = pAudioSource->readSampleFrames(mixxx::WritableSampleFrames(
            range, mixxx::SampleBuffer::WritableSlice(buffer)));
    instrument.sampleRate = static_cast<float>(sampleRate);

    const float* pData = readable.readableData();
    const SINT readSamples = readable.readableLength();

    if (channels == 1) {
        // Mono to dual-mono (stereo interleaved)
        instrument.samples.resize(readSamples * 2);
        for (SINT i = 0; i < readSamples; ++i) {
            instrument.samples[2 * i] = pData[i];
            instrument.samples[2 * i + 1] = pData[i];
        }
    } else if (channels == 2) {
        instrument.samples.assign(pData, pData + readSamples);
    } else if (channels > 2) {
        const SINT readFrames = readSamples / channels;
        instrument.samples.resize(readFrames * 2);
        for (SINT f = 0; f < readFrames; ++f) {
            instrument.samples[2 * f] = pData[f * channels];
            instrument.samples[2 * f + 1] = pData[f * channels + 1];
        }
    }
    // [AI-GENERATED DISCLAIMER START: Autonomously generated by an AI agent]
    float peak = 0.f;
    for (float sample : instrument.samples) {
        peak = std::max(peak, std::fabs(sample));
    }
    if (peak > 0.02f && peak < 0.70f) {
        const float gain = 0.85f / peak;
        for (float& sample : instrument.samples) {
            sample *= gain;
        }
    }
    // [AI-GENERATED DISCLAIMER END: Autonomously generated by an AI agent]
    return instrument;
}

} // namespace

Instruments::Instruments(Kind kind, QObject* pParent)
        : QObject(pParent),
          m_kind(kind),
          m_sounds(kind == Kind::Groove ? kGrooveSounds : kInstruments) {
    for (auto& bank : m_banks) {
        bank.store(nullptr);
    }
    publish(0, createFactoryBank());
    m_threadPool.setMaxThreadCount(1);
    reloadUserBanks();
}

std::unique_ptr<Bank> Instruments::createFactoryBank() const {
    auto pFactory = std::make_unique<Bank>();
    pFactory->instruments.resize(m_sounds);
    if (m_kind == Kind::XPad) {
        pFactory->instruments[0] = synthesizeKick();
        pFactory->instruments[1] = synthesizeSnare();
        pFactory->instruments[2] = synthesizeClap();
        pFactory->instruments[3] = synthesizeHat();
        return pFactory;
    }
    // Groove Station: 16-sample pool aligned with 4 drum tracks x 4 samples each
    // Slots 0..3: Drum 1 (Kicks / Low end)
    pFactory->instruments[0] = synthesizeKick();
    pFactory->instruments[1] = synthesizeSubKick();
    pFactory->instruments[2] = synthesizeTom(95.f, 6);
    pFactory->instruments[3] = synthesizeZap();
    // Slots 4..7: Drum 2 (Hats / Tops)
    pFactory->instruments[4] = synthesizeHat();
    pFactory->instruments[5] = synthesizeOpenHat();
    pFactory->instruments[6] = synthesizeShaker();
    pFactory->instruments[7] = synthesizeRide();
    // Slots 8..11: Drum 3 (Snares / Claps)
    pFactory->instruments[8] = synthesizeSnare();
    pFactory->instruments[9] = synthesizeClap();
    pFactory->instruments[10] = synthesizeRimshot();
    pFactory->instruments[11] = synthesizeClave();
    // Slots 12..15: Drum 4 (Percs / Cymbals)
    pFactory->instruments[12] = synthesizeCowbell();
    pFactory->instruments[13] = synthesizeTom(130.f, 13);
    pFactory->instruments[14] = synthesizeTom(165.f, 7);
    pFactory->instruments[15] = synthesizeCrash();
    return pFactory;
}

void Instruments::fillFactoryFallbacks(Bank* pBank) const {
    if (!pBank) {
        return;
    }
    auto pFactory = createFactoryBank();
    pBank->instruments.resize(m_sounds);
    for (int i = 0; i < m_sounds; ++i) {
        if (pBank->instruments[i].frames() == 0 && i < static_cast<int>(pFactory->instruments.size())) {
            pBank->instruments[i] = std::move(pFactory->instruments[i]);
        }
    }
}

Instruments::~Instruments() {
    m_threadPool.waitForDone();
}

QString Instruments::bankDirectory(int index) const {
    return m_kind == Kind::Groove
            ? QStringLiteral("/storage/emulated/0/Mixxx/GrooveStation/Kit %1").arg(index + 1)
            : QStringLiteral("/storage/emulated/0/Mixxx/FxStation/Bank %1").arg(index + 1);
}

void Instruments::publish(int index, std::unique_ptr<Bank> pBank) {
    const Bank* pPublished = pBank.get();
    {
        std::lock_guard lock(m_ownedMutex);
        m_owned.push_back(std::move(pBank));
    }
    m_banks[index].store(pPublished, std::memory_order_release);
}

std::unique_ptr<Bank> Instruments::loadBank(int index) const {
    const QDir dir(bankDirectory(index));
    // The sounds stay out of the music apps
    const QString noMedia = QFileInfo(dir.absolutePath()).path() + QStringLiteral("/.nomedia");
    if (!dir.exists()) {
        // Created empty, so that users find where their sounds go
        QDir().mkpath(dir.absolutePath());
    }
    if (!QFile::exists(noMedia)) {
        QFile(noMedia).open(QIODevice::WriteOnly);
    }

    auto collectAudioFiles = [](const QDir& directory) {
        QStringList result;
        if (!directory.exists()) {
            return result;
        }
        const auto entries = directory.entryInfoList(QDir::Files, QDir::Name);
        for (const QFileInfo& entry : entries) {
            if (SoundSourceProxy::isFileNameSupported(entry.fileName())) {
                result.append(entry.absoluteFilePath());
            }
        }
        return result;
    };

    QStringList files = collectAudioFiles(dir);

#if defined(Q_OS_ANDROID)
    // [AI-GENERATED DISCLAIMER START: Autonomously generated by an AI agent]
    bool replacedLegacySnare = false;
    if (m_kind == Kind::XPad && index == 0) {
        const QFileInfo legacySnare(dir.absoluteFilePath(QStringLiteral("02_snare_rmx.mp3")));
        if (legacySnare.exists() && legacySnare.size() == 10108 &&
                !QFile::exists(dir.absoluteFilePath(QStringLiteral("02_snare_rmx.wav")))) {
            QFile::remove(legacySnare.absoluteFilePath());
            files = collectAudioFiles(dir);
            replacedLegacySnare = true;
        }
    }
    if (files.isEmpty() || replacedLegacySnare) {
        const QString assetSubdir = m_kind == Kind::Groove
                ? QStringLiteral("assets:/samples/GrooveStation/Kit %1").arg(index + 1)
                : QStringLiteral("assets:/samples/FxStation/Bank %1").arg(index + 1);
        QDir assetDir(assetSubdir);
        if (assetDir.exists()) {
            const QStringList assetFiles = assetDir.entryList(QDir::Files);
            for (const QString& file : assetFiles) {
                const QString dstPath = dir.absoluteFilePath(file);
                if (QFile::exists(dstPath)) {
                    continue;
                }
                QFile srcFile(assetDir.absoluteFilePath(file));
                QFile dstFile(dstPath);
                if (srcFile.open(QIODevice::ReadOnly) && dstFile.open(QIODevice::WriteOnly)) {
                    dstFile.write(srcFile.readAll());
                }
            }
            files = collectAudioFiles(dir);
        }
    }
    // [AI-GENERATED DISCLAIMER END: Autonomously generated by an AI agent]
#endif

    if (files.isEmpty()) {
        // Desktop fallback: bundled sample files in res/samples/...
        const QString resSubdir = m_kind == Kind::Groove
                ? QStringLiteral("res/samples/GrooveStation/Kit %1").arg(index + 1)
                : QStringLiteral("res/samples/FxStation/Bank %1").arg(index + 1);
        files = collectAudioFiles(QDir(resSubdir));
    }

    if (files.isEmpty()) {
        return nullptr;
    }

    // By numerical slot prefix (1..64), name prefix, or file order
    std::vector<QString> chosen(m_sounds);

    // 1. Check if filename starts with slot number 1..64 (e.g. 01_..16_ for Page 1, 17_..32_ for Page 2, etc.)
    for (const QString& file : std::as_const(files)) {
        const QString name = QFileInfo(file).fileName();
        int num = 0;
        int i = 0;
        while (i < name.size() && name[i].isDigit()) {
            num = num * 10 + name[i].digitValue();
            ++i;
        }
        if (num >= 1 && num <= 64 && i < name.size() && (name[i] == '_' || name[i] == '-' || name[i] == '.' || name[i] == ' ')) {
            int slot = (num - 1) % m_sounds;
            if (slot >= 0 && slot < m_sounds && chosen[slot].isEmpty()) {
                chosen[slot] = file;
            }
        }
    }

    // 2. By instrument name prefix
    for (int instrument = 0; instrument < m_sounds; ++instrument) {
        if (!chosen[instrument].isEmpty()) {
            continue;
        }
        for (const QString& file : std::as_const(files)) {
            if (std::count(chosen.begin(), chosen.end(), file)) {
                continue;
            }
            const QString name = QFileInfo(file).fileName();
            if (name.startsWith(QLatin1String(kNamePrefixes[instrument]), Qt::CaseInsensitive) ||
                    name.contains(QLatin1String(kNamePrefixes[instrument]), Qt::CaseInsensitive)) {
                chosen[instrument] = file;
                break;
            }
        }
    }

    // 3. Unused files in alphabetical order
    int next = 0;
    for (auto& path : chosen) {
        while (path.isEmpty() && next < files.size()) {
            if (!std::count(chosen.begin(), chosen.end(), files[next])) {
                path = files[next];
            }
            ++next;
        }
    }

    auto pBank = std::make_unique<Bank>();
    pBank->instruments.resize(m_sounds);
    for (int instrument = 0; instrument < m_sounds; ++instrument) {
        if (!chosen[instrument].isEmpty()) {
            pBank->instruments[instrument] = decode(chosen[instrument]);
        }
    }
    return pBank;
}

void Instruments::reloadUserBanks() {
    for (int index = 0; index < kBanks; ++index) {
        m_threadPool.start([this, index]() {
            auto pBank = loadBank(index);
            int sounds = 0;
            if (pBank) {
                for (const auto& instrument : pBank->instruments) {
                    sounds += instrument.frames() > 0 ? 1 : 0;
                }
            }
            if (sounds > 0) {
                if (index == 0) {
                    fillFactoryFallbacks(pBank.get());
                }
                publish(index, std::move(pBank));
            } else {
                if (index == 0) {
                    publish(0, createFactoryBank());
                } else {
                    m_banks[index].store(nullptr, std::memory_order_release);
                }
            }
            emit bankLoaded(index, sounds);
        });
    }
}

} // namespace fxstation
} // namespace mixxx
