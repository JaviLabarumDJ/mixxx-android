# Mixxx Android 待辦改進

> 🌐 [Español](ROADMAP_ANDROID.md) | [簡體中文](ROADMAP_ANDROID.zh-CN.md) | [繁體中文](ROADMAP_ANDROID.zh-TW.md)

> _以下章節由 AI 代理（Claude Code）編寫。_

以下改進清單來自 2026-10-26 的審查（基於 v1.5.2），並附各自狀態。工作量僅為估算：**S** 小、**M** 中、**L** 大。完成一項任務後，請在此處標記發佈它的版本。

## 概覽

| 狀態 | 任務 |
|---|---|
| ✅ 已完成 | 1, 3, 5, 6, 27 (v1.5.3); 8, 9, 10, 11, 13, 15, 26 (v1.5.5); 2, 12, 14, 17, 33, 36 (v1.8.0); 4, 7, 30, 32, 35, 37 (v1.9.0) |
| 🟡 進行中 | — |
| ⬜ 待辦 | 16, 18–25, 28, 29, 31 |

未列入清單的內容：**流暢波形**（v1.6.0 與 v1.6.1：以前每一幀都會重建；現在改由 GPU 並按屏幕刷新率繪製）、**應用內更新**（v1.5.4），以及 v1.5.6 中的 **Lite 皮膚**、**Android 10 至 13**（#34）、**SD 卡與文件夾瀏覽器**（#38）和**公共幀時鐘**（界面更新對齊，尚未測量）。

## 🔴 優先級 1：可能中斷或終止現場演出

| # | 任務 | 工作量 | 狀態 |
|---|---|---|---|
| 1 | 僅在 Android 14+ 上啟動（Mixxx 和 Qt 導入了 `copy_file_range@LIBC_U`、`backtrace@LIBC_T`、`pthread_cond_clockwait@LIBC_R`），儘管 README 聲稱支持 Android 10 | S | ✅ v1.5.3：`minSdk 34`、`targetSdk 35`，README 已修正。要重新支持 Android 10–13，需要用 API 28 重新編譯 Qt 及其依賴（**L**） |
| 2 | 沒有前臺服務和喚醒鎖：屏幕關閉、來電或切換應用時，Android 可能在 Mixxx 仍然發聲時將其限流或殺死（尤其是使用自帶 USB 驅動時） | M | ✅ v1.8.0：播放碟機或主輸出有聲音期間，以及停止後的 2 分鐘內，運行 `org.mixxx.PlaybackService`（`mediaPlayback`、「正在播放」通知和部分喚醒鎖）（`qmlapplication.cpp` 中的 `keepRunningWhilePlaying()`） |
| 3 | 「返回」手勢會直接關閉 Mixxx | S | ✅ v1.5.3：「退出 Mixxx？」對話框（`+android/main.qml` 中的 `onClosing`） |
| 4 | USB 驅動的音頻線程沒有實時優先級，餘量約為 9 ms，並且在回調中寫日誌和分配內存 | M | ✅ v1.9.0：動態會話 `APerformanceHint`（API 33+），最小餘量提高到 12 ms，用於隱式反饋的固定 `std::array` 環形緩衝區（無堆分配），`render()` 中不再對 `m_renderBuffer` 調用 `resize()`，並將 `qInfo`/`qWarning` 日誌延遲到音頻線程之外（`flushLogs()`） |
| 5 | USB MIDI 與音頻共用同一把鎖，並在自己的線程中分配內存 | S | ✅ v1.5.3：改用 `rigtorp::SPSCQueue`，記錄每個數據包的到達時間 |
| 6 | 如果 USB 傳輸失敗，音頻會靜默 | S/M | ✅ v1.5.3：`markOutputFailed()`，且 `SoundManagerAndroid` 會重新打開設備 |

## 🟠 優先級 2：立竿見影的快速改進

