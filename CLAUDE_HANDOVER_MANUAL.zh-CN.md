<!-- 免责声明：根据 AGENTS.md 的要求，以下文档由 AI 代理自主生成。 -->

# Mixxx Android — 技术交接手册与架构文档

> 🌐 [Español](CLAUDE_HANDOVER_MANUAL.md) | [简体中文](CLAUDE_HANDOVER_MANUAL.zh-CN.md) | [繁體中文](CLAUDE_HANDOVER_MANUAL.zh-TW.md)

本文档全面汇总了 **Mixxx for Android / 平板** 移植版的当前状态、已分析和解决的问题、内部架构（C++ / Qt 6 QML / Android 音频与 MIDI）、面向 DJ 的物理连接指南，以及继续使用 Claude 或其他开发者推进项目的开发说明。

---

## 1. 项目执行摘要

- **目标**：将 Mixxx 完整的专业 DJ 体验带到 Android 平板和移动设备上（已在 **Lenovo Tab M11 - TB331FC** 上测试并验证）。
- **技术栈**：
  - **C++ 核心**：C++20，使用 CMake 和 Android NDK（`arm64-v8a`）。
  - **前端**：Qt 6.8 / QML，适配触控界面（`res/qml/`）。
  - **音频子系统**：PortAudio，使用 Android Oboe（AAudio）后端；对于 Android 无法使用的 USB 声卡，使用 Mixxx 自带的 USB 驱动（libusb，见 §6.6）。
  - **控制器子系统**：Android 原生 MIDI（AMidi）、用于自带 USB 驱动所管理声卡的自有 USB-MIDI，以及 USB Bulk/HID。PortMidi 在 Android 上已禁用。
- **已发布版本**：`v1.6.1-android`（`versionCode 17`），见 §6.9。
- **待办改进**：按优先级排列的清单及状态见 [`docs/ROADMAP_ANDROID.md`](docs/ROADMAP_ANDROID.md)；完成一项任务后，请在那里标记发布版本。
- **目标测试设备**：
  - Lenovo Tab M11 平板（`TB331FC`），Android 14（自 v1.5.3 起为最低版本）。
  - 连接方式：通过 Wi-Fi 的 ADB（无线调试）；IP 和端口会变化，可用 `nmap -sn 192.168.0.0/24` 和 `nmap -p 30000-49999 <ip>` 查找。
  - 测试控制器：**Pioneer DDJ-400**。

---

## 2. 已发现问题与已应用解决方案的诊断

### 2.1 「搜索 USB 设备」中的重复条目问题
- **现象**：每次用户点击「搜索 USB 设备」，列表都会反复创建同一个控制器的重复条目。
- **C++ 根本原因**：
  *（更正：在 Android 上 PortMidi 已禁用，`PORTMIDI=OFF`；真正的原因是 HID/Bulk 枚举器，它们在每次扫描时都添加同一个设备。）* `src/qml/qmlpreferencesproxy.cpp` 中的 `refreshKnownDevices()` 函数没有检查现有代理的 `Controller*` 指针是否仍然有效或已被替换，从而产生孤儿代理，导致界面重复和内存泄漏。
- **已实现的解决方案**：
  在 `refreshKnownDevices()` 中引入了清理与去重循环：
  1. 删除并对所有内部 `Controller*` 已不在枚举列表中的代理调用 `deleteLater()`。
  2. 与已知控制器列表（`m_knownControllers`）比对，避免同一物理设备被添加多次。

### 2.2 点击「配置映射」时的可见性问题
- **现象**：通过 USB 连接未知或新设备后点击「配置映射」，卡片不展开，也不显示映射选择器。
- **QML 根本原因**：
  1. 在 `res/qml/Settings/ControllerCard.qml` 中，`focused` 属性依赖于 `knownDevice && root.selectedController == modelData`。由于刚连接的设备 `knownDevice` 为 `false`，`focused` 保持为 `false`，卡片不会展开。
  2. 在 `res/qml/Settings/Controller.qml` 中，卡片的 `Repeater` 只遍历 `manager.knownDevices`。从 `unknownDevices` 选择设备时，它会被添加到末尾且没有隔离。
- **已实现的解决方案**：
  - 在 `Controller.qml` 中：当有选中的控制器（`root.selectedController`）时，`Repeater` 的模型自动隔离为 `[root.selectedController]`，只在顶部显示选中的控制器，并带有醒目的蓝色状态栏和快速导航按钮。
  - *（在 2026 年 10 月的修订中已替换）*：QML 中基于 token 的自动检测会分配其他类型的映射，并重新激活已关闭的控制器。现在自动分配由 C++ 中的 `ControllerManager::autoAssignMapping()` 完成（§6.1），卡片仅通过 `Mixxx.ControllerManager.suggestedMapping()` 提供一个建议映射。

### 2.3 设置中虚拟键盘意外弹出
- **现象**：进入设置（Settings）时，Android 屏幕键盘自动弹出，遮住半个屏幕。
- **根本原因**：`Settings.qml` 中搜索框 `TextInput` 获得了初始焦点（`activeFocusOnTab`）。
- **已实现的解决方案**：在 `searchInput` 上禁用 `focus: false` 和 `activeFocusOnTab: false`，仅当用户明确点击搜索框时才激活。

### 2.4 Android 触控灵敏度（MouseArea vs TapHandler）
- **现象**：在 Qt 6 触屏上，如果只有 `MouseArea`，列表中的快速点击有时会被 `Flickable` 吞掉。
- **已实现的解决方案**：在 `Settings.qml` 和 `Controller.qml` 的导航委托中，将 `TapHandler` 与 `MouseArea` 配合集成，确保触控即时响应。

---

## 3. Android 上的 DJ 硬件架构（用户必读）

### 3.1 供电与带 PD 的 USB-C OTG HUB（为何直连会失败）
- **Android 限制**：平板或智能手机的 USB-C 口在标准 OTG 模式下通常最多提供 **500 mA @ 5 V（2.5 W）**。
- **DJ 控制器功耗**：Pioneer DDJ-400 或 FLX4 包含：
  - 24-bit/44.1kHz USB 声卡，带多声道 DAC。
  - 超过 40 个高亮度 LED 的矩阵。
  - 转盘上的电容触控传感器。
  - 至少需要 **1.5 A 至 2.0 A（7.5 W 至 10 W）** 的持续供电。
- **用单根线直连的后果**：控制器 LED 暗淡亮起、循环闪烁、随机断开，或转盘失去触控响应。
- **正确连接方式（支持 Power Delivery - PD 的 USB-C HUB）**：
  ```text
  [ 电源适配器 ]（平板快充 / 20W+）
             │ USB-C
             ▼
  ┌──────────────────────────────────────────────────┐
  │        USB-C OTG HUB（带 PD 口）                 │
  │                                                  │
  │  [PD 口] ◄── 电源输入                            │
  │  [USB-A/C 口] ◄── Pioneer DDJ 控制器             │
  │  [USB-C Host 线] ─────────────────────────────┐  │
  └───────────────────────────────────────────────┼──┘
                                                  │
                                                  ▼
                                     [ Android 平板 ]
  ```

### 3.2 音频架构（主输出 vs 耳机 CUE）
DJ 控制器不只是 MIDI 键盘；它包含一个**内置 4 路输出声卡（2 路独立立体声通道）**：
1. **通道 1-2（主输出）**：给观众的声音。控制器背面的红白 RCA 模拟输出，连接到派对音箱。
2. **通道 3-4（耳机 / CUE 预听）**：DJ 的私人监听。控制器前面的 3.5mm 或 6.35mm 插孔，连接到耳机。

#### `SoundHardware.qml` 中实现的音频配置（一键预设）
为避免 DJ 处理桌面版 Mixxx 的复杂路由矩阵：
- **配置 1：移动 / 蓝牙（简单）**：
  - 单路立体声输出到平板扬声器或无线耳机。
- **配置 2：DJ 分线器**：
  - 在耳机输出使用 `[Master],headSplit`：**左声道 = CUE**（预听），**右声道 = 主输出**，均为单声道。
- **配置 3：DJ 控制器（完整打碟台 - 推荐）**：
  - 通道 1-2 路由到控制器的主输出 RCA。
  - 通道 3-4 路由到控制器的耳机插孔以进行 CUE。
