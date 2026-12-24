<!-- 免責聲明：根據 AGENTS.md 的要求，以下文檔由 AI 代理自主生成。 -->

# Mixxx Android — 技術交接手冊與架構文檔

> 🌐 [Español](CLAUDE_HANDOVER_MANUAL.md) | [簡體中文](CLAUDE_HANDOVER_MANUAL.zh-CN.md) | [繁體中文](CLAUDE_HANDOVER_MANUAL.zh-TW.md)

本文檔全面彙總了 **Mixxx for Android / 平板** 移植版的當前狀態、已分析和解決的問題、內部架構（C++ / Qt 6 QML / Android 音頻與 MIDI）、面向 DJ 的物理連接指南，以及繼續使用 Claude 或其他開發者推進項目的開發說明。

---

## 1. 項目執行摘要

- **目標**：將 Mixxx 完整的專業 DJ 體驗帶到 Android 平板和移動設備上（已在 **Lenovo Tab M11 - TB331FC** 上測試並驗證）。
- **技術棧**：
  - **C++ 核心**：C++20，使用 CMake 和 Android NDK（`arm64-v8a`）。
  - **前端**：Qt 6.8 / QML，適配觸控界面（`res/qml/`）。
  - **音頻子系統**：PortAudio，使用 Android Oboe（AAudio）後端；對於 Android 無法使用的 USB 聲卡，使用 Mixxx 自帶的 USB 驅動（libusb，見 §6.6）。
  - **控制器子系統**：Android 原生 MIDI（AMidi）、用於自帶 USB 驅動所管理聲卡的自有 USB-MIDI，以及 USB Bulk/HID。PortMidi 在 Android 上已禁用。
- **已發佈版本**：`v1.6.1-android`（`versionCode 17`），見 §6.9。
- **待辦改進**：按優先級排列的清單及狀態見 [`docs/ROADMAP_ANDROID.md`](docs/ROADMAP_ANDROID.md)；完成一項任務後，請在那裡標記發佈版本。
- **目標測試設備**：
  - Lenovo Tab M11 平板（`TB331FC`），Android 14（自 v1.5.3 起為最低版本）。
  - 連接方式：通過 Wi-Fi 的 ADB（無線調試）；IP 和端口會變化，可用 `nmap -sn 192.168.0.0/24` 和 `nmap -p 30000-49999 <ip>` 查找。
  - 測試控制器：**Pioneer DDJ-400**。

---

## 2. 已發現問題與已應用解決方案的診斷

### 2.1 「搜索 USB 設備」中的重複條目問題
- **現象**：每次用戶點擊「搜索 USB 設備」，列表都會反覆創建同一個控制器的重複條目。
- **C++ 根本原因**：
  *（更正：在 Android 上 PortMidi 已禁用，`PORTMIDI=OFF`；真正的原因是 HID/Bulk 枚舉器，它們在每次掃描時都添加同一個設備。）* `src/qml/qmlpreferencesproxy.cpp` 中的 `refreshKnownDevices()` 函數沒有檢查現有代理的 `Controller*` 指針是否仍然有效或已被替換，從而產生孤兒代理，導致界面重複和內存洩漏。
- **已實現的解決方案**：
  在 `refreshKnownDevices()` 中引入了清理與去重循環：
  1. 刪除並對所有內部 `Controller*` 已不在枚舉列表中的代理調用 `deleteLater()`。
  2. 與已知控制器列表（`m_knownControllers`）比對，避免同一物理設備被添加多次。

### 2.2 點擊「配置映射」時的可見性問題
- **現象**：通過 USB 連接未知或新設備後點擊「配置映射」，卡片不展開，也不顯示映射選擇器。
- **QML 根本原因**：
  1. 在 `res/qml/Settings/ControllerCard.qml` 中，`focused` 屬性依賴於 `knownDevice && root.selectedController == modelData`。由於剛連接的設備 `knownDevice` 為 `false`，`focused` 保持為 `false`，卡片不會展開。
  2. 在 `res/qml/Settings/Controller.qml` 中，卡片的 `Repeater` 只遍歷 `manager.knownDevices`。從 `unknownDevices` 選擇設備時，它會被添加到末尾且沒有隔離。
- **已實現的解決方案**：
  - 在 `Controller.qml` 中：當有選中的控制器（`root.selectedController`）時，`Repeater` 的模型自動隔離為 `[root.selectedController]`，只在頂部顯示選中的控制器，並帶有醒目的藍色狀態欄和快速導航按鈕。
  - *（在 2026 年 10 月的修訂中已替換）*：QML 中基於 token 的自動檢測會分配其他類型的映射，並重新激活已關閉的控制器。現在自動分配由 C++ 中的 `ControllerManager::autoAssignMapping()` 完成（§6.1），卡片僅通過 `Mixxx.ControllerManager.suggestedMapping()` 提供一個建議映射。

### 2.3 設置中虛擬鍵盤意外彈出
- **現象**：進入設置（Settings）時，Android 屏幕鍵盤自動彈出，遮住半個屏幕。
- **根本原因**：`Settings.qml` 中搜索框 `TextInput` 獲得了初始焦點（`activeFocusOnTab`）。
- **已實現的解決方案**：在 `searchInput` 上禁用 `focus: false` 和 `activeFocusOnTab: false`，僅當用戶明確點擊搜索框時才激活。

### 2.4 Android 觸控靈敏度（MouseArea vs TapHandler）
- **現象**：在 Qt 6 觸屏上，如果只有 `MouseArea`，列表中的快速點擊有時會被 `Flickable` 吞掉。
- **已實現的解決方案**：在 `Settings.qml` 和 `Controller.qml` 的導航委託中，將 `TapHandler` 與 `MouseArea` 配合集成，確保觸控即時響應。

---

## 3. Android 上的 DJ 硬件架構（用戶必讀）

### 3.1 供電與帶 PD 的 USB-C OTG HUB（為何直連會失敗）
- **Android 限制**：平板或智能手機的 USB-C 口在標準 OTG 模式下通常最多提供 **500 mA @ 5 V（2.5 W）**。
- **DJ 控制器功耗**：Pioneer DDJ-400 或 FLX4 包含：
  - 24-bit/44.1kHz USB 聲卡，帶多聲道 DAC。
  - 超過 40 個高亮度 LED 的矩陣。
  - 轉盤上的電容觸控傳感器。
  - 至少需要 **1.5 A 至 2.0 A（7.5 W 至 10 W）** 的持續供電。
- **用單根線直連的後果**：控制器 LED 暗淡亮起、循環閃爍、隨機斷開，或轉盤失去觸控響應。
- **正確連接方式（支持 Power Delivery - PD 的 USB-C HUB）**：
  ```text
  [ 電源適配器 ]（平板快充 / 20W+）
             │ USB-C
             ▼
  ┌──────────────────────────────────────────────────┐
  │        USB-C OTG HUB（帶 PD 口）                 │
  │                                                  │
  │  [PD 口] ◄── 電源輸入                            │
  │  [USB-A/C 口] ◄── Pioneer DDJ 控制器             │
  │  [USB-C Host 線] ─────────────────────────────┐  │
  └───────────────────────────────────────────────┼──┘
                                                  │
                                                  ▼
                                     [ Android 平板 ]
  ```

### 3.2 音頻架構（主輸出 vs 耳機 CUE）
DJ 控制器不只是 MIDI 鍵盤；它包含一個**內置 4 路輸出聲卡（2 路獨立立體聲通道）**：
1. **通道 1-2（主輸出）**：給觀眾的聲音。控制器背面的紅白 RCA 模擬輸出，連接到派對音箱。
2. **通道 3-4（耳機 / CUE 預聽）**：DJ 的私人監聽。控制器前面的 3.5mm 或 6.35mm 插孔，連接到耳機。

#### `SoundHardware.qml` 中實現的音頻配置（一鍵預設）
為避免 DJ 處理桌面版 Mixxx 的複雜路由矩陣：
- **配置 1：移動 / 藍牙（簡單）**：
  - 單路立體聲輸出到平板揚聲器或無線耳機。
- **配置 2：DJ 分線器**：
  - 在耳機輸出使用 `[Master],headSplit`：**左聲道 = CUE**（預聽），**右聲道 = 主輸出**，均為單聲道。
- **配置 3：DJ 控制器（完整打碟臺 - 推薦）**：
  - 通道 1-2 路由到控制器的主輸出 RCA。
  - 通道 3-4 路由到控制器的耳機插孔以進行 CUE。