| # | 任務 | 工作量 | 狀態 |
|---|---|---|---|
| 7 | APK 大小 | S/M | ✅ v1.9.0：在 `packaging/android/build.gradle` 中排除了 PostgreSQL 驅動（未壓縮 `28 MB`）和 11 個調試用 `qmltooling` 插件；只要剩餘的 QML 效果仍在使用 `Core5Compat`，就保留它 |
| 8 | Booth：觸控混音器缺少 FILTRO（濾波）旋鈕（QuickFX，`super1`）（`Skins/Booth/BoothMixer.qml`）；Classic 已有（`+android/QuickFxKnob.qml`） | S | ✅ v1.5.5：FILTRO（濾波）旋鈕（QuickFX），效果關閉時變暗 |
| 9 | Booth：缺少 REC 和 SPLIT（Classic：`+android/MainWindow.qml`，約第 373–427 行） | S | ✅ v1.5.5：SPLIT 和 REC 標籤頁（`MobileRecordButton.qml`，與 Classic 共用） |
| 10 | Booth：長按打擊墊會在無確認的情況下刪除熱提示點（`BoothPerformanceDeck.qml`，約第 299 行）；Classic 會打開菜單 | S | ✅ v1.5.5：打開顏色與刪除菜單（`HotcuePopup`） |
| 11 | 不起作用的設置：淺色/深色主題、佈局、beatjump 顏色（`Settings/+android/Interface.qml`）以及「隱藏頂欄」 | S | ✅ v1.5.5：已隱藏（以 `visible: false` 並註明原因），同時隱藏全屏、工具提示和搜索歷史 |
| 12 | 曲目右鍵菜單帶有空子菜單：「添加到播放列表」、「Crates」和三個停用的「重新分析」（`Library/+android/Track.qml`） | M | ✅ v1.8.0：「添加到播放列表…」會打開列表的播放列表選擇器（也可新建播放列表），「重新分析節拍網格」使用 `reanalyzeBeats`；在能夠從 Android 填充之前，移除「Crates」 |
| 13 | 啟動慢約 2 秒：加載條是模擬的，使用固定等待（`+android/main.qml`，`loadProgressTimer`/`dismissTimer`） | S | ✅ v1.5.5：皮膚加載完成後立即移除（100 ms，淡出 250 ms） |
| 14 | 打開設置時每幀都對全屏執行 `GaussianBlur`（Classic，`+android/MainWindow.qml` 約第 935 行） | S | ✅ v1.8.0：與 Booth 一樣改為固定暗化 |

## 🟡 優先級 3：缺失的功能

| # | 任務 | 工作量 | 狀態 |
|---|---|---|---|
| 15 | DDJ-400 的映射選項與 FLX4 的 14 項一致（Fader Start、instant doubles、sync/loop/cue 的 rekordbox 模式……） | M | ✅ v1.5.5：`levelDepthMode`、`loopButtonsMode`、`syncMode`、`cueLoopCallMode`、`shiftSyncMode`（默認為 tempo 範圍，與之前相同）、`shiftHeadphoneCue`、`faderStart`、`instantDoubles`。尚缺打擊墊模式（PAD FX、Keyboard、Key Shift、採樣器佈局）以及與 FLX4 腳本共用代碼 |
| 16 | 從媒體庫預聽曲目：預聽碟機已存在（`num_preview_decks = 1`），但沒有按鈕 | M | ⬜ |
| 17 | 採樣器：引擎創建了 16 個（`num_samplers`），但沒有任何皮膚顯示它們；「加載到 → Sampler」子菜單為空 | M | ✅ v1.8.0：SAMPLES 標籤頁（`SamplerStation.qml`）以及包含 16 個採樣器的「加載到 → Sampler」 |
| 18 | 沒有控制器的 Booth：缺少 pitch bend/nudge、key shift、reverse 和 eject | M | ⬜ |
| 19 | Classic：沒有 SLIP 按鈕，也沒有 beatjump、beatloop 或 loop roll 打擊墊模式 | S/M | ⬜ |
| 20 | exFAT 格式的 USB：自帶讀取器只讀取 FAT16/32（`src/library/usbdrive/fatvolume.cpp`） | L | ⬜ |
| 21 | Engine DJ：像 Rekordbox 一樣導入 cue 和網格（`PerformanceData` 表） | M/L | ⬜ |
| 22 | USB 上的 Serato：不像 Rekordbox 和 Engine DJ 那樣使用 `usbdrive::prepareFiles` | M | ⬜ |
| 23 | 在更多映射中加入 Android 快捷鍵（`[Skin]` `mobile_library_toggle`/`mobile_fx_toggle`）：DDJ-200、DDJ-SB3、Hercules Inpulse、Numark | 每個 S | ⬜ |
| 24 | 4 個碟機：移動端無法訪問它們，但菜單提供「Deck 3/4」 | M | ⬜ |