- **配置 4：平板 + 控制器耳机（混合模式）**：
  - 通道 1-2 路由到平板内置扬声器。
  - 通道 3-4 路由到 DJ 控制器的耳机插孔。
  - *在家练习且手边没有外接音箱时的理想选择。*

> 连接 4 路输出的控制器时，Mixxx 会**自动应用配置 3**（§6.3）。手动选择其他配置会停用该自动路由；重新选择「DJ 控制器」即可重新启用。

### 3.3 映射文件（.midi.xml 与 .js）所在位置
Mixxx 在两个位置查找映射：
1. **内置官方映射**：
   - 直接嵌入应用（`res/controllers/`）。
   - 包括：Pioneer DDJ-400、DDJ-FLX4、DDJ-SB、Traktor Kontrol S2/S4、Hercules Inpulse、Numark Mixtrack、Reloop 等。
   - **用户无需下载任何文件。**
2. **用户自定义映射**：
   - 平板存储中的公共路径：
     `/storage/emulated/0/Mixxx/controllers/`
   - 应用启动时会自动创建该目录。
   - 复制到该文件夹的任何 `.midi.xml` 和 `.js` 文件，在点击「搜索 USB 设备」时会被立即识别。
   - 界面中新增了一个按钮：`[📋 复制路径]`，使用原生剪贴板 API（`QGuiApplication::clipboard()`）。

---

## 4. DJ 用户快速指南（分步操作）

1. **准备线缆**：
   - 将平板充电器插入电源插座，并连接到 USB-C HUB 的 **PD（Power）** 口。
   - 将 DJ 控制器（Pioneer DDJ-400）连接到 HUB 的一个 USB 口。
   - 将 HUB 的线缆连接到平板的 USB-C 口。
2. **Android 权限**：
   - 在连接控制器的情况下打开 Mixxx。如果 Android 询问*“是否允许 Mixxx 访问 DDJ-400？”*，请勾选 **“始终用于此设备”** 并点击 **接受**。这是音频 USB 驱动所请求的；MIDI 控制不需要权限。
3. **控制**：
   - DDJ-400 会被自动检测，并分配和启用其官方映射。可在 设置 → **DJ 控制器** 中查看。
4. **音频**：
   - 自动：主输出通过控制器的 RCA（通道 1-2），CUE 通过其耳机（3-4），44.1 kHz，USB 音量最大。音量通过控制器的 MASTER LEVEL 和 HEADPHONES LEVEL 旋钮调节。
   - 如需其他分配：设置 → **音频与输出** → 选择配置并点击 **保存**。
5. **连接与断开**：Mixxx 打开时可以拔下并重新插上控制器；音频会切换到平板扬声器，重新连接后再回到控制器。
6. 准备就绪，开始打碟！

---

## 5. 给 Claude 与开发者的技术说明

### 5.1 本地构建环境
- **项目目录**：`/home/jsaenz/proyectos/mixxx-android/`
- **CMake 构建目录**：`build-android/`
- **Android/Gradle 项目目录**：`build-android/android-build/`
- **签名密钥库**：`./mixxx.keystore`。密码**不**在仓库中：保存在 `~/.mixxx-keystore-pass`（权限 600），并通过 `--ks-pass file:$HOME/.mixxx-keystore-pass` 传给 `apksigner`。
- **SDK / 构建工具**：`/home/jsaenz/Android/Sdk/build-tools/35.0.0/`

### 5.2 构建、打包、签名和安装命令

1. **加载环境**（让 CMake 找到 Java、NDK 和依赖所必需）：
   ```bash
   source tools/android_buildenv.sh env
   ```
2. **构建并生成 APK**。目标 `apk` 会编译、复制 `packaging/android` 的 Java 源码并运行 androiddeployqt + Gradle。单用 `make mixxx` **不会**更新 APK：
   ```bash
   make -C build-android -j12 apk
   ```
3. **签名 APK**：
   ```bash
   /home/jsaenz/Android/Sdk/build-tools/35.0.0/apksigner sign \
     --ks ./mixxx.keystore \
     --ks-pass file:$HOME/.mixxx-keystore-pass \
     --out mixxx-android-release-signed.apk \
     build-android/android-build/build/outputs/apk/release/android-build-release-unsigned.apk
   ```
4. **通过 Wi-Fi ADB 安装到平板**（如果路由器重启，IP 会变；查找方法：`for i in $(seq 1 254); do (timeout 0.5 bash -c "echo > /dev/tcp/192.168.0.$i/5555" 2>/dev/null && echo 192.168.0.$i) & done; wait`）：
   ```bash
   adb connect 192.168.0.15:5555
   adb -s 192.168.0.15:5555 install -r --streaming mixxx-android-release-signed.apk
   ```
5. **启动应用**：
   ```bash
   adb -s 192.168.0.15:5555 shell am start -n org.mixxx/.MainActivity
   ```

### 5.3 本次工作中修改的关键文件
> 第一次在设置界面工作时的列表。2026 年 10 月修订对应的列表在第 6 节。

1. `src/qml/qmlpreferencesproxy.h` & `src/qml/qmlpreferencesproxy.cpp`：
   - 在 USB 重新扫描时清理和去重 `Controller*` 指针。
   - 实现 `mappingsDirectory` 和可从 QML 调用的方法 `copyToClipboard(QString)`。
2. `res/qml/Settings/Controller.qml`：
   - 聚焦配置模式：隔离选中的设备（`root.selectedController`），使其在打开时不会丢失。
   - 面向 DJ 的交互式分步指南，带有复制映射路径到剪贴板的按钮。
   - 顶部状态栏和音频设置快捷入口。
3. `res/qml/Settings/ControllerCard.qml`：
   - 基于 token 评分的自动检测（"ddj"、"400"）。
   - 适合映射下拉选择器的宽度（260px）。
   - 修正 `states: [ ... ]` 数组的语法。
4. `res/qml/Settings/SoundHardware.qml`：
   - 4 个一键快速配置（移动、分线器、4 通道 DJ 控制器、平板 + 控制器混合）。
   - 基于 `Mixxx.SoundManager` 连接情况实时可视化检测当前配置。
   - 面向 DJ 的说明性信息卡，介绍 RCA 与耳机物理连接。
5. `res/qml/Settings.qml`：
   - 修正进入设置时虚拟键盘抢占焦点的问题。
   - 集成 `TapHandler` 以优化平板触控点击。

### 5.4 已安装的测试音乐
- 已将 `/home/jsaenz/Música/Crazy Labarum Style/` 的曲目收藏传输到平板的音乐文件夹：
  `/sdcard/Music/Crazy Labarum Style/`
- 在 Mixxx 中，进入 **媒体库** 标签页，只需点击 **扫描媒体库** 或浏览到音乐文件夹，即可将曲目加载到碟机 1 和 2。

---
## 6. 2026 年 10 月修订（Claude）

### 6.1 控制器
- **Android 原生 MIDI 后端**（之前没有任何后端：`PORTMIDI=OFF` 且没有 Android MIDI 代码，因此 DDJ-400 一直无法检测到）：
  - `packaging/android/src/org/mixxx/MidiHelper.java`：用 `MidiManager` 列出设备、打开设备并通知连接/断开。
  - `src/controllers/midi/androidmidicontroller.{h,cpp}` 和 `androidmidienumerator.{h,cpp}`：使用 NDK AMidi API 进行 MIDI I/O，通过 `dlopen` 加载（需要 Android 10+，minSdk 仍为 28）。通过 `__ANDROID_MIDI__` 启用。
- **热插拔**：USB_DEVICE_ATTACHED/DETACHED 和 `MidiManager` 的通知会调用 `mixxx::android::notifyDevicesChanged()`，它在 `ControllerManager` 中重新扫描（750 ms 防抖）。断开的设备会被关闭；仍保持打开的不会重启。
- **映射自动分配**：首次连接从未配置过的控制器时，`ControllerManager::autoAssignMapping()` 按名称查找同类型的官方映射（`mappingNameMatchScore`：型号数字必须匹配）并激活。
- **USB 权限（HID/Bulk）**：`PendingIntent` 之前因标志名称混淆而使用 `FLAG_IMMUTABLE`；现在改为带显式 Intent（`setPackage`）的 `FLAG_MUTABLE`。设备比较通过 `getDeviceName()` 进行，并且不再在持有互斥锁时运行事件循环。
- HID/Bulk 枚举器在每次扫描时重建，以 USB 设备名称作为键（之前的去重导致无法重新连接）。名称不再包含序列号，因为只有获得权限才能读取序列号。
- QML 代理：重新扫描不再重复映射，`clear()` 会尊重已加载的映射，有映射的 MIDI 控制器会显示为卡片（而不是“未映射”）。

