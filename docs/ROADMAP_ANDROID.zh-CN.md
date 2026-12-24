# Mixxx Android 待办改进

> 🌐 [Español](ROADMAP_ANDROID.md) | [简体中文](ROADMAP_ANDROID.zh-CN.md) | [繁體中文](ROADMAP_ANDROID.zh-TW.md)

> _以下章节由 AI 代理（Claude Code）编写。_

以下改进清单来自 2026-10-26 的审查（基于 v1.5.2），并附各自状态。工作量仅为估算：**S** 小、**M** 中、**L** 大。完成一项任务后，请在此处标记发布它的版本。

## 概览

| 状态 | 任务 |
|---|---|
| ✅ 已完成 | 1, 3, 5, 6, 27 (v1.5.3); 8, 9, 10, 11, 13, 15, 26 (v1.5.5); 2, 12, 14, 17, 33, 36 (v1.8.0); 4, 7, 30, 32, 35, 37 (v1.9.0) |
| 🟡 进行中 | — |
| ⬜ 待办 | 16, 18–25, 28, 29, 31 |

未列入清单的内容：**流畅波形**（v1.6.0 与 v1.6.1：以前每一帧都会重建；现在改由 GPU 并按屏幕刷新率绘制）、**应用内更新**（v1.5.4），以及 v1.5.6 中的 **Lite 皮肤**、**Android 10 至 13**（#34）、**SD 卡与文件夹浏览器**（#38）和**公共帧时钟**（界面更新对齐，尚未测量）。

## 🔴 优先级 1：可能中断或终止现场演出

| # | 任务 | 工作量 | 状态 |
|---|---|---|---|
| 1 | 仅在 Android 14+ 上启动（Mixxx 和 Qt 导入了 `copy_file_range@LIBC_U`、`backtrace@LIBC_T`、`pthread_cond_clockwait@LIBC_R`），尽管 README 声称支持 Android 10 | S | ✅ v1.5.3：`minSdk 34`、`targetSdk 35`，README 已修正。要重新支持 Android 10–13，需要用 API 28 重新编译 Qt 及其依赖（**L**） |
| 2 | 没有前台服务和唤醒锁：屏幕关闭、来电或切换应用时，Android 可能在 Mixxx 仍然发声时将其限流或杀死（尤其是使用自带 USB 驱动时） | M | ✅ v1.8.0：播放碟机或主输出有声音期间，以及停止后的 2 分钟内，运行 `org.mixxx.PlaybackService`（`mediaPlayback`、「正在播放」通知和部分唤醒锁）（`qmlapplication.cpp` 中的 `keepRunningWhilePlaying()`） |
| 3 | 「返回」手势会直接关闭 Mixxx | S | ✅ v1.5.3：「退出 Mixxx？」对话框（`+android/main.qml` 中的 `onClosing`） |
| 4 | USB 驱动的音频线程没有实时优先级，余量约为 9 ms，并且在回调中写日志和分配内存 | M | ✅ v1.9.0：动态会话 `APerformanceHint`（API 33+），最小余量提高到 12 ms，用于隐式反馈的固定 `std::array` 环形缓冲区（无堆分配），`render()` 中不再对 `m_renderBuffer` 调用 `resize()`，并将 `qInfo`/`qWarning` 日志延迟到音频线程之外（`flushLogs()`） |
| 5 | USB MIDI 与音频共用同一把锁，并在自己的线程中分配内存 | S | ✅ v1.5.3：改用 `rigtorp::SPSCQueue`，记录每个数据包的到达时间 |
| 6 | 如果 USB 传输失败，音频会静默 | S/M | ✅ v1.5.3：`markOutputFailed()`，且 `SoundManagerAndroid` 会重新打开设备 |

## 🟠 优先级 2：立竿见影的快速改进

