# Android 版 Mixxx

*[English](README.md) · [简体中文](README.zh-CN.md) · [繁體中文](README.zh-TW.md)*


Android 移植版针对 PortAudio 的 Oboe 后端
构建 QML 用户界面（`--new-ui`）。它同样面向平板电脑和 Chromebook，而不只是手机：
整个 DJ 操作界面按横屏布局，并由多点触控驱动。

## 构建

构建主机必须是 Linux x86_64（NDK 主机工具和预编译
依赖归档均为 `linux-x86_64`，参见 `CMakeLists.txt` 和
`tools/android_buildenv.sh`），并安装 JDK 17 或 21。`setup` 会安装
主机软件包（包括 Android 10–13 兼容性
补丁所需的 `patchelf`），并通过 `sdkmanager` 安装 Android SDK 平台 35 和
NDK 27.2.12479018；如果这一步失败，它会发出警告，并继续使用已经
安装好的 SDK。CI（`.github/workflows/build.yml` 中的 "Android 15
arm64" 作业）正是按此配置构建，并设置 `BUILD_TESTING=OFF`：
CI 中目前没有 Android 单元测试或仪器化测试，也没有对
APK 内容的检查；作业显示绿色只能证明它可以构建并
打包。
>
> _AI 编写章节结束。_

```sh
source tools/android_buildenv.sh setup
cmake -DCMAKE_TOOLCHAIN_FILE="${MIXXX_VCPKG_ROOT}/scripts/buildsystems/vcpkg.cmake" \
      -DCMAKE_SYSTEM_NAME=Android \
      -DANDROID_ABI=arm64-v8a \
      -S . -B build-android
cmake --build build-android
```

`ANDROID_ABI` 用于选择目标架构（`arm64-v8a`、`x86_64`、
`armeabi-v7a`、`x86`）。只有 `arm64-v8a` 有已发布的预编译依赖
归档，它覆盖手机、ARM 平板和 ARM Chromebook。要为
其他 ABI 构建——尤其是用于 Intel Chromebook 和模拟器的 `x86_64`——
必须先为该三元组构建 vcpkg 依赖树，参见
<https://github.com/mixxxdj/mixxx/wiki/Compiling-dependencies-for-android>。

## 触摸交互

触摸输入由 Qt Quick 指针处理器处理，而不是 `MouseArea`，
因为 Qt 只会从单个触摸点合成鼠标事件。使用
处理器才使得两台碟机能够同时被操作：

| 手势                             | 动作                                         |
| -------------------------------- | -------------------------------------------- |
| 在波形上拖动                     | 搓盘（每台碟机独立响应）                     |
| 在波形上捏合                     | 波形缩放（相当于鼠标滚轮）                   |
| 在旋转盘上拖动                   | 搓盘（每台碟机独立响应）                     |
| 在旋钮或推子上拖动               | 更改数值                                     |
| 长按热点提示点                   | 打开热点提示点弹窗（桌面端为右键单击）       |

## 控制器与界面

> _以下章节由 AI 代理（Claude Code）编写。_

Android 界面会创建控制器映射可以使用的 `[Skin]` 控件
（参见 `res/qml/+android/MainWindow.qml`）：

| 控件 | 动作 |
| ------- | ------ |
| `[Skin],mobile_library_toggle` | 显示媒体库视图，或返回上一个视图 |
| `[Skin],mobile_loader_deck1`, `[Skin],mobile_loader_deck2` | 打开碟机 1/2 的曲目加载器 |
| `[Skin],mobile_fx_toggle` | 显示或隐藏音效（FX 栏；Booth 面板中为 BEAT FX） |

当屏幕上没有媒体库时，`[ChannelN],LoadSelectedTrack`（LOAD）会打开碟机 1/2 的曲目加载器
当屏幕上有媒体库时，它会加载选中的曲目，
并在曲目加载器曾被使用时将其关闭。DDJ-400 与 DDJ-FLX4
映射将 SHIFT+LOAD（`0x96 0x68`/`0x7A`，在 DDJ-FLX4 上测得）映射为
`mobile_library_toggle`。DDJ-400 与 DDJ-FLX4 映射将 SHIFT+BEAT ▶（`0x94 0x6B`，
来自 Pioneer 的 MIDI 信息列表）映射为 `mobile_fx_toggle`。

> _AI 编写章节结束。_

## 扫描曲目的添加日期