### 6.2 节拍对齐 / 同步
- 之前没有任何自动同步：只有**默认启用的 quantize** + **sync lock**，而在触控界面上无法关闭它，也无法进行 pitch bend。
- 每个碟机新增：`Q`（quantize）、按住 `◀`/`▶`（`rate_temp_down/up`，即使 sync lock 开启，引擎也会响应）。
- WAVE 模式的 SYNC 按钮：轻点执行一次 `beatsync`，长按启用或禁用 sync lock，且在锁定时切换主导碟机。
- tempo 推子现在是相对的：触碰时不再跳变。

### 6.3 音频
- 配置已重写：每个配置的方案在 `presetPlan()` 中计算，仅在**保存**时应用。如果不选择配置，现有路由不会被改动。
- 分线器：仅对耳机输出使用 `[Master],headSplit`（L = CUE，R = 主输出）。在 Android 上，该值会跨会话保留。
- 控制器/混合模式：绝不自行回退到扬声器；如果 Android 只暴露控制器的 2 个通道，会给出提示。混合模式强制进行漂移补偿（`syncBuffers = 2`）。
- 控制器自动路由（`SoundManager::autoRouteToController()`，键 `[Soundcard] AndroidAutoRouteController`）：对于 4 路或更多输出的 USB 声卡，Main → 1-2，Headphones → 3-4，使用声卡自身的采样率。`AudioHelper.maximizeMediaVolumeForUsb()` 仅在音频完全通过 USB 输出时，将 Android 媒体音量调到最大。
- 如果某个设备无法打开，Mixxx 会继续使用其他设备并回退到扬声器：绝不会无声。
- 输出名称带类型后缀（`: USB`、`: Bluetooth`、`: Speaker`……）。
- Android 的紧急输出不再保存到配置中。
- 移除了固定绑定到 CPU4 的 CPU 亲和性。
- Android 默认缓冲区为 10 ms。
- 更好的默认采样率。
- 修正了多声卡同步标签。
- AudioRouter 不再用另一个碟机替换一个碟机：它会等待来源注册。

### 6.4 已知限制
- **Tab M11 上的 Android USB 音频**：Qualcomm DSP（PAL/AGM，“USB audio offload”）没有针对 DDJ-400 4 通道输出的配置（`graph_open ... error -22`）；因此存在自带 USB 驱动（§6.6）。
- 使用 Android 音频（而非自带驱动）的 USB 声卡，如果在应用打开时连接，仍需要重启 Mixxx（PortAudio-Oboe 不支持热重新枚举）。
- USB 驱动仅用同步 UAC1 硬件（DDJ-400）测试过。UAC2 和异步端点仅用合成描述符测试过，未用真实硬件。
- DDJ-400 的 BEAT ◀/▶ 改变聚焦的效果（与 Mixxx 官方映射相同），而不像 rekordbox 那样改变 beat 分数。
- 当 Mixxx 使用自带驱动占用声卡时，在拔下并重新插入之前，其他应用都无法使用该声卡。
- 在 LIB 视图中，切换到该视图后立即点击侧边栏第一次有时无反应；第二次正常。
- Engine DJ：不导入 Engine 的提示点和网格（Mixxx 在加载曲目时进行分析）。未导出到 USB 的曲目对应的播放列表条目不会出现。
- 自带 USB 读取器只读取 FAT16/FAT32（不读 exFAT 和 HFS+），且仅在 Android 未挂载任何 USB 时生效。

### 6.5 构建
```bash
source tools/android_buildenv.sh env
make -C build-android -j12 apk      # 编译、复制 Java 源码并生成 APK
export KSPASS='[密码]'               # 不要将密码保存到文件中
/home/jsaenz/Android/Sdk/build-tools/35.0.0/apksigner sign --ks ./mixxx.keystore --ks-pass env:KSPASS \
  --out mixxx-android-release-signed.apk build-android/android-build/build/outputs/apk/release/android-build-release-unsigned.apk
```
注意：单用 `make mixxx` **不会**更新 Gradle 项目的 `.so`；必须使用 `apk` 目标。

### 6.6 自带 USB 音频驱动
- `src/soundio/usbaudiodescriptors.{h,cpp}`：UAC1/UAC2 描述符解析器（仅标准 C++，可在 PC 上测试）。
- `src/soundio/androidusbaudiodevice.{h,cpp}`：获取 USB 权限、用 libusb（`libusb_wrap_sys_device`）打开声卡、从内核剥离接口（`UsbDeviceConnection.claimInterface(force)`）、通过等时传输发送音频（同步/自适应、显式或隐式反馈、带 `RANGE`/`CUR` 的 UAC2 时钟），并通过 bulk 传输同一块声卡的 USB-MIDI。
- `src/soundio/sounddeviceandroidusb.{h,cpp}`：`SoundDevice`「<产品> 直连：USB」。如果它是参考时钟，引擎在 USB 事件线程中运行。
- `AndroidMidiEnumerator` 以与 Android MIDI 设备相同的名称发布直连 USB-MIDI，因此配置和映射得以保留。
- 设置 → 音频 →「Mixxx USB 驱动」模式（`[Soundcard] AndroidUsbDirectMode`：0 自动 = 仅超过 2 路输出的声卡，1 始终，2 从不）。重启后生效。
- 热插拔：`mixxx::android::addDevicesChangedListener()` 通知 `SoundManager::slotAndroidUsbDevicesChanged()`，后者重新扫描并重新配置音频。重新连接时，请求权限不会阻塞界面。

### 6.7 效果与保存
- 首次启动：如果不存在 `effects.xml`，单元 1 包含 Echo、Reverb 和 Flanger，单元 2 包含 滤波、Phaser 和 Bitcrusher（`EffectsManager::readEffectsXml`）。
- DDJ-400：`focused_effect` 绝不为 0，且 BEAT FX 的 LED 在启动时反映状态。
- 触控 FX 面板：分配按钮 1 / 2 / M，super 旋钮始终可见，窄屏幕上槽位堆叠。XY 打击垫保存并恢复状态。快速滤波通过专用按钮开关。
- Android 会在后台杀死应用而不关闭它：`QmlApplication` 在切换到 `ApplicationSuspended`/`ApplicationHidden` 时保存 `mixxx.cfg` 和 `effects.xml`。

### 6.8 诊断
- 在复现失败前扩大 logcat 缓冲区：`adb logcat -G 16M`。
- 有用的过滤器：`adb logcat -v brief | grep -E "MixxxNative|MixxxMidi|MixxxAudio|PaOboe|FATAL"`。控制器的调试消息不会发送到 logcat，因为它们会淹没日志。
- Android 音频状态：`adb shell dumpsys media.audio_flinger`（轨道、`G db` 增益、输出线程）和 `adb shell dumpsys audio | grep -A6 STREAM_MUSIC`（每设备音量）。
- Android MIDI：`adb shell dumpsys midi`。如果 Mixxx 已声明该声卡，DDJ-400 会从那里消失。
- Qualcomm HAL 错误：`adb logcat | grep -E "PAL|AGM|AHAL"`。

### 6.9 发布版本
1. 在 `packaging/android/AndroidManifest.xml` 中提升 `android:versionCode` 和 `android:versionName`（v1.1.0 是 `versionCode 2`，v1.2.0 `versionCode 3`，v1.3.0 `versionCode 4`，v1.4.0 `versionCode 5`，v1.4.1 `versionCode 6`，v1.4.2 `versionCode 7`，v1.5.0 `versionCode 9`，v1.5.1 `versionCode 10`，v1.5.2 `versionCode 11`，v1.5.3 `versionCode 12`，v1.5.4 `versionCode 13`，v1.5.5 `versionCode 14`，v1.5.6 `versionCode 15`，v1.6.0 `versionCode 16`，v1.6.1 `versionCode 17`；8 被 `stems` 分支的测试构建使用过）。
2. 更新 `README.md` 中的徽章和下载链接。
3. `make -C build-android -j12 apk`，签名保存为 `mixxx-android-vX.Y.Z.apk`，并用 `apksigner verify` 和 `aapt2 dump badging` 验证。
4. 根据 `AGENTS.md`，commit、标签（`vX.Y.Z-android`）、push 和 GitHub 发布由人工在真实 DJ 设备上测试后进行。附件 APK 的名称必须与 README 中的链接一致。