## 🟢 優先級 4：移動端、質量與維護

| # | 任務 | 工作量 | 狀態 |
|---|---|---|---|
| 25 | 按鈕對觸控來說太小（17–22 px）：Classic 的 pitch bend 與 quantize、移動端的 Booth | S/M | ⬜ |
| 26 | 錄音：切換皮膚時計時器重置，且 STOP 不要求確認（`+android/MainWindow.qml`，約第 133–168 行） | S | ✅ v1.5.5：時間來自 `Mixxx.Recording.durationText`，停止時會要求確認 |
| 27 | 清單與權限 | S | ✅ v1.5.3：`allowBackup="false"`，無重複的 `READ_MEDIA_AUDIO`，也無 `requestLegacyExternalStorage`，USB 接收器為 `RECEIVER_NOT_EXPORTED`，`targetSdk 35`，`installLocation="internalOnly"` |
| 28 | 如果擁有「所有文件訪問權限」，每次啟動都會把 QML 複製到共享存儲（`qmlapplication.cpp`，約第 220 行）：更慢，而且其他應用可能修改它 | S | ⬜ 僅保留用於開發調試 |
| 29 | 媒體庫備份會阻塞界面（`QmlMobileLibraryProxy::createBackup`） | S | ⬜ |
| 30 | 翻譯：西班牙語缺少 75 條文本，還有一些文本未使用 `qsTr`；開放更多語言（葡萄牙語、法語、希臘語） | S/M | ✅ 西班牙語 100 %（`1344` 條文本已翻譯並編譯到 `mixxx-android_es.qm`，包括 Streaming、Automix、Quantize 和 Crossfader）；待開放其他語言 |
| 31 | Android 代碼測試（FAT 讀取器、Rekordbox）與 CI；發佈腳本（構建、簽名、驗證） | M | ⬜ |
| 32 | README：已知限制、控制器表、故障排除；將舊筆記移入 `CHANGELOG.md` | S | ✅ `README.md` 已更新，加入徽章和截至 Automix / v1.8.0+ 的新功能 |
| 33 | `ControllerManager` 線程在使用直連 USB 控制器時空閒佔用約 7 % CPU（`AndroidUsbMidiController::isPolling()` 為 `true`：即使沒有數據到達也輪詢）。改為在有數據包到達時喚醒，而不是輪詢 | S/M | ✅ v1.8.0：2 秒無消息後輪詢間隔從 1 ms 變為 4 ms，收到第一條消息後恢復為 1 ms（AMidi 在數據到達時不會通知）。Android 控制器（例如 LPD8）也適用 |
| 34 | 舊設備：Android 9/10 和 32 位（`armeabi-v7a`） | L | 🟡 **Android 10 至 13 無需重新編譯 Qt**：缺少 `copy_file_range`（API 34）、`backtrace`（API 33）和 `pthread_cond_clockwait`（API 30）；由 `libmixxx_libccompat.so` 提供，並用 patchelf 對 Qt Core、Qt Test 和 libmixxx 打補丁以加載它。`minSdk 29`，再次啟用 `requestLegacyExternalStorage`（僅 Android 10 使用）。已驗證仍可在 Android 14 上啟動；**尚待在真實的 Android 10–13 設備上測試**。不支持 Android 9：NDK 的 MIDI API（AMidi）從 Android 10 才開始提供，控制器將無法工作。32 位仍待處理 |
| 38 | microSD 卡與文件夾瀏覽器：FOLDER 只能通過「/」→ storage → XXXX-XXXX 到達 SD 卡，Android 上「可移動設備」為空，未請求所有文件訪問權限，而且插入 SD 卡會禁用自帶的 USB 讀取器 | M | 🟡 已完成，但尚未用 SD 卡測試：FOLDER → 設備 會列出內部存儲、SD 卡以及 Android 掛載的 USB（含名稱）（`org.mixxx.StorageHelper`、`mixxx::androidStorageVolumes()`），打開時會重新讀取，打開 FOLDER 時請求權限，設置 → 音樂庫 中有 SD/USB 按鈕，且只有在 Android 掛載了 USB 時（而不是 SD 卡）才會停用 USB 讀取器。Android 不區分 SD 與 USB：通過名稱中是否含「SD」來判斷 |
| 35 | 如果 Mixxx 在使用 USB 驅動連接 DDJ 時崩潰（例如重裝時），Android 不會再向它提供 MIDI 數據：端口顯示為已打開，但在拔掉 DDJ 之前收不到任何數據（發現於 2026-10-26；`/dev/bus/usb` 不變）。應重試或提示，而不是保持沉默；從應用內安裝時，先釋放控制器 | M | ✅ v1.9.0：`QmlAppUpdateProxy::install()` 和 `shutDownForAndroid()` 在安裝前關閉 `ControllerManager`/`SoundManager` 並釋放所有 `libusb` 接口（`AndroidUsbAudioDevice::releaseAllForShutdown()`）；在 `midiInTransferCallback` 中檢測連續失敗並重新配置，而不是保持靜默 |
| 36 | 警告 `VisualPlayPosition::calcOffsetAtNextVSync … outdated position request`（`src/waveform/visualplayposition.cpp`）會在每次狀態變化時寫入；以平板揚聲器作為時鐘（Híbrido 模式）時它會不停變化（幾分鐘內約 1,700 條警告），並消耗界面線程的 CPU。應加以限制 | S | ✅ v1.8.0：最多每 10 秒一條警告 |
| 37 | 經過多次切換皮膚的長時間會話後，Booth 的界面線程佔用達 88 %，重啟後同一音樂下為 64 %。不重啟直接從 Booth 切到 Lite 時，線程佔用從 64 % 降至 5 %，說明之前的皮膚確實被釋放了；需要查找長時間會話中還在累積什麼 | S/M | ✅ v1.9.0：重寫 `VuMeter.qml`，移除 `OpacityMask` FBO shader，`Deck.qml` 的 `GaussianBlur` 在 `editMode` 時按需加載，並在切換皮膚時調用 `gc()` |