> _以下章节由 AI 代理（Claude Code）编写。_

扫描器按文件夹逐个、按字母顺序添加文件，因此新添加文件夹的“添加日期”
会跟随文件名顺序。每次扫描后，
`src/library/androidscanorder.cpp` 会按文件日期顺序（最旧的文件在前）
重新分配该次扫描所添加曲目的“添加日期”值。
这些值保持为该次扫描的时间，已经在
媒体库中的曲目不会被更改。

> _AI 编写章节结束。_

## 复制 Rekordbox 播放列表

> _以下章节由 AI 代理（Claude Code）编写。_

U 盘上的 Rekordbox 播放列表在媒体库中有一个 *COPY* 按钮。它
将文件复制到 `/storage/emulated/0/Music/Mixxx/<playlist name>`，按播放列表顺序
将副本添加到媒体库，并赋予它们 Rekordbox 导出的
节拍网格、提示点、调性和颜色，然后创建一个顺序相同的 Mixxx
播放列表（`src/library/rekordbox/rekordboxplaylistcopy.cpp`）。
再次复制同一播放列表只会复制尚未存在于该文件夹中的文件，
并重新填充 Mixxx 播放列表。
复制操作永远不会替换不是它创建的东西：同名的 Mixxx 播放列表，
或已经包含其他文件的文件夹，都会被拒绝（复制产生的文件夹中
会有一个带其播放列表 id 的 `.mixxx-playlist-copy` 文件）。
复制前（对于已挂载的驱动器）和复制期间都会检查可用空间，如果没有任何文件
被复制，就不会创建播放列表。

可以复制整个 U 盘来代替该 U 盘：`/storage/emulated/0/Music/Mixxx/Rekordbox` 中
每个包含 Rekordbox 导出（`PIONEER/rekordbox/export.pdb`）的文件夹
都会像以该文件夹命名的 U 盘一样列出
（参见 `src/util/removablestorage.cpp`）。媒体库扫描器会跳过该
文件夹，因此副本中的曲目不会被添加到媒体库。
*设置 → 媒体库 → Rekordbox U 盘备份* 会创建这样的副本：它
把已连接 U 盘的 `PIONEER` 和 `Contents` 文件夹复制到那里，以及 U 盘上其他任何位置
的音频文件（Rekordbox 可以播放任何文件夹中的曲目，例如
根目录）。之后的
备份会镜像该 U 盘：它们复制新增或更改的内容，并删除已从
U 盘移除的内容，但前提是 U 盘能够被完整读取
（`src/library/rekordbox/rekordboxdrivebackup.cpp`）。备份文件夹
归属于一个 U 盘，通过 `.mixxx-stick` 文件中其文件系统的序列号
来标识：将另一个 U 盘（例如标签相同的 U 盘）
备份到其中会被拒绝，因此镜像永远不会删除属于不同 U 盘的文件。
备份中包含一个 `.nomedia` 文件，因此其他音乐应用不会列出它们。

Rekordbox 数据由 `rekordboxandroid.inc` 读取，它包含在
上游 `rekordboxfeature.cpp` 的末尾，以便能够使用其中的 ANLZ
读取器而无需修改该文件。

> _AI 编写章节结束。_

## Android 10 到 13

> _以下章节由 AI 代理（Claude Code）编写。_

Qt 及其依赖针对 API 35 的 C 库构建。其中只有
libQt6Core、libQt6Test 和 libmixxx 使用的三个函数比 Android 10 更新
（`pthread_cond_clockwait`、`backtrace`、
`copy_file_range`），因此应用无需重新构建 Qt 即可从 Android 10 起运行：
`libmixxx_libccompat.so`（`src/util/androidlibccompat.c`）提供
这些函数，并且这些库会使用 patchelf 打补丁以加载它
（`cmake/scripts/android_libccompat.cmake`，需要 `patchelf`）。这里的 `build.gradle`
是 Qt 的模板，其中被打过补丁的库被排除在 Gradle 的
strip 之外，因为那会破坏打过补丁的布局。不支持 Android 9：
用于 MIDI 控制器的 AMidi 需要 Android 10。

> _AI 编写章节结束。_

## 面板

> _以下章节由 AI 代理（Claude Code）编写。_