### 6.10 媒体库、播放列表与 Rekordbox / Engine DJ USB（v1.2.0）
- **QML 侧边栏**（`res/qml/Library/SourceTree.qml`）：`LibraryAllTrackSource` 和 `LibraryFeatureSource` 来源（`src/qml/qmllibrarysource.{h,cpp}`）。它们通过 `Library::features()` 重用 `Library` 已创建的 *features*（播放列表、crates、历史、文件夹、录音、Rekordbox、Engine DJ）；这些并不归面板所有。
- **列表模型**（`src/qml/qmllibrarytracklistmodel.cpp`）：`sourceColumn()` 将列映射到文件夹浏览器（`BrowseTableModel`，包装在 `ProxyTrackModel` 中）。`track` 和 `cover_art` 角色不会加载媒体库外的曲目，因为 `getTrack()` 会把它们添加进来。
- **性能：**单元格不请求 `track` 角色，长按菜单在打开时创建（`Track.qml`），封面在单独线程中从数据库读取，并带有内存缓存（`src/qml/asyncimageprovider.cpp`）。
- **BROWSE 旋钮**（`res/qml/Library/Control.qml`、`Library.qml`）：`MoveVertical` 根据 `[Library],focused_widget` 移动列表或面板；`MoveFocusForward` 进入面板或打开项目；`MoveFocusBackward` 关闭或返回上一级。一起到达的步进会一次性应用，选择停在两端。
- **从平板管理播放列表：**`QmlLibraryProxy::playlists()`、`createNamedPlaylist()` 和 `addTrackToPlaylist()`，由 `TrackList.qml` 的 **+ PLAYLIST** 按钮使用。
- **Engine DJ**（`src/library/enginedj/enginedjfeature.{h,cpp}`）：Engine DJ 2.x–4.x 数据库（`Engine Library/Database2/m.db`，测试中用 3.0.2 架构）以只读 SQL 读取，因为 libdjinterop 0.x 不支持这些架构。来自其他媒体库的 `PlaylistEntity` 条目（`databaseUuid` 不同）通过 `Track.originDatabaseUuid/originTrackId` 映射。Engine Prime 1.x 媒体库仍使用 libdjinterop。临时表 `enginedj_*`。
- **Rekordbox：**在 Android 上，`findRekordboxDevices()` 使用 `mixxx::removableStorageRoots()`（`src/util/removablestorage.{h,cpp}`）；之前它在 `/Volumes` 中查找。
- **自带 USB 读取器**（`src/library/usbdrive/`，`__ANDROID_USB_DRIVE__`）：用于 Android 不挂载的 U 盘（例如没有分区表的 FAT32，`vold` 会拒绝而 Pioneer 设备接受）。
  - `usbmassstorage`：基于 libusb 的 Bulk-Only Transport 和只读 SCSI。
  - `fatvolume`：支持长文件名的 FAT16/FAT32，无分区表、MBR 或 GPT。
  - `androidusbdrive`：USB 权限、`claimInterface(force)`，以及按需复制到 `cache/usbdrives/<标签>/`。数据库在变化时刷新；曲目在加载时复制（`QmlPlayerProxy`、`QmlPlayerManagerProxy`），曲目缓存限制为 4 GB。
  - 仅在 Android 未挂载任何 USB 时生效（`/storage` 中没有可移动卷）。
- **权限：**读取 USB 数据库需要「所有文件访问权限」；`Browser.qml` 在打开 Rekordbox 或 Engine DJ 时检测到这一点，并提供打开设置的选项（`QmlLibraryProxy::requestFullStorageAccess()`）。

### 6.11 启动时随机崩溃（v1.2.0 已修复）
- **现象：**每 4-6 次启动中有 1 次出现 `Scudo ERROR: corrupted chunk header`，位置各不相同（图形线程、Java 终结器、`RekordboxFeature::RekordboxFeature` 中的 SQLite）。
- **原因：**PortAudio 的 `OboeEngine::registerDevice()`（vcpkg 的 `libportaudio.a`）用 `malloc(strlen(name))` 和 `strcpy()` 复制每个设备名称，未预留 nul 字节。如果长度为 16 的倍数（例如「TB331FC: Speaker」），nul 会落到下一个 Scudo 块的头部。反汇编可见：`__strlen_chk` → `malloc` 没有 `+1`。
- **修复：**CMake 用 `llvm-objcopy --redefine-sym malloc=mixxx_portaudio_malloc` 生成 `build-android/libportaudio-mixxx.a`，而 `mixxx_portaudio_malloc()`（`src/soundio/portaudioenumerator.cpp`）多分配一个字节。已验证：15 次启动中 15 次无崩溃，之前为 15 次中 4 次。更新 PortAudio 时需检查该缺陷是否仍存在；如果不存在，则移除补丁。
- **有用的诊断：**在清单的 `<application>` 中设置 `android:gwpAsanMode="always"`（仅用于调试）、循环启动，以及用 `llvm-addr2line -C -f -i -e build-android/libmixxx_arm64-v8a.so <pc>` 解析 `libmixxx` 的帧。
- **此外：**DDJ-400 的映射通过控制器线程中的 `engine.setValue("[App]", "num_samplers", 16)` 请求 16 个采样器，而 `PlayerManager` 会在该线程中创建它们。现在 `slotChangeNum*()` 将来自其他线程的请求转交主线程，且 Android 在启动时创建 16 个采样器（`kSamplerCount`，`src/coreservices.cpp`）。

### 6.12 与 mixxxdj 无冲突合并的结构
- **QML：**`res/qml/` 中 upstream 的 QML 文件不被修改。每个文件的 Android 版本放在其旁边的 `+android/` 文件夹中（例如 `res/qml/Settings/+android/Controller.qml`）。生成 APK 时，`cmake/modules/apply_android_qml_overrides.cmake` 将其复制覆盖 upstream 文件，因此应用看到的是已编辑的文件。本手册中的 QML 路径在有该副本时指的是副本。（不使用 Qt 的运行时文件选择器：从 Qt 6.12 起它们会破坏副本的相对导入。）
- `Mixxx.Controls.Spinny` 控件编译在二进制中，不支持 `+android`；其多点触控版本是 `res/qml/Deck/TouchSpinny.qml`。
- fork 首页的 `README.md` 是 `.github/README.md`（GitHub 会优先显示它而不是根目录的）；根目录的 `README.md` 是 upstream 的。
- **语言：**设置 → 界面 → 语言（`Mixxx.Language`，`src/qml/qmllanguageproxy.{h,cpp}`）。移动界面文本在代码中用英文（`qsTr`），其翻译在 `res/translations/mixxx-android_<语言>.ts` 中，与 upstream 目录分开。更改文本后：`tools/android_translations.sh`。
- **C++/CMake：**Android 源码和选项添加在 `cmake/modules/MixxxAndroid.cmake` 中（在 `CMakeLists.txt` 末尾包含）。新界面功能在各自的 singleton 中（`Mixxx.MobileLibrary`、`Mixxx.MobileAudio`、`Mixxx.MobileControllers`，从 `src/qml/qmlmobilesingletons.cpp` 注册），Android 音频逻辑在 `src/soundio/soundmanagerandroid.cpp` 中；upstream 文件只有小的挂钩。其中保留的是 upstream 代码的修复，可提交给 mixxxdj/mixxx。
- 详情：`packaging/android/README.md`。

<!-- 免责声明：根据 AGENTS.md 的要求，上述文档由 AI 代理自主生成。 -->

### 6.13 语言、选择器与版本（v1.3.0）

> _以下章节由 AI 代理（Claude Code）编写。_

JaviLabarumDJ 的 v1.3.0 改进已按 §6.12 的结构整合：