- **配置 4：平板 + 控制器耳機（混合模式）**：
  - 通道 1-2 路由到平板內置揚聲器。
  - 通道 3-4 路由到 DJ 控制器的耳機插孔。
  - *在家練習且手邊沒有外接音箱時的理想選擇。*

> 連接 4 路輸出的控制器時，Mixxx 會**自動應用配置 3**（§6.3）。手動選擇其他配置會停用該自動路由；重新選擇「DJ 控制器」即可重新啟用。

### 3.3 映射文件（.midi.xml 與 .js）所在位置
Mixxx 在兩個位置查找映射：
1. **內置官方映射**：
   - 直接嵌入應用（`res/controllers/`）。
   - 包括：Pioneer DDJ-400、DDJ-FLX4、DDJ-SB、Traktor Kontrol S2/S4、Hercules Inpulse、Numark Mixtrack、Reloop 等。
   - **用戶無需下載任何文件。**
2. **用戶自定義映射**：
   - 平板存儲中的公共路徑：
     `/storage/emulated/0/Mixxx/controllers/`
   - 應用啟動時會自動創建該目錄。
   - 複製到該文件夾的任何 `.midi.xml` 和 `.js` 文件，在點擊「搜索 USB 設備」時會被立即識別。
   - 界面中新增了一個按鈕：`[📋 複製路徑]`，使用原生剪貼板 API（`QGuiApplication::clipboard()`）。

---

## 4. DJ 用戶快速指南（分步操作）

1. **準備線纜**：
   - 將平板充電器插入電源插座，並連接到 USB-C HUB 的 **PD（Power）** 口。
   - 將 DJ 控制器（Pioneer DDJ-400）連接到 HUB 的一個 USB 口。
   - 將 HUB 的線纜連接到平板的 USB-C 口。
2. **Android 權限**：
   - 在連接控制器的情況下打開 Mixxx。如果 Android 詢問*“是否允許 Mixxx 訪問 DDJ-400？”*，請勾選 **“始終用於此設備”** 並點擊 **接受**。這是音頻 USB 驅動所請求的；MIDI 控制不需要權限。
3. **控制**：
   - DDJ-400 會被自動檢測，並分配和啟用其官方映射。可在 設置 → **DJ 控制器** 中查看。
4. **音頻**：
   - 自動：主輸出通過控制器的 RCA（通道 1-2），CUE 通過其耳機（3-4），44.1 kHz，USB 音量最大。音量通過控制器的 MASTER LEVEL 和 HEADPHONES LEVEL 旋鈕調節。
   - 如需其他分配：設置 → **音頻與輸出** → 選擇配置並點擊 **保存**。
5. **連接與斷開**：Mixxx 打開時可以拔下並重新插上控制器；音頻會切換到平板揚聲器，重新連接後再回到控制器。
6. 準備就緒，開始打碟！

---

## 5. 給 Claude 與開發者的技術說明

### 5.1 本地構建環境
- **項目目錄**：`/home/jsaenz/proyectos/mixxx-android/`
- **CMake 構建目錄**：`build-android/`
- **Android/Gradle 項目目錄**：`build-android/android-build/`
- **簽名密鑰庫**：`./mixxx.keystore`。密碼**不**在倉庫中：保存在 `~/.mixxx-keystore-pass`（權限 600），並通過 `--ks-pass file:$HOME/.mixxx-keystore-pass` 傳給 `apksigner`。
- **SDK / 構建工具**：`/home/jsaenz/Android/Sdk/build-tools/35.0.0/`

### 5.2 構建、打包、簽名和安裝命令

1. **加載環境**（讓 CMake 找到 Java、NDK 和依賴所必需）：
   ```bash
   source tools/android_buildenv.sh env
   ```
2. **構建並生成 APK**。目標 `apk` 會編譯、複製 `packaging/android` 的 Java 源碼並運行 androiddeployqt + Gradle。單用 `make mixxx` **不會**更新 APK：
   ```bash
   make -C build-android -j12 apk
   ```
3. **簽名 APK**：
   ```bash
   /home/jsaenz/Android/Sdk/build-tools/35.0.0/apksigner sign \
     --ks ./mixxx.keystore \
     --ks-pass file:$HOME/.mixxx-keystore-pass \
     --out mixxx-android-release-signed.apk \
     build-android/android-build/build/outputs/apk/release/android-build-release-unsigned.apk
   ```
4. **通過 Wi-Fi ADB 安裝到平板**（如果路由器重啟，IP 會變；查找方法：`for i in $(seq 1 254); do (timeout 0.5 bash -c "echo > /dev/tcp/192.168.0.$i/5555" 2>/dev/null && echo 192.168.0.$i) & done; wait`）：
   ```bash
   adb connect 192.168.0.15:5555
   adb -s 192.168.0.15:5555 install -r --streaming mixxx-android-release-signed.apk
   ```
5. **啟動應用**：
   ```bash
   adb -s 192.168.0.15:5555 shell am start -n org.mixxx/.MainActivity
   ```

### 5.3 本次工作中修改的關鍵文件
> 第一次在設置界面工作時的列表。2026 年 10 月修訂對應的列表在第 6 節。

1. `src/qml/qmlpreferencesproxy.h` & `src/qml/qmlpreferencesproxy.cpp`：
   - 在 USB 重新掃描時清理和去重 `Controller*` 指針。
   - 實現 `mappingsDirectory` 和可從 QML 調用的方法 `copyToClipboard(QString)`。
2. `res/qml/Settings/Controller.qml`：
   - 聚焦配置模式：隔離選中的設備（`root.selectedController`），使其在打開時不會丟失。
   - 面向 DJ 的交互式分步指南，帶有複製映射路徑到剪貼板的按鈕。
   - 頂部狀態欄和音頻設置快捷入口。
3. `res/qml/Settings/ControllerCard.qml`：
   - 基於 token 評分的自動檢測（"ddj"、"400"）。
   - 適合映射下拉選擇器的寬度（260px）。
   - 修正 `states: [ ... ]` 數組的語法。
4. `res/qml/Settings/SoundHardware.qml`：
   - 4 個一鍵快速配置（移動、分線器、4 通道 DJ 控制器、平板 + 控制器混合）。
   - 基於 `Mixxx.SoundManager` 連接情況實時可視化檢測當前配置。
   - 面向 DJ 的說明性信息卡，介紹 RCA 與耳機物理連接。
5. `res/qml/Settings.qml`：
   - 修正進入設置時虛擬鍵盤搶佔焦點的問題。
   - 集成 `TapHandler` 以優化平板觸控點擊。

### 5.4 已安裝的測試音樂
- 已將 `/home/jsaenz/Música/Crazy Labarum Style/` 的曲目收藏傳輸到平板的音樂文件夾：
  `/sdcard/Music/Crazy Labarum Style/`
- 在 Mixxx 中，進入 **媒體庫** 標籤頁，只需點擊 **掃描媒體庫** 或瀏覽到音樂文件夾，即可將曲目加載到碟機 1 和 2。

---
## 6. 2026 年 10 月修訂（Claude）

### 6.1 控制器
- **Android 原生 MIDI 後端**（之前沒有任何後端：`PORTMIDI=OFF` 且沒有 Android MIDI 代碼，因此 DDJ-400 一直無法檢測到）：
  - `packaging/android/src/org/mixxx/MidiHelper.java`：用 `MidiManager` 列出設備、打開設備並通知連接/斷開。
  - `src/controllers/midi/androidmidicontroller.{h,cpp}` 和 `androidmidienumerator.{h,cpp}`：使用 NDK AMidi API 進行 MIDI I/O，通過 `dlopen` 加載（需要 Android 10+，minSdk 仍為 28）。通過 `__ANDROID_MIDI__` 啟用。
- **熱插拔**：USB_DEVICE_ATTACHED/DETACHED 和 `MidiManager` 的通知會調用 `mixxx::android::notifyDevicesChanged()`，它在 `ControllerManager` 中重新掃描（750 ms 防抖）。斷開的設備會被關閉；仍保持打開的不會重啟。
- **映射自動分配**：首次連接從未配置過的控制器時，`ControllerManager::autoAssignMapping()` 按名稱查找同類型的官方映射（`mappingNameMatchScore`：型號數字必須匹配）並激活。
- **USB 權限（HID/Bulk）**：`PendingIntent` 之前因標誌名稱混淆而使用 `FLAG_IMMUTABLE`；現在改為帶顯式 Intent（`setPackage`）的 `FLAG_MUTABLE`。設備比較通過 `getDeviceName()` 進行，並且不再在持有互斥鎖時運行事件循環。
- HID/Bulk 枚舉器在每次掃描時重建，以 USB 設備名稱作為鍵（之前的去重導致無法重新連接）。名稱不再包含序列號，因為只有獲得權限才能讀取序列號。
- QML 代理：重新掃描不再重複映射，`clear()` 會尊重已加載的映射，有映射的 MIDI 控制器會顯示為卡片（而不是“未映射”）。

