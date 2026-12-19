# Mixxx DJ for Android 🎧📱

*[English](README.md) · [簡體中文](README.zh-CN.md) · [繁體中文](README.zh-TW.md)*


<div align="center">

![Android Version](https://img.shields.io/badge/Android-10.0%2B%20(API%2029--35)-brightgreen?logo=android&logoColor=white)
![Architecture](https://img.shields.io/badge/Arch-ARM64%20(arm64--v8a)-blue?logo=arm)
![Framework](https://img.shields.io/badge/Qt-6.8%20%7C%20QML-41cd52?logo=qt)
[![Latest Release](https://img.shields.io/github/v/release/JaviLabarumDJ/mixxx-android?color=success&label=Release&logo=github)](https://github.com/JaviLabarumDJ/mixxx-android/releases/tag/v1.8.0-android)
[![Download APK](https://img.shields.io/badge/Download-APK%20(272%20MB)-007ec6?logo=android&logoColor=white)](https://github.com/JaviLabarumDJ/mixxx-android/releases/download/v1.8.0-android/mixxx-android-v1.8.0.apk)
![License](https://img.shields.io/badge/License-GPL%20v2-orange.svg)

**全球首屈一指的開源 DJ 軟體，已完整移植、現代化，並針對 Android 智慧手機、平板電腦和獨立硬體裝置進行了觸控最佳化。**

*由 [JaviLabarumDJ](https://github.com/JaviLabarumDJ) 維護與增強*

</div>

---

## 🌟 概覽

**Mixxx DJ for Android** 將桌面版 Mixxx 的全部能力直接帶到你的移動裝置上。它不是精簡版伴侶應用，而是原生 C++/Qt 6.8 構建，在 Android ARM64 架構上執行完整的 Mixxx 2.7 即時音訊引擎、32 位浮點 DSP 和低延遲音訊處理。

無論你是使用 USB DJ 控制器進行現場演出、通過自定義觸控在旅途中混音，還是把裝置當作獨立的視覺化碟機螢幕，Mixxx Android 都能把錄音室級的 DJ 能力裝進你的口袋。

---

<!-- START_AI_GENERATED_DISCLAIMER -->
<!-- 本節由 AI 代理（Claude）協助編寫。 -->

## 🆕 v1.8.0 新功能

* **Groove Station：** 16 步音序器，包含 8 種音色和 8 種樣式，還有用於手指鼓的打擊墊，並與正在播放的曲目保持同步（*GROOVE* 標籤頁）。音色包可以替換為你自己的採樣（`/sdcard/Mixxx/GrooveStation/Kit N`），關閉 Mixxx 時樣式會保留。
* **採樣：** *SAMPLES* 標籤頁提供 16 個採樣器，曲目選單中還有 *載入到 → 採樣器*。
* **完整聲音路由矩陣**，與桌面版一致：Mixxx 的每個輸出與輸入及其裝置與聲道（立體聲或單聲道），外加多音效卡同步、引擎時鐘、麥克風監聽模式和延遲補償（*設定 → 音訊 → 完整路由矩陣*）。
* **時間碼 / DVS（測試版）：** 帶有時間碼黑膠或 CD（Serato、Traktor、Rekordbox DVS、MixVibes……）的唱機或 CDJ 可以控制碟機。Mixxx 自帶的 USB 驅動現在還可以錄製輸入超過 2 個的 USB 音效卡，例如帶音效卡的 DJ 混音器 DJM-250MK2（*設定 → 時間碼 / DVS*，每臺碟機上的 *VINYL* 按鈕）。
* **高階 MIDI 學習：** SHIFT 層、長按與雙擊、雙按鈕組合、瞬時或切換按鈕、反相、相對與軟接管旋鈕，以及按鈕燈光。
* **USB 驅動器：** Android 僅為其自身掛載的驅動器現在由 Mixxx 讀取，並在 *裝置* 中列出（資料夾和曲目），其 Rekordbox 和 Engine DJ 播放列表也會列出。
* **Akai LPD8 FX Station 對映**：支援其 4 個程式，打擊墊會自動切換為瞬時模式。
* **後臺持續播放：** 通過通知讓 Mixxx 在息屏、通話中或播放時切換到其他應用的情況下繼續執行。
* **更輕更快：** 連線控制器時待機 CPU 佔用更低、設定介面背後不再有全屏模糊、音訊設定開啟更快、日誌更安靜。
* **曲目選單：** *新增到播放列表……* 和 *重新分析節拍網格* 現在可用。
* 所有新介面均提供**西班牙語翻譯**。

## 🗂️ 過往版本

* **v1.7.0：** FX Station（RMX-1000 風格混音效果器）、Deezer 串流、應用內 MIDI 學習、支援雙 CDJ 預設的多 USB 音效卡、新對映（CDJ-400、XDJ-700、NDX900、Akai LPD8 與 MPK mini FX Station）、節拍計數器和退出診斷。

### v1.7.0 詳情

* **FX Station（混音效果器）：** 主混音上的 Pioneer RMX-1000 風格混音效果模組，在引擎執行緒中處理，空閒時零開銷（Scene FX 蓄勢/收勢、Isolate FX 三段調變、X-Pad 節奏滾奏、Release FX 退出，以及 Akai LPD8 與 MPK mini 的專用硬體對映）。
* **原生 Deezer 串流：** 直接搜尋曲目並下載完整曲目，支援個人 ARL、即時就地 Blowfish-CBC 解密、TagLib ID3 標籤寫入和離線快取。
* **應用內 MIDI 學習：** 直接在 Android 上視覺化對映任意控制器（*設定 → 控制器 → 🎛 學習控制器*）。
* **多 USB 音訊驅動與雙 CDJ 預設：** 通過自適應 PI 時鐘重採樣同時驅動多塊 USB 音效卡，以便將兩臺獨立 CDJ 接入外部 DJ 混音器。
* **新控制器對映：** Pioneer CDJ-400、Pioneer XDJ-700、Numark NDX900、Akai LPD8 FX Station、Akai MPK mini FX Station。
* **節拍計數器：** 波形上的 4 格條形指示器（紅色為強拍，藍色為第 2-4 拍）。
* **退出報告診斷：** 自動將程序終止記錄到 `/sdcard/Mixxx/last-exit.txt`。

## 🗂️ Previous Releases

* **v1.6.1：** 波形更加平滑，與顯示器重新整理率匹配（最高 120 FPS）。
* **v1.6.0：** 離線 AI 分軌分離（鼓、貝斯、其他、人聲）和 GPU 波形。
  * 兩種模型，均可從應用內下載：**Spleeter**（快速輕量，在 Lenovo Tab M11 上每 5 分鐘曲目約需 1 分鐘）和 **HTDemucs**（質量最佳，速度較慢，需要約 2.5 GB 記憶體）。
  * 佇列可在息屏或切換到其他應用時繼續執行（帶通知），可暫停，並會在碟機播放時等待或減速（*設定 → 分軌*）。
  * **在碟機上：** 在 **Classic** 中使用打擊墊的 **STEM** 標籤頁；在 **Booth** 中使用 DJ 檢視的 **STEMS** 打擊墊模式。四個按鈕對應四條分軌：輕點可靜音，長按則僅播放該分軌。
* **平滑波形：** 滾動波形以前在 Lenovo Tab M11 上約為每秒 30 幀且卡頓，現在達到 70–90 幀（取決於顯示器重新整理率）：
  * 一個缺陷讓波形在每一幀都重建所有部分（某個型別檢查在 Android 上失敗）；
  * RGB 與分軌波形現在由 GPU 繪製：資料只上傳一次，每幀僅改變少量數值；
  * 幀率跟隨顯示器重新整理率（60、90 或 120 Hz），而不再使用自己的計時器；
  * EQ 現在也會像其他波形一樣改變分軌波形。
* **更快的分離：** 模型、維納濾波器和 5 條音軌的 AAC 編碼現在同時執行，其中編碼安排在較慢的核心上：比最初的分軌測試版本快約 25%。
* 由於包含 ONNX Runtime，APK 體積增加約 33 MB；模型（Spleeter 為 80 MB，HTDemucs 為 156 MB）僅在您使用時才會下載。使用者手冊：[English](../docs/stems/STEMS_MANUAL_en.md) · [Español](../docs/stems/MANUAL_STEMS_es.md)。

## 🗂️ v1.5.6 新功能

* **Lite 皮膚**（*設定 → 介面 → 皮膚 → Lite*），適用於效能較慢的手機和平板，並可節省電量：
  * 兩臺無波形的碟機：顯示剩餘時間、BPM 與速度的位置條；
  * 提示點（A–D，平板為 A–H）、迴圈、SYNC、CUE 和 PLAY、速度推子與微調；
  * 帶 EQ、濾波器、耳機 CUE、聲道推子和交叉推子的混音器；
  * 媒體庫瀏覽器僅在其顯示時載入，以及 REC；
  * 扁平按鈕，無動畫、電平表或效果器面板。
  * 播放時，介面在 Lenovo Tab M11 上約佔用 5% 的單個 CPU 核心（Booth 約為 64%）。
* **Android 10、11、12 和 13：** Mixxx 重新支援在這些版本上安裝和啟動（此前需要 Android 14）。一個小型庫提供 Qt 和 Mixxx 所用的少數較新 Android 版本系統函式。不支援 Android 9 及更舊版本：它們缺少控制器所需的 MIDI API。
* **SD 卡與資料夾瀏覽器：** *FOLDER → Devices* 按 Android 名稱列出內部儲存、SD 卡和 USB 驅動器，可逐級瀏覽資料夾（麵包屑導航、**←** 返回、**ALL TRACKS**）並從中載入曲目。*設定 → 媒體庫* 中提供將整張 SD 卡或 USB 驅動器加入媒體庫的按鈕。Android 只會詢問一次所有檔案的訪問許可權。插入 SD 卡後，由 Mixxx 自身讀取的 USB 驅動器也能再次被找到。
* **所有皮膚介面的螢幕更流暢：** 波形、曲目時間、電平表和總覽現在在同一螢幕幀中一起更新，而不再各自使用獨立計時器，因此螢幕重繪次數更少；時間每秒更新 10 次，電平表每秒更新 30 次。

## 🗂️ v1.5.5 新功能

* **Booth 皮膚：**
  * 觸控混音器中每臺碟機都有 **FILTER** 旋鈕。濾波器關閉時該旋鈕變暗。
  * 頂部欄中的 **SPLIT** 和 **REC** 標籤頁；可在 *設定 → 介面* 中隱藏。
  * 長按提示點打擊墊會開啟其顏色與刪除選單（與 Classic 一致），而不再立即刪除該提示點。
* **REC（兩種皮膚）：**
  * 停止錄音前會先確認。
  * 時間取自錄音器，因此切換皮膚後仍保持正確。
  * **媒體庫中的 REC** 顯示錄音（此前顯示的是曲目列表）。
* **DDJ-400 選項**（對映設定，與 DDJ-FLX4 類似）：
  * LEVEL/DEPTH；
  * IN/OUT 與 4 BEAT/EXIT、BEAT SYNC 及 CUE/LOOP CALL（記憶提示點）的 rekordbox 模式；
  * SHIFT + BEAT SYNC：速度範圍（與之前一致）或調性鎖定；
  * SHIFT + 耳機 CUE：量化或敲擊測速；
  * 推子啟動（Fader Start）；
  * 即時雙碟（Instant Doubles）。

  預設值保持之前版本的行為。
* **啟動更快：** Mixxx 就緒後加載介面立即消失（以前會額外等待約 2 秒）。
* **設定 → 介面：** 在 Android 上無效的選項已隱藏（主題色、佈局、工具提示、全屏、自動隱藏頂部欄、搜尋歷史快捷鍵、節拍跳轉顏色）。

## 🗂️ v1.5.4 新功能

* **應用內更新：** Mixxx 啟動時會（每天最多一次）從 GitHub 釋出頁查詢新版本。頂部的小橫條會提示新版本，但不阻塞碟機操作：**DOWNLOAD** 使用 Android 下載管理器下載（進度顯示在通知中），下載完成後會與釋出版本校驗，確認後 **INSTALL** 會開啟 Android 安裝器。**Skip** 隱藏該版本。*設定 → 關於 → 更新* 中有 **CHECK NOW**，也可關閉自動檢查。首次使用時，Android 會詢問是否允許從 Mixxx 安裝應用。

## 🗂️ v1.5.3 新功能

穩定性：

* **返回鍵不再意外退出：** 返回鍵（或從螢幕邊緣滑入）會先詢問 *退出 Mixxx？*，而不會在演出中途直接關閉應用。
* **由 Mixxx 驅動的 USB 音效卡**（例如 DDJ-400）在音訊流中斷後會自行恢復：會重新設定音訊裝置，而不再保持靜音直到重啟。
* **這些音效卡上的控制器：** 其 MIDI 不再與音訊共用鎖，每條訊息都會保留到達時間（緩動輪更順滑）。
* **需要 Android 14 或更高版本。** Mixxx 啟動本就要求如此；Android 10–13 裝置雖然能安裝，但會立即關閉。現在這些裝置已無法安裝。
* 更小的 APK（移除了未使用的桌面皮膚和翻譯原始檔），只能安裝到內部儲存，且不進行設定的 Android 雲備份（Subsonic 密碼保留在裝置上；請使用 *設定 → 媒體庫* 中的媒體庫備份）。

## 🗂️ v1.5.2 新功能

作者：[morpheasgr](https://github.com/morpheasgr)：

* **DDJ-FLX4 SMART CFX：** 該按鈕用於開啟或關閉碟機 1 和 2 的 CFX，開啟時亮燈。SHIFT + SMART CFX 為兩臺碟機選擇下一個 CFX。
* **DDJ-FLX4 TRIM / CFX 保護**（對映選項，*Mixer* 分組，預設關閉）：適用於 CFX 轉動時 TRIM 會跳變的裝置。CFX 移動後 2 秒內忽略 TRIM，之後僅當旋鈕到達當前值時才改變。
* **Rekordbox：** 在 Rekordbox 收藏中重複列出的曲目不再從播放列表中丟失，沒有 `.EXT` 分析檔案的匯出也會獲得節拍網格。
* **效果：** Echo 和 Reverb 不再越界寫入緩衝區末尾之後的一個採樣。

## 🗂️ v1.5.1 新功能

* **設定 → 關於** 現在向 [Angelos Exarchos (@daedalus.music)](https://www.instagram.com/daedalus.music) 以及 GitHub 上的 [morpheasgr](https://github.com/morpheasgr) 致謝，感謝他們為本應用做出的貢獻。

## 🗂️ v1.5.0 新功能

作者：[morpheasgr](https://github.com/morpheasgr)，並附加修復：

* **可切換皮膚**（*設定 → 介面 → 皮膚*）：當前介面現稱為 **Classic**，新皮膚 **Booth** 的佈局類似一體式播放器螢幕，擁有自己的瀏覽器（BROWSE、LOAD 1/2）和一個**無需控制器即可演奏的 DJ 檢視**：打擊墊、緩動輪、速度、迴圈、混音器和交叉推子。切換皮膚立即生效，碟機繼續播放。
* **載入時應用 Rekordbox 節拍網格與提示點：** 來自 Rekordbox 驅動器和備份的曲目現在會在碟機載入時獲得其 Rekordbox 節拍網格、提示點、調性和顏色，恆定的 Rekordbox 網格會保持恆定（因此可以在其上執行 ½ 拍、×2 和 ÷2）。
* **為 house 和 techno 提供更好的節拍網格：** 分析後，跟隨反拍踩鑔的網格會移動到底鼓上，翻倍的 BPM 會減半。節拍網格面板中有 **RE-ANALYZE**；自動提示點會落在拍子上。
* **重新分析整個收藏** 現在會詢問是保留節拍網格還是一併重新分析（手動修正的網格除非已鎖定，否則會被替換；已鎖定和 Rekordbox 網格始終保留）。
* **DDJ-FLX4：** 增加 rekordbox 行為選項（迴圈按鈕、記憶提示點、鍵盤模式、PAD FX、推子啟動、即時雙碟……）。⚠ **SHIFT + BEAT SYNC 現在切換調性鎖定**；如需之前的行為，請在對映選項中選擇 *Tempo range*。
* **DDJ-400 與 DDJ-FLX4：** SHIFT + BEAT ▶ 顯示或隱藏效果。
* **修復：** 48 kHz 的直連 USB 音訊不再快 8.8%；關閉應用時會儲存已載入的曲目、完成正在進行的錄音並關閉控制器燈光；波形的迴圈區域不再閃爍；箭頭和暫停符號在各處都能顯示（不再出現空框）；修復 XY 打擊墊顏色。

## 🗂️ v1.4.2 新功能

* **Rekordbox「新增日期」**（作者 [morpheasgr](https://github.com/morpheasgr)）：Rekordbox U 盤及 U 盤備份的 *Added* 列顯示每首曲目加入 Rekordbox 收藏的日期，通過 **⬇ COPY**、**+ ALL** 或 **+ PLAYLIST** 匯入媒體庫的曲目也會保留該日期。
* **播放列表順序：** 新增 **#** 列顯示每首曲目在播放列表、歷史和 Rekordbox 播放列表中的位置，播放列表會按自身順序開啟。整個 USB 驅動器按最新優先開啟。
* **應用更流暢：** 波形僅在曲目移動時以全幀率重繪，因此介面在空閒時不再每秒重繪整個螢幕 60 次（Lenovo 平板上的 UI CPU 佔用從 74% 降至約 1%）。應用不再以啟用除錯日誌的開發者模式執行，日誌也不再逐行寫入磁碟，這曾導致音訊和介面卡頓。
* **自選頂部欄：** 在 **設定 → 介面 → 🧭 TOP BAR** 中選擇螢幕頂部顯示哪些檢視（DJ、WAVE、LIB、CTL）和按鈕（LOAD 1/2、FX、XY、SPLIT、REC、4D）。至少會保留一個檢視可見。

## 🗂️ v1.4.1 新功能

* **在碟機上修正節拍網格**（作者 [morpheasgr](https://github.com/morpheasgr)）：輕點碟機的 **BPM 框**（或其 **節拍網格 / GRID** 按鈕）即可修正已載入曲目的網格：為檢測到反拍的拍子使用 **½ BEAT**、**SET DOWNBEAT HERE**、精細的 **‹ EARLIER / LATER ›** 微調、**BPM ÷2 / ×2**、**MATCH OTHER DECK**、**UNDO**，以及鎖定或解鎖網格。更改會隨曲目儲存。
* **設定修復：** 音訊配置卡片不再截斷其描述，串流快取路徑不再跑到按鈕下方，分析按鈕顯示完整文字。
* **播放列表：** 通過鍵盤和 CREATE 按鈕建立播放列表時不再重複建立。
* **圖示：** 在 Android 上顯示為空框的重新整理符號現已改為 🔄。

## 🗂️ v1.4.0 新功能

本版本合併了 **[morpheasgr (Angelos Exarchos)](https://github.com/morpheasgr)** 在 [morpheasgr/mixxx-android 分支（android-stable）](https://github.com/morpheasgr/mixxx-android/tree/android-stable) 上的工作。特別感謝 Angelos 在 Rekordbox 播放列表複製、媒體庫備份和控制器導航方面的巨大推進！

* **將 Rekordbox 播放列表複製到裝置：** 使用 **⬇ COPY** 可將 USB 驅動器中的播放列表複製到平板，保留其順序、節拍網格、提示點、調性和顏色，因此無需驅動器也能播放。同名的現有播放列表或資料夾絕不會被替換，且會先檢查可用空間。
* **媒體庫備份與恢復：** *設定 → 媒體庫* 會將媒體庫（曲目、BPM、調性、提示點、播放列表、crates、歷史）和設定儲存到 `/storage/emulated/0/Mixxx/backup`，解除安裝 Mixxx 後仍會保留。不包含密碼和串流快取。
* **Rekordbox U 盤備份：** 將整個 Rekordbox USB U 盤複製到平板；複製內容會像原 U 盤一樣出現在媒體庫中。
* **用控制器瀏覽：** BROWSE 開啟資料夾和播放列表並可進入其曲目，LOAD 在未顯示媒體庫時開啟碟機載入器，SHIFT + LOAD 顯示或隱藏媒體庫（DDJ-400 與 DDJ-FLX4），且只有螢幕上顯示的媒體庫會跟隨控制器。
* **媒體庫：** 新增 *Added* 列、按檔案日期排序掃描、**+ ALL** 可將整個列表新增到播放列表、側邊欄會記住其是否顯示、USB U 盤插拔時會被跟蹤。
* **底層改動：** Android 介面與上游 Mixxx 檔案放在一起（`+android` 資料夾），便於合併新版 Mixxx；崩潰報告位於 `/storage/emulated/0/Mixxx/logs`。
* **修復：** 語言現在從第一個介面即生效，並在 Android 關閉應用時保留，USB U 盤在集線器重置後可再次讀取，DDJ-FLX4 的 BEAT FX 無需先按 LEFT/RIGHT 即可使用。

## 🗂️ v1.3.0 新功能

* **英語和西班牙語：** 整個 Android 介面現在提供英語和西班牙語。預設情況下 Mixxx 跟隨裝置語言；可在 *設定 → 介面 → 語言* 中更改。首次啟動時建立的效果預設也會以所選語言顯示。
* **更順滑的選擇器：** 下拉式清單（快捷效果、效果單元、設定）滾動更順滑，拖動時不再跳到手指下方的專案，並在當前選中項處開啟。
* **關於：** 顯示已安裝應用的真實版本。

## 🗂️ v1.2.0 新功能

* **直接從 Rekordbox 和 Engine DJ USB 驅動器播放：** 插入你在 Pioneer 或 Denon 播放器上使用的驅動器，其播放列表會出現在媒體庫中（*Rekordbox* 和 *Engine DJ* 分割槽）。Engine DJ 2.x–4.x 媒體庫可直接讀取；載入碟機時曲目會複製到平板。
* **內建 USB 驅動器讀取器：** Android 未掛載的驅動器（例如未建立分割槽表格式化的 FAT32 U 盤，Pioneer 播放器可接受）由 Mixxx 自行只讀讀取。絕不會向驅動器寫入任何內容。
* **有條理的媒體庫：** 側邊欄包含曲目、播放列表、Crates、歷史、平板資料夾（*Computer*）和錄音。使用 **+ PLAYLIST** 建立播放列表並新增平板中的曲目。
* **用控制器瀏覽：** BROWSE 旋鈕在列表中移動並保持選中項可見，在首尾曲目處停止，按下它可切換到側邊欄以開啟播放列表和資料夾（SHIFT + 按下返回上一級）。
* **更順滑的滾動：** 滾動時封面和曲目資料不再在主執行緒中載入。
* **穩定性：** 修復了音訊庫（PortAudio）在列舉聲音裝置時因記憶體缺陷導致的隨機啟動崩潰。

## 🗂️ v1.1.0 新功能

* **適用於 DJ 控制器的內建 USB 音訊驅動：** Mixxx 現在自行驅動符合類規範的 USB 音效卡（USB Audio Class 1 和 2，同步、自適應和非同步端點）。這修復了 Android 無法播放其耳機輸出（聲道 3-4）的控制器問題，例如在啟用 Qualcomm USB 音訊解除安裝的平板上使用的 Pioneer DDJ-400。可在 *設定 → 音訊 → Mixxx USB 驅動* 中配置（auto / always / never）。
* **原生 Android MIDI：** USB 和藍牙 MIDI 控制器通過 Android 的 MIDI 服務檢測，可隨時熱插拔，並在首次連線時自動分配官方對映。
* **自動路由：** 連線具有 4 個輸出的 DJ 控制器時，主輸出路由到聲道 1-2（RCA），耳機提示路由到聲道 3-4，使用控制器自身的採樣率和滿音量。
* **手動對拍：** 每臺碟機都有量化（Q）和長按微調（◀ ▶）按鈕；速度推子觸控時不再跳變；輕點 SYNC 只匹配一次節拍而不再鎖定。
* **效果：** 首次啟動時效果單元即就緒，DDJ-400 上的 BEAT FX 從一開始即可使用，FX 面板中提供聲道分配（1 / 2 / M），XY 打擊墊和 Quick Filter 控制元件更安全。
* **穩定性：** 修復波形跳回提示點、啟動時崩潰、Android 12+ 上的 USB 許可權處理問題，設定和效果現在在 Android 後臺關閉應用後仍會保留。

<!-- END_AI_GENERATED_DISCLAIMER -->

---

## ✨ 核心功能

### 🎛️ 1. 觸控 DJ 模式（`DJ`）
* **功能齊全的 2 碟機與 4 碟機混音控制台：** 每個聲道配備 3 段 EQ、增益微調以及高通/低通 Quick Filter。
* **觸控最佳化的推子：** 響應靈敏的音量滑塊和交叉推子專為電容觸控式螢幕設計：推子相對手指移動（觸控時不會跳變），雙擊可重置。
* **虛擬盤面（Spinny）：** 低延遲黑膠模擬搓盤與視覺化提示點標記。按住 **◀ ▶** 微調按鈕可彎曲速度，每臺碟機均可切換 **Q**（量化）。
* **演奏用提示點與分軌：** 即時觸發打擊墊，用於提示點、迴圈和即時音訊分軌隔離。

### 🌊 2. Pioneer XDJ-RX3 波形模式（`WAVE`）
* **雙堆疊滾動 RGB 波形：** 垂直對齊的滾動波形，讓視覺對拍和樂句對齊輕鬆自如。
* **整合 Pioneer 風格碟機狀態儀表板：**
  * **數字時間顯示：** 等寬數字時鐘（`REMAIN` / `TIME`），輕點即可在剩餘時間與已播放時間之間切換。
  * **精確速度百分比：** 即時顯示速度偏差（`±0.00%`）。
  * **醒目的 BPM 顯示：** 高可見度數字速度及 **`MASTER`** 狀態徽章。輕點 **`SYNC`** 可匹配一次速度和相位，長按則鎖定同步（**`LOCK`**）。
  * **音樂調性徽章：** 直接在每臺碟機上顯示和聲調性記法（Camelot / 音樂調性）。
  * **完整曲目總覽波形：** 互動式進度小地圖，顯示曲目結構（前奏、間奏、高潮），並可用手指立即定位。
  * **快捷走帶控制：** 專用的 `CUE` 和 `PLAY/PAUSE` 按鈕，無需離開波形檢視即可直接控制演出。

<!-- START_AI_GENERATED_DISCLAIMER -->
<!-- 第 3 和第 4 節由 AI 代理（Claude）協助更新。 -->

### 🎹 3. USB MIDI DJ 控制器即插即用
* **自動檢測控制器：** 通過 USB OTG 連線任何符合類規範的 DJ 控制器（Pioneer DDJ-400 / DDJ-FLX4 / SB3、Traktor Kontrol S2/S4、Hercules Inpulse、Numark Mixtrack 等），或連線藍牙 MIDI 控制器。控制器通過 Android 的 MIDI 服務發現，可在 Mixxx 執行時熱插拔。
* **自動對映：** 首次連線時 Mixxx 會分配並啟用匹配的官方對映；無需任何配置。
* **USB 許可權提示：** 僅使用 MIDI 的控制器無需許可權。HID 控制器以及由 Mixxx 直接驅動音效卡的控制器會請求一次 USB 訪問許可權；勾選 *始終* 並接受即可。
* **原生桌面對映：** 直接相容 Mixxx 龐大的 JavaScript 與 XML 控制器對映庫。

### 🎧 4. 專業多聲道音訊與分離提示
* **多聲道 USB 音效卡：** DJ 控制器和 USB 音訊介面上的主輸出接 PA（聲道 1-2）、耳機提示接聲道 3-4，連線 4 輸出控制器時自動路由。
* **內建 USB 音訊驅動：** 許多 Android 裝置無法播放到多聲道 USB 音效卡。Mixxx 會自行驅動音效卡（USB Audio Class 1 和 2）。*設定 → 音訊 → Mixxx USB 驅動*：**auto**（僅多聲道音效卡）、**always**、**never**。
* **分離提示支援（`SPLIT`）：** 使用標準立體聲耳機和分線線纜即可在任何環境中混音：左聲道傳輸耳機提示（PFL），右聲道傳輸主輸出，兩者均為單聲道。
* **低延遲引擎：** 使用 AAudio（通過 Oboe/PortAudio）或 Mixxx 自帶的 USB 驅動，預設緩衝為 10 ms。

<!-- END_AI_GENERATED_DISCLAIMER -->

### 📁 5. 快速觸控音樂媒體庫與串流中心
* **即時曲目搜尋與瀏覽：** 在數十萬首本地曲目中搜索，可按標題、藝人、BPM 和音樂調性即時篩選。
* **側邊欄（`PLAYLISTS` 按鈕）：** 曲目、播放列表、Crates、歷史、平板資料夾、錄音，以及 **Rekordbox** 和 **Engine DJ** USB 驅動器的播放列表。控制器的 BROWSE 旋鈕在列表中移動；按下則切換到側邊欄。
* **USB 驅動器：** Rekordbox 和 Engine DJ 匯出可直接從驅動器播放。讀取它們需要 Android 的 *所有檔案訪問許可權*，Mixxx 會請求該許可權。Android 未掛載的驅動器由 Mixxx 自行只讀讀取。
* **快速載入抽屜（`LOAD 1` / `LOAD 2`）：** 滑出式抽屜，可在不遮擋當前混音器或波形的情況下搜尋曲目並載入任意碟機。
* **串流與遠端來源：** 支援本地 SD 卡音樂收藏、USB 快閃記憶體盤，以及線上串流端點（Subsonic / 網頁串流音訊）。

### 🎚️ 6. 演奏用 XY 打擊墊（`XY`）
* 即時雙軸觸控調變打擊墊，可在蓄勢和高潮階段同時掃動共振濾波器截止頻率與效果引數。

---

## 📱 硬體要求

| 元件 | 最低要求 | 推薦配置 |
|---|---|---|
| **作業系統** | Android 10 (API 29) | Android 14 - 16 (HyperOS / OneUI / AOSP) |
| **處理器** | 64 位 ARM (ARMv8-A) | Snapdragon 8 Gen 1 / Dimensity 8300-Ultra 或更高 |
| **記憶體** | 4 GB | 8 GB+ |
| **螢幕** | 5.5 英寸 (1080p) | 6.67 英寸 AMOLED 120Hz+ 或平板（10 英寸+） |
| **連線性** | 支援 USB-C OTG Host | 帶供電 USB 集線器的 USB-C，用於音效卡與控制器 |

---

## 🚀 安裝與快速開始

### 選項 A：安裝預構建的已簽名 APK
1. 從 [官方 GitHub 釋出頁 v1.8.0](https://github.com/JaviLabarumDJ/mixxx-android/releases/tag/v1.8.0-android) 下載 [**mixxx-android-v1.8.0.apk**](https://github.com/JaviLabarumDJ/mixxx-android/releases/download/v1.8.0-android/mixxx-android-v1.8.0.apk)。
2. 在 Android 裝置設定中啟用 *「安裝未知應用」*。
3. 安裝並啟動 **MIXXX**。
4. 按提示授予儲存和音訊許可權。

### 選項 B：通過 ADB 快速安裝（裝置已連線）
如果你的手機已連線開發機並啟用了 USB 除錯：
```bash
# 克隆倉庫
git clone https://github.com/JaviLabarumDJ/mixxx-android.git
cd mixxx-android

# 使用內建部署工具直接安裝到手機
./tools/install_to_phone.sh
```

---

## 🛠️ 從原始碼構建

Mixxx for Android 在 Linux 上使用 CMake、Android NDK 和預打包的 Qt 6.8 構建依賴進行交叉編譯。

### 1. 前置條件
* **作業系統：** Linux（Ubuntu 22.04+ / Debian 12 / Arch Linux）
* **Android SDK：** Platform `android-35`，Build-Tools `35.0.0`
* **Android NDK：** 版本 `27.2.12479018`
* **Java：** OpenJDK 21
* **工具：** CMake 3.25+、Ninja、Git

### 2. 設定構建環境
```bash
# 載入並準備 Android 依賴環境
source tools/android_buildenv.sh setup
```

### 3. 配置與編譯
```bash
# 配置 CMake
cmake -B build-android \
  -DCMAKE_TOOLCHAIN_FILE=buildenv/mixxx-deps-2.7-arm64-android-1c20f84a/scripts/buildsystems/vcpkg.cmake \
  -DCMAKE_SYSTEM_NAME=Android \
  -DANDROID_ABI=arm64-v8a \
  -DANDROID_PLATFORM=android-35 \
  -DANDROID_NDK_HOME=$ANDROID_NDK_HOME \
  .

# 編譯原生二進位制並打包 APK
cmake --build build-android --target apk -j$(nproc)
```

### 4. 簽名 APK
```bash
$ANDROID_SDK/build-tools/35.0.0/apksigner sign \
  --ks mixxx.keystore \
  --ks-key-alias mixxx \
  --out mixxx-android-release-signed.apk \
  build-android/android-build/build/outputs/apk/release/android-build-release-unsigned.apk
```

---

## 👥 作者與致謝

* **Android 移植與觸控 UI 增強：** [Javier Sáenz (JaviLabarumDJ)](https://github.com/JaviLabarumDJ)
* **貢獻（v1.4.0 – v1.5.2）：** [morpheasgr (Angelos Exarchos)](https://github.com/morpheasgr) — *合併自 [morpheasgr/mixxx-android (android-stable)](https://github.com/morpheasgr/mixxx-android/tree/android-stable)：Rekordbox 播放列表複製、媒體庫與 U 盤備份、控制器媒體庫導航、便於上游合併的架構、在碟機上修正節拍網格、Rekordbox 日期與播放列表順序、皮膚（Booth）、載入時應用 Rekordbox 網格、基於底鼓的網格修正、DDJ-FLX4 選項與 SMART CFX，以及效果與 Rekordbox 修復。*
* **上游專案：** [Mixxx DJ 開發團隊](https://github.com/mixxxdj/mixxx) - *免費開源 DJ 軟體*

## 📄 許可證

本專案採用 **GNU General Public License v2 (GPL-2.0)** 許可證。完整條款請見 [LICENSE](../LICENSE) 檔案。