*设置 → 界面 → 面板* 会立即切换主窗口（碟机
继续播放）并记住选择（`[Config],AndroidSkin`，通过
`Mixxx.MobileApp.skin`）。"Classic" 是 `res/qml/MainWindow.qml`（其
`+android` 覆盖版本）；其他每个面板都是 `res/qml/Skins/<Name>/` 下的一个文件夹，
带有自己的 `MainWindow.qml`，其根条目接收应用程序窗口
（`required property ApplicationWindow applicationWindow`），并且可以像 Classic 那样提供
`menuBar` 和 `openQuickLoad(group)`。面板通过导入 `"../.."` 来复用
共享组件（媒体库、曲目加载器、设置）。
如果某个面板加载失败，则会改为加载 Classic。

面板可以通过其主窗口的 `skinTheme` 属性更改共享颜色（媒体库、设置、弹窗），
该属性是一个由 `Theme` 属性名和值组成的对象；`main.qml` 会应用它，并在加载另一个面板时
撤销它。
媒体库组件过去写死在代码中的颜色，现在是
`Theme` 的 `library…` 属性（`res/qml/Theme/+android/Theme.qml`），
其默认值即 Classic 的外观。

Android 会将 ◀ 和 ▶ 绘制为 emoji，并且其字体缺少 ❚ 和其他
三角形，因此界面会自己绘制它们：`Triangle.qml`（旋转后用于 ▲ ▼）、
`ArrowText.qml` 用于带箭头的文本，以及
按钮的 `arrowLeft`/`arrowRight`（`res/qml/+android/Button.qml`）。文本不包含这些符号。

**Booth** 面板（`res/qml/Skins/Booth/`）的布局仿照
DJ 台播放器的屏幕，适用于横屏手机和平板电脑：两个波形上下堆叠
占满整个宽度，旁边是量化与滑动（slip），下方是碟机显示
（剩余时间、速度、带节拍网格面板的 BPM、SYNC、CUE
和 PLAY、热点提示点 A–H、概览），右侧是 BEAT FX（效果单元 1），
在手机上位于一个按钮之后。BROWSE 会显示该面板的浏览器来代替
波形（`BoothBrowse.qml`）：一列来源，其条目
（播放列表、文件夹、驱动器）一次展开一级，代替曲目
列表，还有该面板自己的曲目列与行（`BoothSourceTree.qml`）以及
所选曲目的信息面板。它使用共享的媒体库来源、
曲目菜单、+ ALL、COPY 和控制器浏览功能。LOAD 1/2
为一台碟机打开浏览器，并在曲目加载到该碟机后返回波形。
UTILITY 打开共享设置，并使用该面板的标题和
颜色（`Settings.qml` 的 `title`、`headerColor` 和 `backgroundColor`）。

DJ（`BoothDjView.qml`）用于没有控制器时播放，风格类似
rekordbox 的 PERFORMANCE 布局：每台碟机有用于热点提示点、节拍
跳转（按垫左半部分向后，右半部分向前）或节拍循环的垫，
还有循环大小、SYNC、CUE、PLAY、SLIP、Q、MT、一个可以搓盘的转盘和
速度控制（`BoothPerformanceDeck.qml`），一个带有 TRIM、EQ、耳机 CUE、
电平表和通道推子的混音台位于它们之间（`BoothMixer.qml`），
下方是耳机、交叉推子和主电平。当
没有连接启用了映射的控制器时，面板会从它开始
（`Mixxx.ControllerManager.knownDevices`），并在插入或拔出控制器时
在它和波形之间切换。它的旋钮和推子
（`BoothKnob.qml`、`BoothFader.qml`）使用指针处理器，因此可以同时移动多个。
XY 以该面板的颜色显示 Classic 面板的 XY 垫
（`XYPad.qml` 具有用于其颜色的属性，以及 `closable`）。

**Lite** 面板（`res/qml/Skins/Lite/`）尽可能少地绘制和更新，
适用于慢速设备并节省电量。它没有波形：每台
碟机有一个位置条，每秒读取 5 次
（`playposition` 会随每个音频缓冲区变化，若直接绑定会导致
窗口以同样频率重绘）。它没有图像、Canvas 旋钮（`LiteKnob.qml` 是一个
条）、动画、电平表、效果面板或 XY 垫。DECKS 显示两台
碟机（`LiteDeck.qml`：曲目、位置和剩余时间、BPM 和速度、热点
提示点 A–D 或 A–H、循环、SYNC、CUE、PLAY、速度推子和微调）以及它们之间的
混音台（`LiteMixer.qml`：EQ、滤波器、耳机 CUE、通道
推子和交叉推子）。BROWSE 仅在显示期间加载 Booth 面板的
浏览器。使用该面板启动 Mixxx 时会创建两个碟机。采样器
保留下来，因为控制器映射会使用它们。