### 6.2 節拍對齊 / 同步
- 之前沒有任何自動同步：只有**默認啟用的 quantize** + **sync lock**，而在觸控界面上無法關閉它，也無法進行 pitch bend。
- 每個碟機新增：`Q`（quantize）、按住 `◀`/`▶`（`rate_temp_down/up`，即使 sync lock 開啟，引擎也會響應）。
- WAVE 模式的 SYNC 按鈕：輕點執行一次 `beatsync`，長按啟用或禁用 sync lock，且在鎖定時切換主導碟機。
- tempo 推子現在是相對的：觸碰時不再跳變。

### 6.3 音頻
- 配置已重寫：每個配置的方案在 `presetPlan()` 中計算，僅在**保存**時應用。如果不選擇配置，現有路由不會被改動。
- 分線器：僅對耳機輸出使用 `[Master],headSplit`（L = CUE，R = 主輸出）。在 Android 上，該值會跨會話保留。
- 控制器/混合模式：絕不自行回退到揚聲器；如果 Android 只暴露控制器的 2 個通道，會給出提示。混合模式強制進行漂移補償（`syncBuffers = 2`）。
- 控制器自動路由（`SoundManager::autoRouteToController()`，鍵 `[Soundcard] AndroidAutoRouteController`）：對於 4 路或更多輸出的 USB 聲卡，Main → 1-2，Headphones → 3-4，使用聲卡自身的採樣率。`AudioHelper.maximizeMediaVolumeForUsb()` 僅在音頻完全通過 USB 輸出時，將 Android 媒體音量調到最大。
- 如果某個設備無法打開，Mixxx 會繼續使用其他設備並回退到揚聲器：絕不會無聲。
- 輸出名稱帶類型後綴（`: USB`、`: Bluetooth`、`: Speaker`……）。
- Android 的緊急輸出不再保存到配置中。
- 移除了固定綁定到 CPU4 的 CPU 親和性。
- Android 默認緩衝區為 10 ms。
- 更好的默認採樣率。
- 修正了多聲卡同步標籤。
- AudioRouter 不再用另一個碟機替換一個碟機：它會等待來源註冊。

### 6.4 已知限制
- **Tab M11 上的 Android USB 音頻**：Qualcomm DSP（PAL/AGM，“USB audio offload”）沒有針對 DDJ-400 4 通道輸出的配置（`graph_open ... error -22`）；因此存在自帶 USB 驅動（§6.6）。
- 使用 Android 音頻（而非自帶驅動）的 USB 聲卡，如果在應用打開時連接，仍需要重啟 Mixxx（PortAudio-Oboe 不支持熱重新枚舉）。
- USB 驅動僅用同步 UAC1 硬件（DDJ-400）測試過。UAC2 和異步端點僅用合成描述符測試過，未用真實硬件。
- DDJ-400 的 BEAT ◀/▶ 改變聚焦的效果（與 Mixxx 官方映射相同），而不像 rekordbox 那樣改變 beat 分數。
- 當 Mixxx 使用自帶驅動佔用聲卡時，在拔下並重新插入之前，其他應用都無法使用該聲卡。
- 在 LIB 視圖中，切換到該視圖後立即點擊側邊欄第一次有時無反應；第二次正常。
- Engine DJ：不導入 Engine 的提示點和網格（Mixxx 在加載曲目時進行分析）。未導出到 USB 的曲目對應的播放列表條目不會出現。
- 自帶 USB 讀取器只讀取 FAT16/FAT32（不讀 exFAT 和 HFS+），且僅在 Android 未掛載任何 USB 時生效。

### 6.5 構建
```bash
source tools/android_buildenv.sh env
make -C build-android -j12 apk      # 編譯、複製 Java 源碼並生成 APK
export KSPASS='[密碼]'               # 不要將密碼保存到文件中
/home/jsaenz/Android/Sdk/build-tools/35.0.0/apksigner sign --ks ./mixxx.keystore --ks-pass env:KSPASS \
  --out mixxx-android-release-signed.apk build-android/android-build/build/outputs/apk/release/android-build-release-unsigned.apk
```
注意：單用 `make mixxx` **不會**更新 Gradle 項目的 `.so`；必須使用 `apk` 目標。

### 6.6 自帶 USB 音頻驅動
- `src/soundio/usbaudiodescriptors.{h,cpp}`：UAC1/UAC2 描述符解析器（僅標準 C++，可在 PC 上測試）。
- `src/soundio/androidusbaudiodevice.{h,cpp}`：獲取 USB 權限、用 libusb（`libusb_wrap_sys_device`）打開聲卡、從內核剝離接口（`UsbDeviceConnection.claimInterface(force)`）、通過等時傳輸發送音頻（同步/自適應、顯式或隱式反饋、帶 `RANGE`/`CUR` 的 UAC2 時鐘），並通過 bulk 傳輸同一塊聲卡的 USB-MIDI。
- `src/soundio/sounddeviceandroidusb.{h,cpp}`：`SoundDevice`「<產品> 直連：USB」。如果它是參考時鐘，引擎在 USB 事件線程中運行。
- `AndroidMidiEnumerator` 以與 Android MIDI 設備相同的名稱發佈直連 USB-MIDI，因此配置和映射得以保留。
- 設置 → 音頻 →「Mixxx USB 驅動」模式（`[Soundcard] AndroidUsbDirectMode`：0 自動 = 僅超過 2 路輸出的聲卡，1 始終，2 從不）。重啟後生效。
- 熱插拔：`mixxx::android::addDevicesChangedListener()` 通知 `SoundManager::slotAndroidUsbDevicesChanged()`，後者重新掃描並重新配置音頻。重新連接時，請求權限不會阻塞界面。

### 6.7 效果與保存
- 首次啟動：如果不存在 `effects.xml`，單元 1 包含 Echo、Reverb 和 Flanger，單元 2 包含 濾波、Phaser 和 Bitcrusher（`EffectsManager::readEffectsXml`）。
- DDJ-400：`focused_effect` 絕不為 0，且 BEAT FX 的 LED 在啟動時反映狀態。
- 觸控 FX 面板：分配按鈕 1 / 2 / M，super 旋鈕始終可見，窄屏幕上槽位堆疊。XY 打擊墊保存並恢復狀態。快速濾波通過專用按鈕開關。
- Android 會在後臺殺死應用而不關閉它：`QmlApplication` 在切換到 `ApplicationSuspended`/`ApplicationHidden` 時保存 `mixxx.cfg` 和 `effects.xml`。

### 6.8 診斷
- 在復現失敗前擴大 logcat 緩衝區：`adb logcat -G 16M`。
- 有用的過濾器：`adb logcat -v brief | grep -E "MixxxNative|MixxxMidi|MixxxAudio|PaOboe|FATAL"`。控制器的調試消息不會發送到 logcat，因為它們會淹沒日誌。
- Android 音頻狀態：`adb shell dumpsys media.audio_flinger`（軌道、`G db` 增益、輸出線程）和 `adb shell dumpsys audio | grep -A6 STREAM_MUSIC`（每設備音量）。
- Android MIDI：`adb shell dumpsys midi`。如果 Mixxx 已聲明該聲卡，DDJ-400 會從那裡消失。
- Qualcomm HAL 錯誤：`adb logcat | grep -E "PAL|AGM|AHAL"`。

### 6.9 發佈版本
1. 在 `packaging/android/AndroidManifest.xml` 中提升 `android:versionCode` 和 `android:versionName`（v1.1.0 是 `versionCode 2`，v1.2.0 `versionCode 3`，v1.3.0 `versionCode 4`，v1.4.0 `versionCode 5`，v1.4.1 `versionCode 6`，v1.4.2 `versionCode 7`，v1.5.0 `versionCode 9`，v1.5.1 `versionCode 10`，v1.5.2 `versionCode 11`，v1.5.3 `versionCode 12`，v1.5.4 `versionCode 13`，v1.5.5 `versionCode 14`，v1.5.6 `versionCode 15`，v1.6.0 `versionCode 16`，v1.6.1 `versionCode 17`；8 被 `stems` 分支的測試構建使用過）。
2. 更新 `README.md` 中的徽章和下載鏈接。
3. `make -C build-android -j12 apk`，簽名保存為 `mixxx-android-vX.Y.Z.apk`，並用 `apksigner verify` 和 `aapt2 dump badging` 驗證。
4. 根據 `AGENTS.md`，commit、標籤（`vX.Y.Z-android`）、push 和 GitHub 發佈由人工在真實 DJ 設備上測試後進行。附件 APK 的名稱必須與 README 中的鏈接一致。

