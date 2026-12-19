# Mixxx DJ for Android 🎧📱

*[English](README.md) · [简体中文](README.zh-CN.md) · [繁體中文](README.zh-TW.md)*


<div align="center">

![Android Version](https://img.shields.io/badge/Android-10.0%2B%20(API%2029--35)-brightgreen?logo=android&logoColor=white)
![Architecture](https://img.shields.io/badge/Arch-ARM64%20(arm64--v8a)-blue?logo=arm)
![Framework](https://img.shields.io/badge/Qt-6.8%20%7C%20QML-41cd52?logo=qt)
[![Latest Release](https://img.shields.io/github/v/release/JaviLabarumDJ/mixxx-android?color=success&label=Release&logo=github)](https://github.com/JaviLabarumDJ/mixxx-android/releases/tag/v1.8.0-android)
[![Download APK](https://img.shields.io/badge/Download-APK%20(272%20MB)-007ec6?logo=android&logoColor=white)](https://github.com/JaviLabarumDJ/mixxx-android/releases/download/v1.8.0-android/mixxx-android-v1.8.0.apk)
![License](https://img.shields.io/badge/License-GPL%20v2-orange.svg)

**全球首屈一指的开源 DJ 软件，已完整移植、现代化，并针对 Android 智能手机、平板电脑和独立硬件装置进行了触控优化。**

*由 [JaviLabarumDJ](https://github.com/JaviLabarumDJ) 维护与增强*

</div>

---

## 🌟 概览

**Mixxx DJ for Android** 将桌面版 Mixxx 的全部能力直接带到你的移动设备上。它不是精简版伴侣应用，而是原生 C++/Qt 6.8 构建，在 Android ARM64 架构上运行完整的 Mixxx 2.7 实时音频引擎、32 位浮点 DSP 和低延迟音频处理。

无论你是使用 USB DJ 控制器进行现场演出、通过自定义触控在旅途中混音，还是把设备当作独立的可视化碟机屏幕，Mixxx Android 都能把录音室级的 DJ 能力装进你的口袋。

---

<!-- START_AI_GENERATED_DISCLAIMER -->
<!-- 本节由 AI 代理（Claude）协助编写。 -->

## 🆕 v1.8.0 新功能

* **Groove Station：** 16 步音序器，包含 8 种音色和 8 种样式，还有用于手指鼓的打击垫，并与正在播放的曲目保持同步（*GROOVE* 标签页）。音色包可以替换为你自己的采样（`/sdcard/Mixxx/GrooveStation/Kit N`），关闭 Mixxx 时样式会保留。
* **采样：** *SAMPLES* 标签页提供 16 个采样器，曲目菜单中还有 *载入到 → 采样器*。
* **完整声音路由矩阵**，与桌面版一致：Mixxx 的每个输出与输入及其设备与声道（立体声或单声道），外加多声卡同步、引擎时钟、麦克风监听模式和延迟补偿（*设置 → 音频 → 完整路由矩阵*）。
* **时间码 / DVS（测试版）：** 带有时间码黑胶或 CD（Serato、Traktor、Rekordbox DVS、MixVibes……）的唱机或 CDJ 可以控制碟机。Mixxx 自带的 USB 驱动现在还可以录制输入超过 2 个的 USB 声卡，例如带声卡的 DJ 混音器 DJM-250MK2（*设置 → 时间码 / DVS*，每台碟机上的 *VINYL* 按钮）。
* **高级 MIDI 学习：** SHIFT 层、长按与双击、双按钮组合、瞬时或切换按钮、反相、相对与软接管旋钮，以及按钮灯光。
* **USB 驱动器：** Android 仅为其自身挂载的驱动器现在由 Mixxx 读取，并在 *设备* 中列出（文件夹和曲目），其 Rekordbox 和 Engine DJ 播放列表也会列出。
* **Akai LPD8 FX Station 映射**：支持其 4 个程序，打击垫会自动切换为瞬时模式。
* **后台持续播放：** 通过通知让 Mixxx 在息屏、通话中或播放时切换到其他应用的情况下继续运行。
* **更轻更快：** 连接控制器时待机 CPU 占用更低、设置界面背后不再有全屏模糊、音频设置打开更快、日志更安静。
* **曲目菜单：** *添加到播放列表……* 和 *重新分析节拍网格* 现在可用。
* 所有新界面均提供**西班牙语翻译**。

## 🗂️ 过往版本

* **v1.7.0：** FX Station（RMX-1000 风格混音效果器）、Deezer 串流、应用内 MIDI 学习、支持双 CDJ 预设的多 USB 声卡、新映射（CDJ-400、XDJ-700、NDX900、Akai LPD8 与 MPK mini FX Station）、节拍计数器和退出诊断。

### v1.7.0 详情

* **FX Station（混音效果器）：** 主混音上的 Pioneer RMX-1000 风格混音效果模块，在引擎线程中处理，空闲时零开销（Scene FX 蓄势/收势、Isolate FX 三段调制、X-Pad 节奏滚奏、Release FX 退出，以及 Akai LPD8 与 MPK mini 的专用硬件映射）。
* **原生 Deezer 串流：** 直接搜索曲目并下载完整曲目，支持个人 ARL、实时就地 Blowfish-CBC 解密、TagLib ID3 标签写入和离线缓存。
* **应用内 MIDI 学习：** 直接在 Android 上可视化映射任意控制器（*设置 → 控制器 → 🎛 学习控制器*）。
* **多 USB 音频驱动与双 CDJ 预设：** 通过自适应 PI 时钟重采样同时驱动多块 USB 声卡，以便将两台独立 CDJ 接入外部 DJ 混音器。
* **新控制器映射：** Pioneer CDJ-400、Pioneer XDJ-700、Numark NDX900、Akai LPD8 FX Station、Akai MPK mini FX Station。
* **节拍计数器：** 波形上的 4 格条形指示器（红色为强拍，蓝色为第 2-4 拍）。
* **退出报告诊断：** 自动将进程终止记录到 `/sdcard/Mixxx/last-exit.txt`。

## 🗂️ Previous Releases

* **v1.6.1：** 波形更加平滑，与显示器刷新率匹配（最高 120 FPS）。
* **v1.6.0：** 离线 AI 分轨分离（鼓、贝斯、其他、人声）和 GPU 波形。
  * 两种模型，均可从应用内下载：**Spleeter**（快速轻量，在 Lenovo Tab M11 上每 5 分钟曲目约需 1 分钟）和 **HTDemucs**（质量最佳，速度较慢，需要约 2.5 GB 内存）。
  * 队列可在息屏或切换到其他应用时继续运行（带通知），可暂停，并会在碟机播放时等待或减速（*设置 → 分轨*）。
  * **在碟机上：** 在 **Classic** 中使用打击垫的 **STEM** 标签页；在 **Booth** 中使用 DJ 视图的 **STEMS** 打击垫模式。四个按钮对应四条分轨：轻点可静音，长按则仅播放该分轨。
* **平滑波形：** 滚动波形以前在 Lenovo Tab M11 上约为每秒 30 帧且卡顿，现在达到 70–90 帧（取决于显示器刷新率）：
  * 一个缺陷让波形在每一帧都重建所有部分（某个类型检查在 Android 上失败）；
  * RGB 与分轨波形现在由 GPU 绘制：数据只上传一次，每帧仅改变少量数值；
  * 帧率跟随显示器刷新率（60、90 或 120 Hz），而不再使用自己的计时器；
  * EQ 现在也会像其他波形一样改变分轨波形。
* **更快的分离：** 模型、维纳滤波器和 5 条音轨的 AAC 编码现在同时运行，其中编码安排在较慢的核心上：比最初的分轨测试版本快约 25%。
* 由于包含 ONNX Runtime，APK 体积增加约 33 MB；模型（Spleeter 为 80 MB，HTDemucs 为 156 MB）仅在您使用时才会下载。用户手册：[English](../docs/stems/STEMS_MANUAL_en.md) · [Español](../docs/stems/MANUAL_STEMS_es.md)。

## 🗂️ v1.5.6 新功能

* **Lite 皮肤**（*设置 → 界面 → 皮肤 → Lite*），适用于性能较慢的手机和平板，并可节省电量：
  * 两台无波形的碟机：显示剩余时间、BPM 与速度的位置条；
  * 提示点（A–D，平板为 A–H）、循环、SYNC、CUE 和 PLAY、速度推子与微调；
  * 带 EQ、滤波器、耳机 CUE、声道推子和交叉推子的混音器；
  * 媒体库浏览器仅在其显示时加载，以及 REC；
  * 扁平按钮，无动画、电平表或效果器面板。
  * 播放时，界面在 Lenovo Tab M11 上约占用 5% 的单个 CPU 核心（Booth 约为 64%）。
* **Android 10、11、12 和 13：** Mixxx 重新支持在这些版本上安装和启动（此前需要 Android 14）。一个小型库提供 Qt 和 Mixxx 所用的少数较新 Android 版本系统函数。不支持 Android 9 及更旧版本：它们缺少控制器所需的 MIDI API。
* **SD 卡与文件夹浏览器：** *FOLDER → Devices* 按 Android 名称列出内部存储、SD 卡和 USB 驱动器，可逐级浏览文件夹（面包屑导航、**←** 返回、**ALL TRACKS**）并从中载入曲目。*设置 → 媒体库* 中提供将整张 SD 卡或 USB 驱动器加入媒体库的按钮。Android 只会询问一次所有文件的访问权限。插入 SD 卡后，由 Mixxx 自身读取的 USB 驱动器也能再次被找到。
* **所有皮肤界面的屏幕更流畅：** 波形、曲目时间、电平表和总览现在在同一屏幕帧中一起更新，而不再各自使用独立计时器，因此屏幕重绘次数更少；时间每秒更新 10 次，电平表每秒更新 30 次。

## 🗂️ v1.5.5 新功能

* **Booth 皮肤：**
  * 触控混音器中每台碟机都有 **FILTER** 旋钮。滤波器关闭时该旋钮变暗。
  * 顶部栏中的 **SPLIT** 和 **REC** 标签页；可在 *设置 → 界面* 中隐藏。
  * 长按提示点打击垫会打开其颜色与删除菜单（与 Classic 一致），而不再立即删除该提示点。
* **REC（两种皮肤）：**
  * 停止录音前会先确认。
  * 时间取自录音器，因此切换皮肤后仍保持正确。
  * **媒体库中的 REC** 显示录音（此前显示的是曲目列表）。
* **DDJ-400 选项**（映射设置，与 DDJ-FLX4 类似）：
  * LEVEL/DEPTH；
  * IN/OUT 与 4 BEAT/EXIT、BEAT SYNC 及 CUE/LOOP CALL（记忆提示点）的 rekordbox 模式；
  * SHIFT + BEAT SYNC：速度范围（与之前一致）或调性锁定；
  * SHIFT + 耳机 CUE：量化或敲击测速；
  * 推子启动（Fader Start）；
  * 即时双碟（Instant Doubles）。

  默认值保持之前版本的行为。
* **启动更快：** Mixxx 就绪后加载界面立即消失（以前会额外等待约 2 秒）。
* **设置 → 界面：** 在 Android 上无效的选项已隐藏（主题色、布局、工具提示、全屏、自动隐藏顶部栏、搜索历史快捷键、节拍跳转颜色）。

## 🗂️ v1.5.4 新功能

* **应用内更新：** Mixxx 启动时会（每天最多一次）从 GitHub 发布页查找新版本。顶部的小横条会提示新版本，但不阻塞碟机操作：**DOWNLOAD** 使用 Android 下载管理器下载（进度显示在通知中），下载完成后会与发布版本校验，确认后 **INSTALL** 会打开 Android 安装器。**Skip** 隐藏该版本。*设置 → 关于 → 更新* 中有 **CHECK NOW**，也可关闭自动检查。首次使用时，Android 会询问是否允许从 Mixxx 安装应用。

## 🗂️ v1.5.3 新功能

稳定性：

* **返回键不再意外退出：** 返回键（或从屏幕边缘滑入）会先询问 *退出 Mixxx？*，而不会在演出中途直接关闭应用。
* **由 Mixxx 驱动的 USB 声卡**（例如 DDJ-400）在音频流中断后会自行恢复：会重新设置音频设备，而不再保持静音直到重启。
* **这些声卡上的控制器：** 其 MIDI 不再与音频共用锁，每条消息都会保留到达时间（缓动轮更顺滑）。
* **需要 Android 14 或更高版本。** Mixxx 启动本就要求如此；Android 10–13 设备虽然能安装，但会立即关闭。现在这些设备已无法安装。
* 更小的 APK（移除了未使用的桌面皮肤和翻译源文件），只能安装到内部存储，且不进行设置的 Android 云备份（Subsonic 密码保留在设备上；请使用 *设置 → 媒体库* 中的媒体库备份）。

## 🗂️ v1.5.2 新功能

作者：[morpheasgr](https://github.com/morpheasgr)：

* **DDJ-FLX4 SMART CFX：** 该按钮用于开启或关闭碟机 1 和 2 的 CFX，开启时亮灯。SHIFT + SMART CFX 为两台碟机选择下一个 CFX。
* **DDJ-FLX4 TRIM / CFX 保护**（映射选项，*Mixer* 分组，默认关闭）：适用于 CFX 转动时 TRIM 会跳变的设备。CFX 移动后 2 秒内忽略 TRIM，之后仅当旋钮到达当前值时才改变。
* **Rekordbox：** 在 Rekordbox 收藏中重复列出的曲目不再从播放列表中丢失，没有 `.EXT` 分析文件的导出也会获得节拍网格。
* **效果：** Echo 和 Reverb 不再越界写入缓冲区末尾之后的一个采样。

## 🗂️ v1.5.1 新功能

* **设置 → 关于** 现在向 [Angelos Exarchos (@daedalus.music)](https://www.instagram.com/daedalus.music) 以及 GitHub 上的 [morpheasgr](https://github.com/morpheasgr) 致谢，感谢他们为本应用做出的贡献。

## 🗂️ v1.5.0 新功能

作者：[morpheasgr](https://github.com/morpheasgr)，并附加修复：

* **可切换皮肤**（*设置 → 界面 → 皮肤*）：当前界面现称为 **Classic**，新皮肤 **Booth** 的布局类似一体式播放器屏幕，拥有自己的浏览器（BROWSE、LOAD 1/2）和一个**无需控制器即可演奏的 DJ 视图**：打击垫、缓动轮、速度、循环、混音器和交叉推子。切换皮肤立即生效，碟机继续播放。
* **载入时应用 Rekordbox 节拍网格与提示点：** 来自 Rekordbox 驱动器和备份的曲目现在会在碟机载入时获得其 Rekordbox 节拍网格、提示点、调性和颜色，恒定的 Rekordbox 网格会保持恒定（因此可以在其上执行 ½ 拍、×2 和 ÷2）。
* **为 house 和 techno 提供更好的节拍网格：** 分析后，跟随反拍踩镲的网格会移动到底鼓上，翻倍的 BPM 会减半。节拍网格面板中有 **RE-ANALYZE**；自动提示点会落在拍子上。
* **重新分析整个收藏** 现在会询问是保留节拍网格还是一并重新分析（手动修正的网格除非已锁定，否则会被替换；已锁定和 Rekordbox 网格始终保留）。
* **DDJ-FLX4：** 增加 rekordbox 行为选项（循环按钮、记忆提示点、键盘模式、PAD FX、推子启动、即时双碟……）。⚠ **SHIFT + BEAT SYNC 现在切换调性锁定**；如需之前的行为，请在映射选项中选择 *Tempo range*。
* **DDJ-400 与 DDJ-FLX4：** SHIFT + BEAT ▶ 显示或隐藏效果。
* **修复：** 48 kHz 的直连 USB 音频不再快 8.8%；关闭应用时会保存已载入的曲目、完成正在进行的录音并关闭控制器灯光；波形的循环区域不再闪烁；箭头和暂停符号在各处都能显示（不再出现空框）；修复 XY 打击垫颜色。

## 🗂️ v1.4.2 新功能

* **Rekordbox「添加日期」**（作者 [morpheasgr](https://github.com/morpheasgr)）：Rekordbox U 盘及 U 盘备份的 *Added* 列显示每首曲目加入 Rekordbox 收藏的日期，通过 **⬇ COPY**、**+ ALL** 或 **+ PLAYLIST** 导入媒体库的曲目也会保留该日期。
* **播放列表顺序：** 新增 **#** 列显示每首曲目在播放列表、历史和 Rekordbox 播放列表中的位置，播放列表会按自身顺序打开。整个 USB 驱动器按最新优先打开。
* **应用更流畅：** 波形仅在曲目移动时以全帧率重绘，因此界面在空闲时不再每秒重绘整个屏幕 60 次（Lenovo 平板上的 UI CPU 占用从 74% 降至约 1%）。应用不再以启用调试日志的开发者模式运行，日志也不再逐行写入磁盘，这曾导致音频和界面卡顿。
* **自选顶部栏：** 在 **设置 → 界面 → 🧭 TOP BAR** 中选择屏幕顶部显示哪些视图（DJ、WAVE、LIB、CTL）和按钮（LOAD 1/2、FX、XY、SPLIT、REC、4D）。至少会保留一个视图可见。

## 🗂️ v1.4.1 新功能

* **在碟机上修正节拍网格**（作者 [morpheasgr](https://github.com/morpheasgr)）：轻点碟机的 **BPM 框**（或其 **节拍网格 / GRID** 按钮）即可修正已载入曲目的网格：为检测到反拍的拍子使用 **½ BEAT**、**SET DOWNBEAT HERE**、精细的 **‹ EARLIER / LATER ›** 微调、**BPM ÷2 / ×2**、**MATCH OTHER DECK**、**UNDO**，以及锁定或解锁网格。更改会随曲目保存。
* **设置修复：** 音频配置卡片不再截断其描述，串流缓存路径不再跑到按钮下方，分析按钮显示完整文字。
* **播放列表：** 通过键盘和 CREATE 按钮创建播放列表时不再重复创建。
* **图标：** 在 Android 上显示为空框的刷新符号现已改为 🔄。

## 🗂️ v1.4.0 新功能

本版本合并了 **[morpheasgr (Angelos Exarchos)](https://github.com/morpheasgr)** 在 [morpheasgr/mixxx-android 分支（android-stable）](https://github.com/morpheasgr/mixxx-android/tree/android-stable) 上的工作。特别感谢 Angelos 在 Rekordbox 播放列表复制、媒体库备份和控制器导航方面的巨大推进！

* **将 Rekordbox 播放列表复制到设备：** 使用 **⬇ COPY** 可将 USB 驱动器中的播放列表复制到平板，保留其顺序、节拍网格、提示点、调性和颜色，因此无需驱动器也能播放。同名的现有播放列表或文件夹绝不会被替换，且会先检查可用空间。
* **媒体库备份与恢复：** *设置 → 媒体库* 会将媒体库（曲目、BPM、调性、提示点、播放列表、crates、历史）和设置保存到 `/storage/emulated/0/Mixxx/backup`，卸载 Mixxx 后仍会保留。不包含密码和串流缓存。
* **Rekordbox U 盘备份：** 将整个 Rekordbox USB U 盘复制到平板；复制内容会像原 U 盘一样出现在媒体库中。
* **用控制器浏览：** BROWSE 打开文件夹和播放列表并可进入其曲目，LOAD 在未显示媒体库时打开碟机载入器，SHIFT + LOAD 显示或隐藏媒体库（DDJ-400 与 DDJ-FLX4），且只有屏幕上显示的媒体库会跟随控制器。
* **媒体库：** 新增 *Added* 列、按文件日期排序扫描、**+ ALL** 可将整个列表添加到播放列表、侧边栏会记住其是否显示、USB U 盘插拔时会被跟踪。
* **底层改动：** Android 界面与上游 Mixxx 文件放在一起（`+android` 文件夹），便于合并新版 Mixxx；崩溃报告位于 `/storage/emulated/0/Mixxx/logs`。
* **修复：** 语言现在从第一个界面即生效，并在 Android 关闭应用时保留，USB U 盘在集线器重置后可再次读取，DDJ-FLX4 的 BEAT FX 无需先按 LEFT/RIGHT 即可使用。

## 🗂️ v1.3.0 新功能

* **英语和西班牙语：** 整个 Android 界面现在提供英语和西班牙语。默认情况下 Mixxx 跟随设备语言；可在 *设置 → 界面 → 语言* 中更改。首次启动时创建的效果预设也会以所选语言显示。
* **更顺滑的选择器：** 下拉列表（快捷效果、效果单元、设置）滚动更顺滑，拖动时不再跳到手指下方的项目，并在当前选中项处打开。
* **关于：** 显示已安装应用的真实版本。

## 🗂️ v1.2.0 新功能

* **直接从 Rekordbox 和 Engine DJ USB 驱动器播放：** 插入你在 Pioneer 或 Denon 播放器上使用的驱动器，其播放列表会出现在媒体库中（*Rekordbox* 和 *Engine DJ* 分区）。Engine DJ 2.x–4.x 媒体库可直接读取；载入碟机时曲目会复制到平板。
* **内置 USB 驱动器读取器：** Android 未挂载的驱动器（例如未创建分区表格式化的 FAT32 U 盘，Pioneer 播放器可接受）由 Mixxx 自行只读读取。绝不会向驱动器写入任何内容。
* **有条理的媒体库：** 侧边栏包含曲目、播放列表、Crates、历史、平板文件夹（*Computer*）和录音。使用 **+ PLAYLIST** 创建播放列表并添加平板中的曲目。
* **用控制器浏览：** BROWSE 旋钮在列表中移动并保持选中项可见，在首尾曲目处停止，按下它可切换到侧边栏以打开播放列表和文件夹（SHIFT + 按下返回上一级）。
* **更顺滑的滚动：** 滚动时封面和曲目数据不再在主线程中加载。
* **稳定性：** 修复了音频库（PortAudio）在枚举声音设备时因内存缺陷导致的随机启动崩溃。

## 🗂️ v1.1.0 新功能

* **适用于 DJ 控制器的内置 USB 音频驱动：** Mixxx 现在自行驱动符合类规范的 USB 声卡（USB Audio Class 1 和 2，同步、自适应和异步端点）。这修复了 Android 无法播放其耳机输出（声道 3-4）的控制器问题，例如在启用 Qualcomm USB 音频卸载的平板上使用的 Pioneer DDJ-400。可在 *设置 → 音频 → Mixxx USB 驱动* 中配置（auto / always / never）。
* **原生 Android MIDI：** USB 和蓝牙 MIDI 控制器通过 Android 的 MIDI 服务检测，可随时热插拔，并在首次连接时自动分配官方映射。
* **自动路由：** 连接具有 4 个输出的 DJ 控制器时，主输出路由到声道 1-2（RCA），耳机提示路由到声道 3-4，使用控制器自身的采样率和满音量。
* **手动对拍：** 每台碟机都有量化（Q）和长按微调（◀ ▶）按钮；速度推子触摸时不再跳变；轻点 SYNC 只匹配一次节拍而不再锁定。
* **效果：** 首次启动时效果单元即就绪，DDJ-400 上的 BEAT FX 从一开始即可使用，FX 面板中提供声道分配（1 / 2 / M），XY 打击垫和 Quick Filter 控件更安全。
* **稳定性：** 修复波形跳回提示点、启动时崩溃、Android 12+ 上的 USB 权限处理问题，设置和效果现在在 Android 后台关闭应用后仍会保留。

<!-- END_AI_GENERATED_DISCLAIMER -->

---

## ✨ 核心功能

### 🎛️ 1. 触控 DJ 模式（`DJ`）
* **功能齐全的 2 碟机与 4 碟机混音控制台：** 每个声道配备 3 段 EQ、增益微调以及高通/低通 Quick Filter。
* **触控优化的推子：** 响应灵敏的音量滑块和交叉推子专为电容触摸屏设计：推子相对手指移动（触摸时不会跳变），双击可重置。
* **虚拟盘面（Spinny）：** 低延迟黑胶模拟搓盘与可视化提示点标记。按住 **◀ ▶** 微调按钮可弯曲速度，每台碟机均可切换 **Q**（量化）。
* **演奏用提示点与分轨：** 即时触发打击垫，用于提示点、循环和实时音频分轨隔离。

### 🌊 2. Pioneer XDJ-RX3 波形模式（`WAVE`）
* **双堆叠滚动 RGB 波形：** 垂直对齐的滚动波形，让视觉对拍和乐句对齐轻松自如。
* **集成 Pioneer 风格碟机状态仪表板：**
  * **数字时间显示：** 等宽数字时钟（`REMAIN` / `TIME`），轻点即可在剩余时间与已播放时间之间切换。
  * **精确速度百分比：** 实时显示速度偏差（`±0.00%`）。
  * **醒目的 BPM 显示：** 高可见度数字速度及 **`MASTER`** 状态徽章。轻点 **`SYNC`** 可匹配一次速度和相位，长按则锁定同步（**`LOCK`**）。
  * **音乐调性徽章：** 直接在每台碟机上显示和声调性记法（Camelot / 音乐调性）。
  * **完整曲目总览波形：** 交互式进度小地图，显示曲目结构（前奏、间奏、高潮），并可用手指立即定位。
  * **快捷走带控制：** 专用的 `CUE` 和 `PLAY/PAUSE` 按钮，无需离开波形视图即可直接控制演出。

<!-- START_AI_GENERATED_DISCLAIMER -->
<!-- 第 3 和第 4 节由 AI 代理（Claude）协助更新。 -->

### 🎹 3. USB MIDI DJ 控制器即插即用
* **自动检测控制器：** 通过 USB OTG 连接任何符合类规范的 DJ 控制器（Pioneer DDJ-400 / DDJ-FLX4 / SB3、Traktor Kontrol S2/S4、Hercules Inpulse、Numark Mixtrack 等），或连接蓝牙 MIDI 控制器。控制器通过 Android 的 MIDI 服务发现，可在 Mixxx 运行时热插拔。
* **自动映射：** 首次连接时 Mixxx 会分配并启用匹配的官方映射；无需任何配置。
* **USB 权限提示：** 仅使用 MIDI 的控制器无需权限。HID 控制器以及由 Mixxx 直接驱动声卡的控制器会请求一次 USB 访问权限；勾选 *始终* 并接受即可。
* **原生桌面映射：** 直接兼容 Mixxx 庞大的 JavaScript 与 XML 控制器映射库。

### 🎧 4. 专业多声道音频与分离提示
* **多声道 USB 声卡：** DJ 控制器和 USB 音频接口上的主输出接 PA（声道 1-2）、耳机提示接声道 3-4，连接 4 输出控制器时自动路由。
* **内置 USB 音频驱动：** 许多 Android 设备无法播放到多声道 USB 声卡。Mixxx 会自行驱动声卡（USB Audio Class 1 和 2）。*设置 → 音频 → Mixxx USB 驱动*：**auto**（仅多声道声卡）、**always**、**never**。
* **分离提示支持（`SPLIT`）：** 使用标准立体声耳机和分线线缆即可在任何环境中混音：左声道传输耳机提示（PFL），右声道传输主输出，两者均为单声道。
* **低延迟引擎：** 使用 AAudio（通过 Oboe/PortAudio）或 Mixxx 自带的 USB 驱动，默认缓冲为 10 ms。

<!-- END_AI_GENERATED_DISCLAIMER -->

### 📁 5. 快速触控音乐媒体库与串流中心
* **即时曲目搜索与浏览：** 在数十万首本地曲目中搜索，可按标题、艺人、BPM 和音乐调性即时筛选。
* **侧边栏（`PLAYLISTS` 按钮）：** 曲目、播放列表、Crates、历史、平板文件夹、录音，以及 **Rekordbox** 和 **Engine DJ** USB 驱动器的播放列表。控制器的 BROWSE 旋钮在列表中移动；按下则切换到侧边栏。
* **USB 驱动器：** Rekordbox 和 Engine DJ 导出可直接从驱动器播放。读取它们需要 Android 的 *所有文件访问权限*，Mixxx 会请求该权限。Android 未挂载的驱动器由 Mixxx 自行只读读取。
* **快速载入抽屉（`LOAD 1` / `LOAD 2`）：** 滑出式抽屉，可在不遮挡当前混音器或波形的情况下搜索曲目并载入任意碟机。
* **串流与远程来源：** 支持本地 SD 卡音乐收藏、USB 闪存盘，以及在线串流端点（Subsonic / 网页串流音频）。

### 🎚️ 6. 演奏用 XY 打击垫（`XY`）
* 实时双轴触控调制打击垫，可在蓄势和高潮阶段同时扫动共振滤波器截止频率与效果参数。

---

## 📱 硬件要求

| 组件 | 最低要求 | 推荐配置 |
|---|---|---|
| **操作系统** | Android 10 (API 29) | Android 14 - 16 (HyperOS / OneUI / AOSP) |
| **处理器** | 64 位 ARM (ARMv8-A) | Snapdragon 8 Gen 1 / Dimensity 8300-Ultra 或更高 |
| **内存** | 4 GB | 8 GB+ |
| **屏幕** | 5.5 英寸 (1080p) | 6.67 英寸 AMOLED 120Hz+ 或平板（10 英寸+） |
| **连接性** | 支持 USB-C OTG Host | 带供电 USB 集线器的 USB-C，用于声卡与控制器 |

---

## 🚀 安装与快速开始

### 选项 A：安装预构建的已签名 APK
1. 从 [官方 GitHub 发布页 v1.8.0](https://github.com/JaviLabarumDJ/mixxx-android/releases/tag/v1.8.0-android) 下载 [**mixxx-android-v1.8.0.apk**](https://github.com/JaviLabarumDJ/mixxx-android/releases/download/v1.8.0-android/mixxx-android-v1.8.0.apk)。
2. 在 Android 设备设置中启用 *「安装未知应用」*。
3. 安装并启动 **MIXXX**。
4. 按提示授予存储和音频权限。

### 选项 B：通过 ADB 快速安装（设备已连接）
如果你的手机已连接开发机并启用了 USB 调试：
```bash
# 克隆仓库
git clone https://github.com/JaviLabarumDJ/mixxx-android.git
cd mixxx-android

# 使用内置部署工具直接安装到手机
./tools/install_to_phone.sh
```

---

## 🛠️ 从源码构建

Mixxx for Android 在 Linux 上使用 CMake、Android NDK 和预打包的 Qt 6.8 构建依赖进行交叉编译。

### 1. 前置条件
* **操作系统：** Linux（Ubuntu 22.04+ / Debian 12 / Arch Linux）
* **Android SDK：** Platform `android-35`，Build-Tools `35.0.0`
* **Android NDK：** 版本 `27.2.12479018`
* **Java：** OpenJDK 21
* **工具：** CMake 3.25+、Ninja、Git

### 2. 设置构建环境
```bash
# 载入并准备 Android 依赖环境
source tools/android_buildenv.sh setup
```

### 3. 配置与编译
```bash
# 配置 CMake
cmake -B build-android \
  -DCMAKE_TOOLCHAIN_FILE=buildenv/mixxx-deps-2.7-arm64-android-1c20f84a/scripts/buildsystems/vcpkg.cmake \
  -DCMAKE_SYSTEM_NAME=Android \
  -DANDROID_ABI=arm64-v8a \
  -DANDROID_PLATFORM=android-35 \
  -DANDROID_NDK_HOME=$ANDROID_NDK_HOME \
  .

# 编译原生二进制并打包 APK
cmake --build build-android --target apk -j$(nproc)
```

### 4. 签名 APK
```bash
$ANDROID_SDK/build-tools/35.0.0/apksigner sign \
  --ks mixxx.keystore \
  --ks-key-alias mixxx \
  --out mixxx-android-release-signed.apk \
  build-android/android-build/build/outputs/apk/release/android-build-release-unsigned.apk
```

---

## 👥 作者与致谢

* **Android 移植与触控 UI 增强：** [Javier Sáenz (JaviLabarumDJ)](https://github.com/JaviLabarumDJ)
* **贡献（v1.4.0 – v1.5.2）：** [morpheasgr (Angelos Exarchos)](https://github.com/morpheasgr) — *合并自 [morpheasgr/mixxx-android (android-stable)](https://github.com/morpheasgr/mixxx-android/tree/android-stable)：Rekordbox 播放列表复制、媒体库与 U 盘备份、控制器媒体库导航、便于上游合并的架构、在碟机上修正节拍网格、Rekordbox 日期与播放列表顺序、皮肤（Booth）、载入时应用 Rekordbox 网格、基于底鼓的网格修正、DDJ-FLX4 选项与 SMART CFX，以及效果与 Rekordbox 修复。*
* **上游项目：** [Mixxx DJ 开发团队](https://github.com/mixxxdj/mixxx) - *免费开源 DJ 软件*

## 📄 许可证

本项目采用 **GNU General Public License v2 (GPL-2.0)** 许可证。完整条款请见 [LICENSE](../LICENSE) 文件。