设置 → 界面 → 顶栏 会列出当前所用面板的项目：面板
可以在其主窗口的 `topBarItems` 属性中列出自己的项目（`main.qml`
将其暴露为 `skinItem`），否则会列出 Classic 的项目。Booth
共享对应 Classic 项目的名称（`Mixxx.MobileApp.hiddenTopBarItems`），
并隐藏被关闭的标签页。

> _AI 编写章节结束。_

## 合入上游 Mixxx

### QML 覆盖

> _以下章节由 AI 代理（Claude Code）编写。_

`res/qml/` 中的上游 QML 文件保持不修改，这样合并
`mixxxdj/mixxx` 时不会产生冲突。Android 版本放在它们旁边，
位于 `+android/` 文件夹中，例如 `res/qml/Settings/+android/Interface.qml` 替换
`res/qml/Settings/Interface.qml`。

替换发生在构建 APK 时：
`cmake/modules/apply_android_qml_overrides.cmake` 会将每个 `+android` 文件
复制覆盖到包资源中的上游文件上，并移除 `+android`
文件夹。因此应用看到的文件与直接编辑过上游文件
相同。Qt 运行时的
[QML 文件选择器](https://doc.qt.io/qt-6/qtquick-positioning-qml-file-selectors.html)
被有意地不使用：从 Qt 6.12 开始，`+android` 文件内部的相对导入
（`import "."`、`import "../Theme"`）会相对于
`+android` 文件夹解析，导致界面加载失败。

更改界面时的规则：

* 要为 Android 更改某个上游 QML 文件，请将其复制到旁边的 `+android/`
  文件夹并编辑副本。不要编辑上游文件。
* 编写副本时应把它当作位于原文件夹中：它的相对导入
  会在打包后从那里解析。
* 仅存在于本 fork 中的文件（例如 `res/qml/WaveDeckBar.qml`、
  `res/qml/Deck/TouchSpinny.qml`）作为普通文件添加，而不是放入
  `+android/`。
* 编译进二进制的 QML（`res/qml/Mixxx/...`）无法以这种
  方式覆盖；请改用 fork 自有的副本，就像 `Deck/TouchSpinny.qml` 对
  `Mixxx.Controls.Spinny` 所做的那样。
* 合入上游后，检查上游是否更改了存在覆盖的文件
  （`git diff <old-upstream> <new-upstream> -- res/qml`），如有需要，
  手动将更改移植到覆盖文件中。
* 例外：上游保留为纯字符串字面量的用户可见字符串，
  会就地用 `qsTr()` 包裹（例如 `Deck/Loop.qml` 中的 "Recall"、
  `RangeButton.qml` 中的 "Range"、`Sampler.qml` 中的 "Eject"），而不是为了翻译
  一个标签就复制整个文件。这些单行更改很少产生冲突，
  并且适合提交给上游。超出 `qsTr()` 的任何内容仍应放在
  覆盖文件中。

要在桌面构建上运行 Android 界面，请将覆盖应用到
`res/qml` 的副本上
（`cmake -DQML_DIR=<copy> -P cmake/modules/apply_android_qml_overrides.cmake`），
然后启动 Mixxx，使用 `--new-ui --resource-path` 指向包含
该副本的资源文件夹。

### C++ 与 CMake

同样的目标也适用于 C++ 代码：Android 功能位于它们自己的
文件中，上游文件只添加小型钩子。

* `cmake/modules/MixxxAndroid.cmake` 添加 Android 源文件、定义
  和构建步骤。`CMakeLists.txt` 只在末尾包含它；必须在固定时机发生的操作
  （工具链设置、Qt 组件、Android
  打包属性与权限）保留在 `CMakeLists.txt` 中。
* 仅由 Android 界面使用的 QML 功能是独立的单例：
  `Mixxx.MobileLibrary`、`Mixxx.MobileAudio`、`Mixxx.MobileControllers`、
  `Mixxx.Language`、`Mixxx.StreamingManager` 以及
  `Mixxx.LibraryFeatureSource` 类型。需要核心服务的单例
  会在 `src/qml/qmlmobilesingletons.cpp` 中获取它们，`coreservices.cpp`
  会调用该文件一次。
* `SoundManagerAndroid` 负责 Android 音频逻辑（路由到 DJ
  控制器、回退到扬声器、USB 热插拔）；`SoundManager` 在几个
  点调用它。类似地，`AndroidUsbSoundDevices` 用于
  `PortAudioEnumerator`，`mappingmatcher.cpp` 用于 `ControllerManager`，
  `librarycoverloader.cpp` 用于 `AsyncImageProvider`。
* 对上游文件的其余更改是对上游代码的修复（例如
  在 `qmlpreferencesproxy.cpp`、`controller.h` 或
  `portaudioenumerator.cpp` 中的 Oboe 设置）。避免它们产生冲突的最佳方式是
  将它们提交给 mixxxdj/mixxx。

> _AI 编写章节结束。_

## 翻译

> _以下章节由 AI 代理（Claude Code）编写。_

界面语言在 *设置 → 界面 → 语言* 中选择并立即
生效。它存储在桌面首选项相同的 `[Config],Locale` 键中；
"跟随系统"会跟随 Android 的语言。选择器只
列出具有 `mixxx-android_<lang>` 语言目录的语言（加上英语）：
上游语言目录并不覆盖 QML 界面，因此其他语言仍会
以英语显示界面。

所有界面字符串的源语言都是英语（`qsTr("...")`）。QML 界面
和仅限 Android 的 C++ 代码的字符串保存在各自的目录中，
即 `res/translations/mixxx-android_<lang>.ts`，它们会在
上游 `mixxx_<lang>.qm` 文件之上加载。上游目录从不被编辑，因此
合并 `mixxxdj/mixxx` 不会导致翻译冲突。

更改界面字符串后，请刷新语言目录和编译后的 `.qm` 文件
（将 Qt 6 的 `lupdate`/`lrelease` 放入 `PATH` 或 `QT_BIN`）：

```sh
tools/android_translations.sh        # 更新现有语言目录
tools/android_translations.sh fr     # 同时创建新的法语语言目录
```

然后填写 `<translation>` 条目（例如使用 Qt Linguist），并再次运行
该脚本。同时提交 `.ts` 和 `.qm` 文件。

> _AI 编写章节结束。_

## 发布

Android 版本是
`packaging/android/AndroidManifest.xml` 中的 `versionCode`/`versionName`（不是上游 Mixxx 版本）。
每次发布都应同时递增两者：应用内更新器会将
`versionName` 与 GitHub 发行版进行比较，而 Android 会拒绝安装
`versionCode` 低于已安装版本的 APK。发布 APK
必须使用与之前版本相同的密钥签名，否则 Android
会将其视为无效包并拒绝更新。CI 不会强制这一点：没有
签名密钥时，它会生成临时密钥并仍然成功，所以
发布前必须检查发布版本是否使用真实密钥
构建。
已发布的 APK 仅支持 `arm64-v8a`，并且需要 Android 10（API 29）或
更高版本：在 32 位、x86 或更旧的设备上根本无法安装。
>
> _AI 编写章节结束。_

## 权限

* 每次启动都会请求 `READ_MEDIA_AUDIO`（Android 13+）或 `READ_EXTERNAL_STORAGE`
  没有这些权限，媒体库扫描将找不到任何内容。
* `MANAGE_EXTERNAL_STORAGE`（"所有文件访问权限"）是可选的，仅在需要
  添加媒体存储之外的音乐目录时需要。Mixxx 会在首次运行时
  打开一次该系统设置页面。没有该权限时，SD 卡或 USB
  驱动器可以列为存储卷，但在 Android 11 及更高版本中，其文件夹仍无法
  按路径浏览，因此看起来是空的。
* `usb.host` 被声明为*非必需*，这样没有 USB 主机
  接口的设备——许多平板电脑、Chromebook 和模拟器——才能安装 Mixxx。有线
  MIDI/HID 控制器在这些设备上不可用。

## 已知限制

* 当碟机播放时，`PlaybackService`（一个带唤醒锁的媒体播放前台
  服务）会让 Mixxx 在后台以及屏幕关闭时继续运行；
  `StemsService` 会对分轨分离做同样的事。某些
  OEM 省电策略仍会限制或杀死后台应用。
* 除非已授予"所有文件访问权限"，否则录音和广播会写入应用
  私有目录。
* 桌面（QWidget）面板不会为 Android 构建，只构建 QML 界面。
>
> _AI 编写章节结束。_