### 6.10 媒體庫、播放列表與 Rekordbox / Engine DJ USB（v1.2.0）
- **QML 側邊欄**（`res/qml/Library/SourceTree.qml`）：`LibraryAllTrackSource` 和 `LibraryFeatureSource` 來源（`src/qml/qmllibrarysource.{h,cpp}`）。它們通過 `Library::features()` 重用 `Library` 已創建的 *features*（播放列表、crates、歷史、文件夾、錄音、Rekordbox、Engine DJ）；這些並不歸面板所有。
- **列表模型**（`src/qml/qmllibrarytracklistmodel.cpp`）：`sourceColumn()` 將列映射到文件夾瀏覽器（`BrowseTableModel`，包裝在 `ProxyTrackModel` 中）。`track` 和 `cover_art` 角色不會加載媒體庫外的曲目，因為 `getTrack()` 會把它們添加進來。
- **性能：**單元格不請求 `track` 角色，長按菜單在打開時創建（`Track.qml`），封面在單獨線程中從數據庫讀取，並帶有內存緩存（`src/qml/asyncimageprovider.cpp`）。
- **BROWSE 旋鈕**（`res/qml/Library/Control.qml`、`Library.qml`）：`MoveVertical` 根據 `[Library],focused_widget` 移動列表或面板；`MoveFocusForward` 進入面板或打開項目；`MoveFocusBackward` 關閉或返回上一級。一起到達的步進會一次性應用，選擇停在兩端。
- **從平板管理播放列表：**`QmlLibraryProxy::playlists()`、`createNamedPlaylist()` 和 `addTrackToPlaylist()`，由 `TrackList.qml` 的 **+ PLAYLIST** 按鈕使用。
- **Engine DJ**（`src/library/enginedj/enginedjfeature.{h,cpp}`）：Engine DJ 2.x–4.x 數據庫（`Engine Library/Database2/m.db`，測試中用 3.0.2 架構）以只讀 SQL 讀取，因為 libdjinterop 0.x 不支持這些架構。來自其他媒體庫的 `PlaylistEntity` 條目（`databaseUuid` 不同）通過 `Track.originDatabaseUuid/originTrackId` 映射。Engine Prime 1.x 媒體庫仍使用 libdjinterop。臨時表 `enginedj_*`。
- **Rekordbox：**在 Android 上，`findRekordboxDevices()` 使用 `mixxx::removableStorageRoots()`（`src/util/removablestorage.{h,cpp}`）；之前它在 `/Volumes` 中查找。
- **自帶 USB 讀取器**（`src/library/usbdrive/`，`__ANDROID_USB_DRIVE__`）：用於 Android 不掛載的 U 盤（例如沒有分區表的 FAT32，`vold` 會拒絕而 Pioneer 設備接受）。
  - `usbmassstorage`：基於 libusb 的 Bulk-Only Transport 和只讀 SCSI。
  - `fatvolume`：支持長文件名的 FAT16/FAT32，無分區表、MBR 或 GPT。
  - `androidusbdrive`：USB 權限、`claimInterface(force)`，以及按需複製到 `cache/usbdrives/<標籤>/`。數據庫在變化時刷新；曲目在加載時複製（`QmlPlayerProxy`、`QmlPlayerManagerProxy`），曲目緩存限制為 4 GB。
  - 僅在 Android 未掛載任何 USB 時生效（`/storage` 中沒有可移動卷）。
- **權限：**讀取 USB 數據庫需要「所有文件訪問權限」；`Browser.qml` 在打開 Rekordbox 或 Engine DJ 時檢測到這一點，並提供打開設置的選項（`QmlLibraryProxy::requestFullStorageAccess()`）。

### 6.11 啟動時隨機崩潰（v1.2.0 已修復）
- **現象：**每 4-6 次啟動中有 1 次出現 `Scudo ERROR: corrupted chunk header`，位置各不相同（圖形線程、Java 終結器、`RekordboxFeature::RekordboxFeature` 中的 SQLite）。
- **原因：**PortAudio 的 `OboeEngine::registerDevice()`（vcpkg 的 `libportaudio.a`）用 `malloc(strlen(name))` 和 `strcpy()` 複製每個設備名稱，未預留 nul 字節。如果長度為 16 的倍數（例如「TB331FC: Speaker」），nul 會落到下一個 Scudo 塊的頭部。反彙編可見：`__strlen_chk` → `malloc` 沒有 `+1`。
- **修復：**CMake 用 `llvm-objcopy --redefine-sym malloc=mixxx_portaudio_malloc` 生成 `build-android/libportaudio-mixxx.a`，而 `mixxx_portaudio_malloc()`（`src/soundio/portaudioenumerator.cpp`）多分配一個字節。已驗證：15 次啟動中 15 次無崩潰，之前為 15 次中 4 次。更新 PortAudio 時需檢查該缺陷是否仍存在；如果不存在，則移除補丁。
- **有用的診斷：**在清單的 `<application>` 中設置 `android:gwpAsanMode="always"`（僅用於調試）、循環啟動，以及用 `llvm-addr2line -C -f -i -e build-android/libmixxx_arm64-v8a.so <pc>` 解析 `libmixxx` 的幀。
- **此外：**DDJ-400 的映射通過控制器線程中的 `engine.setValue("[App]", "num_samplers", 16)` 請求 16 個採樣器，而 `PlayerManager` 會在該線程中創建它們。現在 `slotChangeNum*()` 將來自其他線程的請求轉交主線程，且 Android 在啟動時創建 16 個採樣器（`kSamplerCount`，`src/coreservices.cpp`）。

### 6.12 與 mixxxdj 無衝突合併的結構
- **QML：**`res/qml/` 中 upstream 的 QML 文件不被修改。每個文件的 Android 版本放在其旁邊的 `+android/` 文件夾中（例如 `res/qml/Settings/+android/Controller.qml`）。生成 APK 時，`cmake/modules/apply_android_qml_overrides.cmake` 將其複製覆蓋 upstream 文件，因此應用看到的是已編輯的文件。本手冊中的 QML 路徑在有該副本時指的是副本。（不使用 Qt 的運行時文件選擇器：從 Qt 6.12 起它們會破壞副本的相對導入。）
- `Mixxx.Controls.Spinny` 控件編譯在二進制中，不支持 `+android`；其多點觸控版本是 `res/qml/Deck/TouchSpinny.qml`。
- fork 首頁的 `README.md` 是 `.github/README.md`（GitHub 會優先顯示它而不是根目錄的）；根目錄的 `README.md` 是 upstream 的。
- **語言：**設置 → 界面 → 語言（`Mixxx.Language`，`src/qml/qmllanguageproxy.{h,cpp}`）。移動界面文本在代碼中用英文（`qsTr`），其翻譯在 `res/translations/mixxx-android_<語言>.ts` 中，與 upstream 目錄分開。更改文本後：`tools/android_translations.sh`。
- **C++/CMake：**Android 源碼和選項添加在 `cmake/modules/MixxxAndroid.cmake` 中（在 `CMakeLists.txt` 末尾包含）。新界面功能在各自的 singleton 中（`Mixxx.MobileLibrary`、`Mixxx.MobileAudio`、`Mixxx.MobileControllers`，從 `src/qml/qmlmobilesingletons.cpp` 註冊），Android 音頻邏輯在 `src/soundio/soundmanagerandroid.cpp` 中；upstream 文件只有小的掛鉤。其中保留的是 upstream 代碼的修復，可提交給 mixxxdj/mixxx。
- 詳情：`packaging/android/README.md`。

<!-- 免責聲明：根據 AGENTS.md 的要求，上述文檔由 AI 代理自主生成。 -->

### 6.13 語言、選擇器與版本（v1.3.0）

> _以下章節由 AI 代理（Claude Code）編寫。_

JaviLabarumDJ 的 v1.3.0 改進已按 §6.12 的結構整合：