- **翻译：**文本用 `qsTr()` 以英文编写。西班牙语位于 `res/translations/mixxx-android_es.ts`（移植版自有目录，见 `packaging/android/README.md` → *Translations*），通过 `tools/android_translations.sh` 更新。语言选择器是 singleton `Mixxx.Language`（`src/qml/qmllanguageproxy.cpp`），而不是 `QmlConfigProxy`，以免修改 mixxxdj 文件。
- **下拉菜单**（`res/qml/+android/ComboBox.qml`，也用于 `res/qml/Effects/+android/EffectSelector.qml`）：列表不跟随 `highlightedIndex`，有 `pressDelay`，并在选中项处打开。选择通过 `Mixxx.Language.localeAboutToChange` 信号保存，并通过 `localeChanged` 恢复。
- **QuickEffect 预设：**通过 `src/qml/androidpresetnames.cpp` 以当前语言显示，由 `QmlChainPresetModel::data()` 中的 `#ifdef Q_OS_ANDROID` 调用。
- **「关于」中的版本：**`Mixxx.MobileApp.packageVersion`（`src/qml/qmlmobileappproxy.cpp`）。
- **未覆盖的 mixxxdj 文件中的文本**（例如「FX Assign」、「Range」、「Leader」、「Clear」、「Recall」）：自 v1.4.0 起，在文件自身中用 `qsTr()` 包裹，作为 `packaging/android/README.md` 中记录的例外（仅为一个标签复制整个文件不值得）。它们是提交给 mixxxdj 的候选。

> _AI 编写章节结束。_

### 6.14 合并 morpheasgr 的 fork（v1.4.0）

> _以下章节由 AI 代理（Claude Code）编写。_

v1.4.0 合并了 `morpheasgr/android-stable`（已包含 v1.3.0，因此合并没有冲突）。其 commits 保留在历史中并保留作者信息。审查时发现的问题也已修正：

- **音频：**重构为 `soundmanagerandroid.cpp` 时移除了将网络设备排除在时钟之外的处理；没有 PipeWire 时，备用输出（扬声器）和网络线程会同时驱动引擎。在 `Q_OS_ANDROID` 下的 `SoundManager::setupDevices()` 中重新排除。
- **桌面构建：**`mappingmatcher.cpp`、`removablestorage.cpp` 和 `enginedjfeature.cpp` 回到 `CMakeLists.txt` 的公共列表中（公共文件使用它们），移动端 singleton 只在 Android 上注册（`coreservices.cpp`）。
- **播放列表复制**（`rekordboxplaylistcopy.cpp`）：不会替换 Mixxx 的播放列表，也不会替换不是它创建的文件夹（用 `.mixxx-playlist-copy` 标记播放列表 id），在复制前和复制过程中检查可用空间，如果什么都没复制就不创建播放列表。
- **媒体库备份**（`androidbackup.cpp`）：不包含 `streaming_cache` 文件夹，也不包含 Subsonic 密码（恢复时保留设备上的密码）；恢复时先移动当前文件，如果出现任何错误，则保持原样而不是删除。
- **U 盘备份**（`rekordboxdrivebackup.cpp`）：每个文件夹属于一个 U 盘（`.mixxx-stick` 含序列号，`usbdrive::driveSerial()`），因此镜像绝不会删除另一个同名 U 盘的文件；如果某个已挂载的 U 盘无法完整读取，则不删除任何内容；`Music/Mixxx/Rekordbox` 中放置 `.nomedia`。
- **USB 读取器：**如果 U 盘停止响应（例如 hub 重启），下次搜索时会重新请求权限（`driveRoots()`）；之前会一直不可读，直到拔下。
- **语言：**`Mixxx.Language` 会立即将更改保存到磁盘，`mixxx-android` 目录在首次启动时加载（之前 `installAndroidTranslations()` 还没有配置，启动画面显示英文）。选择器在关闭列表后应用语言，并提示媒体库和效果在重启后会变化。在 设置 → 音频 中，USB 驱动选项在切换语言时保留其值。
- **无未经请求的视觉更改：**侧边栏按钮和选中行恢复原样（保留面板记忆是否打开的功能）。
- **SHIFT+LOAD：**fork 用于 DDJ-400 的 `0x96 0x68` / `0x96 0x7A` 音符与 DDJ-400 官方 MIDI 消息列表一致。

> _AI 编写章节结束。_

### 6.15 节拍网格面板（v1.4.1）

> _以下章节由 AI 代理（Claude Code）编写。_

- 由 morpheasgr 贡献（PR #2）。点击碟机的 BPM 框（`Deck/+android/InfoBar.qml`）或其栏上的「Beatgrid」/「REJILLA」按钮（`Deck/+android/Toolbar.qml`）会打开 `res/qml/Deck/BeatgridPopup.qml`，它使用标准控件 `beats_translate_half`、`beats_translate_curpos`、`beats_translate_earlier/later`、`beats_set_halve/double`、`beats_translate_match_alignment`、`beats_undo_adjustment` 和 `bpmlock`。更改会保存到曲目。
- ANTES/DESPUÉS 箭头是「‹ ›」：Android 会把「◀ ▶」绘制为 emoji，即使带有 U+FE0E，而其字体没有「◄ ▸」（显示为方块）。同样的情况也出现在「⟳」上，改为 🔄。

> _AI 编写章节结束。_

### 6.16 Rekordbox 日期与列表排序（v1.4.2）

> _以下章节由 AI 代理（Claude Code）编写。_

- 由 morpheasgr 贡献（PR #3）。`rekordboxfeature.cpp` 将 `export.pdb` 的 `date_added` 保存到临时表的 `datetime_added` 列（该日 UTC 正午）。将曲目从 USB 移到媒体库（⬇ COPIAR、+ TODAS、+ PLAYLIST）时，用 `setTrackDateAdded()`（`rekordboxandroid.inc`）写入该日期；`TrackDAO::updateTrack()` 不会重写 `datetime_added`，因此不会丢失。
- 播放列表、历史和 Rekordbox 中的「#」列（`TrackListColumn.SQLColumns.Position`）（`Library/+android/SourceTree.qml`）。`TrackList.qml` 在切换列表时排序：播放列表按「#」，整个 USB 按「添加时间」降序（`Browser.qml` → `activeIsDrive`）。
- 小待办：整个 USB 视图中的「#」显示无意义的数字（它不是播放列表）。

> _AI 编写章节结束。_

### 6.17 流畅度与可配置顶栏（v1.4.2）

> _以下章节由 AI 代理（Claude Code）编写。_

- **波形：**`QmlWaveformDisplay::requestUpdateAtFrameRate()`（每帧后调用）总是请求另一帧，因此即使没有曲目或碟机停止，整个窗口也会以 60 fps 重绘（空闲时 QtThread CPU 占用 74%）。现在仅在播放位置变化时跟随帧率；停止时每 100 ms 刷新一次（`kStillRefreshMillis`），没有曲目时不请求帧。`setZoom()` 请求显式 `update()`。空闲时 QtThread 约为 1%。
- **启动：**清单只传 `--new-ui`。使用 `--developer --log-level debug` 时会记录每个事件的时间和警告。`CoreServices::initializeLogging()` 不再在 Android 上强制将每行转储到磁盘（仅严重错误），因为音频线程的警告会导致卡顿。调试时可临时添加这些参数。
- **顶栏：**`Mixxx.MobileApp.hiddenTopBarItems`（`qmlmobileappproxy.cpp`，键 `[Skin],AndroidHiddenTopBarItems`，逗号分隔的名称：`dj wave lib ctl load1 load2 fx xy split rec 4d`）。`+android/MainWindow.qml` 隐藏这些按钮，并在当前视图被隐藏时切换到其他视图；`Settings/+android/Interface.qml` 中的「🧭 顶栏」卡片可以启用它们，且不允许隐藏最后一个视图。
- **扬声器卡住（并非 Mixxx 问题）：**如果在混合模式下平板没有声音，用 `dumpsys media.audio_flinger`（扬声器线程、“Frames written”）测量。观察到在 Mixxx 关闭时扬声器仍以约 11–16k 帧/秒运行；重启平板即可解决。原因未确认（怀疑：直连 USB 驱动或 hub）。
- 待办：音频页面在混合模式下可能显示为「移动 / 蓝牙」；连接 DDJ 时需复查。

> _AI 编写章节结束。_

### 6.18 皮肤、网格与修复（v1.5.0）