| # | 任务 | 工作量 | 状态 |
|---|---|---|---|
| 7 | APK 大小 | S/M | ✅ v1.9.0：在 `packaging/android/build.gradle` 中排除了 PostgreSQL 驱动（未压缩 `28 MB`）和 11 个调试用 `qmltooling` 插件；只要剩余的 QML 效果仍在使用 `Core5Compat`，就保留它 |
| 8 | Booth：触控混音器缺少 FILTRO（滤波）旋钮（QuickFX，`super1`）（`Skins/Booth/BoothMixer.qml`）；Classic 已有（`+android/QuickFxKnob.qml`） | S | ✅ v1.5.5：FILTRO（滤波）旋钮（QuickFX），效果关闭时变暗 |
| 9 | Booth：缺少 REC 和 SPLIT（Classic：`+android/MainWindow.qml`，约第 373–427 行） | S | ✅ v1.5.5：SPLIT 和 REC 标签页（`MobileRecordButton.qml`，与 Classic 共用） |
| 10 | Booth：长按打击垫会在无确认的情况下删除热提示点（`BoothPerformanceDeck.qml`，约第 299 行）；Classic 会打开菜单 | S | ✅ v1.5.5：打开颜色与删除菜单（`HotcuePopup`） |
| 11 | 不起作用的设置：浅色/深色主题、布局、beatjump 颜色（`Settings/+android/Interface.qml`）以及「隐藏顶栏」 | S | ✅ v1.5.5：已隐藏（以 `visible: false` 并注明原因），同时隐藏全屏、工具提示和搜索历史 |
| 12 | 曲目右键菜单带有空子菜单：「添加到播放列表」、「Crates」和三个停用的「重新分析」（`Library/+android/Track.qml`） | M | ✅ v1.8.0：「添加到播放列表…」会打开列表的播放列表选择器（也可新建播放列表），「重新分析节拍网格」使用 `reanalyzeBeats`；在能够从 Android 填充之前，移除「Crates」 |
| 13 | 启动慢约 2 秒：加载条是模拟的，使用固定等待（`+android/main.qml`，`loadProgressTimer`/`dismissTimer`） | S | ✅ v1.5.5：皮肤加载完成后立即移除（100 ms，淡出 250 ms） |
| 14 | 打开设置时每帧都对全屏执行 `GaussianBlur`（Classic，`+android/MainWindow.qml` 约第 935 行） | S | ✅ v1.8.0：与 Booth 一样改为固定暗化 |

## 🟡 优先级 3：缺失的功能

| # | 任务 | 工作量 | 状态 |
|---|---|---|---|
| 15 | DDJ-400 的映射选项与 FLX4 的 14 项一致（Fader Start、instant doubles、sync/loop/cue 的 rekordbox 模式……） | M | ✅ v1.5.5：`levelDepthMode`、`loopButtonsMode`、`syncMode`、`cueLoopCallMode`、`shiftSyncMode`（默认为 tempo 范围，与之前相同）、`shiftHeadphoneCue`、`faderStart`、`instantDoubles`。尚缺打击垫模式（PAD FX、Keyboard、Key Shift、采样器布局）以及与 FLX4 脚本共用代码 |
| 16 | 从媒体库预听曲目：预听碟机已存在（`num_preview_decks = 1`），但没有按钮 | M | ⬜ |
| 17 | 采样器：引擎创建了 16 个（`num_samplers`），但没有任何皮肤显示它们；「加载到 → Sampler」子菜单为空 | M | ✅ v1.8.0：SAMPLES 标签页（`SamplerStation.qml`）以及包含 16 个采样器的「加载到 → Sampler」 |
| 18 | 没有控制器的 Booth：缺少 pitch bend/nudge、key shift、reverse 和 eject | M | ⬜ |
| 19 | Classic：没有 SLIP 按钮，也没有 beatjump、beatloop 或 loop roll 打击垫模式 | S/M | ⬜ |
| 20 | exFAT 格式的 USB：自带读取器只读取 FAT16/32（`src/library/usbdrive/fatvolume.cpp`） | L | ⬜ |
| 21 | Engine DJ：像 Rekordbox 一样导入 cue 和网格（`PerformanceData` 表） | M/L | ⬜ |
| 22 | USB 上的 Serato：不像 Rekordbox 和 Engine DJ 那样使用 `usbdrive::prepareFiles` | M | ⬜ |
| 23 | 在更多映射中加入 Android 快捷键（`[Skin]` `mobile_library_toggle`/`mobile_fx_toggle`）：DDJ-200、DDJ-SB3、Hercules Inpulse、Numark | 每个 S | ⬜ |
| 24 | 4 个碟机：移动端无法访问它们，但菜单提供「Deck 3/4」 | M | ⬜ |

## 🟢 优先级 4：移动端、质量与维护