- **翻譯：**文本用 `qsTr()` 以英文編寫。西班牙語位於 `res/translations/mixxx-android_es.ts`（移植版自有目錄，見 `packaging/android/README.md` → *Translations*），通過 `tools/android_translations.sh` 更新。語言選擇器是 singleton `Mixxx.Language`（`src/qml/qmllanguageproxy.cpp`），而不是 `QmlConfigProxy`，以免修改 mixxxdj 文件。
- **下拉菜單**（`res/qml/+android/ComboBox.qml`，也用於 `res/qml/Effects/+android/EffectSelector.qml`）：列表不跟隨 `highlightedIndex`，有 `pressDelay`，並在選中項處打開。選擇通過 `Mixxx.Language.localeAboutToChange` 信號保存，並通過 `localeChanged` 恢復。
- **QuickEffect 預設：**通過 `src/qml/androidpresetnames.cpp` 以當前語言顯示，由 `QmlChainPresetModel::data()` 中的 `#ifdef Q_OS_ANDROID` 調用。
- **「關於」中的版本：**`Mixxx.MobileApp.packageVersion`（`src/qml/qmlmobileappproxy.cpp`）。
- **未覆蓋的 mixxxdj 文件中的文本**（例如「FX Assign」、「Range」、「Leader」、「Clear」、「Recall」）：自 v1.4.0 起，在文件自身中用 `qsTr()` 包裹，作為 `packaging/android/README.md` 中記錄的例外（僅為一個標籤複製整個文件不值得）。它們是提交給 mixxxdj 的候選。

> _AI 編寫章節結束。_

### 6.14 合併 morpheasgr 的 fork（v1.4.0）

> _以下章節由 AI 代理（Claude Code）編寫。_

v1.4.0 合併了 `morpheasgr/android-stable`（已包含 v1.3.0，因此合併沒有衝突）。其 commits 保留在歷史中並保留作者信息。審查時發現的問題也已修正：

- **音頻：**重構為 `soundmanagerandroid.cpp` 時移除了將網絡設備排除在時鐘之外的處理；沒有 PipeWire 時，備用輸出（揚聲器）和網絡線程會同時驅動引擎。在 `Q_OS_ANDROID` 下的 `SoundManager::setupDevices()` 中重新排除。
- **桌面構建：**`mappingmatcher.cpp`、`removablestorage.cpp` 和 `enginedjfeature.cpp` 回到 `CMakeLists.txt` 的公共列表中（公共文件使用它們），移動端 singleton 只在 Android 上註冊（`coreservices.cpp`）。
- **播放列表複製**（`rekordboxplaylistcopy.cpp`）：不會替換 Mixxx 的播放列表，也不會替換不是它創建的文件夾（用 `.mixxx-playlist-copy` 標記播放列表 id），在複製前和複製過程中檢查可用空間，如果什麼都沒複製就不創建播放列表。
- **媒體庫備份**（`androidbackup.cpp`）：不包含 `streaming_cache` 文件夾，也不包含 Subsonic 密碼（恢復時保留設備上的密碼）；恢復時先移動當前文件，如果出現任何錯誤，則保持原樣而不是刪除。
- **U 盤備份**（`rekordboxdrivebackup.cpp`）：每個文件夾屬於一個 U 盤（`.mixxx-stick` 含序列號，`usbdrive::driveSerial()`），因此鏡像絕不會刪除另一個同名 U 盤的文件；如果某個已掛載的 U 盤無法完整讀取，則不刪除任何內容；`Music/Mixxx/Rekordbox` 中放置 `.nomedia`。
- **USB 讀取器：**如果 U 盤停止響應（例如 hub 重啟），下次搜索時會重新請求權限（`driveRoots()`）；之前會一直不可讀，直到拔下。
- **語言：**`Mixxx.Language` 會立即將更改保存到磁盤，`mixxx-android` 目錄在首次啟動時加載（之前 `installAndroidTranslations()` 還沒有配置，啟動畫面顯示英文）。選擇器在關閉列表後應用語言，並提示媒體庫和效果在重啟後會變化。在 設置 → 音頻 中，USB 驅動選項在切換語言時保留其值。
- **無未經請求的視覺更改：**側邊欄按鈕和選中行恢復原樣（保留面板記憶是否打開的功能）。
- **SHIFT+LOAD：**fork 用於 DDJ-400 的 `0x96 0x68` / `0x96 0x7A` 音符與 DDJ-400 官方 MIDI 消息列表一致。

> _AI 編寫章節結束。_

### 6.15 節拍網格面板（v1.4.1）

> _以下章節由 AI 代理（Claude Code）編寫。_

- 由 morpheasgr 貢獻（PR #2）。點擊碟機的 BPM 框（`Deck/+android/InfoBar.qml`）或其欄上的「Beatgrid」/「REJILLA」按鈕（`Deck/+android/Toolbar.qml`）會打開 `res/qml/Deck/BeatgridPopup.qml`，它使用標準控件 `beats_translate_half`、`beats_translate_curpos`、`beats_translate_earlier/later`、`beats_set_halve/double`、`beats_translate_match_alignment`、`beats_undo_adjustment` 和 `bpmlock`。更改會保存到曲目。
- ANTES/DESPUÉS 箭頭是「‹ ›」：Android 會把「◀ ▶」繪製為 emoji，即使帶有 U+FE0E，而其字體沒有「◄ ▸」（顯示為方塊）。同樣的情況也出現在「⟳」上，改為 🔄。

> _AI 編寫章節結束。_

### 6.16 Rekordbox 日期與列表排序（v1.4.2）

> _以下章節由 AI 代理（Claude Code）編寫。_

- 由 morpheasgr 貢獻（PR #3）。`rekordboxfeature.cpp` 將 `export.pdb` 的 `date_added` 保存到臨時表的 `datetime_added` 列（該日 UTC 正午）。將曲目從 USB 移到媒體庫（⬇ COPIAR、+ TODAS、+ PLAYLIST）時，用 `setTrackDateAdded()`（`rekordboxandroid.inc`）寫入該日期；`TrackDAO::updateTrack()` 不會重寫 `datetime_added`，因此不會丟失。
- 播放列表、歷史和 Rekordbox 中的「#」列（`TrackListColumn.SQLColumns.Position`）（`Library/+android/SourceTree.qml`）。`TrackList.qml` 在切換列表時排序：播放列表按「#」，整個 USB 按「添加時間」降序（`Browser.qml` → `activeIsDrive`）。
- 小待辦：整個 USB 視圖中的「#」顯示無意義的數字（它不是播放列表）。

> _AI 編寫章節結束。_

### 6.17 流暢度與可配置頂欄（v1.4.2）

> _以下章節由 AI 代理（Claude Code）編寫。_

- **波形：**`QmlWaveformDisplay::requestUpdateAtFrameRate()`（每幀後調用）總是請求另一幀，因此即使沒有曲目或碟機停止，整個窗口也會以 60 fps 重繪（空閒時 QtThread CPU 佔用 74%）。現在僅在播放位置變化時跟隨幀率；停止時每 100 ms 刷新一次（`kStillRefreshMillis`），沒有曲目時不請求幀。`setZoom()` 請求顯式 `update()`。空閒時 QtThread 約為 1%。
- **啟動：**清單隻傳 `--new-ui`。使用 `--developer --log-level debug` 時會記錄每個事件的時間和警告。`CoreServices::initializeLogging()` 不再在 Android 上強制將每行轉儲到磁盤（僅嚴重錯誤），因為音頻線程的警告會導致卡頓。調試時可臨時添加這些參數。
- **頂欄：**`Mixxx.MobileApp.hiddenTopBarItems`（`qmlmobileappproxy.cpp`，鍵 `[Skin],AndroidHiddenTopBarItems`，逗號分隔的名稱：`dj wave lib ctl load1 load2 fx xy split rec 4d`）。`+android/MainWindow.qml` 隱藏這些按鈕，並在當前視圖被隱藏時切換到其他視圖；`Settings/+android/Interface.qml` 中的「🧭 頂欄」卡片可以啟用它們，且不允許隱藏最後一個視圖。
- **揚聲器卡住（並非 Mixxx 問題）：**如果在混合模式下平板沒有聲音，用 `dumpsys media.audio_flinger`（揚聲器線程、“Frames written”）測量。觀察到在 Mixxx 關閉時揚聲器仍以約 11–16k 幀/秒運行；重啟平板即可解決。原因未確認（懷疑：直連 USB 驅動或 hub）。
- 待辦：音頻頁面在混合模式下可能顯示為「移動 / 藍牙」；連接 DDJ 時需複查。

> _AI 編寫章節結束。_

