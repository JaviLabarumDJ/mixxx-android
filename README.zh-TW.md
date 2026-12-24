# Mixxx DJ for Android 🎧📱
*[English](README.md) · [简体中文](README.zh-CN.md) · [繁體中文](README.zh-TW.md)*
<div align="center">

![Android 版本](https://img.shields.io/badge/Android-10.0%2B%20(API%2029--35)-brightgreen?logo=android&logoColor=white)
![架構](https://img.shields.io/badge/Arch-ARM64%20(arm64--v8a)-blue?logo=arm)
![框架](https://img.shields.io/badge/Qt-6.8%20%7C%20QML-41cd52?logo=qt)
[![最新版本](https://img.shields.io/github/v/release/JaviLabarumDJ/mixxx-android?color=success&label=Release&logo=github)](https://github.com/JaviLabarumDJ/mixxx-android/releases/tag/v1.12.0-android)
[![下載 APK](https://img.shields.io/badge/Download-APK-007ec6?logo=android&logoColor=white)](https://github.com/JaviLabarumDJ/mixxx-android/releases/latest)
![授權條款](https://img.shields.io/badge/License-GPL%20v2-orange.svg)

**全球頂尖的開源 DJ 軟體，已完整移植、現代化，並針對 Android 智慧型手機、平板電腦與獨立硬體裝置進行觸控最佳化。**

*由 [JaviLabarumDJ](https://github.com/JaviLabarumDJ) 維護與持續強化*

</div>

---

## 🌟 概述

**Mixxx DJ for Android** 將桌面版 Mixxx 的完整威力直接帶到您的行動裝置。它並非精簡的伴隨應用程式，而是原生 C++/Qt 6.8 建置版本，在 Android ARM64 架構上執行完整的 Mixxx 2.7 即時音訊引擎、32 位元浮點 DSP 與低延遲音訊處理。

無論您是使用 USB DJ 控制器進行現場演出、透過自訂觸控操作隨時隨地混音，還是將裝置當作獨立的視覺化碟機螢幕，Mixxx Android 都能將錄音室等級的 DJ 能力放進您的口袋。

---

<!-- START_AI_GENERATED_DISCLAIMER -->
<!-- 本節內容是在 AI 代理的協助下撰寫的；本中文譯文由 AI 代理翻譯產生。 -->

## 🆕 v1.12.0 的新功能

* **內建 Mixxx 效果器與交叉推子曲線控制：** 還原 Mixxx 原生內建效果器（移除 ClubFX，並依插槽自動移轉預設），並在 **設定 → 介面** 中新增完整的交叉推子啟用開關、預設曲線（從 *Smooth* 到 *Scratch*）、疊加式／定功率模式，以及 Hamster 反轉。
* **Denon DJ (Engine OS) 波形與智慧分軌切換：** 為全部 4 台碟機與總覽波形新增 **Denon DJ (Engine)** 藍／綠／白配色；含分軌的曲目會自動顯示所選配色，並在搭配分軌使用時即時切換為 4 分軌檢視。
* **即時媒體庫預覽碟機（`[PreviewDeck1]`）：** 在媒體庫的每一列曲目上新增 `▶`/`■` 預覽按鈕，並加入底部預覽列，支援 `CUE`/`MAIN` 路由與可定位的播放進度。
* **USB `exFAT`、Engine DJ 提示點／節拍網格與 Serato USB：** 在直接讀取 USB 磁碟機的功能中新增唯讀 `exFAT` 支援（與 FAT16/FAT32 並列），透過 `libdjinterop` 匯入 Engine DJ `PerformanceData` 中的提示點／熱切點／循環／節拍網格，並啟用 Serato USB 瀏覽。
* **4 碟機直向模式與回應式設定：** 在直向 `LABARUM` 中新增 `A/B ↔ C/D` 碟機對切換器，並為窄螢幕直向手機（`< 600 dp`）精修所有 Android 設定畫面，同時支援非同步背景媒體庫備份與還原。
* **Android Oboe 麥克風輸入、BLE MIDI 與 USB 復原：** 修正 Oboe 音訊擷取（`PaOboeStreamInfo` + 執行階段 `RECORD_AUDIO` 權限），新增藍牙 MIDI（BLE MIDI）掃描／連線功能，並改善 USB 音訊中斷後的復原。
* **控制器升級（`DDJ-400` + 9 款型號）：** 將 `DDJ-FLX4` 的打擊墊模式（`Pad FX`、`Keyboard`/`Stems`、`Key Shift`、`Sampler`）移植到 `Pioneer-DDJ-400`，並為 Pioneer（`DDJ-200`、`DDJ-SB3`）、Hercules（`Inpulse 200`、`300`、`300 MK2`、`500`）與 Numark（`Mixtrack Pro FX`、`Platinum FX`、`Party Mix`）新增行動版媒體庫／效果器切換快速鍵。
* **更小的 APK（約 240 MB）與完整的 PT/FR/IT/ES 翻譯：** 精簡未使用的桌面資源與未使用的 Qt 樣式／外掛，同時新增 100% 完成翻譯的葡萄牙文、法文、義大利文與西班牙文介面語言檔。

## v1.11.4 的新功能

* **螢幕方向設定（`Auto` | `Landscape` | `Portrait`）：** 解除 `AndroidManifest.xml`（`fullUser`）中對直向模式的限制，並在 **設定 → 介面** 中新增常駐的 **螢幕方向** 切換項，可隨時自由旋轉或鎖定橫向／直向。
* **直向模式精修（`LABARUM`、媒體庫與設定）：** 修正直向手機混音條中的 7 處 `ReferenceError`（在 `DECK A | DECK B` 旁新增 Color FX 旋鈕與快速 `MIXER` 按鈕），為直向 `STAGE` 新增上下堆疊的雙即時 RGB 波形，在窄螢幕直向手機上將媒體庫底列整齊堆疊為 2 列，並將直向手機上的偏好設定改為全寬頂部分類膠囊列。

## v1.11.3 的新功能

* **智慧型手機橫向回應式全面改造（`LABARUM` + 媒體庫）：** 完整的橫向手機版面調適（`height < 500 dp`），讓 `CUE | PLAY | SYNC`、8 個打擊墊、緩動盤、`MT/Q/SL`、混音器 `CH1/CH2 Color Filter`、長行程聲道推子、`BEAT FX`（`PARAM`、`DEPTH`、`FX ON/OFF`）、附固定設定按鈕（`⚙`）的單螢幕頂列，以及完整的媒體庫底部動作列（`DECK 1` / `DECK 2`）都能整齊容納，零重疊、零裁切。

## v1.11.2 的新功能

* **通用 MIDI/HID 控制器 Beat FX 修正：** 讓 `[EffectRack1_EffectUnit1], enabled = 1` 保持啟用，同時在開機時預設停用插槽 1–3，使所有控制器（DDJ-400、Hercules Inpulse 500、Traktor、Denon、Numark、Reloop 等）上的實體 Beat FX ON/OFF 按鈕都能在 `LABARUM` 中立即啟用音訊效果。
* **`LABARUM` 中的標準 `[Skin]` 控制器鉤子：** 新增雙向 `[Skin], show_maximized_library`（供 Hercules Inpulse 500 與 30 多個控制器預設使用）及 `[Skin], show_effectrack` 支援。
* **完整的 MIDI 可對應性與擴充的視覺化 MIDI 學習：** 公開 `[ChannelN], tracksense_scan` 以供硬體觸發 TrackSense AI 提示點，並將 Beat FX (ClubFX)、Sound Color FX、分軌 1–4、取樣器 1–8、節拍網格與 TrackSense、自動混音、Groove Station、交叉推子停用（`XF OFF`）以及面板檢視加入視覺化 MIDI 學習。

## v1.11.1 的新功能

* **LABARUM Beat FX 版面修正：** 將 Beat FX 參數旋鈕改為 2 欄可捲動網格、限制 Beat FX 側翼寬度，並妥善省略過長的參數／按鈕標籤，防止多參數效果器（如 *Compressor* 或 *BQ EQ/ISO*）溢出畫面。

## v1.11.0 的新功能

* **48 種俱樂部效果器（Beat FX + 9 種 Sound Color FX）：** 新增 9 種雙極性聲道 Sound Color FX（*Color Filter、Color Jet、Color Crush、Color Noise、Color Pitch、Color Space、Color Dub Echo、Color Sweep、Color Gate Comp*），轉動即自動啟用，並嚴格區分 Beat FX 與 Color FX；另新增 3 種 Beat FX（*Back Spin、Release Echo、Beat Sync*）。
* **LABARUM 面板與行動直向模式：** 從 Nova 全面演進為 **LABARUM**，具備獨立的直向／手機工作區、碟機 A/B 切換器、內嵌節拍網格編輯器入口、動態 Beat FX 參數旋鈕與節拍分割記憶，並為 **Booth** 與 **Lite** 加入直向手機版面。
* **無障礙（TalkBack）與觸控人體工學：** 為 `LABARUM`、`Booth`、`Lite` 及基礎控制項（`Knob`、`Slider`）補齊 `Accessible.*` 標註，最小觸控目標為 44 px，並提升對比度。
* **無卡頓曲目載入與流暢音訊：** 在 `slotTrackLoaded` 期間於即時音訊執行緒之外預先初始化速度／音高縮放器，將 Android 波形影格節奏鎖定為螢幕更新率的一半，確保介面不會排擠音訊／效果器資源，並在 `QmlSpinnyPosition` 中以安全計時器防止緩動盤凍結。

## v1.10.0 的新功能

* **36 種俱樂部效果器**（回聲、蓄勢、調變、滾奏、殘響、音高），與節拍同步，取代先前的創意效果器；Beat FX 面板中提供節拍選擇器。
* **TrackSense v2：** 支援主歌、副歌與橋段偵測及 Magic Cues，並新增自動混音的 **Sections** 過渡模式。
* **USB 權限修正**（適用於三星與小米裝置）、Groove Station 移植與穩定性修正。
* **LABARUM** 面板。

## v1.9.0 的新功能

* **自動混音（`AUTO`）+ 智慧 `AUTO SYNC`：** 完整的原生自動混音佇列與過渡引擎，可在 Classic、Booth 與 Lite 面板中使用（對任一曲目或清單使用 `+ AUTO`、隨機播放、立即淡入、略過、設定交叉淡化時長與過渡模式），並可選用 **`AUTO SYNC`**（±12% 速度 + 節拍相位鎖定，新載入曲目分析完成後自動重新同步，每次過渡後平滑將速度歸零至 0%），同時支援延遲佇列載入（零過渡延遲）與低優先順序背景分析。
* **交叉推子停用開關（`XF` / 設定）：** 在所有面板的音訊混音器與頂列（`Q · XF · AUTO`）以及偏好設定中乾淨地繞過交叉推子，同時讓交叉推子保持居中對稱（停用時顯示 `XF OFF` 標記），並為 Lite 加入回應式水平捲動。
* **所有面板皆可用的量化（`Q`）：** 在 Lite 碟機、Classic 碟機工具列上提供專用 `Q` 開關，並在頂列提供快速全域開關。
* **Groove Station 6+2、`GrooveSynth` 與 Novation Launchpad X / Mini（MK3 與 MK1/MK2）：** 升級為 6 軌鼓 + 2 軌複音 GrooveSynth、32 步多節奏序列、16 取樣音色套件、Android 多埠 MIDI 支援（DAW + MIDI/Programmer 埠），以及自動偵測的 Circuit Tracks / Push 工作流程，並提供鮮明的 RGB／雙色回饋。
* **FX Station RMX 小鼓（`Bank 1`）：** 隨附經過裁剪／正規化的 PCM WAV 小鼓（`02_snare_rmx.wav`），與合成的 Kick、Clap 和 Hi-Hat 一同提供即時暫態起音（並為音量較低的外部 FX 取樣提供自動增益）。
* **Gemini GMX MIDI 對應（`@luchomateo`）：** 內建控制器預設，支援 2 台碟機、4 種打擊墊模式與 FX Station 控制。
* **ADPF USB 音訊與現場演出穩定性修正：** 新增 ADPF `APerformanceHint` 以及無鎖／零配置的 USB 音訊環形緩衝區，透過排除未使用的 SQL PostgreSQL 與 QML 偵錯外掛縮小 APK 體積（約 266 MB），最佳化 90/120 Hz 波形節奏與 `VuMeter` 著色器，並在應用程式內更新前乾淨地釋放 USB 介面。

## 🗂️ v1.8.0 與 v1.7.0 的新功能

* **v1.8.0：** **Groove Station**（16 步序列器與鼓墊）、**16 取樣器工作站**、**音訊矩陣與 DVS 時間碼**、**播放前景服務**、支援 **Novation Launchpad X**、播放清單選擇器，以及縮短的啟動時間。
* **v1.7.0：** **FX Station**（RMX 風格混音效果器）、**串流中心**（Deezer ARL / Deemix、Beatport、SoundCloud、Spotify/Apple 播放清單匯入）、**視覺化 MIDI 學習**，以及 **多 USB 音訊**支援（2 台外接 CDJ）。

## 🗂️ v1.6.1 的新功能

* **更流暢的波形**，在 90 Hz 與 120 Hz 螢幕上尤其明顯：
  * 播放時波形在螢幕的每次更新都會移動（在 60 fps 時它們每兩次更新才移動一次，而在 120 Hz 螢幕上，視窗其餘部分每次更新都會重繪，相較之下就顯得卡頓）；
  * 在無法每次更新都繪製一個影格的裝置上，Mixxx 會察覺這點，並以穩定的節奏每隔一次更新移動一次（例如 90 Hz 下 45 fps），這比影格不均看起來更流暢，並會在之後再次嘗試。
  * 在 POCO X6 Pro（120 Hz）上實測：120 fps，每個影格都準時。

## 🗂️ v1.6.0 的新功能

* **AI 分軌分離**（鼓、貝斯、其他、人聲），靈感來自 [Dani Roman](https://www.instagram.com/danigiavanni) 的 mixxx-stems：在媒體庫中選擇一首曲目或整個清單（**🎚 STEMS**），Mixxx 便會在裝置上於背景進行分離，無需連網。分軌會儲存在曲目旁（`.stems/<track>.stem.mp4`），因此提示點、節拍網格與 BPM 都會保留。
  * 兩種模型，皆可從應用程式內下載：**Spleeter**（快速輕量，在 Lenovo Tab M11 上每 5 分鐘曲目約需 1 分鐘）與 **HTDemucs**（品質最佳，速度較慢，需要約 2.5 GB 記憶體）。
  * 佇列可在螢幕關閉或切換至其他應用程式時繼續執行（附通知），可暫停，並會在碟機播放時等待或減速（*設定 → 分軌*）。
  * **在碟機上：** 在 **Classic** 中使用打擊墊的 **STEM** 分頁；在 **Booth** 中使用 DJ 檢視的 **STEMS** 打擊墊模式。四個按鈕各對應一條分軌：輕點可將其靜音，長按則僅播放該分軌。
* **流暢波形：** 在 Lenovo Tab M11 上，捲動波形原本以約 30 fps 的跳動影格率執行，現在達到 70–90 fps（即螢幕更新率）：
  * 一個缺陷導致波形在每個影格都重新建構所有部分（某項型別檢查在 Android 上失敗）；
  * RGB 與分軌波形現在由 GPU 繪製：資料僅上傳一次，每個影格只改變少數數值；
  * 影格率跟隨螢幕更新率（60、90 或 120 Hz），而非使用獨立計時器；
  * EQ 現在也會像其他波形一樣改變分軌波形。
* **更快的分離速度：** 模型、維納濾波器以及 5 條音軌的 AAC 編碼現在同時執行，其中編碼安排在較慢的核心上：比最初的 stems 測試版本快約 25%。
* 由於包含 ONNX Runtime，APK 體積增加約 33 MB；模型僅在您使用時才會下載（Spleeter 為 80 MB，HTDemucs 為 156 MB）。使用者手冊：[English](docs/stems/STEMS_MANUAL_en.md) · [Español](docs/stems/MANUAL_STEMS_es.md) · [繁體中文](docs/stems/STEMS_MANUAL_zh-TW.md)。

## 🗂️ v1.5.6 的新功能

* **Lite 面板**（*設定 → 介面 → 面板 → Lite*），適用於效能較慢的手機與平板，並可節省電力：
  * 兩台無波形的碟機：顯示剩餘時間、BPM 與速度的位置列；
  * 熱切點（A–D，平板為 A–H）、循環、SYNC、CUE 與 PLAY、速度推子與微調；
  * 含 EQ、濾波器、耳機 CUE、聲道推子與交叉推子的混音器；
  * 瀏覽器（僅在顯示時載入）與 REC；
  * 扁平按鈕，無動畫、電平表或效果器面板。
  * 播放時，介面在 Lenovo Tab M11 上佔用約 5% 的單一 CPU 核心（使用 Booth 時約 64%）。
* **Android 10、11、12 與 13：** Mixxx 已可在這些版本上重新安裝並啟動（先前需要 Android 14）。一個小型程式庫提供 Qt 與 Mixxx 所使用的少數新版 Android 系統功能。Android 9 及更舊版本不受支援：它們缺少控制器所需的 MIDI API。
* **SD 卡與資料夾瀏覽器：** *FOLDER → Devices* 會依 Android 名稱列出內部儲存空間、SD 卡與 USB 磁碟機，可逐層瀏覽資料夾（麵包屑導覽、**←** 返回、**ALL TRACKS**）並從中載入曲目。*設定 → 媒體庫* 中提供將整張 SD 卡或 USB 磁碟機加入媒體庫的按鈕。Android 只會詢問一次所有檔案的存取權限。插入 SD 卡後，由 Mixxx 本身讀取的 USB 磁碟機也能再次被找到。
* **所有面板中更流暢的畫面：** 波形、曲目時間、電平表與總覽現在於同一個螢幕影格中一起更新，而不再各自使用獨立計時器，因此畫面重繪次數更少；時間每秒更新 10 次，電平表每秒更新 30 次。

## 🗂️ v1.5.5 的新功能

* **Booth 面板：**
  * 觸控混音器中每台碟機各有一個 **FILTER** 旋鈕。濾波器關閉時該旋鈕會變暗。
  * 頂列中的 **SPLIT** 與 **REC** 分頁；可在 *設定 → 介面* 中隱藏。
  * 長按熱切點打擊墊會像 Classic 中一樣開啟顏色與刪除功能表，而非立即刪除該熱切點。
* **REC（兩種面板）：**
  * 停止錄音前會先確認。
  * 時間來自錄音器，因此切換面板後仍保持準確。
  * **媒體庫中的 REC** 會顯示錄音（先前顯示的是曲目清單）。
* **DDJ-400 選項**（對應設定，與 DDJ-FLX4 類似）：
  * LEVEL/DEPTH；
  * 用於 IN/OUT 與 4 BEAT/EXIT、BEAT SYNC 及 CUE/LOOP CALL（記憶提示點）的 rekordbox 模式；
  * SHIFT + BEAT SYNC：速度範圍（與先前相同）或調性鎖定；
  * SHIFT + 耳機 CUE：量化或敲擊定速；
  * 推子啟動（Fader Start）；
  * 即時雙碟（Instant Doubles）。

  預設設定維持早期版本的行為。
* **更快的啟動：** Mixxx 就緒後載入畫面會立即消失（先前會額外等待約 2 秒）。
* **設定 → 介面：** 隱藏了在 Android 上不起作用的選項（佈景主題顏色、版面、工具提示、全螢幕、自動隱藏頂列、搜尋歷史快速鍵、節拍跳躍顏色）。

## 🗂️ v1.5.4 的新功能

* **應用程式內更新：** Mixxx 啟動時會（每天最多一次）在 GitHub 發佈頁面尋找新版本。頂部的一條小列會提示更新，且不會阻擋碟機：**DOWNLOAD** 使用 Android 下載管理員下載（進度顯示在通知中），下載內容會與發佈版本進行驗證，確認後 **INSTALL** 會開啟 Android 安裝程式。**Skip** 可隱藏該版本。*設定 → 關於 → 更新* 中有 **CHECK NOW**，並可關閉自動檢查。首次使用時，Android 會要求允許從 Mixxx 安裝應用程式。

## 🗂️ v1.5.3 的新功能

穩定性：

* **返回鍵不再誤退出：** 按下返回鍵（或從螢幕邊緣向內滑動）時會先詢問 *Quit Mixxx?*，而不是在演出中途直接關閉應用程式。
* **由 Mixxx 驅動的 USB 音效卡**（例如 DDJ-400）在音訊串流停止後會自動復原：系統會重新設定音訊裝置，而不是一直靜音直到重新啟動。
* **這些音效卡上的控制器：** 其 MIDI 不再與音訊共用同一把鎖，每則訊息都會保留抵達時間（緩動盤更流暢）。
* **要求 Android 14 或更新版本。** Mixxx 啟動本來就已需要此版本；Android 10–13 裝置雖可安裝，但啟動後會立即關閉。現在它們已無法安裝。
* 更小的 APK（移除了未使用的桌面面板與翻譯來源檔案），僅安裝到內部儲存空間，且不再對設定進行 Android 雲端備份（Subsonic 密碼保留在裝置上；請使用 *設定 → 媒體庫* 中的媒體庫備份）。

## 🗂️ v1.5.2 的新功能

作者：[morpheasgr](https://github.com/morpheasgr)：

* **DDJ-FLX4 SMART CFX：** 該按鈕可開啟或關閉碟機 1 與 2 的 CFX，並在任一 CFX 開啟時亮起。SHIFT + SMART CFX 可為兩台碟機選擇下一個 CFX。
* **DDJ-FLX4 TRIM / CFX 防護**（對應選項，*Mixer* 群組，預設關閉）：適用於轉動 CFX 時 TRIM 會跳變的裝置。CFX 移動後的 2 秒內會忽略 TRIM，之後只有在旋鈕到達目前值時才會改變。
* **Rekordbox：** 在 Rekordbox 曲庫中重複列出的曲目不再從播放清單中遺失；缺少 `.EXT` 分析檔的匯出內容也會取得節拍網格。
* **效果器：** Echo 與 Reverb 不再寫入超出其緩衝區結尾的一個取樣。

## 🗂️ v1.5.1 的新功能

* **設定 → 關於** 畫面現在感謝 [Angelos Exarchos (@daedalus.music)](https://www.instagram.com/daedalus.music) 與 GitHub 上的 [morpheasgr](https://github.com/morpheasgr) 對本應用程式的貢獻。

## 🗂️ v1.5.0 的新功能

作者：[morpheasgr](https://github.com/morpheasgr)，並在此基礎上加入了額外修正：

* **可切換面板**（*設定 → 介面 → 面板*）：目前介面現在名為 **Classic**，而新的 **Booth** 面板依演出台播放器的螢幕版面設計，具備獨立瀏覽器（BROWSE、LOAD 1/2）以及 **無需控制器即可演奏的 DJ 檢視**：打擊墊、緩動盤、速度、循環、混音器與交叉推子。面板會立即切換，碟機繼續播放。
* **載入時套用 Rekordbox 節拍網格與提示點：** 當碟機載入 Rekordbox 磁碟機與備份中的曲目時，現在會取得其 Rekordbox 節拍網格、提示點、調性與顏色，並且恆定 Rekordbox 網格會保持恆定（因此 ½ 拍、×2 與 ÷2 操作可正常使用）。
* **更適合 house 與 techno 的節拍網格：** 分析完成後，跟隨反拍 hi-hat 的網格會被移動到底鼓上，倍速的 BPM 會被減半。節拍網格面板中有 **RE-ANALYZE**；自動提示點會落在拍點上。
* **重新分析整個曲庫**現在會詢問是保留節拍網格還是也重新分析它們（手動修正的節拍網格會被替換，除非已鎖定；已鎖定與 Rekordbox 的網格一律保留）。
* **DDJ-FLX4：** 新增 rekordbox 行為選項（循環按鈕、記憶提示點、鍵盤模式、PAD FX、Fader Start、即時雙碟……）。⚠ **SHIFT + BEAT SYNC 現在切換調性鎖定**；如需先前的行為，請在對應選項中選擇 *Tempo range*。
* **DDJ-400 與 DDJ-FLX4：** SHIFT + BEAT ▶ 可顯示或隱藏效果器。
* **修正：** 48 kHz 的直接 USB 音訊不再以快 8.8% 的速度播放；關閉應用程式會儲存已載入的曲目、完成進行中的錄音並關閉控制器指示燈；波形的循環區域不再閃爍；箭頭與暫停符號在各處都能正常繪製（不再出現空白方框）；修正 XY 觸控板顏色。

## 🗂️ v1.4.2 的新功能

* **Rekordbox「加入日期」**（由 [morpheasgr](https://github.com/morpheasgr) 貢獻）：Rekordbox 隨身碟與隨身碟備份的 *Added* 欄會顯示每首曲目加入 Rekordbox 曲庫的日期，透過 **⬇ COPY**、**+ ALL** 或 **+ PLAYLIST** 帶入媒體庫的曲目也會保留該日期。
* **播放清單順序：** 新增的 **#** 欄會顯示每首曲目在播放清單、歷史與 Rekordbox 播放清單中的位置，播放清單會依其自身順序開啟。整個 USB 磁碟機則以由新到舊的順序開啟。
* **更流暢的應用程式：** 波形僅在曲目播放移動時以完整影格率重繪，因此閒置時介面不再每秒重繪整個螢幕 60 次（Lenovo 平板上的 UI CPU 佔用從 74% 降至約 1%）。應用程式不再以附偵錯記錄的開發者模式執行，記錄也不再逐行寫入磁碟（先前這會造成音訊與介面卡頓）。
* **自訂頂列：** 在 **設定 → 介面 → 🧭 TOP BAR** 中，選擇哪些檢視（DJ、WAVE、LIB、CTL）與按鈕（LOAD 1/2、FX、XY、SPLIT、REC、4D）顯示在螢幕頂部。至少會永遠保留一個檢視可見。

## 🗂️ v1.4.1 的新功能

* **從碟機修正節拍網格**（由 [morpheasgr](https://github.com/morpheasgr) 貢獻）：輕點碟機的 **BPM 欄**（或其 **Beatgrid / GRID** 按鈕）即可修正已載入曲目的網格：對偵測到反拍的拍子使用 **½ BEAT**、**SET DOWNBEAT HERE**、精細的 **‹ EARLIER / LATER ›** 微調、**BPM ÷2 / ×2**、**MATCH OTHER DECK**、**UNDO**，以及鎖定或解鎖網格。變更會隨曲目一起儲存。
* **設定修正：** 音訊設定檔卡片的描述不再被截斷，串流快取路徑不再壓在其按鈕下方，分析按鈕也能顯示完整文字。
* **播放清單：** 透過鍵盤與 CREATE 按鈕建立播放清單時不再重複建立兩次。
* **圖示：** 重新整理符號在 Android 上原本顯示為空白方框，現在改為 🔄。

## 🗂️ v1.4.0 的新功能

本版本合併了 **[morpheasgr (Angelos Exarchos)](https://github.com/morpheasgr)** 在 [morpheasgr/mixxx-android 分支（android-stable）](https://github.com/morpheasgr/mixxx-android/tree/android-stable) 中的工作成果。特別感謝 Angelos 在 Rekordbox 播放清單複製、媒體庫備份與控制器導覽方面取得的巨大進展！

* **將 Rekordbox 播放清單複製到裝置：** 使用 **⬇ COPY** 可將 USB 磁碟機中的播放清單複製到平板，並保留其順序、節拍網格、提示點、調性與顏色，因此即使不連接磁碟機也能播放。同名的現有播放清單或資料夾絕不會被替換，並且會先檢查可用空間。
* **媒體庫備份與還原：** *設定 → 媒體庫* 會將媒體庫（曲目、BPM、調性、提示點、播放清單、唱片箱、歷史記錄）與設定儲存至 `/storage/emulated/0/Mixxx/backup`，即使解除安裝 Mixxx 也會保留。密碼與串流快取不包含在內。
* **Rekordbox 隨身碟備份：** 將整個 Rekordbox USB 隨身碟複製到平板；副本隨後會像原碟一樣出現在媒體庫中。
* **用控制器瀏覽：** BROWSE 可開啟資料夾與播放清單並繼續進入其中的曲目，LOAD 在未顯示媒體庫時會開啟碟機載入器，SHIFT + LOAD 可顯示或隱藏媒體庫（DDJ-400 與 DDJ-FLX4），並且只有螢幕上的媒體庫會跟隨控制器操作。
* **媒體庫：** 新增 *Added* 欄，掃描依檔案日期排序，**+ ALL** 可將整個清單加入播放清單，側邊欄會記住其顯示狀態，USB 隨身碟插入與拔出時會被自動追蹤。
* **底層改良：** Android 畫面與上游 Mixxx 檔案放在一起（`+android` 資料夾），因此更容易合併新版 Mixxx；當機報告位於 `/storage/emulated/0/Mixxx/logs`。
* **修正：** 語言現在從第一個畫面開始生效，並在 Android 關閉應用程式後保留；USB 隨身碟在集線器重設後可重新讀取；DDJ-FLX4 的 BEAT FX 無需先按 LEFT/RIGHT 即可使用。

## 🗂️ v1.3.0 的新功能

* **英文與西班牙文：** 整個 Android 介面現在提供英文與西班牙文。預設情況下 Mixxx 跟隨裝置語言；可在 *設定 → 介面 → 語言* 中變更。首次啟動時建立的效果器預設也會以所選語言顯示。
* **更流暢的選擇器：** 下拉清單（快速效果器、效果器單元、設定）捲動流暢，拖曳時不再跳到手指下方的選項，並會開啟在已選取的項目處。
* **關於：** 顯示已安裝應用程式的真實版本。

## 🗂️ v1.2.0 的新功能

* **直接從 Rekordbox 與 Engine DJ USB 磁碟機播放：** 插入您在 Pioneer 或 Denon 播放器上使用的磁碟機，其播放清單便會顯示在媒體庫中（*Rekordbox* 與 *Engine DJ* 區段）。Engine DJ 2.x–4.x 曲庫可直接讀取；將曲目載入碟機時，它們會被複製到平板。
* **內建 USB 磁碟機讀取器：** Android 不會掛載的磁碟機（例如未使用分割表格式化的 FAT32 隨身碟，Pioneer 播放器可以接受）由 Mixxx 本身以唯讀方式讀取。絕不會向磁碟機寫入任何內容。
* **井然有序的媒體庫：** 側邊欄包含曲目、播放清單、唱片箱、歷史記錄、平板資料夾（*Computer*）與錄音。可使用 **+ PLAYLIST** 建立播放清單並加入平板中的曲目。
* **用控制器瀏覽：** BROWSE 旋鈕可在清單中移動並保持所選項目可見，在首尾曲目處停止；按下它可切換到側邊欄以開啟播放清單與資料夾（SHIFT + 按下則返回上一層）。
* **更流暢的捲動：** 捲動時不再於主執行緒上載入封面圖與曲目資料。
* **穩定性：** 修正了音訊程式庫（PortAudio）在列舉聲音裝置時因記憶體缺陷導致的啟動隨機當機。

## 🗂️ v1.1.0 的新功能

* **DJ 控制器內建 USB 音訊驅動程式：** Mixxx 現在可自行驅動符合類別規範的 USB 音效卡（USB Audio Class 1 與 2，支援同步、調適與非同步端點）。這修正了 Android 無法向耳機輸出（聲道 3-4）播放聲音的控制器問題，例如在啟用 Qualcomm USB 音訊 offload 的平板上使用 Pioneer DDJ-400。可在 *設定 → 音訊 → Mixxx USB 驅動程式* 中設定（auto / always / never）。
* **原生 Android MIDI：** USB 與藍牙 MIDI 控制器透過 Android 的 MIDI 服務偵測，可在任何時刻熱插拔，並在首次連線時自動指派其官方對應。
* **自動路由：** 連接具有 4 路輸出的 DJ 控制器時，主輸出會路由到聲道 1-2（RCA），耳機監聽路由到聲道 3-4，並使用控制器本身的取樣率與最大音量。
* **手動對拍：** 每台碟機都有量化（Q）與長按微調（◀ ▶）按鈕；觸碰速度推子時不再跳變；輕點 SYNC 只匹配一次節拍，而非鎖定。
* **效果器：** 效果器單元在首次啟動時即已就緒，DDJ-400 上的 BEAT FX 從一開始即可使用，FX 面板中提供聲道指派（1 / 2 / M），XY 觸控板與 Quick Filter 控制項更安全。
* **穩定性：** 修正了波形跳回提示點的問題、啟動當機問題，以及 Android 12+ 上的 USB 權限處理；現在設定與效果器在 Android 於背景關閉應用程式後仍會保留。

<!-- END_AI_GENERATED_DISCLAIMER -->

---

## ✨ 主要特色

### 🎛️ 1. 觸控 DJ 模式（`DJ`）
* **功能完整的 2 碟機與 4 碟機混音控制台：** 獨立聲道配備 3 段 EQ、增益微調以及高通／低通 Quick Filter。
* **觸控最佳化的推子：** 靈敏的音量滑桿與交叉推子專為電容式觸控螢幕設計：推子會相對於手指移動（觸碰時不會跳變），輕點兩下即可重設。
* **虛擬轉盤（Spinny）：** 低延遲黑膠模擬搓盤與視覺化提示點標記。按住 **◀ ▶** 微調按鈕可微調速度，並可針對每台碟機切換 **Q**（量化）。
* **演奏熱切點與分軌：** 可即時觸發提示點、循環以及即時音訊分軌隔離的打擊墊。

### 🌊 2. Pioneer XDJ-RX3 波形模式（`WAVE`）
* **上下堆疊的雙捲動 RGB 波形：** 垂直對齊的捲動波形，讓視覺化對拍與樂句對齊更輕鬆。
* **整合的 Pioneer 風格碟機狀態儀表板：**
  * **數位時間顯示：** 等寬數位時鐘（`REMAIN` / `TIME`），輕點即可在剩餘時間與已播放時間之間切換。
  * **精確速度百分比：** 即時顯示速度偏差（`±0.00%`）。
  * **醒目 BPM 顯示：** 高可見度的數位速度顯示，並帶有 **`MASTER`** 狀態標記。輕點 **`SYNC`** 可匹配一次速度與相位，長按則鎖定同步（**`LOCK`**）。
  * **調性標記：** 直接在每台碟機上顯示和聲調性記法（Camelot / 樂理調性）。
  * **完整曲目總覽波形：** 互動式進度迷你地圖，顯示曲目結構（前奏、間奏、Drop），並可用手指即時點選定位。
  * **快速播放控制：** 專用的 `CUE` 與 `PLAY/PAUSE` 按鈕，無需離開波形檢視即可直接控制演出。

<!-- START_AI_GENERATED_DISCLAIMER -->
<!-- 第 3 節與第 4 節是在 AI 代理（Claude）的協助下更新的；本中文譯文由 AI 代理翻譯產生。 -->

### 🎹 3. USB MIDI DJ 控制器隨插即用
* **自動偵測控制器：** 透過 USB OTG 連接任何符合類別規範的 DJ 控制器（Pioneer DDJ-400 / DDJ-FLX4 / SB3、Traktor Kontrol S2/S4、Hercules Inpulse、Numark Mixtrack 等），或連接藍牙 MIDI 控制器。控制器會透過 Android 的 MIDI 服務被發現，並可在 Mixxx 執行時隨時插拔。
* **自動對應：** 首次連線時，Mixxx 會自動指派並啟用相符的官方對應，無需任何設定。
* **USB 權限提示：** 僅使用 MIDI 的控制器無需權限。HID 控制器以及音效卡由 Mixxx 直接驅動的控制器會要求一次 USB 存取權限；請勾選 *Always* 並確認。
* **原生桌面對應：** 直接相容於 Mixxx 豐富的 JavaScript 與 XML 控制器對應程式庫。

### 🎧 4. 專業多聲道音訊與分離監聽
* **多聲道 USB 音效卡：** 在 DJ 控制器與 USB 音訊介面上，主輸出送至擴音系統（聲道 1-2），耳機監聽送至聲道 3-4；連接 4 路輸出控制器時會自動完成路由。
* **內建 USB 音訊驅動程式：** 許多 Android 裝置無法向多聲道 USB 音效卡播放聲音。此時 Mixxx 會自行驅動音效卡（USB Audio Class 1 與 2）。*設定 → 音訊 → Mixxx USB 驅動程式*：**auto**（僅多聲道音效卡）、**always**、**never**。
* **分離監聽支援（`SPLIT`）：** 使用標準立體聲耳機與分線器即可在任何環境中混音：左聲道輸出耳機監聽（PFL），右聲道輸出主輸出，皆為單聲道。
* **低延遲引擎：** 使用 AAudio（透過 Oboe/PortAudio）或 Mixxx 自有的 USB 驅動程式，預設緩衝為 10 ms。

<!-- END_AI_GENERATED_DISCLAIMER -->

### 📁 5. 快速觸控媒體庫與串流中心
* **即時曲目搜尋與瀏覽器：** 可在數十萬首本機曲目中搜尋，並依標題、演出者、BPM 與調性即時篩選。
* **側邊欄（`PLAYLISTS` 按鈕）：** 曲目、播放清單、唱片箱、歷史記錄、平板資料夾、錄音，以及 **Rekordbox** 與 **Engine DJ** USB 磁碟機的播放清單。控制器的 BROWSE 旋鈕可在清單中移動；按下它可切換到側邊欄。
* **USB 磁碟機：** Rekordbox 與 Engine DJ 匯出內容可直接從磁碟機播放。讀取它們需要 Android 的 *所有檔案存取權限*，Mixxx 會向您要求該權限。Android 不會掛載的磁碟機由 Mixxx 本身以唯讀方式讀取。
* **QuickLoad 抽屜（`LOAD 1` / `LOAD 2`）：** 滑出式抽屜，可搜尋並將曲目載入任一碟機，且不會遮擋目前使用中的混音器或波形。
* **串流與遠端來源：** 支援本機 SD 卡音樂收藏、USB 快閃磁碟機以及線上串流端點（Subsonic / Web 串流音訊）。

### 🎚️ 6. 演奏 XY 觸控板（`XY`）
* 即時雙軸觸控調變板，可在蓄勢段與 Drop 期間同時掃動共振濾波器截止頻率與效果器參數。

---

## 📱 硬體需求

| 元件 | 最低需求 | 建議需求 |
|---|---|---|
| **作業系統** | Android 10 (API 29) | Android 14 - 16 (HyperOS / OneUI / AOSP) |
| **處理器** | 64 位元 ARM (ARMv8-A) | Snapdragon 8 Gen 1 / Dimensity 8300-Ultra 或更高 |
| **記憶體** | 4 GB | 8 GB+ |
| **螢幕** | 5.5 吋 (1080p) | 6.67 吋 AMOLED 120Hz+ 或平板（10 吋以上） |
| **連線能力** | 支援 USB-C OTG Host | 附供電 USB 集線器的 USB-C，用於音效卡與控制器 |

---

## 🚀 安裝與快速開始

### 方式 A：安裝預先建置的已簽署 APK
1. 從 [GitHub Releases](https://github.com/JaviLabarumDJ/mixxx-android/releases/latest) 頁面下載最新的已簽署 APK。
2. 在 Android 裝置設定中啟用 *「安裝不明應用程式」*。
3. 安裝並啟動 **MIXXX**。
4. 在提示時授予儲存空間與音訊權限。

### 方式 B：透過 ADB 快速安裝（已連線裝置）
如果手機已啟用 USB 偵錯並連線到開發機：
```bash
# 複製倉庫
git clone https://github.com/JaviLabarumDJ/mixxx-android.git
cd mixxx-android

# 使用內建部署工具直接安裝到手機
./tools/install_to_phone.sh
```

---

## 🛠️ 從原始碼建置

Mixxx for Android 在 Linux 上使用 CMake、Android NDK 以及預先打包的 Qt 6.8 建置相依套件進行交叉編譯。

### 1. 先決條件
* **作業系統：** Linux（Ubuntu 22.04+ / Debian 12 / Arch Linux）
* **Android SDK：** Platform `android-35`，Build-Tools `35.0.0`
* **Android NDK：** 版本 `27.2.12479018`
* **Java：** OpenJDK 21
* **工具：** CMake 3.25+、Ninja、Git

### 2. 設定建置環境
```bash
# 載入並準備 Android 相依環境
source tools/android_buildenv.sh setup
```

### 3. 設定並編譯
```bash
# 設定 CMake
cmake -B build-android \
  -DCMAKE_TOOLCHAIN_FILE=buildenv/mixxx-deps-2.7-arm64-android-1c20f84a/scripts/buildsystems/vcpkg.cmake \
  -DCMAKE_SYSTEM_NAME=Android \
  -DANDROID_ABI=arm64-v8a \
  -DANDROID_PLATFORM=android-35 \
  -DANDROID_NDK_HOME=$ANDROID_NDK_HOME \
  .

# 編譯原生二進位檔並封裝 APK
cmake --build build-android --target apk -j$(nproc)
```

### 4. 為 APK 簽署
```bash
$ANDROID_SDK/build-tools/35.0.0/apksigner sign \
  --ks mixxx.keystore \
  --ks-key-alias mixxx \
  --out mixxx-android-release-signed.apk \
  build-android/android-build/build/outputs/apk/release/android-build-release-unsigned.apk
```

---

## 👥 作者與致謝

* **Android 移植與觸控介面強化：** [Javier Sáenz (JaviLabarumDJ)](https://github.com/JaviLabarumDJ)
* **貢獻（v1.4.0 – v1.5.2）：** [morpheasgr (Angelos Exarchos)](https://github.com/morpheasgr) — *合併自 [morpheasgr/mixxx-android (android-stable)](https://github.com/morpheasgr/mixxx-android/tree/android-stable)：Rekordbox 播放清單複製、媒體庫與隨身碟備份、控制器媒體庫導覽、對上游友善的架構、從碟機修正節拍網格、Rekordbox 日期與播放清單順序、面板（Booth）、載入時套用 Rekordbox 網格、基於大鼓的網格修正、DDJ-FLX4 選項與 SMART CFX，以及效果器與 Rekordbox 修正。*
* **上游專案：** [Mixxx DJ Development Team](https://github.com/mixxxdj/mixxx) - *免費且開源的 DJ 軟體*

## 📄 授權條款

本專案採用 **GNU General Public License v2 (GPL-2.0)** 授權。完整條款與條件請參閱 [LICENSE](LICENSE) 檔案。