| # | 任务 | 工作量 | 状态 |
|---|---|---|---|
| 25 | 按钮对触控来说太小（17–22 px）：Classic 的 pitch bend 与 quantize、移动端的 Booth | S/M | ⬜ |
| 26 | 录音：切换皮肤时计时器重置，且 STOP 不要求确认（`+android/MainWindow.qml`，约第 133–168 行） | S | ✅ v1.5.5：时间来自 `Mixxx.Recording.durationText`，停止时会要求确认 |
| 27 | 清单与权限 | S | ✅ v1.5.3：`allowBackup="false"`，无重复的 `READ_MEDIA_AUDIO`，也无 `requestLegacyExternalStorage`，USB 接收器为 `RECEIVER_NOT_EXPORTED`，`targetSdk 35`，`installLocation="internalOnly"` |
| 28 | 如果拥有「所有文件访问权限」，每次启动都会把 QML 复制到共享存储（`qmlapplication.cpp`，约第 220 行）：更慢，而且其他应用可能修改它 | S | ⬜ 仅保留用于开发调试 |
| 29 | 媒体库备份会阻塞界面（`QmlMobileLibraryProxy::createBackup`） | S | ⬜ |
| 30 | 翻译：西班牙语缺少 75 条文本，还有一些文本未使用 `qsTr`；开放更多语言（葡萄牙语、法语、希腊语） | S/M | ✅ 西班牙语 100 %（`1344` 条文本已翻译并编译到 `mixxx-android_es.qm`，包括 Streaming、Automix、Quantize 和 Crossfader）；待开放其他语言 |
| 31 | Android 代码测试（FAT 读取器、Rekordbox）与 CI；发布脚本（构建、签名、验证） | M | ⬜ |
| 32 | README：已知限制、控制器表、故障排除；将旧笔记移入 `CHANGELOG.md` | S | ✅ `README.md` 已更新，加入徽章和截至 Automix / v1.8.0+ 的新功能 |
| 33 | `ControllerManager` 线程在使用直连 USB 控制器时空闲占用约 7 % CPU（`AndroidUsbMidiController::isPolling()` 为 `true`：即使没有数据到达也轮询）。改为在有数据包到达时唤醒，而不是轮询 | S/M | ✅ v1.8.0：2 秒无消息后轮询间隔从 1 ms 变为 4 ms，收到第一条消息后恢复为 1 ms（AMidi 在数据到达时不会通知）。Android 控制器（例如 LPD8）也适用 |
| 34 | 旧设备：Android 9/10 和 32 位（`armeabi-v7a`） | L | 🟡 **Android 10 至 13 无需重新编译 Qt**：缺少 `copy_file_range`（API 34）、`backtrace`（API 33）和 `pthread_cond_clockwait`（API 30）；由 `libmixxx_libccompat.so` 提供，并用 patchelf 对 Qt Core、Qt Test 和 libmixxx 打补丁以加载它。`minSdk 29`，再次启用 `requestLegacyExternalStorage`（仅 Android 10 使用）。已验证仍可在 Android 14 上启动；**尚待在真实的 Android 10–13 设备上测试**。不支持 Android 9：NDK 的 MIDI API（AMidi）从 Android 10 才开始提供，控制器将无法工作。32 位仍待处理 |
| 38 | microSD 卡与文件夹浏览器：FOLDER 只能通过「/」→ storage → XXXX-XXXX 到达 SD 卡，Android 上「可移动设备」为空，未请求所有文件访问权限，而且插入 SD 卡会禁用自带的 USB 读取器 | M | 🟡 已完成，但尚未用 SD 卡测试：FOLDER → 设备 会列出内部存储、SD 卡以及 Android 挂载的 USB（含名称）（`org.mixxx.StorageHelper`、`mixxx::androidStorageVolumes()`），打开时会重新读取，打开 FOLDER 时请求权限，设置 → 音乐库 中有 SD/USB 按钮，且只有在 Android 挂载了 USB 时（而不是 SD 卡）才会停用 USB 读取器。Android 不区分 SD 与 USB：通过名称中是否含「SD」来判断 |
| 35 | 如果 Mixxx 在使用 USB 驱动连接 DDJ 时崩溃（例如重装时），Android 不会再向它提供 MIDI 数据：端口显示为已打开，但在拔掉 DDJ 之前收不到任何数据（发现于 2026-10-26；`/dev/bus/usb` 不变）。应重试或提示，而不是保持沉默；从应用内安装时，先释放控制器 | M | ✅ v1.9.0：`QmlAppUpdateProxy::install()` 和 `shutDownForAndroid()` 在安装前关闭 `ControllerManager`/`SoundManager` 并释放所有 `libusb` 接口（`AndroidUsbAudioDevice::releaseAllForShutdown()`）；在 `midiInTransferCallback` 中检测连续失败并重新配置，而不是保持静默 |
| 36 | 警告 `VisualPlayPosition::calcOffsetAtNextVSync … outdated position request`（`src/waveform/visualplayposition.cpp`）会在每次状态变化时写入；以平板扬声器作为时钟（Híbrido 模式）时它会不停变化（几分钟内约 1,700 条警告），并消耗界面线程的 CPU。应加以限制 | S | ✅ v1.8.0：最多每 10 秒一条警告 |
| 37 | 经过多次切换皮肤的长时间会话后，Booth 的界面线程占用达 88 %，重启后同一音乐下为 64 %。不重启直接从 Booth 切到 Lite 时，线程占用从 64 % 降至 5 %，说明之前的皮肤确实被释放了；需要查找长时间会话中还在累积什么 | S/M | ✅ v1.9.0：重写 `VuMeter.qml`，移除 `OpacityMask` FBO shader，`Deck.qml` 的 `GaussianBlur` 在 `editMode` 时按需加载，并在切换皮肤时调用 `gc()` |