### 6.18 皮膚、網格與修復（v1.5.0）

> _以下章節由 AI 代理（Claude Code）編寫。_

- 由 morpheasgr 貢獻（PR #4，用 Claude Code 編寫），並附加了修復。皮膚見 `packaging/android/README.md`。
- **皮膚：**`+android/main.qml` 根據 `[Config],AndroidSkin`（`Mixxx.MobileApp.skin`、`skinsIn()`）加載 `MainWindow.qml`（Classic）或 `Skins/<名稱>/MainWindow.qml`。切換時，舊皮膚被卸載，新皮膚在 150 ms 後加載：兩者都創建相同的 `[Skin]` 控件（`mobile_library_toggle`、`mobile_fx_toggle`、`mobile_loader_deck1/2`），不能共存。`skinsIn()` 接受 `assets:` 和 `qrc:` URL（從 APK 加載的 QML，沒有所有文件訪問權限）。
- **網格：**`androidkickgrid.*` 在分析後（僅固定 tempo 時）修正偏移半拍的網格和重複的 BPM；`androidautocue.*` 使自動提示點對齊節拍；`applyRekordboxDataOnLoad()` 在加載時應用一次 Rekordbox 的網格和提示點。「重新分析整個收藏」會詢問是否保留網格（`analyzeAllTracks(redoBeats)`）；使用 `redoBeats` 時會重做除已鎖定和 Rekordbox 之外的所有網格。
- **關閉應用：**`MainActivity.onDestroy()`（如果 `isFinishing()`）調用 `saveBeforeExit()`（最多 4 秒）並殺死進程。之前：保存設置、效果和已加載曲目，結束正在進行的錄音（400 ms），並執行映射關閉（`ControllerManager::slotShutdown()`，最多 1.5 秒）以關閉燈光。
- **DDJ-FLX4：**IN/OUT 在「rekordbox」模式下沿按下時的同一路徑釋放（之前 `loop_out` 可能在引擎中保持按下）；PAD FX 記錄每個 pad 激活了什麼，即使先鬆開 SHIFT 也會釋放。SHIFT + BEAT SYNC 現在默認是 key lock（選項 `shiftSyncMode`）。
- **波形區域閃爍：**`rendergraph` 只在 uniform 變化時上傳材質 uniform（`clearUniformsCacheDirty()`）；Qt 重新組織批次後，一個節點可能用另一節點的顏色繪製（循環在綠/白之間交替）。`BaseMaterialShader::updateUniformData()` 在 `newMaterial != oldMaterial` 時總是上傳。這是 Mixxx 的缺陷，可提交上游。
- **Booth，DJ 視圖：**LOOP 塊（激活/退出循環的大小，½、×2、IN、OUT）和 REJILLA/GRID 按鈕用於網格面板；在 WAVE 視圖中點擊 BPM 打開。
- **v1.5.1：**僅在「關於」中新增感謝卡片 GRACIAS，感謝 Angelos Exarchos (@daedalus.music)。對 Dani Roman 的感謝隨分軌一起加入（`stems` 分支已有自己的卡片：合併時保留一張含兩人的卡片）。
- **v1.5.2（morpheasgr 的 PR #5）：**DDJ-FLX4 的 SMART CFX（`0x96 0x00`，配合 SHIFT 為 `0x96 0x08`：碟機 1 和 2 的 CFX 及下一個預設）以及映射選項「TRIM / CFX guard」（Mixer 組，默認關閉；TRIM 通過腳本的 `trimMsb`/`trimLsb`）。Rekordbox：`location` 和 `analyze_path` 不再 `UNIQUE`（同一文件出現兩次的收藏會在播放列表中丟失曲目；表在每次啟動時重建），沒有 `.EXT` 的導出從 `.DAT` 讀取網格。效果：`EngineEffectChain::process()` 中累加幹聲的循環多寫了一個採樣（`<=`），已修復；可提交上游。
- **v1.5.3（穩定性）：**
  - `minSdk 34`，`targetSdk 35`（`CMakeLists.txt` 中的 `QT_ANDROID_MIN_SDK_VERSION`/`QT_ANDROID_TARGET_SDK_VERSION`）。Mixxx 和 Qt 導入 `copy_file_range@LIBC_U`、`backtrace@LIBC_T`、`pthread_cond_clockwait@LIBC_R`（用 `llvm-readelf --dyn-syms` 檢查），因此在 Android 10–13 上無法啟動。使用 `targetSdk 36` 時，Android 16 會忽略平板上的 `sensorLandscape`，且不再將 Back 鍵傳給 Qt（predictive back）。
  - Back：如果無人接受 `Key_Back`，Qt 會關閉窗口；`+android/main.qml` 攔截 `onClosing` 並打開 `quitPopup`。要真正退出，使用 `root.quit()`（設置 `quitConfirmed`），而不是單純的 `Qt.quit()`：在 Qt 6 中 `quit()` 也會經過 `onClosing`。
  - USB 驅動：如果某個輸出傳輸無法重新提交，或 `libusb_handle_events` 連續失敗 100 次（暫停 5 ms，不再全速空轉），`AndroidUsbAudioDevice::markOutputFailed()` 通知監聽者，`SoundManagerAndroid::slotUsbDevicesChanged()` 即使列表未變也會重新打開設備（`PortAudioEnumerator::androidUsbOutputFailed()`）。
  - 直連 USB-MIDI：`AndroidUsbMidiController` 在 USB/引擎線程中使用 `rigtorp::SPSCQueue`（4096 個帶到達時間的數據包），替代互斥鎖 + vector。
  - 清單：`allowBackup="false"`（雲備份曾包含帶 Subsonic 密碼的 `mixxx.cfg`）、`installLocation="internalOnly"`，無重複的 `READ_MEDIA_AUDIO`，也無 `requestLegacyExternalStorage`；USB 接收器為 `RECEIVER_NOT_EXPORTED`（USB 廣播是系統受保護的，仍會到達）。
  - APK：目標 `copy-resource-android` 從 assets 中刪除 `.ts` 和桌面皮膚 Deere、Shade 和 Tango（LateNight 保留：它是 `SkinLoader` 的默認皮膚）。`.so` 已無符號（Gradle 會 strip）；大的是 Qt（`Qt6Core` 和 `Core5Compat` 含 ICU 數據）、QtMultimedia 的 FFmpeg 插件以及 Qt Quick Controls 樣式，它們在 `libs.xml` 中（啟動時加載），不能輕易刪除。
- **v1.5.4（應用內更新）：** `src/qml/qmlappupdateproxy.{h,cpp}`（`Mixxx.AppUpdate`）和 `packaging/android/src/org/mixxx/AppUpdater.java`。
  - Java 網絡（`HttpsURLConnection`），因為 Qt 的 TLS 後端在 APK 中沒有 OpenSSL（`libplugins_tls_qopensslbackend` 無 `libssl`）：Qt 的 HTTPS 請求在 Android 上失敗。
  - 查詢 `api.github.com/repos/JaviLabarumDJ/mixxx-android/releases`；只計入標籤為 `vX.Y.Z-android`、非草稿、非預發佈且含 `.apk` 的發佈。與 `versionName`（`QmlMobileAppProxy::installedVersion()`）比較，因此**每個發佈的 versionName 也必須遞增**，而不僅是 versionCode。
  - 啟動 20 秒後自動檢查，前提是 `[Updates],AutoCheck`（默認是）且距 `[Updates],LastCheck` 已過 20 小時；`[Updates],SkippedVersion` 隱藏該版本的提示。
  - 用 `DownloadManager` 下載到 `Android/data/org.mixxx/files/updates/`，用 GitHub asset 的 `digest` 校驗 SHA-256，用 `ACTION_VIEW` 和 FileProvider `org.mixxx.qtprovider` 安裝（權限 `REQUEST_INSTALL_PACKAGES`；首次會打開「安裝未知應用」）。啟動時刪除已安裝版本的 APK。
  - 界面：`res/qml/AppUpdateBanner.qml`（頂欄下方的非模態條，在 `+android/main.qml` 中）、`AppUpdateInstallPopup.qml`、`AppUpdateStatusText.qml` 和 `Settings/About.qml` 的「更新」卡片。
  - 不發佈測試：用較小的 `versionName`（例如 1.5.2）和大於已安裝版本的 `versionCode` 編譯。它會找到最新發布、下載並驗證；安裝器最後會拒絕（不能降低 versionCode），但流程其餘部分得到測試。
