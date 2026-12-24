# Mixxx DJ for Android 🎧📱

*[English](README.md) · [简体中文](README.zh-CN.md) · [繁體中文](README.zh-TW.md)*


<div align="center">

![Android Version](https://img.shields.io/badge/Android-10.0%2B%20(API%2029--35)-brightgreen?logo=android&logoColor=white)
![Architecture](https://img.shields.io/badge/Arch-ARM64%20(arm64--v8a)-blue?logo=arm)
![Framework](https://img.shields.io/badge/Qt-6.8%20%7C%20QML-41cd52?logo=qt)
[![Latest Release](https://img.shields.io/github/v/release/JaviLabarumDJ/mixxx-android?color=success&label=Release&logo=github)](https://github.com/JaviLabarumDJ/mixxx-android/releases/tag/v1.12.0-android)
[![Download APK](https://img.shields.io/badge/Download-APK-007ec6?logo=android&logoColor=white)](https://github.com/JaviLabarumDJ/mixxx-android/releases/latest)
![License](https://img.shields.io/badge/License-GPL%20v2-orange.svg)

**The world's premier open-source DJ software, fully ported, modernized, and touch-optimized for Android smartphones, tablets, and standalone hardware setups.**

*Maintained and enhanced by [JaviLabarumDJ](https://github.com/JaviLabarumDJ)*

</div>

---

## 🌟 Overview

**Mixxx DJ for Android** brings the full power of desktop Mixxx directly to your mobile device. Rather than a stripped-down companion app, this is a native C++/Qt 6.8 build running the complete Mixxx 2.7 real-time audio engine, 32-bit floating point DSP, and low-latency audio processing on Android ARM64 architecture.

Whether you're performing live sets using a USB DJ controller, mixing on the go with custom touch controls, or using your device as a standalone visual deck screen, Mixxx Android delivers studio-grade DJ capabilities in your pocket.

---

<!-- START_AI_GENERATED_DISCLAIMER -->
<!-- This section was written with the assistance of an AI Agent. -->

## 🆕 What is new in v1.12.0

* **Built-in Mixxx FX & Crossfader Curve Control:** Restores Mixxx's native built-in effects (removing ClubFX, with automatic slot-by-slot preset migration) and adds full crossfader enable, preset curves (*Smooth* to *Scratch*), additive/constant-power mode, and Hamster invert in **Settings → Interface**.
* **Denon DJ (Engine OS) Waveforms & Smart Stem Switching:** Adds the **Denon DJ (Engine)** blue/green/white waveform palette across all 4 decks and overviews; tracks with Stems automatically display your chosen palette and switch live to 4-Stem view when using Stems.
* **Instant Library Preview Deck (`[PreviewDeck1]`):** Adds `▶`/`■` preview buttons on every library track row plus a bottom preview bar with `CUE`/`MAIN` routing and seekable progress.
* **USB `exFAT`, Engine DJ Cues/Beatgrids & Serato USB:** Adds read-only `exFAT` support to the direct USB drive reader alongside FAT16/FAT32, imports Engine DJ `PerformanceData` cues/hotcues/loops/beatgrids via `libdjinterop`, and enables Serato USB browsing.
* **4-Deck Portrait Mode & Responsive Settings:** Adds an `A/B ↔ C/D` deck-pair switcher in portrait `LABARUM` and polishes all Android Settings screens for narrow portrait phones (`< 600 dp`) with async background library backup & restore.
* **Android Oboe Mic Input, BLE MIDI & USB Recovery:** Fixes Oboe audio capture (`PaOboeStreamInfo` + runtime `RECORD_AUDIO` permission), adds Bluetooth MIDI (BLE MIDI) scanning/connection, and improves USB audio disconnect recovery.
* **Controller Upgrades (`DDJ-400` + 9 Models):** Ports `DDJ-FLX4` pad modes (`Pad FX`, `Keyboard`/`Stems`, `Key Shift`, `Sampler`) to `Pioneer-DDJ-400` and adds mobile Library/FX toggle shortcuts across Pioneer (`DDJ-200`, `DDJ-SB3`), Hercules (`Inpulse 200`, `300`, `300 MK2`, `500`), and Numark (`Mixtrack Pro FX`, `Platinum FX`, `Party Mix`).
* **Smaller APK (~240 MB) & Full PT/FR/IT/ES Translations:** Trims unused desktop assets and unused Qt styles/plugins while adding 100% translated Portuguese, French, Italian, and Spanish UI catalogs.

## What was new in v1.11.4

* **Screen Orientation Setting (`Auto` | `Landscape` | `Portrait`):** Unlocks portrait mode in `AndroidManifest.xml` (`fullUser`) and adds a persistent **Screen orientation** toggle in **Settings → Interface** to freely rotate or lock Landscape/Portrait on the fly.
* **Portrait Mode Polish (`LABARUM`, Library & Settings):** Fixes 7 `ReferenceError`s in the portrait phone mixer strip (adding a Color FX knob and quick `MIXER` button next to `DECK A | DECK B`), adds dual stacked live RGB waveforms to Portrait `STAGE`, stacks the Library bottom bar into 2 clean rows on narrow portrait screens, and switches Preferences to a full-width top category pill bar on portrait phones.

## What was new in v1.11.3

* **Smartphone Landscape Responsive Overhaul (`LABARUM` + Library):** Full phone-landscape layout adaptation (`height < 500 dp`) so `CUE | PLAY | SYNC`, 8 pads, jog wheels, `MT/Q/SL`, mixer `CH1/CH2 Color Filter`, long-throw channel faders, `BEAT FX` (`PARAM`, `DEPTH`, `FX ON/OFF`), a single-screen top bar with pinned Settings (`⚙`), and the full Library bottom action bar (`DECK 1` / `DECK 2`) all fit cleanly with zero overlap or clipping.

## What was new in v1.11.2

* **Universal MIDI/HID Controller Beat FX Fix:** Keeps `[EffectRack1_EffectUnit1], enabled = 1` active while starting slots 1–3 disabled on boot so physical Beat FX ON/OFF buttons on all controllers (DDJ-400, Hercules Inpulse 500, Traktor, Denon, Numark, Reloop, etc.) engage audio effects immediately in `LABARUM`.
* **Standard `[Skin]` Controller Hooks in `LABARUM`:** Adds bidirectional `[Skin], show_maximized_library` (used by Hercules Inpulse 500 and 30+ controller presets) and `[Skin], show_effectrack` support.
* **Complete MIDI Mappability & Expanded Visual MIDI Learn:** Exposes `[ChannelN], tracksense_scan` for hardware TrackSense AI Cues triggering, and adds Beat FX (ClubFX), Sound Color FX, Stems 1–4, Samplers 1–8, Beatgrid & TrackSense, AutoDJ, Groove Station, Crossfader Disable (`XF OFF`), and Skin Views to Visual MIDI Learn.

## What was new in v1.11.1

* **LABARUM Beat FX layout fix:** Prevents multi-parameter effects (such as *Compressor* or *BQ EQ/ISO*) from overflowing off-screen by wrapping Beat FX parameter knobs into a 2-column scrollable grid, constraining the Beat FX wing width, and eliding long parameter/button labels cleanly.

## What was new in v1.11.0

* **48 Club Effects (Beat FX + 9 Sound Color FX):** Adds 9 bipolar channel Sound Color FX (*Color Filter, Color Jet, Color Crush, Color Noise, Color Pitch, Color Space, Color Dub Echo, Color Sweep, Color Gate Comp*) with automatic enable on turn and strict Beat FX / Color FX separation, plus 3 new Beat FX (*Back Spin, Release Echo, Beat Sync*).
* **LABARUM Skin & Mobile Portrait Mode:** Full evolution from Nova to **LABARUM** with dedicated portrait/phone workspace, Deck A/B switcher, inline Beatgrid editor access, dynamic Beat FX parameter knobs & beat-division memory, plus portrait phone layouts in **Booth** and **Lite**.
* **Accessibility (TalkBack) & Touch Ergonomics:** Full `Accessible.*` annotations across `LABARUM`, `Booth`, `Lite`, and base controls (`Knob`, `Slider`) with 44 px minimum touch targets and improved contrast.
* **Glitch-Free Track Loading & Smooth Audio:** Pre-initializes tempo/pitch scalers off the real-time audio thread during `slotTrackLoaded`, locks Android waveform frame pacing to half display refresh so UI never starves audio/effects, and prevents jog platter freezes with a safety timer in `QmlSpinnyPosition`.

## What was new in v1.10.0

* **36 club effects** (echoes, builds, modulation, rolls, reverbs, pitch) in time with the beat, replacing the previous creative effects; beat selector in the Beat FX panel.
* **TrackSense v2:** verse, chorus and bridge detection with Magic Cues, and an AutoDJ **Sections** transition mode.
* **USB permission fix** for Samsung and Xiaomi devices, groove station port, and stability fixes.
* **LABARUM** skin.

## What was new in v1.9.0

* **Automix (`AUTO`) + Smart `AUTO SYNC`:** Full native AutoDJ queue and transition engine accessible across Classic, Booth and Lite skins (`+ AUTO` from any track or list, shuffle, fade now, skip, crossfade duration & transition mode) with optional **`AUTO SYNC`** (±12% tempo + beat-phase lock, re-syncing automatically when newly loaded tracks finish analyzing, and smoothly normalizing tempo back to 0% after each transition), lazy queue loading (zero transition lag) and low-priority background analysis.
* **Crossfader Disable Toggle (`XF` / Settings):** Bypass the crossfader cleanly in the audio mixer and top bar across all skins (`Q · XF · AUTO`) and Preferences while keeping the crossfader symmetrically centered (`XF OFF` badge when disabled), plus responsive horizontal scrolling in Lite.
* **Accessible Quantize (`Q`) across all skins:** Dedicated `Q` toggle on Lite decks, Classic deck toolbars, and a quick global toggle in the top bar.
* **Groove Station 6+2, `GrooveSynth` & Novation Launchpad X / Mini (MK3 & MK1/MK2):** Upgraded to 6 Drum tracks + 2 polyphonic GrooveSynth tracks, 32-step polymetric sequences, 16-sample kits, Android multi-port MIDI support (DAW + MIDI/Programmer ports), and auto-detected Circuit Tracks / Push workflow with vivid RGB/bi-color feedback.
* **FX Station RMX Snare (`Bank 1`):** Bundled trimmed/normalized PCM WAV snare (`02_snare_rmx.wav`) with instant transient attack alongside synthesized Kick, Clap and Hi-Hat (plus auto-boost for quiet external FX samples).
* **Gemini GMX MIDI Mapping (`@luchomateo`):** Built-in controller preset with 2 decks, 4 pad modes, and FX Station control.
* **ADPF USB Audio & Live Stability Fixes:** Adds ADPF `APerformanceHint` + lock-free/zero-alloc USB audio ring buffers, reduces APK size (~266 MB) by excluding unused SQL PostgreSQL & QML debug plugins, optimizes 90/120 Hz waveform pacing and `VuMeter` shaders, and releases USB interfaces cleanly before in-app updates.

## 🗂️ What was new in v1.8.0 & v1.7.0

* **v1.8.0:** **Groove Station** (16-step sequencer & drum pads), **16 Samplers Station**, **Audio Matrix & DVS Timecode**, **Playback Foreground Service**, **Novation Launchpad X** support, playlist picker, and reduced startup time.
* **v1.7.0:** **FX Station** (RMX-style Remix Effector), **Streaming Hub** (Deezer with ARL / Deemix, Beatport, SoundCloud, Spotify/Apple playlist import), **Visual MIDI Learn**, and **Multi-USB Audio** support (2 external CDJs).

## 🗂️ What was new in v1.6.1

* **Even smoother waveforms**, above all on 90 and 120 Hz screens:
  * the waveforms move on every refresh of the display while playing (they moved on every second one at 60 fps, which on a 120 Hz screen looked choppy next to the rest of the window, drawn on every refresh);
  * on devices that can't draw a frame on every refresh, Mixxx notices it and moves them on every second refresh at a steady pace (e.g. 45 fps at 90 Hz), which looks smoother than uneven frames, trying again later.
  * Measured on a POCO X6 Pro (120 Hz): 120 fps, every frame on time.

## 🗂️ What was new in v1.6.0

* **AI stem separation** (drums, bass, other, vocals), inspired by [Dani Roman](https://www.instagram.com/danigiavanni)'s mixxx-stems: choose a track or a whole list in the library (**🎚 STEMS**) and Mixxx separates it in the background, on the device, without internet. The stems are saved next to the track (`.stems/<track>.stem.mp4`), so the cues, beatgrid and BPM are kept.
  * Two models, downloaded from the app: **Spleeter** (fast and light, ~1 min per 5 minute track on a Lenovo Tab M11) and **HTDemucs** (best quality, slow, needs ~2.5 GB of memory).
  * A queue that goes on with the screen off or in another app (with a notification), can be paused, and waits or slows down while a deck plays (*Settings → Stems*).
  * **On the deck:** in **Classic**, the **STEM** tab of the pads; in **Booth**, the **STEMS** pad mode of the DJ view. Four buttons, one per stem: tap to mute it, hold to play only that one.
* **Smooth waveforms:** the scrolling waveforms ran at about 30 jumpy frames per second on a Lenovo Tab M11, now at 70–90 (the refresh rate of the display):
  * a bug made the waveforms build all their parts again on every frame (a type check that fails on Android);
  * the RGB and stem waveforms are now drawn by the GPU: their data is uploaded once and only a few numbers change from frame to frame;
  * frames follow the refresh rate of the display (60, 90 or 120 Hz) instead of a timer of their own;
  * the EQ now also changes the stem waveforms, like the others.
* **Faster separation:** the models, the Wiener filter and the AAC encoding of the 5 tracks now run at the same time, the encoding on the slower cores: about 25% faster than the first stems test builds.
* Requires about 33 MB more of APK for ONNX Runtime; the models (80 MB for Spleeter, 156 MB for HTDemucs) are only downloaded if you use them. User manual: [English](docs/stems/STEMS_MANUAL_en.md) · [Español](docs/stems/MANUAL_STEMS_es.md).

## 🗂️ What was new in v1.5.6

* **Lite skin** (*Settings → Interface → Skin → Lite*), for slow phones and tablets and to save battery:
  * two decks without waveforms: a position bar with the time left, BPM and tempo;
  * hot cues (A–D, or A–H on tablets), a loop, SYNC, CUE and PLAY, the tempo fader and nudge;
  * a mixer with EQ, filter, headphones CUE, channel faders and crossfader;
  * the browser, loaded only while it is shown, and REC;
  * flat buttons, no animations, meters or effects panel.
  * while playing, the interface uses about 5% of a CPU core on a Lenovo Tab M11 (about 64% with Booth).
* **Android 10, 11, 12 and 13:** Mixxx installs and starts again on these versions (it needed Android 14). A small library supplies the few system functions of newer Android versions that Qt and Mixxx use. Android 9 and older are not supported: they lack the MIDI API that controllers need.
* **SD cards and folder browser:** *FOLDER → Devices* lists the internal storage, SD cards and USB drives by their Android name, to browse them folder by folder (breadcrumb, **←** back, **ALL TRACKS**) and load tracks from them. *Settings → Music Library* has buttons to add a whole SD card or USB drive to the library. Android asks once for access to all files. With an SD card inserted, USB drives read by Mixxx itself are found again.
* **Smoother screen in every skin:** waveforms, track times, level meters and overviews now update together on the same screen frame instead of each on its own timer, so the screen is redrawn fewer times; times update 10 times a second and level meters 30 times.

## 🗂️ What was new in v1.5.5

* **Booth skin:**
  * **FILTER** knob for each deck in the touch mixer. It is dimmed while the filter is off.
  * **SPLIT** and **REC** tabs in the top bar; they can be hidden in *Settings → Interface*.
  * A long press on a hot cue pad opens its color and delete menu, like in Classic, instead of deleting the hot cue at once.
* **REC (both skins):**
  * Stopping a recording asks first.
  * The time comes from the recorder, so it stays right after switching the skin.
  * **REC in the library** shows the recordings (it showed the track list).
* **DDJ-400 options** (mapping settings, like the DDJ-FLX4):
  * LEVEL/DEPTH;
  * rekordbox modes for IN/OUT and 4 BEAT/EXIT, BEAT SYNC and CUE/LOOP CALL (memory cues);
  * SHIFT + BEAT SYNC: tempo range (as before) or key lock;
  * SHIFT + headphones CUE: quantize or tap tempo;
  * Fader Start;
  * Instant Doubles.

  The defaults keep the behaviour of earlier versions.
* **Faster start:** the loading screen goes away as soon as Mixxx is ready (it used to wait about 2 extra seconds).
* **Settings → Interface:** options that did nothing on Android are hidden (theme color, layout, tooltips, fullscreen, auto-hide top bar, search history shortcuts, beatjump color).

## 🗂️ What was new in v1.5.4

* **Updates from the app:** when Mixxx starts (once a day at most) it looks for a newer version in the GitHub releases. A small bar at the top tells about it, without blocking the decks: **DOWNLOAD** downloads it with Android's download manager (its progress is in the notifications), the download is checked against the release, and **INSTALL** opens the Android installer once you confirm. **Skip** hides that version. *Settings → About → Updates* has **CHECK NOW** and turns the automatic check off. The first time, Android asks to allow installing apps from Mixxx.

## 🗂️ What was new in v1.5.3

Stability:

* **Back no longer quits by accident:** the Back button (or swiping in from the edge of the screen) asks *Quit Mixxx?* first, instead of closing the app in the middle of a set.
* **USB sound cards driven by Mixxx** (e.g. the DDJ-400) recover by themselves if their audio stream stops: the audio devices are set up again instead of staying silent until a restart.
* **Controllers on those sound cards:** their MIDI no longer shares a lock with the audio, and each message keeps the time it arrived (smoother jog wheels).
* **Requires Android 14 or newer.** Mixxx already needed it to start; Android 10–13 devices could install it but it closed at once. They can no longer install it.
* Smaller APK (without unused desktop skins and translation sources), installed on the internal storage only, and no Android cloud backup of the settings (the Subsonic password stays on the device; use the library backup in *Settings → Music Library*).

## 🗂️ What was new in v1.5.2

By [morpheasgr](https://github.com/morpheasgr):

* **DDJ-FLX4 SMART CFX:** the button turns the CFX of decks 1 and 2 on or off, and lights while one is on. SHIFT + SMART CFX selects the next CFX of both decks.
* **DDJ-FLX4 TRIM / CFX guard** (mapping option, *Mixer* group, off by default): for units whose TRIM jumps while CFX is turned. TRIM is ignored for 2 seconds after CFX moves, and then only changes once the knob reaches the current value.
* **Rekordbox:** tracks listed twice in a Rekordbox collection no longer go missing from its playlists, and exports without `.EXT` analysis files get their beatgrids.
* **Effects:** Echo and Reverb no longer write one sample past the end of their buffers.

## 🗂️ What was new in v1.5.1

* **Settings → About** now thanks [Angelos Exarchos (@daedalus.music)](https://www.instagram.com/daedalus.music), [morpheasgr](https://github.com/morpheasgr) on GitHub, for his contributions to this app.

## 🗂️ What was new in v1.5.0

By [morpheasgr](https://github.com/morpheasgr), with fixes on top:

* **Switchable skins** (*Settings → Interface → Skin*): the current interface is now **Classic**, and the new **Booth** skin is laid out like the screen of a booth player, with its own browser (BROWSE, LOAD 1/2) and a **DJ view to play without a controller**: pads, jog, tempo, loop, mixer and crossfader. The skin changes at once, the decks keep playing.
* **Rekordbox beatgrids and cues on load:** tracks of Rekordbox drives and backups now get their Rekordbox beatgrid, cues, key and color when a deck loads them, and constant Rekordbox grids stay constant (so ½ beat, ×2 and ÷2 work on them).
* **Better beatgrids for house and techno:** after the analysis, a grid that follows the off-beat hi-hats is moved onto the kicks, and doubled BPMs are halved. **RE-ANALYZE** in the beatgrid panel; the automatic cue lands on the beat.
* **Re-analyze the whole collection** now asks whether to keep the beatgrids or analyze them too (beatgrids you corrected by hand are replaced unless locked; locked and Rekordbox grids are always kept).
* **DDJ-FLX4:** options for the rekordbox behaviour (loop buttons, memory cues, keyboard mode, PAD FX, Fader Start, instant doubles…). ⚠ **SHIFT + BEAT SYNC now toggles key lock**; choose *Tempo range* in the mapping options for the previous behaviour.
* **DDJ-400 and DDJ-FLX4:** SHIFT + BEAT ▶ shows or hides the effects.
* **Fixes:** direct USB audio at 48 kHz no longer plays 8.8% too fast; closing the app saves the loaded tracks, finishes a running recording and turns the controller lights off; the loop area of the waveforms no longer flickers; arrows and the pause sign are drawn everywhere (no more empty boxes); XY pad colors.

## 🗂️ What was new in v1.4.2

* **Rekordbox "date added"** (by [morpheasgr](https://github.com/morpheasgr)): the *Added* column of Rekordbox sticks and stick backups shows the day each track was added to the Rekordbox collection, and tracks that **⬇ COPY**, **+ ALL** or **+ PLAYLIST** bring into the library keep that date.
* **Playlist order:** a new **#** column shows each track's position in playlists, history and Rekordbox playlists, and a playlist opens in its own order. A whole USB drive opens newest first.
* **Smoother app:** the waveforms only redraw at full rate while the track moves, so the interface no longer repaints the whole screen 60 times a second when idle (UI CPU on a Lenovo tablet went from 74% to about 1%). The app no longer runs in developer mode with debug logging, and the log is no longer written to disk line by line, which caused audio and UI stutters.
* **Choose your top bar:** in **Settings → Interface → 🧭 TOP BAR**, pick which views (DJ, WAVE, LIB, CTL) and buttons (LOAD 1/2, FX, XY, SPLIT, REC, 4D) appear at the top of the screen. At least one view always stays visible.

## 🗂️ What was new in v1.4.1

* **Beatgrid corrections from the deck** (by [morpheasgr](https://github.com/morpheasgr)): tap a deck's **BPM box** (or its **Beatgrid / GRID** button) to fix the grid of the loaded track: **½ BEAT** for beats detected on the off-beats, **SET DOWNBEAT HERE**, fine **‹ EARLIER / LATER ›** nudges, **BPM ÷2 / ×2**, **MATCH OTHER DECK**, **UNDO**, and lock or unlock the grid. Changes are saved with the track.
* **Settings fixes:** the audio profile cards no longer cut off their descriptions, the streaming cache path no longer runs under its button, and the analysis buttons show their full text.
* **Playlists:** creating a playlist from the keyboard and the CREATE button no longer creates it twice.
* **Icons:** the refresh symbol, which showed as an empty box on Android, is now 🔄.

## 🗂️ What was new in v1.4.0

This release merges the work of **[morpheasgr (Angelos Exarchos)](https://github.com/morpheasgr)** from [the morpheasgr/mixxx-android fork (android-stable)](https://github.com/morpheasgr/mixxx-android/tree/android-stable). Special thanks to Angelos for the massive advances in Rekordbox playlist copies, library backups, and controller navigation!

* **Copy Rekordbox playlists to the device:** a playlist of a USB drive can be copied to the tablet with **⬇ COPY**, keeping its order, beatgrids, cues, keys and colors, so you can play it without the drive. An existing playlist or folder with the same name is never replaced, and the free space is checked first.
* **Library backup and restore:** *Settings → Music Library* saves the library (tracks, BPM, keys, cues, playlists, crates, history) and the settings to `/storage/emulated/0/Mixxx/backup`, which survives uninstalling Mixxx. Passwords and the streaming cache are not included.
* **Rekordbox stick backup:** copies a whole Rekordbox USB stick to the tablet; the copy then appears in the library like the stick.
* **Browse with the controller:** BROWSE opens folders and playlists and goes on into their tracks, LOAD opens the deck loader when no library is shown, SHIFT + LOAD shows or hides the library (DDJ-400 and DDJ-FLX4), and only the library on screen follows the controller.
* **Library:** new *Added* column, scans ordered by file date, **+ ALL** adds a whole list to a playlist, the sidebar remembers whether it was shown, USB sticks are followed when plugged in and out.
* **Under the hood:** the Android screens live next to the upstream Mixxx files (`+android` folders), so new Mixxx versions can be merged more easily; crash reports in `/storage/emulated/0/Mixxx/logs`.
* **Fixes:** the language is now applied from the first screen and kept when Android closes the app, USB sticks are read again after a hub resets them, and the DDJ-FLX4 BEAT FX works without pressing LEFT/RIGHT first.

## 🗂️ What was new in v1.3.0

* **English and Spanish:** the whole Android interface is now available in English and Spanish. By default Mixxx follows the language of the device; change it in *Settings → Interface → Language*. Effect presets created on the first launch are shown in the selected language too.
* **Smoother selectors:** drop-down lists (quick effects, effect units, settings) scroll smoothly, no longer jump to the item under your finger while you drag, and open at the selected item.
* **About:** shows the real version of the installed app.

## 🗂️ What was new in v1.2.0

* **Play straight from Rekordbox and Engine DJ USB drives:** plug in the drive you use on Pioneer or Denon players and its playlists show up in the library (*Rekordbox* and *Engine DJ* sections). Engine DJ 2.x–4.x libraries are read directly; tracks are copied to the tablet when you load them into a deck.
* **Built-in USB drive reader:** drives that Android doesn't mount (e.g. FAT32 sticks formatted without a partition table, which Pioneer players accept) are read by Mixxx itself, read-only. Nothing is ever written to the drive.
* **Organized library:** sidebar with Tracks, Playlists, Crates, History, folders of the tablet (*Computer*) and Recordings. Create playlists and add tracks from the tablet with **+ PLAYLIST**.
* **Browse from the controller:** the BROWSE knob moves through the list and keeps the selection visible, stops at the first and last track, and pressing it switches to the sidebar to open playlists and folders (SHIFT + press goes back up).
* **Smoother scrolling:** cover art and track data are no longer loaded on the main thread while scrolling.
* **Stability:** fixed random crashes at startup caused by a memory bug in the audio library (PortAudio) when listing sound devices.

## 🗂️ What was new in v1.1.0

* **Built-in USB audio driver for DJ controllers:** Mixxx now drives class compliant USB sound cards itself (USB Audio Class 1 and 2, synchronous, adaptive and asynchronous endpoints). This fixes controllers whose headphone output (channels 3-4) Android can't play to, e.g. the Pioneer DDJ-400 on tablets with Qualcomm USB audio offload. Configurable in *Settings → Audio → Mixxx USB driver* (auto / always / never).
* **Native Android MIDI:** USB and Bluetooth MIDI controllers are detected through Android's MIDI service, hot-plugged at any time, and get their official mapping assigned automatically on first connection.
* **Automatic routing:** when a DJ controller with 4 outputs is connected, Main goes to channels 1-2 (RCA) and the headphone cue to channels 3-4, at the controller's own sample rate and full volume.
* **Manual beatmatching:** per deck quantize (Q) and hold-to-nudge (◀ ▶) buttons; the tempo fader no longer jumps when touched; tapping SYNC matches the beat once instead of locking.
* **Effects:** effect units are ready on first launch, BEAT FX on the DDJ-400 works from the start, channel assignment (1 / 2 / M) in the FX panel, safer XY pad and Quick Filter controls.
* **Stability:** fixed waveforms jumping back to the cue point, a crash at startup, USB permission handling on Android 12+, settings and effects now survive Android closing the app in the background.

<!-- END_AI_GENERATED_DISCLAIMER -->

---

## ✨ Key Features

### 🎛️ 1. Touch DJ Mode (`DJ`)
* **Full-Featured 2-Deck & 4-Deck Mixing Console:** Dedicated channels with 3-band EQ, gain trims, and high/low-pass Quick Filters.
* **Touch-Optimized Faders:** Responsive volume sliders and crossfader designed for capacitive touchscreens: faders move relative to your finger (no jumps when you touch them) and double-tap resets them.
* **Virtual Platters (Spinny):** Low-latency vinyl emulation scratching and visual cue point markers. Hold the **◀ ▶** nudge buttons to bend the tempo, and toggle **Q** (quantize) per deck.
* **Performance Hotcues & Stems:** Instantaneous trigger pads for cues, loops, and real-time audio stem isolation.

### 🌊 2. Pioneer XDJ-RX3 Waveform Mode (`WAVE`)
* **Dual Stacked Scrolling RGB Waveforms:** Vertically aligned scrolling waveforms for effortless visual beatmatching and phrase alignment.
* **Integrated Pioneer-Style Deck Status Dashboard:**
  * **Digital Time Display:** Monospace digital clock (`REMAIN` / `TIME`) with single-tap switching between remaining and elapsed track time.
  * **Precision Pitch Percentage:** Real-time tempo deviation display (`±0.00%`).
  * **Hero BPM Display:** High-visibility digital tempo with **`MASTER`** status badge. Tap **`SYNC`** to match tempo and phase once, long-press it to lock sync (**`LOCK`**).
  * **Musical Key Badge:** Harmonic key notation (Camelot / Musical key) displayed directly on each deck.
  * **Full Track Overview Waveform:** Interactive progress mini-map displaying track structure (intros, breakdowns, drops) with instant finger needle-drop seeking.
  * **Quick Transport Controls:** Dedicated `CUE` and `PLAY/PAUSE` buttons for direct performance control without leaving waveform view.

<!-- START_AI_GENERATED_DISCLAIMER -->
<!-- Sections 3 and 4 were updated with the assistance of an AI Agent (Claude). -->

### 🎹 3. USB MIDI DJ Controller Plug-and-Play
* **Automated Controller Detection:** Connect any class-compliant DJ controller (Pioneer DDJ-400 / DDJ-FLX4 / SB3, Traktor Kontrol S2/S4, Hercules Inpulse, Numark Mixtrack, etc.) via USB OTG, or a Bluetooth MIDI controller. Controllers are found through Android's MIDI service and can be plugged in and out while Mixxx is running.
* **Automatic Mapping:** On first connection Mixxx assigns and enables the matching official mapping; nothing to configure.
* **USB Permission Prompt:** MIDI-only controllers need no permission. HID controllers and controllers whose sound card Mixxx drives directly ask once for USB access; tick *Always* and accept.
* **Native Desktop Mappings:** Direct compatibility with Mixxx's extensive library of JavaScript and XML controller mappings.

### 🎧 4. Professional Multi-Channel Audio & Split Cue
* **Multi-Channel USB Soundcards:** Main output to the PA (channels 1-2) and headphone cue (channels 3-4) on DJ controllers and USB audio interfaces, routed automatically when a 4-output controller is connected.
* **Built-in USB Audio Driver:** Many Android devices can't play to multichannel USB sound cards. Mixxx then drives the card itself (USB Audio Class 1 and 2). *Settings → Audio → Mixxx USB driver*: **auto** (multichannel cards only), **always**, **never**.
* **Split Cue Support (`SPLIT`):** Mix in any environment with standard stereo headphones and a splitter cable: the left channel carries the headphone cue (PFL) and the right channel the Main output, both in mono.
* **Low-Latency Engine:** AAudio (via Oboe/PortAudio) or Mixxx's own USB driver, with a 10 ms default buffer.

<!-- END_AI_GENERATED_DISCLAIMER -->

### 📁 5. Fast Touch Music Library & Streaming Hub
* **Instant Track Search & Browser:** Search across hundreds of thousands of local tracks with instant filtering by title, artist, BPM, and musical key.
* **Sidebar (`PLAYLISTS` button):** Tracks, Playlists, Crates, History, the tablet's folders, Recordings, and the playlists of **Rekordbox** and **Engine DJ** USB drives. The controller's BROWSE knob moves through the list; pressing it switches to the sidebar.
* **USB drives:** Rekordbox and Engine DJ exports can be played straight from the drive. Reading them needs Android's *All files access* permission, which Mixxx asks for. Drives that Android doesn't mount are read by Mixxx itself, read-only.
* **QuickLoad Drawers (`LOAD 1` / `LOAD 2`):** Slide-out drawer to search and load tracks into any deck without obstructing your active mixer or waveforms.
* **Streaming & Remote Sources:** Support for local SD card music collections, USB flash drives, and online streaming endpoints (Subsonic / Web stream audio).

### 🎚️ 6. Performance XY Pad (`XY`)
* Real-time dual-axis touch modulation pad for sweeping resonant filter cutoff and effect parameters simultaneously during build-ups and drops.

---

## 📱 Hardware Requirements

| Component | Minimum | Recommended |
|---|---|---|
| **OS** | Android 10 (API 29) | Android 14 - 16 (HyperOS / OneUI / AOSP) |
| **Processor** | 64-bit ARM (ARMv8-A) | Snapdragon 8 Gen 1 / Dimensity 8300-Ultra or higher |
| **RAM** | 4 GB | 8 GB+ |
| **Screen** | 5.5" (1080p) | 6.67" AMOLED 120Hz+ or Tablet (10"+) |
| **Connectivity** | USB-C OTG Host support | USB-C with powered USB hub for soundcards & controllers |

---

## 🚀 Installation & Quick Start

### Option A: Install Pre-Built Signed APK
1. Download the latest signed APK from the [GitHub Releases](https://github.com/JaviLabarumDJ/mixxx-android/releases/latest) page.
2. Enable *"Install unknown apps"* in your Android device settings.
3. Install and launch **MIXXX**.
4. Grant storage and audio permissions when prompted.

### Option B: Fast Install via ADB (Connected Device)
If your phone is connected to your development machine with USB Debugging enabled:
```bash
# Clone the repository
git clone https://github.com/JaviLabarumDJ/mixxx-android.git
cd mixxx-android

# Install directly to phone using the built-in deployment tool
./tools/install_to_phone.sh
```

---

## 🛠️ Building from Source

Mixxx for Android is cross-compiled on Linux using CMake, the Android NDK, and pre-packaged Qt 6.8 build dependencies.

### 1. Prerequisites
* **OS:** Linux (Ubuntu 22.04+ / Debian 12 / Arch Linux)
* **Android SDK:** Platform `android-35`, Build-Tools `35.0.0`
* **Android NDK:** Version `27.2.12479018`
* **Java:** OpenJDK 21
* **Tools:** CMake 3.25+, Ninja, Git

### 2. Setup Build Environment
```bash
# Source and prepare Android dependency environment
source tools/android_buildenv.sh setup
```

### 3. Configure and Compile
```bash
# Configure CMake
cmake -B build-android \
  -DCMAKE_TOOLCHAIN_FILE=buildenv/mixxx-deps-2.7-arm64-android-1c20f84a/scripts/buildsystems/vcpkg.cmake \
  -DCMAKE_SYSTEM_NAME=Android \
  -DANDROID_ABI=arm64-v8a \
  -DANDROID_PLATFORM=android-35 \
  -DANDROID_NDK_HOME=$ANDROID_NDK_HOME \
  .

# Compile native binary and package APK
cmake --build build-android --target apk -j$(nproc)
```

### 4. Sign the APK
```bash
$ANDROID_SDK/build-tools/35.0.0/apksigner sign \
  --ks mixxx.keystore \
  --ks-key-alias mixxx \
  --out mixxx-android-release-signed.apk \
  build-android/android-build/build/outputs/apk/release/android-build-release-unsigned.apk
```

---

## 👥 Authors & Acknowledgments

* **Android Port & Touch UI Enhancements:** [Javier Sáenz (JaviLabarumDJ)](https://github.com/JaviLabarumDJ)
* **Contributions (v1.4.0 – v1.5.2):** [morpheasgr (Angelos Exarchos)](https://github.com/morpheasgr) — *merged from [morpheasgr/mixxx-android (android-stable)](https://github.com/morpheasgr/mixxx-android/tree/android-stable): Rekordbox playlist copies, library and stick backups, controller library navigation, upstream-friendly architecture, beatgrid corrections from the deck, Rekordbox dates and playlist order, the skins (Booth), Rekordbox grids on load, kick-based grid correction, the DDJ-FLX4 options and SMART CFX, and effects and Rekordbox fixes.*
* **Upstream Project:** [Mixxx DJ Development Team](https://github.com/mixxxdj/mixxx) - *Free & Open Source DJ Software*

## 📄 License

This project is licensed under the **GNU General Public License v2 (GPL-2.0)**. See the [LICENSE](LICENSE) file for complete terms and conditions.
