# Mixxx DJ for Android 🎧📱
*[English](README.md) · [简体中文](README.zh-CN.md) · [繁體中文](README.zh-TW.md)*
<div align="center">

![Android 版本](https://img.shields.io/badge/Android-10.0%2B%20(API%2029--35)-brightgreen?logo=android&logoColor=white)
![架构](https://img.shields.io/badge/Arch-ARM64%20(arm64--v8a)-blue?logo=arm)
![框架](https://img.shields.io/badge/Qt-6.8%20%7C%20QML-41cd52?logo=qt)
[![最新发布](https://img.shields.io/github/v/release/JaviLabarumDJ/mixxx-android?color=success&label=Release&logo=github)](https://github.com/JaviLabarumDJ/mixxx-android/releases/tag/v1.12.0-android)
[![下载 APK](https://img.shields.io/badge/Download-APK-007ec6?logo=android&logoColor=white)](https://github.com/JaviLabarumDJ/mixxx-android/releases/latest)
![许可证](https://img.shields.io/badge/License-GPL%20v2-orange.svg)

**世界顶级的开源 DJ 软件，已完整移植、现代化改造，并针对 Android 智能手机、平板电脑和独立硬件设备进行了触控优化。**

*由 [JaviLabarumDJ](https://github.com/JaviLabarumDJ) 维护并持续改进*

</div>

---

## 🌟 概述

**Mixxx DJ for Android** 将桌面版 Mixxx 的全部功能直接带到移动设备上。它不是精简版的配套应用，而是基于原生 C++/Qt 6.8 构建的版本，在 Android ARM64 架构上运行完整的 Mixxx 2.7 实时音频引擎、32 位浮点 DSP 以及低延迟音频处理。

无论您是使用 USB DJ 控制器进行现场演出、通过自定义触控操作随时随地混音，还是将设备用作独立的可视化碟机屏幕，Mixxx Android 都能将录音室级的 DJ 能力装进您的口袋。

---

<!-- START_AI_GENERATED_DISCLAIMER -->
<!-- 本节内容是在 AI 代理的协助下撰写的；本中文译文由 AI 代理翻译生成。 -->

## 🆕 v1.12.0 的新功能

* **内置 Mixxx 效果器与交叉推子曲线控制：** 恢复 Mixxx 原生内置效果器（移除 ClubFX，并按槽位自动迁移预设），并在 **设置 → 界面** 中新增完整的交叉推子启用开关、预设曲线（从 *Smooth* 到 *Scratch*）、叠加式／恒功率模式以及 Hamster 反转。
* **Denon DJ (Engine OS) 波形与智能分轨切换：** 为全部 4 台碟机和总览波形新增 **Denon DJ (Engine)** 蓝／绿／白配色方案；带分轨的曲目会自动显示所选配色，并在使用分轨时实时切换到 4 分轨视图。
* **即时媒体库预览碟机（`[PreviewDeck1]`）：** 在媒体库的每一行曲目上新增 `▶`/`■` 预览按钮，并加入底部预览栏，支持 `CUE`/`MAIN` 路由和可定位的播放进度。
* **USB `exFAT`、Engine DJ 提示点／节拍网格与 Serato USB：** 在直接读取 USB 驱动器的功能中新增只读 `exFAT` 支持（与 FAT16/FAT32 并列），通过 `libdjinterop` 导入 Engine DJ `PerformanceData` 中的提示点／热切点／循环／节拍网格，并启用 Serato USB 浏览。
* **4 碟机竖屏模式与响应式设置：** 在竖屏 `LABARUM` 中新增 `A/B ↔ C/D` 碟机对切换器，并为窄屏竖屏手机（`< 600 dp`）优化所有 Android 设置界面，同时支持异步后台媒体库备份与恢复。
* **Android Oboe 麦克风输入、BLE MIDI 与 USB 恢复：** 修复 Oboe 音频采集（`PaOboeStreamInfo` + 运行时 `RECORD_AUDIO` 权限），新增蓝牙 MIDI（BLE MIDI）扫描／连接功能，并改进 USB 音频断开后的恢复。
* **控制器升级（`DDJ-400` + 9 款型号）：** 将 `DDJ-FLX4` 的打击垫模式（`Pad FX`、`Keyboard`/`Stems`、`Key Shift`、`Sampler`）移植到 `Pioneer-DDJ-400`，并为 Pioneer（`DDJ-200`、`DDJ-SB3`）、Hercules（`Inpulse 200`、`300`、`300 MK2`、`500`）和 Numark（`Mixtrack Pro FX`、`Platinum FX`、`Party Mix`）新增移动端媒体库／效果器切换快捷键。
* **更小的 APK（约 240 MB）与完整的 PT/FR/IT/ES 翻译：** 精简未使用的桌面资源及未使用的 Qt 样式／插件，同时新增 100% 完成翻译的葡萄牙语、法语、意大利语和西班牙语界面语言包。

## v1.11.4 的新功能

* **屏幕方向设置（`Auto` | `Landscape` | `Portrait`）：** 解除 `AndroidManifest.xml`（`fullUser`）中对竖屏模式的限制，并在 **设置 → 界面** 中新增常驻的 **屏幕方向** 切换开关，可随时自由旋转或锁定横屏／竖屏。
* **竖屏模式优化（`LABARUM`、媒体库与设置）：** 修复竖屏手机混音条中的 7 处 `ReferenceError`（在 `DECK A | DECK B` 旁新增 Color FX 旋钮和快捷 `MIXER` 按钮），为竖屏 `STAGE` 新增上下堆叠的双实时 RGB 波形，在窄屏竖屏手机上把媒体库底栏整齐叠成 2 行，并将竖屏手机上的偏好设置改为全宽顶部类别胶囊栏。

## v1.11.3 的新功能

* **智能手机横屏响应式全面改造（`LABARUM` + 媒体库）：** 完整的手机横屏布局适配（`height < 500 dp`），使 `CUE | PLAY | SYNC`、8 个打击垫、缓动盘、`MT/Q/SL`、混音器 `CH1/CH2 Color Filter`、长行程声道推子、`BEAT FX`（`PARAM`、`DEPTH`、`FX ON/OFF`）、带固定设置按钮（`⚙`）的单屏顶部栏，以及完整的媒体库底部操作栏（`DECK 1` / `DECK 2`）都能整齐容纳，无重叠、无裁切。

## v1.11.2 的新功能

* **通用 MIDI/HID 控制器 Beat FX 修复：** 保持 `[EffectRack1_EffectUnit1], enabled = 1` 处于启用状态，同时启动时默认禁用槽位 1–3，使所有控制器（DDJ-400、Hercules Inpulse 500、Traktor、Denon、Numark、Reloop 等）上的实体 Beat FX ON/OFF 按钮都能在 `LABARUM` 中立即启用音频效果。
* **`LABARUM` 中的标准 `[Skin]` 控制器钩子：** 新增双向 `[Skin], show_maximized_library`（供 Hercules Inpulse 500 及 30 多个控制器预设使用）和 `[Skin], show_effectrack` 支持。
* **完整的 MIDI 可映射性与扩展的可视化 MIDI 学习：** 公开 `[ChannelN], tracksense_scan` 以通过硬件触发 TrackSense AI 提示点，并将 Beat FX (ClubFX)、Sound Color FX、分轨 1–4、采样器 1–8、节拍网格与 TrackSense、自动混音、Groove Station、交叉推子禁用（`XF OFF`）以及皮肤视图加入可视化 MIDI 学习。

## v1.11.1 的新功能

* **LABARUM Beat FX 布局修复：** 将 Beat FX 参数旋钮改为 2 列可滚动网格、限制 Beat FX 侧翼宽度，并妥善省略过长的参数／按钮标签，防止多参数效果器（如 *Compressor* 或 *BQ EQ/ISO*）溢出屏幕。

## v1.11.0 的新功能

* **48 种俱乐部效果器（Beat FX + 9 种 Sound Color FX）：** 新增 9 种双极性声道 Sound Color FX（*Color Filter、Color Jet、Color Crush、Color Noise、Color Pitch、Color Space、Color Dub Echo、Color Sweep、Color Gate Comp*），转动即自动启用，并严格区分 Beat FX 与 Color FX；另新增 3 种 Beat FX（*Back Spin、Release Echo、Beat Sync*）。
* **LABARUM 皮肤与移动端竖屏模式：** 从 Nova 全面演进为 **LABARUM**，配备独立的竖屏／手机工作区、碟机 A/B 切换器、内联节拍网格编辑器入口、动态 Beat FX 参数旋钮与节拍分割记忆，并为 **Booth** 和 **Lite** 加入竖屏手机布局。
* **无障碍（TalkBack）与触控人体工学：** 为 `LABARUM`、`Booth`、`Lite` 及基础控件（`Knob`、`Slider`）补全 `Accessible.*` 标注，最小触控目标为 44 px，并提升对比度。
* **无卡顿曲目载入与流畅音频：** 在 `slotTrackLoaded` 期间于实时音频线程之外预初始化速度／音高缩放器，将 Android 波形帧节奏锁定为显示器刷新率的一半，确保界面不会挤占音频／效果器资源，并在 `QmlSpinnyPosition` 中通过安全计时器防止缓动盘冻结。

## v1.10.0 的新功能

* **36 种俱乐部效果器**（回声、蓄势、调制、滚奏、混响、音高），与节拍同步，取代此前的创意效果器；Beat FX 面板中提供节拍选择器。
* **TrackSense v2：** 支持主歌、副歌与桥段检测及 Magic Cues，并新增自动混音的 **Sections** 过渡模式。
* **USB 权限修复**（适用于三星和小米设备）、Groove Station 移植与稳定性修复。
* **LABARUM** 皮肤。

## v1.9.0 的新功能

* **自动混音（`AUTO`）+ 智能 `AUTO SYNC`：** 完整的原生自动混音队列与过渡引擎，可在 Classic、Booth 和 Lite 皮肤中使用（对任意曲目或列表使用 `+ AUTO`、随机播放、立即淡入、跳过、设置交叉淡化时长与过渡模式），并可选启用 **`AUTO SYNC`**（±12% 速度 + 节拍相位锁定，新载入的曲目分析完成后自动重新同步，每次过渡后平滑将速度归零至 0%），同时支持惰性队列加载（零过渡延迟）与低优先级后台分析。
* **交叉推子禁用开关（`XF` / 设置）：** 在所有皮肤的音频混音器与顶部栏（`Q · XF · AUTO`）以及偏好设置中干净地绕过交叉推子，同时让交叉推子保持居中对称（禁用时显示 `XF OFF` 标记），并为 Lite 加入响应式横向滚动。
* **所有皮肤均可用的量化（`Q`）：** 在 Lite 碟机、Classic 碟机工具栏上提供专用 `Q` 开关，并在顶部栏提供快捷全局开关。
* **Groove Station 6+2、`GrooveSynth` 与 Novation Launchpad X / Mini（MK3 与 MK1/MK2）：** 升级为 6 条鼓轨 + 2 条复音 GrooveSynth 轨、32 步多节奏序列、16 采样音色套件、Android 多端口 MIDI 支持（DAW + MIDI/Programmer 端口），以及自动检测的 Circuit Tracks / Push 工作流程，并提供鲜艳的 RGB／双色反馈。
* **FX Station RMX 军鼓（`Bank 1`）：** 随附经过裁剪／归一化的 PCM WAV 军鼓（`02_snare_rmx.wav`），与合成的 Kick、Clap 和 Hi-Hat 一起提供即时瞬态起音（并为音量较低的外部 FX 采样提供自动增益）。
* **Gemini GMX MIDI 映射（`@luchomateo`）：** 内置控制器预设，支持 2 台碟机、4 种打击垫模式和 FX Station 控制。
* **ADPF USB 音频与现场演出稳定性修复：** 新增 ADPF `APerformanceHint` 以及无锁／零分配的 USB 音频环形缓冲区，通过排除未使用的 SQL PostgreSQL 和 QML 调试插件将 APK 体积减小（约 266 MB），优化 90/120 Hz 波形节奏和 `VuMeter` 着色器，并在应用内更新前干净地释放 USB 接口。

## 🗂️ v1.8.0 与 v1.7.0 的新功能

* **v1.8.0：** **Groove Station**（16 步音序器与鼓垫）、**16 采样器工作站**、**音频矩阵与 DVS 时间码**、**播放前台服务**、支持 **Novation Launchpad X**、播放列表选择器，以及缩短的启动时间。
* **v1.7.0：** **FX Station**（RMX 风格混音效果器）、**流媒体中心**（Deezer ARL / Deemix、Beatport、SoundCloud、Spotify/Apple 播放列表导入）、**可视化 MIDI 学习**，以及 **多 USB 音频**支持（2 台外接 CDJ）。

## 🗂️ v1.6.1 的新功能

* **更流畅的波形**，在 90 Hz 和 120 Hz 屏幕上尤为明显：
  * 播放时波形在显示器的每次刷新时都会移动（在 60 fps 时它们每两次刷新才移动一次，而在 120 Hz 屏幕上，窗口其余部分每次刷新都会重绘，相比之下就显得卡顿）；
  * 在无法每次刷新都绘制一帧的设备上，Mixxx 会检测到这一点，并以稳定的节奏每隔一次刷新移动一次（例如 90 Hz 下 45 fps），这比帧率不均匀看起来更流畅，并会在之后再次尝试。
  * 在 POCO X6 Pro（120 Hz）上实测：120 fps，每一帧都准时。

## 🗂️ v1.6.0 的新功能

* **AI 分轨分离**（鼓、贝斯、其他、人声），灵感来自 [Dani Roman](https://www.instagram.com/danigiavanni) 的 mixxx-stems：在媒体库中选择一首曲目或整个列表（**🎚 STEMS**），Mixxx 便会在设备上于后台进行分离，无需联网。分轨保存在曲目旁边（`.stems/<track>.stem.mp4`），因此提示点、节拍网格和 BPM 都会保留。
  * 两种模型，均可从应用内下载：**Spleeter**（快速轻量，在 Lenovo Tab M11 上每 5 分钟曲目约需 1 分钟）和 **HTDemucs**（质量最佳，速度较慢，需要约 2.5 GB 内存）。
  * 队列可在息屏或切换到其他应用时继续运行（带通知），可暂停，并会在碟机播放时等待或减速（*设置 → 分轨*）。
  * **在碟机上：** 在 **Classic** 中使用打击垫的 **STEM** 标签页；在 **Booth** 中使用 DJ 视图的 **STEMS** 打击垫模式。四个按钮分别对应一条分轨：轻点可将其静音，长按则仅播放该分轨。
* **流畅波形：** 在 Lenovo Tab M11 上，滚动波形原本以约 30 fps 的跳帧速度运行，现在达到 70–90 fps（即显示器刷新率）：
  * 一个缺陷导致波形在每一帧都重新构建所有部分（某项类型检查在 Android 上失败）；
  * RGB 与分轨波形现在由 GPU 绘制：数据只上传一次，每帧仅改变少量数值；
  * 帧率跟随显示器刷新率（60、90 或 120 Hz），而不再使用独立计时器；
  * EQ 现在也会像其他波形一样改变分轨波形。
* **更快的分离速度：** 模型、维纳滤波器以及 5 条音轨的 AAC 编码现在同时运行，其中编码安排在较慢的核心上：比最初的 stems 测试版本快约 25%。
* 由于包含 ONNX Runtime，APK 体积增加约 33 MB；模型仅在您使用时才会下载（Spleeter 为 80 MB，HTDemucs 为 156 MB）。用户手册：[English](docs/stems/STEMS_MANUAL_en.md) · [Español](docs/stems/MANUAL_STEMS_es.md) · [简体中文](docs/stems/STEMS_MANUAL_zh-CN.md)。

## 🗂️ v1.5.6 的新功能

* **Lite 皮肤**（*设置 → 界面 → 皮肤 → Lite*），适用于性能较慢的手机和平板，并可节省电量：
  * 两台无波形的碟机：显示剩余时间、BPM 与速度的位置条；
  * 热切点（A–D，平板为 A–H）、循环、SYNC、CUE 和 PLAY、速度推子与微调；
  * 带 EQ、滤波器、耳机 CUE、声道推子和交叉推子的混音器；
  * 浏览器（仅在其显示时加载）和 REC；
  * 扁平按钮，无动画、电平表或效果器面板。
  * 播放时，界面在 Lenovo Tab M11 上占用约 5% 的单个 CPU 核心（使用 Booth 时约 64%）。
* **Android 10、11、12 和 13：** Mixxx 已可在这些版本上重新安装并启动（此前需要 Android 14）。一个小型库提供了 Qt 和 Mixxx 所使用的少量新版 Android 系统功能。Android 9 及更早版本不受支持：它们缺少控制器所需的 MIDI API。
* **SD 卡与文件夹浏览器：** *FOLDER → Devices* 会按 Android 名称列出内部存储、SD 卡和 USB 驱动器，可逐级浏览文件夹（面包屑导航、**←** 返回、**ALL TRACKS**）并从中载入曲目。*设置 → 媒体库* 中提供将整张 SD 卡或 USB 驱动器加入媒体库的按钮。Android 只会询问一次所有文件的访问权限。插入 SD 卡后，由 Mixxx 自身读取的 USB 驱动器也能再次被找到。
* **所有皮肤中更流畅的屏幕：** 波形、曲目时间、电平表和总览现在在同一屏幕帧中一起更新，而不再各自使用独立计时器，因此屏幕重绘次数更少；时间每秒更新 10 次，电平表每秒更新 30 次。

## 🗂️ v1.5.5 的新功能

* **Booth 皮肤：**
  * 触控混音器中每台碟机各有一个 **FILTER** 旋钮。滤波器关闭时该旋钮会变暗。
  * 顶部栏中的 **SPLIT** 和 **REC** 标签页；可在 *设置 → 界面* 中隐藏。
  * 长按热切点打击垫会像 Classic 中一样打开颜色和删除菜单，而不是立即删除该热切点。
* **REC（两种皮肤）：**
  * 停止录音前会先询问确认。
  * 时间来自录音器，因此切换皮肤后仍保持准确。
  * **媒体库中的 REC** 会显示录音（此前显示的是曲目列表）。
* **DDJ-400 选项**（映射设置，与 DDJ-FLX4 类似）：
  * LEVEL/DEPTH；
  * 用于 IN/OUT 和 4 BEAT/EXIT、BEAT SYNC 及 CUE/LOOP CALL（记忆提示点）的 rekordbox 模式；
  * SHIFT + BEAT SYNC：速度范围（与之前相同）或调性锁定；
  * SHIFT + 耳机 CUE：量化或敲击定速；
  * 推子启动（Fader Start）；
  * 即时双碟（Instant Doubles）。

  默认设置保持早期版本的行为。
* **更快的启动：** Mixxx 就绪后加载画面会立即消失（此前会额外等待约 2 秒）。
* **设置 → 界面：** 隐藏了在 Android 上不起作用的选项（主题颜色、布局、工具提示、全屏、自动隐藏顶部栏、搜索历史快捷方式、节拍跳转颜色）。

## 🗂️ v1.5.4 的新功能

* **应用内更新：** Mixxx 启动时会（每天最多一次）在 GitHub 发布页面查找新版本。顶部的一条小栏会提示更新，且不会阻塞碟机：**DOWNLOAD** 使用 Android 下载管理器下载（进度显示在通知中），下载内容会与发布版本进行校验，确认后 **INSTALL** 会打开 Android 安装程序。**Skip** 可隐藏该版本。*设置 → 关于 → 更新* 中有 **CHECK NOW**，并可关闭自动检查。首次使用时，Android 会请求允许从 Mixxx 安装应用。

## 🗂️ v1.5.3 的新功能

稳定性：

* **返回键不再误退出：** 按返回键（或从屏幕边缘向内滑动）时会先询问 *Quit Mixxx?*，而不是在演出中途直接关闭应用。
* **由 Mixxx 驱动的 USB 声卡**（例如 DDJ-400）在音频流停止后会自动恢复：系统会重新设置音频设备，而不是一直静音直到重启。
* **这些声卡上的控制器：** 其 MIDI 不再与音频共用同一把锁，每条消息都会保留到达时间（缓动盘更流畅）。
* **要求 Android 14 或更高版本。** Mixxx 启动本来就已需要此版本；Android 10–13 设备虽可安装，但启动后会立即关闭。现在它们已无法安装。
* 更小的 APK（移除了未使用的桌面皮肤和翻译源文件），仅安装到内部存储，且不再对设置进行 Android 云备份（Subsonic 密码保留在设备上；请使用 *设置 → 媒体库* 中的媒体库备份）。

## 🗂️ v1.5.2 的新功能

作者：[morpheasgr](https://github.com/morpheasgr)：

* **DDJ-FLX4 SMART CFX：** 该按钮可开启或关闭碟机 1 和 2 的 CFX，并在任一 CFX 开启时点亮。SHIFT + SMART CFX 可为两台碟机选择下一个 CFX。
* **DDJ-FLX4 TRIM / CFX 防护**（映射选项，*Mixer* 组，默认关闭）：适用于转动 CFX 时 TRIM 会跳变的设备。CFX 移动后的 2 秒内会忽略 TRIM，之后只有在旋钮到达当前值时才会改变。
* **Rekordbox：** 在 Rekordbox 曲库中重复列出的曲目不再从播放列表中丢失；缺少 `.EXT` 分析文件的导出内容也会获得节拍网格。
* **效果器：** Echo 和 Reverb 不再写入超出其缓冲区末尾的一个采样。

## 🗂️ v1.5.1 的新功能

* **设置 → 关于** 页面现在感谢 [Angelos Exarchos (@daedalus.music)](https://www.instagram.com/daedalus.music) 与 GitHub 上的 [morpheasgr](https://github.com/morpheasgr) 对本应用的贡献。

## 🗂️ v1.5.0 的新功能

作者：[morpheasgr](https://github.com/morpheasgr)，并在此基础上加入了额外修复：

* **可切换皮肤**（*设置 → 界面 → 皮肤*）：当前界面现在名为 **Classic**，而新的 **Booth** 皮肤按照演出台播放器的屏幕布局设计，带有独立浏览器（BROWSE、LOAD 1/2）以及 **无需控制器即可演奏的 DJ 视图**：打击垫、缓动盘、速度、循环、混音器和交叉推子。皮肤会立即切换，碟机继续播放。
* **载入时应用 Rekordbox 节拍网格与提示点：** 当碟机载入 Rekordbox 驱动器及备份中的曲目时，现在会获取其 Rekordbox 节拍网格、提示点、调性和颜色，并且恒定 Rekordbox 网格会保持恒定（因此 ½ 拍、×2 和 ÷2 操作可正常使用）。
* **更适合 house 和 techno 的节拍网格：** 分析完成后，跟随反拍踩镲的网格会被移动到底鼓上，倍速的 BPM 会被减半。节拍网格面板中有 **RE-ANALYZE**；自动提示点会落在拍点上。
* **重新分析整个曲库**现在会询问是保留节拍网格还是也重新分析它们（手动修正的节拍网格会被替换，除非已锁定；已锁定和 Rekordbox 的网格始终保留）。
* **DDJ-FLX4：** 新增 rekordbox 行为选项（循环按钮、记忆提示点、键盘模式、PAD FX、Fader Start、即时双碟……）。⚠ **SHIFT + BEAT SYNC 现在切换调性锁定**；如需以前的行为，请在映射选项中选择 *Tempo range*。
* **DDJ-400 和 DDJ-FLX4：** SHIFT + BEAT ▶ 可显示或隐藏效果器。
* **修复：** 48 kHz 的直接 USB 音频不再以快 8.8% 的速度播放；关闭应用会保存已载入的曲目、完成正在进行的录音并关闭控制器指示灯；波形的循环区域不再闪烁；箭头和暂停符号在各处均可正常绘制（不再出现空方框）；修复 XY 触控板颜色。

## 🗂️ v1.4.2 的新功能

* **Rekordbox“添加日期”**（由 [morpheasgr](https://github.com/morpheasgr) 贡献）：Rekordbox U 盘及 U 盘备份的 *Added* 列会显示每首曲目加入 Rekordbox 曲库的日期，通过 **⬇ COPY**、**+ ALL** 或 **+ PLAYLIST** 带入媒体库的曲目也会保留该日期。
* **播放列表顺序：** 新增的 **#** 列会显示每首曲目在播放列表、历史和 Rekordbox 播放列表中的位置，播放列表会按其自身顺序打开。整个 USB 驱动器则以从新到旧的顺序打开。
* **更流畅的应用：** 波形仅在曲目播放移动时以完整帧率重绘，因此空闲时界面不再每秒重绘整个屏幕 60 次（Lenovo 平板上的 UI CPU 占用从 74% 降至约 1%）。应用不再以带调试日志的开发者模式运行，日志也不再逐行写入磁盘（此前这会造成音频和界面卡顿）。
* **自定义顶部栏：** 在 **设置 → 界面 → 🧭 TOP BAR** 中，选择哪些视图（DJ、WAVE、LIB、CTL）和按钮（LOAD 1/2、FX、XY、SPLIT、REC、4D）显示在屏幕顶部。至少会始终保留一个视图可见。

## 🗂️ v1.4.1 的新功能

* **从碟机修正节拍网格**（由 [morpheasgr](https://github.com/morpheasgr) 贡献）：轻点碟机的 **BPM 框**（或其 **Beatgrid / GRID** 按钮）即可修正已载入曲目的网格：对检测到反拍的拍子使用 **½ BEAT**、**SET DOWNBEAT HERE**、精细的 **‹ EARLIER / LATER ›** 微调、**BPM ÷2 / ×2**、**MATCH OTHER DECK**、**UNDO**，以及锁定或解锁网格。更改会随曲目一起保存。
* **设置修复：** 音频配置卡片的描述不再被截断，流媒体缓存路径不再压在其按钮下方，分析按钮也能显示完整文字。
* **播放列表：** 通过键盘和 CREATE 按钮创建播放列表时不再重复创建两次。
* **图标：** 刷新符号在 Android 上原本显示为空方框，现在改为 🔄。

## 🗂️ v1.4.0 的新功能

本版本合并了 **[morpheasgr (Angelos Exarchos)](https://github.com/morpheasgr)** 在 [morpheasgr/mixxx-android 分支（android-stable）](https://github.com/morpheasgr/mixxx-android/tree/android-stable) 中的工作成果。特别感谢 Angelos 在 Rekordbox 播放列表复制、媒体库备份和控制器导航方面取得的巨大进展！

* **将 Rekordbox 播放列表复制到设备：** 使用 **⬇ COPY** 可将 USB 驱动器中的播放列表复制到平板，并保留其顺序、节拍网格、提示点、调性和颜色，因此即使不连接驱动器也能播放。同名的现有播放列表或文件夹绝不会被替换，并且会先检查可用空间。
* **媒体库备份与恢复：** *设置 → 媒体库* 会将媒体库（曲目、BPM、调性、提示点、播放列表、曲库箱、历史记录）和设置保存到 `/storage/emulated/0/Mixxx/backup`，即使卸载 Mixxx 也会保留。密码和流媒体缓存不包含在内。
* **Rekordbox U 盘备份：** 将整个 Rekordbox USB 盘复制到平板；副本随后会像原盘一样出现在媒体库中。
* **用控制器浏览：** BROWSE 可打开文件夹和播放列表并继续进入其中的曲目，LOAD 在未显示媒体库时会打开碟机载入器，SHIFT + LOAD 可显示或隐藏媒体库（DDJ-400 和 DDJ-FLX4），并且只有屏幕上的媒体库会跟随控制器操作。
* **媒体库：** 新增 *Added* 列，扫描按文件日期排序，**+ ALL** 可将整个列表加入播放列表，侧边栏会记住其显示状态，USB 盘插入和拔出时会被自动跟踪。
* **底层改进：** Android 界面与上游 Mixxx 文件放在一起（`+android` 文件夹），因此更容易合并新版 Mixxx；崩溃报告位于 `/storage/emulated/0/Mixxx/logs`。
* **修复：** 语言现在从第一个屏幕开始生效，并在 Android 关闭应用后保留；USB 盘在集线器重置后可重新读取；DDJ-FLX4 的 BEAT FX 无需先按 LEFT/RIGHT 即可使用。

## 🗂️ v1.3.0 的新功能

* **英语和西班牙语：** 整个 Android 界面现已提供英语和西班牙语。默认情况下 Mixxx 跟随设备语言；可在 *设置 → 界面 → 语言* 中更改。首次启动时创建的效果器预设也会以所选语言显示。
* **更流畅的选择器：** 下拉列表（快速效果器、效果器单元、设置）滚动流畅，拖动时不再跳到手指下方的选项，并会打开在已选中的项目处。
* **关于：** 显示已安装应用的真实版本。

## 🗂️ v1.2.0 的新功能

* **直接从 Rekordbox 和 Engine DJ USB 驱动器播放：** 插入您在 Pioneer 或 Denon 播放器上使用的驱动器，其播放列表便会显示在媒体库中（*Rekordbox* 和 *Engine DJ* 分区）。Engine DJ 2.x–4.x 曲库可直接读取；将曲目载入碟机时，它们会被复制到平板。
* **内置 USB 驱动器读取器：** Android 不会挂载的驱动器（例如未使用分区表格式化的 FAT32 U 盘，Pioneer 播放器可以接受）由 Mixxx 自身以只读方式读取。绝不会向驱动器写入任何内容。
* **有序的媒体库：** 侧边栏包含曲目、播放列表、曲库箱、历史记录、平板文件夹（*Computer*）和录音。可使用 **+ PLAYLIST** 创建播放列表并添加平板中的曲目。
* **用控制器浏览：** BROWSE 旋钮可在列表中移动并保持所选项目可见，在首尾曲目处停止；按下它可切换到侧边栏以打开播放列表和文件夹（SHIFT + 按下则返回上一级）。
* **更流畅的滚动：** 滚动时不再在主线程上加载封面图和曲目数据。
* **稳定性：** 修复了音频库（PortAudio）在枚举声音设备时因内存缺陷导致的启动随机崩溃。

## 🗂️ v1.1.0 的新功能

* **DJ 控制器内置 USB 音频驱动：** Mixxx 现在可自行驱动符合类规范的 USB 声卡（USB Audio Class 1 和 2，支持同步、自适应和异步端点）。这修复了 Android 无法向耳机输出（声道 3-4）播放声音的控制器问题，例如在启用 Qualcomm USB 音频 offload 的平板上使用 Pioneer DDJ-400。可在 *设置 → 音频 → Mixxx USB 驱动* 中配置（auto / always / never）。
* **原生 Android MIDI：** USB 和蓝牙 MIDI 控制器通过 Android 的 MIDI 服务检测，可在任意时刻热插拔，并在首次连接时自动分配其官方映射。
* **自动路由：** 连接具有 4 路输出的 DJ 控制器时，主输出会路由到声道 1-2（RCA），耳机监听路由到声道 3-4，并使用控制器自身的采样率和满音量。
* **手动对拍：** 每台碟机都有量化（Q）和长按微调（◀ ▶）按钮；触摸速度推子时不再跳变；轻点 SYNC 只匹配一次节拍，而不是锁定。
* **效果器：** 效果器单元在首次启动时即已就绪，DDJ-400 上的 BEAT FX 从一开始即可使用，FX 面板中提供声道分配（1 / 2 / M），XY 触控板和 Quick Filter 控件更安全。
* **稳定性：** 修复了波形跳回提示点的问题、启动崩溃问题，以及 Android 12+ 上的 USB 权限处理；现在设置和效果器在 Android 于后台关闭应用后仍会保留。

<!-- END_AI_GENERATED_DISCLAIMER -->

---

## ✨ 主要特性

### 🎛️ 1. 触控 DJ 模式（`DJ`）
* **功能齐全的 2 碟机与 4 碟机混音控制台：** 独立声道配备 3 段 EQ、增益微调以及高通／低通 Quick Filter。
* **触控优化的推子：** 响应灵敏的音量滑块与交叉推子专为电容式触摸屏设计：推子会相对于手指移动（触摸时不会跳变），双击即可重置。
* **虚拟转盘（Spinny）：** 低延迟黑胶模拟搓盘与可视化提示点标记。按住 **◀ ▶** 微调按钮可微调速度，并可针对每台碟机切换 **Q**（量化）。
* **演奏热切点与分轨：** 可即时触发提示点、循环以及实时音频分轨隔离的打击垫。

### 🌊 2. Pioneer XDJ-RX3 波形模式（`WAVE`）
* **上下堆叠的双滚动 RGB 波形：** 垂直对齐的滚动波形，让可视化对拍与乐句对齐更轻松。
* **集成的 Pioneer 风格碟机状态仪表板：**
  * **数字时间显示：** 等宽数字时钟（`REMAIN` / `TIME`），轻点即可在剩余时间与已播放时间之间切换。
  * **精确速度百分比：** 实时显示速度偏差（`±0.00%`）。
  * **醒目 BPM 显示：** 高可见度的数字速度显示，并带有 **`MASTER`** 状态标记。轻点 **`SYNC`** 可匹配一次速度与相位，长按则锁定同步（**`LOCK`**）。
  * **调性标记：** 直接在每台碟机上显示和声调性记法（Camelot / 乐理调性）。
  * **完整曲目总览波形：** 交互式进度迷你地图，显示曲目结构（前奏、间奏、Drop），并可用手指即时点选定位。
  * **快捷播放控制：** 专用的 `CUE` 和 `PLAY/PAUSE` 按钮，无需离开波形视图即可直接控制演出。

<!-- START_AI_GENERATED_DISCLAIMER -->
<!-- 第 3 节和第 4 节是在 AI 代理（Claude）的协助下更新的；本中文译文由 AI 代理翻译生成。 -->

### 🎹 3. USB MIDI DJ 控制器即插即用
* **自动检测控制器：** 通过 USB OTG 连接任意符合类规范的 DJ 控制器（Pioneer DDJ-400 / DDJ-FLX4 / SB3、Traktor Kontrol S2/S4、Hercules Inpulse、Numark Mixtrack 等），或连接蓝牙 MIDI 控制器。控制器会通过 Android 的 MIDI 服务被发现，并可在 Mixxx 运行时随时插拔。
* **自动映射：** 首次连接时，Mixxx 会自动分配并启用匹配的官方映射，无需任何配置。
* **USB 权限提示：** 仅使用 MIDI 的控制器无需权限。HID 控制器以及声卡由 Mixxx 直接驱动的控制器会请求一次 USB 访问权限；请勾选 *Always* 并确认。
* **原生桌面映射：** 直接兼容 Mixxx 丰富的 JavaScript 和 XML 控制器映射库。

### 🎧 4. 专业多声道音频与分离监听
* **多声道 USB 声卡：** 在 DJ 控制器和 USB 音频接口上，主输出送至扩声系统（声道 1-2），耳机监听送至声道 3-4；连接 4 路输出控制器时会自动完成路由。
* **内置 USB 音频驱动：** 许多 Android 设备无法向多声道 USB 声卡播放声音。此时 Mixxx 会自行驱动声卡（USB Audio Class 1 和 2）。*设置 → 音频 → Mixxx USB 驱动*：**auto**（仅多声道声卡）、**always**、**never**。
* **分离监听支持（`SPLIT`）：** 使用标准立体声耳机和分线器即可在任何环境中混音：左声道输出耳机监听（PFL），右声道输出主输出，均为单声道。
* **低延迟引擎：** 使用 AAudio（通过 Oboe/PortAudio）或 Mixxx 自有的 USB 驱动，默认缓冲为 10 ms。

<!-- END_AI_GENERATED_DISCLAIMER -->

### 📁 5. 快捷触控媒体库与流媒体中心
* **即时曲目搜索与浏览器：** 可在数十万首本地曲目中搜索，并按标题、艺术家、BPM 和调性即时筛选。
* **侧边栏（`PLAYLISTS` 按钮）：** 曲目、播放列表、曲库箱、历史记录、平板文件夹、录音，以及 **Rekordbox** 和 **Engine DJ** USB 驱动器的播放列表。控制器的 BROWSE 旋钮可在列表中移动；按下它可切换到侧边栏。
* **USB 驱动器：** Rekordbox 和 Engine DJ 导出内容可直接从驱动器播放。读取它们需要 Android 的 *所有文件访问权限*，Mixxx 会向您请求该权限。Android 不会挂载的驱动器由 Mixxx 自身以只读方式读取。
* **QuickLoad 抽屉（`LOAD 1` / `LOAD 2`）：** 滑出式抽屉，可搜索并将曲目载入任意碟机，且不会遮挡当前活跃的混音器或波形。
* **流媒体与远程来源：** 支持本地 SD 卡音乐收藏、USB 闪存盘以及在线流媒体端点（Subsonic / Web 流音频）。

### 🎚️ 6. 演奏 XY 触控板（`XY`）
* 实时双轴触控调制板，可在蓄势段和 Drop 期间同时扫动共振滤波器截止频率与效果器参数。

---

## 📱 硬件要求

| 组件 | 最低配置 | 推荐配置 |
|---|---|---|
| **操作系统** | Android 10 (API 29) | Android 14 - 16 (HyperOS / OneUI / AOSP) |
| **处理器** | 64 位 ARM (ARMv8-A) | Snapdragon 8 Gen 1 / Dimensity 8300-Ultra 或更高 |
| **内存** | 4 GB | 8 GB+ |
| **屏幕** | 5.5 英寸 (1080p) | 6.67 英寸 AMOLED 120Hz+ 或平板（10 英寸以上） |
| **连接能力** | 支持 USB-C OTG Host | 带供电 USB 集线器的 USB-C，用于声卡与控制器 |

---

## 🚀 安装与快速开始

### 方式 A：安装预构建的已签名 APK
1. 从 [GitHub Releases](https://github.com/JaviLabarumDJ/mixxx-android/releases/latest) 页面下载最新的已签名 APK。
2. 在 Android 设备设置中启用 *“安装未知应用”*。
3. 安装并启动 **MIXXX**。
4. 在提示时授予存储和音频权限。

### 方式 B：通过 ADB 快速安装（已连接设备）
如果手机已启用 USB 调试并连接到开发机：
```bash
# 克隆仓库
git clone https://github.com/JaviLabarumDJ/mixxx-android.git
cd mixxx-android

# 使用内置部署工具直接安装到手机
./tools/install_to_phone.sh
```

---

## 🛠️ 从源码构建

Mixxx for Android 在 Linux 上使用 CMake、Android NDK 以及预打包的 Qt 6.8 构建依赖进行交叉编译。

### 1. 先决条件
* **操作系统：** Linux（Ubuntu 22.04+ / Debian 12 / Arch Linux）
* **Android SDK：** Platform `android-35`，Build-Tools `35.0.0`
* **Android NDK：** 版本 `27.2.12479018`
* **Java：** OpenJDK 21
* **工具：** CMake 3.25+、Ninja、Git

### 2. 设置构建环境
```bash
# 加载并准备 Android 依赖环境
source tools/android_buildenv.sh setup
```

### 3. 配置并编译
```bash
# 配置 CMake
cmake -B build-android \
  -DCMAKE_TOOLCHAIN_FILE=buildenv/mixxx-deps-2.7-arm64-android-1c20f84a/scripts/buildsystems/vcpkg.cmake \
  -DCMAKE_SYSTEM_NAME=Android \
  -DANDROID_ABI=arm64-v8a \
  -DANDROID_PLATFORM=android-35 \
  -DANDROID_NDK_HOME=$ANDROID_NDK_HOME \
  .

# 编译原生二进制文件并打包 APK
cmake --build build-android --target apk -j$(nproc)
```

### 4. 为 APK 签名
```bash
$ANDROID_SDK/build-tools/35.0.0/apksigner sign \
  --ks mixxx.keystore \
  --ks-key-alias mixxx \
  --out mixxx-android-release-signed.apk \
  build-android/android-build/build/outputs/apk/release/android-build-release-unsigned.apk
```

---

## 👥 作者与致谢

* **Android 移植与触控界面增强：** [Javier Sáenz (JaviLabarumDJ)](https://github.com/JaviLabarumDJ)
* **贡献（v1.4.0 – v1.5.2）：** [morpheasgr (Angelos Exarchos)](https://github.com/morpheasgr) — *合并自 [morpheasgr/mixxx-android (android-stable)](https://github.com/morpheasgr/mixxx-android/tree/android-stable)：Rekordbox 播放列表复制、媒体库与 U 盘备份、控制器媒体库导航、对上游友好的架构、从碟机修正节拍网格、Rekordbox 日期与播放列表顺序、皮肤（Booth）、载入时应用 Rekordbox 网格、基于底鼓的网格修正、DDJ-FLX4 选项与 SMART CFX，以及效果器和 Rekordbox 修复。*
* **上游项目：** [Mixxx DJ Development Team](https://github.com/mixxxdj/mixxx) - *免费开源的 DJ 软件*

## 📄 许可证

本项目采用 **GNU General Public License v2 (GPL-2.0)** 许可。完整条款与条件请参阅 [LICENSE](LICENSE) 文件。