> _以下章节由 AI 代理（Claude Code）编写。_

- 由 morpheasgr 贡献（PR #4，用 Claude Code 编写），并附加了修复。皮肤见 `packaging/android/README.md`。
- **皮肤：**`+android/main.qml` 根据 `[Config],AndroidSkin`（`Mixxx.MobileApp.skin`、`skinsIn()`）加载 `MainWindow.qml`（Classic）或 `Skins/<名称>/MainWindow.qml`。切换时，旧皮肤被卸载，新皮肤在 150 ms 后加载：两者都创建相同的 `[Skin]` 控件（`mobile_library_toggle`、`mobile_fx_toggle`、`mobile_loader_deck1/2`），不能共存。`skinsIn()` 接受 `assets:` 和 `qrc:` URL（从 APK 加载的 QML，没有所有文件访问权限）。
- **网格：**`androidkickgrid.*` 在分析后（仅固定 tempo 时）修正偏移半拍的网格和重复的 BPM；`androidautocue.*` 使自动提示点对齐节拍；`applyRekordboxDataOnLoad()` 在加载时应用一次 Rekordbox 的网格和提示点。「重新分析整个收藏」会询问是否保留网格（`analyzeAllTracks(redoBeats)`）；使用 `redoBeats` 时会重做除已锁定和 Rekordbox 之外的所有网格。
- **关闭应用：**`MainActivity.onDestroy()`（如果 `isFinishing()`）调用 `saveBeforeExit()`（最多 4 秒）并杀死进程。之前：保存设置、效果和已加载曲目，结束正在进行的录音（400 ms），并执行映射关闭（`ControllerManager::slotShutdown()`，最多 1.5 秒）以关闭灯光。
- **DDJ-FLX4：**IN/OUT 在「rekordbox」模式下沿按下时的同一路径释放（之前 `loop_out` 可能在引擎中保持按下）；PAD FX 记录每个 pad 激活了什么，即使先松开 SHIFT 也会释放。SHIFT + BEAT SYNC 现在默认是 key lock（选项 `shiftSyncMode`）。
- **波形区域闪烁：**`rendergraph` 只在 uniform 变化时上传材质 uniform（`clearUniformsCacheDirty()`）；Qt 重新组织批次后，一个节点可能用另一节点的颜色绘制（循环在绿/白之间交替）。`BaseMaterialShader::updateUniformData()` 在 `newMaterial != oldMaterial` 时总是上传。这是 Mixxx 的缺陷，可提交上游。
- **Booth，DJ 视图：**LOOP 块（激活/退出循环的大小，½、×2、IN、OUT）和 REJILLA/GRID 按钮用于网格面板；在 WAVE 视图中点击 BPM 打开。
- **v1.5.1：**仅在「关于」中新增感谢卡片 GRACIAS，感谢 Angelos Exarchos (@daedalus.music)。对 Dani Roman 的感谢随分轨一起加入（`stems` 分支已有自己的卡片：合并时保留一张含两人的卡片）。
- **v1.5.2（morpheasgr 的 PR #5）：**DDJ-FLX4 的 SMART CFX（`0x96 0x00`，配合 SHIFT 为 `0x96 0x08`：碟机 1 和 2 的 CFX 及下一个预设）以及映射选项「TRIM / CFX guard」（Mixer 组，默认关闭；TRIM 通过脚本的 `trimMsb`/`trimLsb`）。Rekordbox：`location` 和 `analyze_path` 不再 `UNIQUE`（同一文件出现两次的收藏会在播放列表中丢失曲目；表在每次启动时重建），没有 `.EXT` 的导出从 `.DAT` 读取网格。效果：`EngineEffectChain::process()` 中累加干声的循环多写了一个采样（`<=`），已修复；可提交上游。
- **v1.5.3（稳定性）：**
  - `minSdk 34`，`targetSdk 35`（`CMakeLists.txt` 中的 `QT_ANDROID_MIN_SDK_VERSION`/`QT_ANDROID_TARGET_SDK_VERSION`）。Mixxx 和 Qt 导入 `copy_file_range@LIBC_U`、`backtrace@LIBC_T`、`pthread_cond_clockwait@LIBC_R`（用 `llvm-readelf --dyn-syms` 检查），因此在 Android 10–13 上无法启动。使用 `targetSdk 36` 时，Android 16 会忽略平板上的 `sensorLandscape`，且不再将 Back 键传给 Qt（predictive back）。
  - Back：如果无人接受 `Key_Back`，Qt 会关闭窗口；`+android/main.qml` 拦截 `onClosing` 并打开 `quitPopup`。要真正退出，使用 `root.quit()`（设置 `quitConfirmed`），而不是单纯的 `Qt.quit()`：在 Qt 6 中 `quit()` 也会经过 `onClosing`。
  - USB 驱动：如果某个输出传输无法重新提交，或 `libusb_handle_events` 连续失败 100 次（暂停 5 ms，不再全速空转），`AndroidUsbAudioDevice::markOutputFailed()` 通知监听者，`SoundManagerAndroid::slotUsbDevicesChanged()` 即使列表未变也会重新打开设备（`PortAudioEnumerator::androidUsbOutputFailed()`）。
  - 直连 USB-MIDI：`AndroidUsbMidiController` 在 USB/引擎线程中使用 `rigtorp::SPSCQueue`（4096 个带到达时间的数据包），替代互斥锁 + vector。
  - 清单：`allowBackup="false"`（云备份曾包含带 Subsonic 密码的 `mixxx.cfg`）、`installLocation="internalOnly"`，无重复的 `READ_MEDIA_AUDIO`，也无 `requestLegacyExternalStorage`；USB 接收器为 `RECEIVER_NOT_EXPORTED`（USB 广播是系统受保护的，仍会到达）。
  - APK：目标 `copy-resource-android` 从 assets 中删除 `.ts` 和桌面皮肤 Deere、Shade 和 Tango（LateNight 保留：它是 `SkinLoader` 的默认皮肤）。`.so` 已无符号（Gradle 会 strip）；大的是 Qt（`Qt6Core` 和 `Core5Compat` 含 ICU 数据）、QtMultimedia 的 FFmpeg 插件以及 Qt Quick Controls 样式，它们在 `libs.xml` 中（启动时加载），不能轻易删除。
- **v1.5.4（应用内更新）：** `src/qml/qmlappupdateproxy.{h,cpp}`（`Mixxx.AppUpdate`）和 `packaging/android/src/org/mixxx/AppUpdater.java`。
  - Java 网络（`HttpsURLConnection`），因为 Qt 的 TLS 后端在 APK 中没有 OpenSSL（`libplugins_tls_qopensslbackend` 无 `libssl`）：Qt 的 HTTPS 请求在 Android 上失败。
  - 查询 `api.github.com/repos/JaviLabarumDJ/mixxx-android/releases`；只计入标签为 `vX.Y.Z-android`、非草稿、非预发布且含 `.apk` 的发布。与 `versionName`（`QmlMobileAppProxy::installedVersion()`）比较，因此**每个发布的 versionName 也必须递增**，而不仅是 versionCode。
  - 启动 20 秒后自动检查，前提是 `[Updates],AutoCheck`（默认是）且距 `[Updates],LastCheck` 已过 20 小时；`[Updates],SkippedVersion` 隐藏该版本的提示。
  - 用 `DownloadManager` 下载到 `Android/data/org.mixxx/files/updates/`，用 GitHub asset 的 `digest` 校验 SHA-256，用 `ACTION_VIEW` 和 FileProvider `org.mixxx.qtprovider` 安装（权限 `REQUEST_INSTALL_PACKAGES`；首次会打开「安装未知应用」）。启动时删除已安装版本的 APK。
  - 界面：`res/qml/AppUpdateBanner.qml`（顶栏下方的非模态条，在 `+android/main.qml` 中）、`AppUpdateInstallPopup.qml`、`AppUpdateStatusText.qml` 和 `Settings/About.qml` 的「更新」卡片。
  - 不发布测试：用较小的 `versionName`（例如 1.5.2）和大于已安装版本的 `versionCode` 编译。它会找到最新发布、下载并验证；安装器最后会拒绝（不能降低 versionCode），但流程其余部分得到测试。