## 其他待辦

- **v1.8.0，未在硬件上測試：**
  - **Timecode / DVS**（設置 → Timecode / DVS，Classic、Booth 和 Lite 中的 VINYL 按鈕）：界面、設置和無輸入時的提示已在平板上測試；真實的 timecode 信號則未測試（缺少帶輸入的聲卡或 DJM-250MK2 和 timecode）。
  - **自帶 USB 驅動的輸入**（`AndroidUsbAudioDevice::startOutput(..., captureCallback)`）：輸入超過 2 路的聲卡在 AUTO 模式下也會改用自帶驅動。需要測試 DDJ-400 和原本已正常工作的聲卡是否保持不變。
  - **高級學習**（SHIFT、長按與雙擊、組合鍵、LED）需要使用真實控制器測試。
- **Android 音頻輸入（麥克風、輔助輸入、通過 Android 的 timecode）：** Mixxx 聲明瞭 `RECORD_AUDIO` 但未請求；自 v1.8.0 起，設置 → 音頻 在分配輸入時會請求，並在授權後重新打開設備。即便如此，在 Tab M11 上預編譯的 PortAudio（Oboe 主機）無法打開任何輸入，無論立體聲還是單聲道：`Oboe couldn't open the input stream: ErrorIllegalArgument`。需要在其他設備上測試；如果所有設備都出現該問題，檢查 `PaOboe` 如何構建輸入流（我們沒有它的代碼：它屬於 `buildenv` 庫）。自帶 USB 驅動不依賴於此。
- **Groove Station：** 模式、套件和 swing 在變化時每 5 秒保存到 `groove-patterns.json`（應用數據）。
- **啟動（v1.8.0，在 Tab M11 上測得）：** 加載畫面持續了 **79 秒**，儘管實際工作約 9 秒：皮膚通過異步 `Loader` 創建，它只會在幀間空閒時間推進，而且波形已經在繪製了。現在皮膚一次性創建（`+android/main.qml`，日誌中的「Skin … loaded in N ms」，約 8 秒），加載畫面約 **12 秒**後消失。設置窗口（全部分區，含 169 個映射）在 4 秒後於後臺創建，約 13 秒時就緒；如果提前打開，會顯示「正在加載設置…」並在幾秒內完成。此外，QML 直接從 APK 加載，而不再在每次啟動時複製到 `/sdcard/Mixxx/qml`（開發時：創建 `Mixxx/.qml-dev`），隱藏的虛擬線纜畫布（`AudioRouter`）也不再構建。