- **v1.5.5（Booth 與 DDJ-400）：**
  - Booth：`BoothMixer.qml` 中的 FILTRO 旋鈕（`[QuickEffectRack1_[ChannelN]]`、`super1`）；SPLIT（`[Master],headSplit`）和 REC 標籤頁；長按 pad 打開 `HotcuePopup`，每個碟機一個編號可變的 `Skin.Hotcue`。
  - 兩個皮膚的 REC：`res/qml/MobileRecordButton.qml`。時間來自 `Mixxx.Recording.durationText`（`RecordingManager`），而不是會重置的 QML 計數器；停止時要求確認。
  - DDJ-400：FLX4 中不依賴 pad 模式的選項，邏輯相同（`option()`、memory cues 9–36、`loopButtonPressed`、`loadPressed`……）。`shiftSyncMode` 默認 `tempoRange` 以不改變行為。這些控制的 MIDI 消息在兩個控制器上相同。
  - 設置 → 界面：在 Android 上不起作用的行用 `visible: false` 並註明原因；它們仍像以前一樣加載和保存。
  - 啟動：splash 不再至少等待 1.4 秒。
  - 媒體庫 REC：`RecordingFeature` 只有 widget 視圖（`DlgRecording`），在 QML 中列表不變。如果未調用 `bindLibraryWidget()`（QML 界面），`activate()` 會用自身的 `BrowseTableModel` 和 `ProxyTrackModel`（`showTrackModel`）顯示錄音文件夾。
- **v1.5.6（Lite 皮膚）：**`res/qml/Skins/Lite/`（`MainWindow`、`LiteDeck`、`LiteMixer`、`LiteKnob`、`LiteButton`）。無波形：位置由 200 ms 的 `Timer` 讀取，而不是通過綁定（`playposition` 在每個音頻緩衝區變化，會以該速率重繪窗口）。複用 `Booth.BoothFader` 和 `Booth.BoothBrowse`（僅在 BROWSE 時激活的 `Loader`）、`HotcuePopup`、`MobileRecordButton` 和 `Settings`。啟動時用它創建 2 個碟機；保留 16 個採樣器因為映射會使用它們（FLX4 的 `init` 在 `[Sampler1..16]` 上調用 `makeConnection(...).trigger()`，沒有它們會失敗）。不改變 keylock 引擎：僅在啟用 keylock 時有開銷，且是保存的偏好。
  - 在 Tab M11 上未加載曲目且使用 USB 驅動時測得：Booth ≈ 670 MB PSS 和 21 % CPU，Lite ≈ 655 MB 和 20 %。空閒時兩者的界面都不消耗；20 % 來自 `AudioTrack`（~11 %）和 `ControllerManager`（~7 %，直連 USB-MIDI 的輪詢）。播放時（混合模式，兩首曲目，同一時刻）：Booth 的界面線程（`QtThread`）≈ 64 %，Lite ≈ 5–6 %；PSS 973 MB 對 820 MB。
- **Android 10 至 13（minSdk 29）：**Qt Core、Qt Test 和 libmixxx 導入 `copy_file_range@LIBC_U`（API 34）、`backtrace@LIBC_T`（API 33）和 `pthread_cond_clockwait@LIBC_R`（API 30）；在舊版本上無法加載。不支持 Android 9：AMidi（控制器）從 Android 10 開始。清單中重新加入 `requestLegacyExternalStorage`：僅 Android 10 使用（音樂文件夾路徑）。無需重新編譯 Qt：
  - `src/util/androidlibccompat.c` → `libmixxx_libccompat.so`（在 `QT_ANDROID_EXTRA_LIBS` 中）：如果 libc 中存在則使用；否則 `copy_file_range` 返回 `ENOSYS`（Qt 和 libc++ 走經典路徑；不調用 syscall，因為那些版本的 seccomp 可能會殺死應用），`backtrace` 使用 `_Unwind_Backtrace`，`pthread_cond_clockwait` 根據時鐘使用 `pthread_cond_timedwait_monotonic_np`/`pthread_cond_timedwait`。其函數帶有 `visibility("default")`：Mixxx 使用隱藏符號編譯。
  - `cmake/scripts/android_libccompat.cmake`（來自 `MixxxAndroid.cmake`）：先 `llvm-strip --strip-unneeded`，再 `patchelf --page-size 16384 --add-needed libmixxx_libccompat.so --clear-symbol-version …`。Qt Core 在 buildenv 中**就地**打補丁（一次；通過 NEEDED 檢測）；libmixxx 在每次鏈接時（POST_BUILD）。
  - `packaging/android/build.gradle`（Qt 6.10 模板的副本）將這兩個庫放入 `keepDebugSymbols`：Gradle 的 strip 會移動 patchelf 添加的段（偏移未與 vaddr 對齊），導致 Android 無法加載它們（「empty/missing DT_HASH/DT_GNU_HASH」）。每次更改後檢查：APK 中 `.so` 的所有 LOAD 段滿足 offset % align == vaddr % align，且沒有導入 `@LIBC_T/U/V`。
  - 構建需要 `patchelf`（在 `tools/android_buildenv.sh setup` 中）。
- **FOLDER 中的 SD 卡：**`BrowseFeature` 有一個 `__ANDROID__` 分支（Android 不定義 `__LINUX__`）：沒有「/」，並且「設備」節點（`DEVICE_NODE`）由 `mixxx::androidStorageVolumes()` 填充（`util/removablestorage`，通過 `org.mixxx.StorageHelper.volumes()`：`StorageManager.getStorageVolumes()`，Android 名稱，類型 internal/sd/usb），打開時清除 `hasChildren` 緩存。打開 FOLDER 時也會顯示所有文件訪問權限提示（`computer` 圖標）。設置 → 媒體庫 為每個 SD/USB 顯示一個按鈕（`QmlMobileLibraryProxy::removableVolumes()`）。USB 讀取器的 `androidMountedRemovableStorage()` 不再計入 SD 卡。
- **待辦：**`applySkinTheme` 會重新賦值 `Theme` 的所有屬性並破壞其內部綁定（皮膚應顯式給出派生顏色）。

### 6.19 AI 分軌（v1.6.0）

> _以下章節由 AI 代理（Claude Code）編寫。_