- **v1.5.5（Booth 与 DDJ-400）：**
  - Booth：`BoothMixer.qml` 中的 FILTRO 旋钮（`[QuickEffectRack1_[ChannelN]]`、`super1`）；SPLIT（`[Master],headSplit`）和 REC 标签页；长按 pad 打开 `HotcuePopup`，每个碟机一个编号可变的 `Skin.Hotcue`。
  - 两个皮肤的 REC：`res/qml/MobileRecordButton.qml`。时间来自 `Mixxx.Recording.durationText`（`RecordingManager`），而不是会重置的 QML 计数器；停止时要求确认。
  - DDJ-400：FLX4 中不依赖 pad 模式的选项，逻辑相同（`option()`、memory cues 9–36、`loopButtonPressed`、`loadPressed`……）。`shiftSyncMode` 默认 `tempoRange` 以不改变行为。这些控制的 MIDI 消息在两个控制器上相同。
  - 设置 → 界面：在 Android 上不起作用的行用 `visible: false` 并注明原因；它们仍像以前一样加载和保存。
  - 启动：splash 不再至少等待 1.4 秒。
  - 媒体库 REC：`RecordingFeature` 只有 widget 视图（`DlgRecording`），在 QML 中列表不变。如果未调用 `bindLibraryWidget()`（QML 界面），`activate()` 会用自身的 `BrowseTableModel` 和 `ProxyTrackModel`（`showTrackModel`）显示录音文件夹。
- **v1.5.6（Lite 皮肤）：**`res/qml/Skins/Lite/`（`MainWindow`、`LiteDeck`、`LiteMixer`、`LiteKnob`、`LiteButton`）。无波形：位置由 200 ms 的 `Timer` 读取，而不是通过绑定（`playposition` 在每个音频缓冲区变化，会以该速率重绘窗口）。复用 `Booth.BoothFader` 和 `Booth.BoothBrowse`（仅在 BROWSE 时激活的 `Loader`）、`HotcuePopup`、`MobileRecordButton` 和 `Settings`。启动时用它创建 2 个碟机；保留 16 个采样器因为映射会使用它们（FLX4 的 `init` 在 `[Sampler1..16]` 上调用 `makeConnection(...).trigger()`，没有它们会失败）。不改变 keylock 引擎：仅在启用 keylock 时有开销，且是保存的偏好。
  - 在 Tab M11 上未加载曲目且使用 USB 驱动时测得：Booth ≈ 670 MB PSS 和 21 % CPU，Lite ≈ 655 MB 和 20 %。空闲时两者的界面都不消耗；20 % 来自 `AudioTrack`（~11 %）和 `ControllerManager`（~7 %，直连 USB-MIDI 的轮询）。播放时（混合模式，两首曲目，同一时刻）：Booth 的界面线程（`QtThread`）≈ 64 %，Lite ≈ 5–6 %；PSS 973 MB 对 820 MB。
- **Android 10 至 13（minSdk 29）：**Qt Core、Qt Test 和 libmixxx 导入 `copy_file_range@LIBC_U`（API 34）、`backtrace@LIBC_T`（API 33）和 `pthread_cond_clockwait@LIBC_R`（API 30）；在旧版本上无法加载。不支持 Android 9：AMidi（控制器）从 Android 10 开始。清单中重新加入 `requestLegacyExternalStorage`：仅 Android 10 使用（音乐文件夹路径）。无需重新编译 Qt：
  - `src/util/androidlibccompat.c` → `libmixxx_libccompat.so`（在 `QT_ANDROID_EXTRA_LIBS` 中）：如果 libc 中存在则使用；否则 `copy_file_range` 返回 `ENOSYS`（Qt 和 libc++ 走经典路径；不调用 syscall，因为那些版本的 seccomp 可能会杀死应用），`backtrace` 使用 `_Unwind_Backtrace`，`pthread_cond_clockwait` 根据时钟使用 `pthread_cond_timedwait_monotonic_np`/`pthread_cond_timedwait`。其函数带有 `visibility("default")`：Mixxx 使用隐藏符号编译。
  - `cmake/scripts/android_libccompat.cmake`（来自 `MixxxAndroid.cmake`）：先 `llvm-strip --strip-unneeded`，再 `patchelf --page-size 16384 --add-needed libmixxx_libccompat.so --clear-symbol-version …`。Qt Core 在 buildenv 中**就地**打补丁（一次；通过 NEEDED 检测）；libmixxx 在每次链接时（POST_BUILD）。
  - `packaging/android/build.gradle`（Qt 6.10 模板的副本）将这两个库放入 `keepDebugSymbols`：Gradle 的 strip 会移动 patchelf 添加的段（偏移未与 vaddr 对齐），导致 Android 无法加载它们（「empty/missing DT_HASH/DT_GNU_HASH」）。每次更改后检查：APK 中 `.so` 的所有 LOAD 段满足 offset % align == vaddr % align，且没有导入 `@LIBC_T/U/V`。
  - 构建需要 `patchelf`（在 `tools/android_buildenv.sh setup` 中）。
- **FOLDER 中的 SD 卡：**`BrowseFeature` 有一个 `__ANDROID__` 分支（Android 不定义 `__LINUX__`）：没有「/」，并且「设备」节点（`DEVICE_NODE`）由 `mixxx::androidStorageVolumes()` 填充（`util/removablestorage`，通过 `org.mixxx.StorageHelper.volumes()`：`StorageManager.getStorageVolumes()`，Android 名称，类型 internal/sd/usb），打开时清除 `hasChildren` 缓存。打开 FOLDER 时也会显示所有文件访问权限提示（`computer` 图标）。设置 → 媒体库 为每个 SD/USB 显示一个按钮（`QmlMobileLibraryProxy::removableVolumes()`）。USB 读取器的 `androidMountedRemovableStorage()` 不再计入 SD 卡。
- **待办：**`applySkinTheme` 会重新赋值 `Theme` 的所有属性并破坏其内部绑定（皮肤应显式给出派生颜色）。

### 6.19 AI 分轨（v1.6.0）

> _以下章节由 AI 代理（Claude Code）编写。_