- **Stems**（v1.6.0，分支 `stems-1.6`）：已合併到 v1.5.6，Booth（打擊墊的 STEMS 模式、`StemsOverlay.qml` 中共用的隊列和提示，Lite 中也有）、包含 Angelos 和 Dani Roman 的「關於」頁面，以及分離速度提高約 25 %（並行階段、慢核上的並行 AAC）。尚缺：
  - **上傳模型**（`.release/stems-models-v1/`）到 `stems-models-v1` 發佈版，否則下載會失敗；
  - 裁剪 ONNX Runtime 至模型所需的算子（APK 約縮小 33 MB）。
- **仍存在的重複重繪（Tab M11）：** 波形為 45 fps 時，Classic 窗口（帶媒體庫的 DJ 視圖）仍以每秒約 74 次的頻率重繪，`QtThread` 佔用達 94 %：某個元素在持續請求幀（VU 動畫、按鈕、`Behavior`？）。用逐元素剖析來定位。
- **重新設計 Classic 的打擊墊：** 與 Booth 相比，CUE / LOOP / STEM 選擇器和打擊墊區域顯得過於擁擠（用戶測試 v1.6.0 時的意見）。設計一個更清爽、同樣適用於移動端的佈局。
- **Booth 中的 SHIFT + LOAD：** 尚未測試。
- **平板音頻掛起**（音頻 HAL / audioserver）：在拔掉 DDJ 時使用自帶 USB 驅動出現；尚未調查。
- **可提交給 Mixxx 的候選：** `rendergraph` 的 uniform 修復（循環閃爍）和 `EngineEffectChain` 的 `i < numSamples`。
- **音頻頁面：** 在 Híbrido 模式下可能顯示為「Móvil / Bluetooth」。
- **整個 USB 視圖中的「#」列：** 顯示無意義的數字。
- **`applySkinTheme`：** 會破壞 `Theme` 的內部綁定。

## 提議的順序

1. **v1.6.0：** 分軌。之後是 2 和 4 的剩餘部分（現場演出）。
2. ~~**Booth 與 DDJ-400：** 8、9、10、11、13 和 15。~~ 已在 v1.5.5 完成。
3. **功能：** 16、17、18、19 和 23。
4. **其餘：** 根據用戶需求。

> _AI 編寫章節結束。_