## 其他待办

- **v1.8.0，未在硬件上测试：**
  - **Timecode / DVS**（设置 → Timecode / DVS，Classic、Booth 和 Lite 中的 VINYL 按钮）：界面、设置和无输入时的提示已在平板上测试；真实的 timecode 信号则未测试（缺少带输入的声卡或 DJM-250MK2 和 timecode）。
  - **自带 USB 驱动的输入**（`AndroidUsbAudioDevice::startOutput(..., captureCallback)`）：输入超过 2 路的声卡在 AUTO 模式下也会改用自带驱动。需要测试 DDJ-400 和原本已正常工作的声卡是否保持不变。
  - **高级学习**（SHIFT、长按与双击、组合键、LED）需要使用真实控制器测试。
- **Android 音频输入（麦克风、辅助输入、通过 Android 的 timecode）：** Mixxx 声明了 `RECORD_AUDIO` 但未请求；自 v1.8.0 起，设置 → 音频 在分配输入时会请求，并在授权后重新打开设备。即便如此，在 Tab M11 上预编译的 PortAudio（Oboe 主机）无法打开任何输入，无论立体声还是单声道：`Oboe couldn't open the input stream: ErrorIllegalArgument`。需要在其他设备上测试；如果所有设备都出现该问题，检查 `PaOboe` 如何构建输入流（我们没有它的代码：它属于 `buildenv` 库）。自带 USB 驱动不依赖于此。
- **Groove Station：** 模式、套件和 swing 在变化时每 5 秒保存到 `groove-patterns.json`（应用数据）。
- **启动（v1.8.0，在 Tab M11 上测得）：** 加载画面持续了 **79 秒**，尽管实际工作约 9 秒：皮肤通过异步 `Loader` 创建，它只会在帧间空闲时间推进，而且波形已经在绘制了。现在皮肤一次性创建（`+android/main.qml`，日志中的「Skin … loaded in N ms」，约 8 秒），加载画面约 **12 秒**后消失。设置窗口（全部分区，含 169 个映射）在 4 秒后于后台创建，约 13 秒时就绪；如果提前打开，会显示「正在加载设置…」并在几秒内完成。此外，QML 直接从 APK 加载，而不再在每次启动时复制到 `/sdcard/Mixxx/qml`（开发时：创建 `Mixxx/.qml-dev`），隐藏的虚拟线缆画布（`AudioRouter`）也不再构建。

- **Stems**（v1.6.0，分支 `stems-1.6`）：已合并到 v1.5.6，Booth（打击垫的 STEMS 模式、`StemsOverlay.qml` 中共用的队列和提示，Lite 中也有）、包含 Angelos 和 Dani Roman 的「关于」页面，以及分离速度提高约 25 %（并行阶段、慢核上的并行 AAC）。尚缺：
  - **上传模型**（`.release/stems-models-v1/`）到 `stems-models-v1` 发布版，否则下载会失败；
  - 裁剪 ONNX Runtime 至模型所需的算子（APK 约缩小 33 MB）。
- **仍存在的重复重绘（Tab M11）：** 波形为 45 fps 时，Classic 窗口（带媒体库的 DJ 视图）仍以每秒约 74 次的频率重绘，`QtThread` 占用达 94 %：某个元素在持续请求帧（VU 动画、按钮、`Behavior`？）。用逐元素剖析来定位。
- **重新设计 Classic 的打击垫：** 与 Booth 相比，CUE / LOOP / STEM 选择器和打击垫区域显得过于拥挤（用户测试 v1.6.0 时的意见）。设计一个更清爽、同样适用于移动端的布局。
- **Booth 中的 SHIFT + LOAD：** 尚未测试。
- **平板音频挂起**（音频 HAL / audioserver）：在拔掉 DDJ 时使用自带 USB 驱动出现；尚未调查。
- **可提交给 Mixxx 的候选：** `rendergraph` 的 uniform 修复（循环闪烁）和 `EngineEffectChain` 的 `i < numSamples`。
- **音频页面：** 在 Híbrido 模式下可能显示为「Móvil / Bluetooth」。
- **整个 USB 视图中的「#」列：** 显示无意义的数字。
- **`applySkinTheme`：** 会破坏 `Theme` 的内部绑定。

## 提议的顺序

1. **v1.6.0：** 分轨。之后是 2 和 4 的剩余部分（现场演出）。
2. ~~**Booth 与 DDJ-400：** 8、9、10、11、13 和 15。~~ 已在 v1.5.5 完成。
3. **功能：** 16、17、18、19 和 23。
4. **其余：** 根据用户需求。

> _AI 编写章节结束。_