- **功能：**在后台将用户选择的曲目（媒体库中的 🎚 STEMS 按钮：选中的曲目或整个列表）分离为鼓、贝斯、其他和 vocals，并写入 `.stem.mp4`（Native Instruments 格式：5 条 AAC 轨道，混合和 4 个分轨，以及带 JSON 清单的 `moov/udta/stem` atom）。灵感来自 Dani Roman 的 `dromangdev/mixxx-stems`，但不改动音频引擎：复用 Mixxx 原生分轨支持。
- **保存位置**（`src/stems/stemcompanion.cpp`）：与曲目同目录，`<文件夹>/.stems/<文件>.stem.mp4`（扫描器会跳过隐藏文件夹）。如果无法写入，则在 `AppLocalDataLocation/stems/<路径的 sha1>.stem.mp4`。Mixxx 读取的 USB 曲目（`usbdrive`，只读）始终保存到应用内。
- **播放**（`SoundSourceProxy::openAudioSource()`）：如果曲目有分轨文件，则打开该文件而非原文件（`openSeparatedStems()`），且 `Track::setSeparatedStemInfos()` 将分轨放入曲目；这样保留提示点、网格和元数据。分轨文件以曲目采样率写入，使提示点和 beat 不偏移。`openTrackFileAudioSource()` 始终打开原始文件（分离器使用）。
- **模型**（`src/stems/stemmodels.cpp`）：从仓库的 `stems-models-v1` 发布下载（`spleeter-{drums,bass,other,vocals}.fp16.onnx`、`htdemucs-int8.onnx`）到 `AppLocalDataLocation/stem-models/`，校验大小和 SHA-256。HTDemucs 在首次使用时保存 ONNX Runtime 优化模型（`htdemucs.optimized.onnx`），加载约 1 秒而非约 30 秒。发布新模型：上传到新的发布并更改 `kBaseUrl` 和哈希。
- **ONNX Runtime 1.31.0**：`MixxxAndroid.cmake` 从 Maven 下载 AAR（固定 SHA-256），提取头文件和 `libonnxruntime.so` 并添加到 `QT_ANDROID_EXTRA_LIBS`（APK 增加约 33 MB）。不链接：`onnxruntimeloader.cpp` 在分离时用 `dlopen` 加载（`ORT_API_MANUAL_INIT`）。
- **Spleeter**（`spleeterseparator.cpp`）：STFT 4096/1024（FFTW float），512 帧块（11.9 秒），每个分轨一个模型和单次迭代的多通道 Wiener 滤波，与 `norbert.wiener(..., iterations=1, use_softmask=False)` 相同。低音修正：86 Hz 以下低音保留除鼓以外的所有内容，过渡到 151 Hz。流式输出，约 285 MB。**两个并行阶段**（v1.6.0）：worker 线程对一个块做 STFT 和模型，同时输出线程（`runOutputStage`，nice 10）滤波前一个块并交给 sink；两套块缓冲区（`m_blocks`）和每个阶段独立的 FFT。文件使用 `-fcx-limited-range` 编译（在 `MixxxAndroid.cmake` 中）：没有它，`std::complex` 的乘积会调用 `__mulsc3`，滤波慢约 2 倍。
- **HTDemucs**（`htdemucsseparator.cpp`）：343 980 采样的段，25 % 重叠和三角权重，用整首曲目的均值和标准差归一化。如果 `MemAvailable` 低于 300 MB 则停止（错误 `memory`）。
- **队列**（`stemsmanager.cpp`，线程「Stems」，ONNX Runtime 线程也使用 `nice 10`）：一次一首曲目，保存在 `[Stems],Queue` 并在启动时以暂停状态恢复。4 个线程，如果开始时有碟机在播放则 2 个。`[Stems]` 选项：`DefaultModel`、`FileSize`（每条 AAC 轨道 96/128/192 kbps）、`WhilePlaying`（`slow`/`pause`）、`ChargingOnly`、`Speed_<模型>`（用 ⏱ 测量：20 秒音频生成）。`StemsService.java` 是有通知和部分唤醒锁的前台服务（`dataSync`），在有工作时运行。
- **写入**（`stemfilewriter.cpp`）：5 条 AAC 轨道（混合和分轨）同时编码，每条轨道一个线程在慢核上（`moveToEfficiencyCores()`，按 `cpuinfo_max_freq`；如果所有核相同则不处理），然后按顺序写入其数据包。FFmpeg 的 «fast» AAC 编码器快 2 倍但会毁掉分轨（低音 SNR 6 dB 对 27）：不要使用。
- **界面：**`Library/StemsPopup.qml`、`StemsQueue.qml`、`Settings/Stems.qml`、`stems.js`（错误文本），队列和提示在 `StemsOverlay.qml`（Classic、Booth 和 Lite 使用；每个皮肤放置自己的 🎚 指示器），Booth 打击垫的 STEMS 模式在 `Skins/Booth/BoothPerformanceDeck.qml`，打击垫的 STEM 标签页在 `Deck/+android/HotcueAndStem.qml`：四个按钮，点击 = 静音，长按 = 独奏（无需音量：用户更喜欢简单，移动端也一样）。在 Booth 中播放器放在属性中（`deckPlayer`）：`getPlayer()` 创建带 JS 属性的 proxy，若不保存而链式调用，会随分轨模型一起删除。QML singleton `Mixxx.Stems`（`qmlstemsproxy.cpp`）。
- **在 Lenovo Tab M11 上测得（6 GB，4× A73 + 4× A53）：**Spleeter + Wiener 在 v1.6.0 中每首 5 分钟曲目约 58 秒（4:33 用 53 秒；之前 70 秒）。日志 `StemsWorker - Separated … decoding … separating … (writing …)` 和 `Spleeter - STFT … models … waiting for the output …` 显示时间花在哪里；现在瓶颈是模型（4 线程时每个模型每块约 0.4 秒；fp32 会快 12 % 但下载量翻倍，XNNPACK 慢 2 倍，固定亲和性无益）；HTDemucs 每首 5 分钟曲目约 15 分钟，峰值约 2.3 GB（剩余约 870 MB）。
- **使用手册：**`docs/stems/MANUAL_STEMS_es.md` 和 `docs/stems/STEMS_MANUAL_en.md`。界面或文本变化时更新。
- **分支：**`stems-1.6`，取自 `android-stable`（v1.5.6），并在其上应用了 `stems` 分支（v1.4.2）的 commit。
- **待办 / 想法：**将 ONNX Runtime 裁剪至模型所需算子（APK 更小；需要编译 ONNX Runtime）。
- **在设备上无模型发布时测试：**临时将 `kBaseUrl` 改为 `http://127.0.0.1:8765/`，`adb reverse tcp:8765 tcp:8765`，用 `python3 -m http.server 8765` 提供 `.onnx`；在构建发布前还原。

> _AI 编写章节结束。_

### 6.20 流畅波形（v1.6.0）

> _以下章节由 AI 代理（Claude Code）编写。_

- **测量：**`dumpsys SurfaceFlinger --latency 'SurfaceView[org.mixxx/org.mixxx.MainActivity](BLAST)#…'` 给出每帧的呈现时间（实际 fps 及每帧持续多少次刷新）；`top -H` 给出渲染线程（`QtThread`）的 CPU；`/sys/class/kgsl/kgsl-3d0/gpubusy` 给出 Adreno GPU。使用 `simpleperf` 需要在清单中有 `<profileable android:shell="true"/>` 的构建（仅用于测试）以及 `simpleperf record --app org.mixxx -t <QtThread 的 tid>`。
- **卡顿的主要原因：**`QmlWaveformDisplay::updatePaintNode()` 用 `dynamic_cast` 查找其前一个节点，在 Android 上跨 Qt 和 Mixxx 库会失败，并且每帧重建整个渲染器堆栈（几秒内 704 次）。现在使用 `node->type()`。不要在场景代码中对 Qt 类型使用 `dynamic_cast`。读取 `renderers` 列表也不会将其标记为脏。
- **GPU 波形**（`allshader/waveformrendererrgbgpu`、`waveformrendererstemgpu`，仅 QML）：波形数据放在纹理中（`waveformgpudata.h`，每行 2048 texel，格式声明为预乘以便 Qt 不修改字节），几何体只构建一次（每列一个矩形；分轨中每条带 8 个）以及顶点着色器（`src/rendergraph/shaders/waveform*.vert/.frag`，GLSL ES 3.0 和 1.0；顶点和片段必须用相同版本编译，否则驱动无法链接），它们用 CPU 版本的公式计算高度和颜色。每帧只改变 uniform。材质带有 `RequiresFullMatrix`（这样 Qt 不会合并它）。分轨波形还对混合的频段应用 EQ（第二个纹理，binding 2）。Slip 和分离立体声仍在 CPU 上。
- **rendergraph：**`BaseMaterialShader::updateUniformData()` 在复制 uniform 时总是写入矩阵（缓存将矩阵置零）。
- **节奏（v1.6.1）：**`qmlframeclock` 跟随屏幕刷新率（`QScreen::refreshRate()`）。从 60 fps（设置中的所有选项）起，波形在**每次刷新**时绘制：`requestUpdateAtFrameRate()` 每帧后调用 `update()`，没有定时器（在 120 Hz 屏幕上以 60 fps 会跳过 2 和 3 次刷新）。只有当波形位置在 150 ms 内不变时才认为它已停止（在 120 Hz 下引擎不会每帧移动它）。**自适应：**`frameShown()` 统计超过 1.5 次刷新的帧；如果在 90 帧中超过五分之一，波形改为每两次刷新一次（从最后一个有波形的帧开始计 tick，`tickShown()`），并在 10 秒、30 秒、90 秒……直到 5 分钟后重试（测得的单帧成本无用：不含 swap）。日志中：「Waveforms on every second refresh」。每个波形位于各自的层（`layer.enabled`）。
- **v1.6.1 实测：**POCO X6 Pro（Mali-G615，120 Hz）在 100 % 帧准时的情况下达到 120 fps，`QtThread` 为 59 %；Tab M11 波形稳定在 45 fps。在 Tab M11 上窗口仍因其他元素以每秒约 74 次重绘（路线图中的待办）。
- **实测（Tab M11，Adreno 610，90 Hz，两个碟机）：**从约 30 fps 不规则（帧持续 2 和 4 次刷新）提升到约 73 fps，88 % 的帧为单次刷新。
- **已放弃：**将波形一次性绘制在宽 3 倍的条带上再移动（重绘导致卡顿，分轨波形因顶点过多而截断）。

> _AI 编写章节结束。_