- **功能：**在後臺將用戶選擇的曲目（媒體庫中的 🎚 STEMS 按鈕：選中的曲目或整個列表）分離為鼓、貝斯、其他和 vocals，並寫入 `.stem.mp4`（Native Instruments 格式：5 條 AAC 軌道，混合和 4 個分軌，以及帶 JSON 清單的 `moov/udta/stem` atom）。靈感來自 Dani Roman 的 `dromangdev/mixxx-stems`，但不改動音頻引擎：複用 Mixxx 原生分軌支持。
- **保存位置**（`src/stems/stemcompanion.cpp`）：與曲目同目錄，`<文件夾>/.stems/<文件>.stem.mp4`（掃描器會跳過隱藏文件夾）。如果無法寫入，則在 `AppLocalDataLocation/stems/<路徑的 sha1>.stem.mp4`。Mixxx 讀取的 USB 曲目（`usbdrive`，只讀）始終保存到應用內。
- **播放**（`SoundSourceProxy::openAudioSource()`）：如果曲目有分軌文件，則打開該文件而非原文件（`openSeparatedStems()`），且 `Track::setSeparatedStemInfos()` 將分軌放入曲目；這樣保留提示點、網格和元數據。分軌文件以曲目採樣率寫入，使提示點和 beat 不偏移。`openTrackFileAudioSource()` 始終打開原始文件（分離器使用）。
- **模型**（`src/stems/stemmodels.cpp`）：從倉庫的 `stems-models-v1` 發佈下載（`spleeter-{drums,bass,other,vocals}.fp16.onnx`、`htdemucs-int8.onnx`）到 `AppLocalDataLocation/stem-models/`，校驗大小和 SHA-256。HTDemucs 在首次使用時保存 ONNX Runtime 優化模型（`htdemucs.optimized.onnx`），加載約 1 秒而非約 30 秒。發佈新模型：上傳到新的發佈並更改 `kBaseUrl` 和哈希。
- **ONNX Runtime 1.31.0**：`MixxxAndroid.cmake` 從 Maven 下載 AAR（固定 SHA-256），提取頭文件和 `libonnxruntime.so` 並添加到 `QT_ANDROID_EXTRA_LIBS`（APK 增加約 33 MB）。不鏈接：`onnxruntimeloader.cpp` 在分離時用 `dlopen` 加載（`ORT_API_MANUAL_INIT`）。
- **Spleeter**（`spleeterseparator.cpp`）：STFT 4096/1024（FFTW float），512 幀塊（11.9 秒），每個分軌一個模型和單次迭代的多通道 Wiener 濾波，與 `norbert.wiener(..., iterations=1, use_softmask=False)` 相同。低音修正：86 Hz 以下低音保留除鼓以外的所有內容，過渡到 151 Hz。流式輸出，約 285 MB。**兩個並行階段**（v1.6.0）：worker 線程對一個塊做 STFT 和模型，同時輸出線程（`runOutputStage`，nice 10）濾波前一個塊並交給 sink；兩套塊緩衝區（`m_blocks`）和每個階段獨立的 FFT。文件使用 `-fcx-limited-range` 編譯（在 `MixxxAndroid.cmake` 中）：沒有它，`std::complex` 的乘積會調用 `__mulsc3`，濾波慢約 2 倍。
- **HTDemucs**（`htdemucsseparator.cpp`）：343 980 採樣的段，25 % 重疊和三角權重，用整首曲目的均值和標準差歸一化。如果 `MemAvailable` 低於 300 MB 則停止（錯誤 `memory`）。
- **隊列**（`stemsmanager.cpp`，線程「Stems」，ONNX Runtime 線程也使用 `nice 10`）：一次一首曲目，保存在 `[Stems],Queue` 並在啟動時以暫停狀態恢復。4 個線程，如果開始時有碟機在播放則 2 個。`[Stems]` 選項：`DefaultModel`、`FileSize`（每條 AAC 軌道 96/128/192 kbps）、`WhilePlaying`（`slow`/`pause`）、`ChargingOnly`、`Speed_<模型>`（用 ⏱ 測量：20 秒音頻生成）。`StemsService.java` 是有通知和部分喚醒鎖的前臺服務（`dataSync`），在有工作時運行。
- **寫入**（`stemfilewriter.cpp`）：5 條 AAC 軌道（混合和分軌）同時編碼，每條軌道一個線程在慢核上（`moveToEfficiencyCores()`，按 `cpuinfo_max_freq`；如果所有核相同則不處理），然後按順序寫入其數據包。FFmpeg 的 «fast» AAC 編碼器快 2 倍但會毀掉分軌（低音 SNR 6 dB 對 27）：不要使用。
- **界面：**`Library/StemsPopup.qml`、`StemsQueue.qml`、`Settings/Stems.qml`、`stems.js`（錯誤文本），隊列和提示在 `StemsOverlay.qml`（Classic、Booth 和 Lite 使用；每個皮膚放置自己的 🎚 指示器），Booth 打擊墊的 STEMS 模式在 `Skins/Booth/BoothPerformanceDeck.qml`，打擊墊的 STEM 標籤頁在 `Deck/+android/HotcueAndStem.qml`：四個按鈕，點擊 = 靜音，長按 = 獨奏（無需音量：用戶更喜歡簡單，移動端也一樣）。在 Booth 中播放器放在屬性中（`deckPlayer`）：`getPlayer()` 創建帶 JS 屬性的 proxy，若不保存而鏈式調用，會隨分軌模型一起刪除。QML singleton `Mixxx.Stems`（`qmlstemsproxy.cpp`）。
- **在 Lenovo Tab M11 上測得（6 GB，4× A73 + 4× A53）：**Spleeter + Wiener 在 v1.6.0 中每首 5 分鐘曲目約 58 秒（4:33 用 53 秒；之前 70 秒）。日誌 `StemsWorker - Separated … decoding … separating … (writing …)` 和 `Spleeter - STFT … models … waiting for the output …` 顯示時間花在哪裡；現在瓶頸是模型（4 線程時每個模型每塊約 0.4 秒；fp32 會快 12 % 但下載量翻倍，XNNPACK 慢 2 倍，固定親和性無益）；HTDemucs 每首 5 分鐘曲目約 15 分鐘，峰值約 2.3 GB（剩餘約 870 MB）。
- **使用手冊：**`docs/stems/MANUAL_STEMS_es.md` 和 `docs/stems/STEMS_MANUAL_en.md`。界面或文本變化時更新。
- **分支：**`stems-1.6`，取自 `android-stable`（v1.5.6），並在其上應用了 `stems` 分支（v1.4.2）的 commit。
- **待辦 / 想法：**將 ONNX Runtime 裁剪至模型所需算子（APK 更小；需要編譯 ONNX Runtime）。
- **在設備上無模型發佈時測試：**臨時將 `kBaseUrl` 改為 `http://127.0.0.1:8765/`，`adb reverse tcp:8765 tcp:8765`，用 `python3 -m http.server 8765` 提供 `.onnx`；在構建發佈前還原。

> _AI 編寫章節結束。_

### 6.20 流暢波形（v1.6.0）

> _以下章節由 AI 代理（Claude Code）編寫。_

- **測量：**`dumpsys SurfaceFlinger --latency 'SurfaceView[org.mixxx/org.mixxx.MainActivity](BLAST)#…'` 給出每幀的呈現時間（實際 fps 及每幀持續多少次刷新）；`top -H` 給出渲染線程（`QtThread`）的 CPU；`/sys/class/kgsl/kgsl-3d0/gpubusy` 給出 Adreno GPU。使用 `simpleperf` 需要在清單中有 `<profileable android:shell="true"/>` 的構建（僅用於測試）以及 `simpleperf record --app org.mixxx -t <QtThread 的 tid>`。
- **卡頓的主要原因：**`QmlWaveformDisplay::updatePaintNode()` 用 `dynamic_cast` 查找其前一個節點，在 Android 上跨 Qt 和 Mixxx 庫會失敗，並且每幀重建整個渲染器堆棧（幾秒內 704 次）。現在使用 `node->type()`。不要在場景代碼中對 Qt 類型使用 `dynamic_cast`。讀取 `renderers` 列表也不會將其標記為髒。
- **GPU 波形**（`allshader/waveformrendererrgbgpu`、`waveformrendererstemgpu`，僅 QML）：波形數據放在紋理中（`waveformgpudata.h`，每行 2048 texel，格式聲明為預乘以便 Qt 不修改字節），幾何體只構建一次（每列一個矩形；分軌中每條帶 8 個）以及頂點著色器（`src/rendergraph/shaders/waveform*.vert/.frag`，GLSL ES 3.0 和 1.0；頂點和片段必須用相同版本編譯，否則驅動無法鏈接），它們用 CPU 版本的公式計算高度和顏色。每幀只改變 uniform。材質帶有 `RequiresFullMatrix`（這樣 Qt 不會合並它）。分軌波形還對混合的頻段應用 EQ（第二個紋理，binding 2）。Slip 和分離立體聲仍在 CPU 上。
- **rendergraph：**`BaseMaterialShader::updateUniformData()` 在複製 uniform 時總是寫入矩陣（緩存將矩陣置零）。
- **節奏（v1.6.1）：**`qmlframeclock` 跟隨屏幕刷新率（`QScreen::refreshRate()`）。從 60 fps（設置中的所有選項）起，波形在**每次刷新**時繪製：`requestUpdateAtFrameRate()` 每幀後調用 `update()`，沒有定時器（在 120 Hz 屏幕上以 60 fps 會跳過 2 和 3 次刷新）。只有當波形位置在 150 ms 內不變時才認為它已停止（在 120 Hz 下引擎不會每幀移動它）。**自適應：**`frameShown()` 統計超過 1.5 次刷新的幀；如果在 90 幀中超過五分之一，波形改為每兩次刷新一次（從最後一個有波形的幀開始計 tick，`tickShown()`），並在 10 秒、30 秒、90 秒……直到 5 分鐘後重試（測得的單幀成本無用：不含 swap）。日誌中：「Waveforms on every second refresh」。每個波形位於各自的層（`layer.enabled`）。
- **v1.6.1 實測：**POCO X6 Pro（Mali-G615，120 Hz）在 100 % 幀準時的情況下達到 120 fps，`QtThread` 為 59 %；Tab M11 波形穩定在 45 fps。在 Tab M11 上窗口仍因其他元素以每秒約 74 次重繪（路線圖中的待辦）。
- **實測（Tab M11，Adreno 610，90 Hz，兩個碟機）：**從約 30 fps 不規則（幀持續 2 和 4 次刷新）提升到約 73 fps，88 % 的幀為單次刷新。
- **已放棄：**將波形一次性繪製在寬 3 倍的條帶上再移動（重繪導致卡頓，分軌波形因頂點過多而截斷）。

> _AI 編寫章節結束。_
