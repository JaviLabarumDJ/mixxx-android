# Android 版 Mixxx

*[English](README.md) · [简体中文](README.zh-CN.md) · [繁體中文](README.zh-TW.md)*


Android 移植版針對 PortAudio 的 Oboe 後端
建置 QML 使用者介面（`--new-ui`）。它同樣面向平板電腦和 Chromebook，而不只是手機：
整個 DJ 操作介面按橫向版面配置，並由多點觸控驅動。

## 建置

建置主機必須是 Linux x86_64（NDK 主機工具和預先編譯
相依封存檔均為 `linux-x86_64`，參見 `CMakeLists.txt` 和
`tools/android_buildenv.sh`），並安裝 JDK 17 或 21。`setup` 會安裝
主機套件（包括 Android 10–13 相容性
修補所需的 `patchelf`），並透過 `sdkmanager` 安裝 Android SDK 平台 35 和
NDK 27.2.12479018；如果這一步失敗，它會發出警告，並繼續使用已經
安裝好的 SDK。CI（`.github/workflows/build.yml` 中的 "Android 15
arm64" 作業）正是按此設定建置，並設定 `BUILD_TESTING=OFF`：
CI 中目前沒有 Android 單元測試或儀器化測試，也沒有對
APK 內容的檢查；作業顯示綠色只能證明它可以建置並
封裝。
>
> _AI 撰寫章節結束。_

```sh
source tools/android_buildenv.sh setup
cmake -DCMAKE_TOOLCHAIN_FILE="${MIXXX_VCPKG_ROOT}/scripts/buildsystems/vcpkg.cmake" \
      -DCMAKE_SYSTEM_NAME=Android \
      -DANDROID_ABI=arm64-v8a \
      -S . -B build-android
cmake --build build-android
```

`ANDROID_ABI` 用於選擇目標架構（`arm64-v8a`、`x86_64`、
`armeabi-v7a`、`x86`）。只有 `arm64-v8a` 有已發佈的預先編譯相依
封存檔，它涵蓋手機、ARM 平板和 ARM Chromebook。要為
其他 ABI 建置——尤其是用於 Intel Chromebook 和模擬器的 `x86_64`——
必須先為該三元組建置 vcpkg 相依樹，參見
<https://github.com/mixxxdj/mixxx/wiki/Compiling-dependencies-for-android>。

## 觸控互動

觸控輸入由 Qt Quick 指標處理器處理，而不是 `MouseArea`，
因為 Qt 只會從單一觸控點合成滑鼠事件。使用
處理器才使得兩台碟機能同時被操作：

| 手勢                             | 動作                                         |
| -------------------------------- | -------------------------------------------- |
| 在波形上拖曳                     | 搓盤（每台碟機獨立回應）                     |
| 在波形上捏合                     | 波形縮放（相當於滑鼠滾輪）                   |
| 在旋轉盤上拖曳                   | 搓盤（每台碟機獨立回應）                     |
| 在旋鈕或推子上拖曳               | 變更數值                                     |
| 長按熱點提示點                   | 開啟熱點提示點彈窗（桌面端為右鍵單擊）       |

## 控制器與介面

> _以下章節由 AI 代理（Claude Code）撰寫。_

Android 介面會建立控制器對應可以使用的 `[Skin]` 控制項
（參見 `res/qml/+android/MainWindow.qml`）：

| 控制項 | 動作 |
| ------- | ------ |
| `[Skin],mobile_library_toggle` | 顯示音樂庫檢視，或返回上一個檢視 |
| `[Skin],mobile_loader_deck1`, `[Skin],mobile_loader_deck2` | 開啟碟機 1/2 的曲目載入器 |
| `[Skin],mobile_fx_toggle` | 顯示或隱藏音效（FX 列；Booth 面板中為 BEAT FX） |

當螢幕上沒有音樂庫時，`[ChannelN],LoadSelectedTrack`（LOAD）會開啟碟機 1/2 的曲目載入器
當螢幕上有音樂庫時，它會載入選取的曲目，
並在曲目載入器曾被使用時將其關閉。DDJ-400 與 DDJ-FLX4
對應將 SHIFT+LOAD（`0x96 0x68`/`0x7A`，在 DDJ-FLX4 上測得）對應為
`mobile_library_toggle`。DDJ-400 與 DDJ-FLX4 對應將 SHIFT+BEAT ▶（`0x94 0x6B`，
來自 Pioneer 的 MIDI 訊息列表）對應為 `mobile_fx_toggle`。

> _AI 撰寫章節結束。_

## 掃描曲目的新增日期

> _以下章節由 AI 代理（Claude Code）撰寫。_

掃描器按資料夾逐個、按字母順序新增檔案，因此新新增資料夾的「新增日期」
會跟隨檔案名稱順序。每次掃描後，
`src/library/androidscanorder.cpp` 會按檔案日期順序（最舊的檔案在前）
重新分配該次掃描所新增曲目的「新增日期」值。
這些值保持為該次掃描的時間，已經在
音樂庫中的曲目不會被變更。

> _AI 撰寫章節結束。_

## 複製 Rekordbox 播放清單

> _以下章節由 AI 代理（Claude Code）撰寫。_

USB 磁碟上的 Rekordbox 播放清單在音樂庫中有一個 *COPY* 按鈕。它
將檔案複製到 `/storage/emulated/0/Music/Mixxx/<playlist name>`，按播放清單順序
將副本新增到音樂庫，並賦予它們 Rekordbox 匯出的
節拍網格、提示點、調性和顏色，然後建立一個順序相同的 Mixxx
播放清單（`src/library/rekordbox/rekordboxplaylistcopy.cpp`）。
再次複製同一播放清單只會複製尚未存在於該資料夾中的檔案，
並重新填充 Mixxx 播放清單。
複製操作永遠不會替換不是它建立的東西：同名的 Mixxx 播放清單，
或已經包含其他檔案的資料夾，都會被拒絕（複製產生的資料夾中
會有一個帶其播放清單 id 的 `.mixxx-playlist-copy` 檔案）。
複製前（對於已掛載的磁碟機）和複製期間都會檢查可用空間，如果沒有任何檔案
被複製，就不會建立播放清單。

可以複製整個 USB 磁碟來代替該 USB 磁碟：`/storage/emulated/0/Music/Mixxx/Rekordbox` 中
每個包含 Rekordbox 匯出（`PIONEER/rekordbox/export.pdb`）的資料夾
都會像以該資料夾命名的 USB 磁碟一樣列出
（參見 `src/util/removablestorage.cpp`）。音樂庫掃描器會略過該
資料夾，因此副本中的曲目不會被新增到音樂庫。
*設定 → 音樂庫 → Rekordbox USB 磁碟備份* 會建立這樣的副本：它
把已連接 USB 磁碟的 `PIONEER` 和 `Contents` 資料夾複製到那裡，以及 USB 磁碟上其他任何位置
的音訊檔案（Rekordbox 可以播放任何資料夾中的曲目，例如
根目錄）。之後的
備份會鏡像該 USB 磁碟：它們複製新增或變更的內容，並刪除已從
USB 磁碟移除的內容，但前提是 USB 磁碟能夠被完整讀取
（`src/library/rekordbox/rekordboxdrivebackup.cpp`）。備份資料夾
歸屬於一個 USB 磁碟，透過 `.mixxx-stick` 檔案中其檔案系統的序號
來識別：將另一個 USB 磁碟（例如標籤相同的 USB 磁碟）
備份到其中會被拒絕，因此鏡像永遠不會刪除屬於不同 USB 磁碟的檔案。
備份中包含一個 `.nomedia` 檔案，因此其他音樂應用程式不會列出它們。

Rekordbox 資料由 `rekordboxandroid.inc` 讀取，它包含在
上游 `rekordboxfeature.cpp` 的末尾，以便能夠使用其中的 ANLZ
讀取器而無需修改該檔案。

> _AI 撰寫章節結束。_

## Android 10 到 13

> _以下章節由 AI 代理（Claude Code）撰寫。_

Qt 及其相依針對 API 35 的 C 函式庫建置。其中只有
libQt6Core、libQt6Test 和 libmixxx 使用的三個函式比 Android 10 更新
（`pthread_cond_clockwait`、`backtrace`、
`copy_file_range`），因此應用程式無需重新建置 Qt 即可從 Android 10 起執行：
`libmixxx_libccompat.so`（`src/util/androidlibccompat.c`）提供
這些函式，並且這些函式庫會使用 patchelf 套用修補以載入它
（`cmake/scripts/android_libccompat.cmake`，需要 `patchelf`）。這裡的 `build.gradle`
是 Qt 的範本，其中被打過修補的函式庫被排除在 Gradle 的
strip 之外，因為那會破壞打過修補的配置。不支援 Android 9：
用於 MIDI 控制器的 AMidi 需要 Android 10。

> _AI 撰寫章節結束。_

## 面板

> _以下章節由 AI 代理（Claude Code）撰寫。_

*設定 → 介面 → 面板* 會立即切換主視窗（碟機
繼續播放）並記住選擇（`[Config],AndroidSkin`，透過
`Mixxx.MobileApp.skin`）。"Classic" 是 `res/qml/MainWindow.qml`（其
`+android` 覆寫版本）；其他每個面板都是 `res/qml/Skins/<Name>/` 下的一個資料夾，
帶有自己的 `MainWindow.qml`，其根項目接收應用程式視窗
（`required property ApplicationWindow applicationWindow`），並且可以像 Classic 那樣提供
`menuBar` 和 `openQuickLoad(group)`。面板透過匯入 `"../.."` 來重用
共享元件（音樂庫、曲目載入器、設定）。
如果某個面板載入失敗，則會改為載入 Classic。

面板可以透過其主視窗的 `skinTheme` 屬性變更共享顏色（音樂庫、設定、彈窗），
該屬性是一個由 `Theme` 屬性名稱和值組成的物件；`main.qml` 會套用它，並在載入另一個面板時
復原它。
音樂庫元件過去寫死在程式碼中的顏色，現在是
`Theme` 的 `library…` 屬性（`res/qml/Theme/+android/Theme.qml`），
其預設值即 Classic 的外觀。

Android 會將 ◀ 和 ▶ 繪製為 emoji，並且其字型缺少 ❚ 和其他
三角形，因此介面會自己繪製它們：`Triangle.qml`（旋轉後用於 ▲ ▼）、
`ArrowText.qml` 用於帶箭頭的文字，以及
按鈕的 `arrowLeft`/`arrowRight`（`res/qml/+android/Button.qml`）。文字不包含這些符號。

**Booth** 面板（`res/qml/Skins/Booth/`）的配置仿照
DJ 台播放器的螢幕，適用於橫向手機和平板電腦：兩個波形上下堆疊
佔滿整個寬度，旁邊是量化與滑動（slip），下方是碟機顯示
（剩餘時間、速度、帶節拍網格面板的 BPM、SYNC、CUE
和 PLAY、熱點提示點 A–H、概覽），右側是 BEAT FX（效果單元 1），
在手機上位於一個按鈕之後。BROWSE 會顯示該面板的瀏覽器來代替
波形（`BoothBrowse.qml`）：一列來源，其項目
（播放清單、資料夾、磁碟機）一次展開一層，代替曲目
清單，還有該面板自己的曲目欄與列（`BoothSourceTree.qml`）以及
所選曲目的資訊面板。它使用共享的音樂庫來源、
曲目選單、+ ALL、COPY 和控制器瀏覽功能。LOAD 1/2
為一台碟機開啟瀏覽器，並在曲目載入到該碟機後返回波形。
UTILITY 開啟共享設定，並使用該面板的標題和
顏色（`Settings.qml` 的 `title`、`headerColor` 和 `backgroundColor`）。

DJ（`BoothDjView.qml`）用於沒有控制器時播放，風格類似
rekordbox 的 PERFORMANCE 版面：每台碟機有用於熱點提示點、節拍
跳轉（按墊左半部分向後，右半部分向前）或節拍循環的墊，
還有循環大小、SYNC、CUE、PLAY、SLIP、Q、MT、一個可以搓盤的轉盤和
速度控制（`BoothPerformanceDeck.qml`），一個帶有 TRIM、EQ、耳機 CUE、
電平表和通道推子的混音器位於它們之間（`BoothMixer.qml`），
下方是耳機、交叉推子和主電平。當
沒有連接啟用了對應的控制器時，面板會從它開始
（`Mixxx.ControllerManager.knownDevices`），並在插入或拔出控制器時
在它和波形之間切換。它的旋鈕和推子
（`BoothKnob.qml`、`BoothFader.qml`）使用指標處理器，因此可以同時移動多個。
XY 以該面板的顏色顯示 Classic 面板的 XY 墊
（`XYPad.qml` 具有用於其顏色的屬性，以及 `closable`）。

**Lite** 面板（`res/qml/Skins/Lite/`）儘可能少地繪製和更新，
適用於慢速裝置並節省電量。它沒有波形：每台
碟機有一個位置條，每秒讀取 5 次
（`playposition` 會隨每個音訊緩衝區變化，若直接綁定會導致
視窗以同樣頻率重繪）。它沒有影像、Canvas 旋鈕（`LiteKnob.qml` 是一個
條）、動畫、電平表、效果面板或 XY 墊。DECKS 顯示兩台
碟機（`LiteDeck.qml`：曲目、位置和剩餘時間、BPM 和速度、熱點
提示點 A–D 或 A–H、循環、SYNC、CUE、PLAY、速度推子和微調）以及它們之間的
混音器（`LiteMixer.qml`：EQ、濾波器、耳機 CUE、通道
推子和交叉推子）。BROWSE 僅在顯示期間載入 Booth 面板的
瀏覽器。使用該面板啟動 Mixxx 時會建立兩個碟機。取樣器
保留下來，因為控制器對應會使用它們。

設定 → 介面 → 頂列 會列出目前所用面板的項目：面板
可以在其主視窗的 `topBarItems` 屬性中列出自己的項目（`main.qml`
將其暴露為 `skinItem`），否則會列出 Classic 的項目。Booth
共享對應 Classic 項目的名稱（`Mixxx.MobileApp.hiddenTopBarItems`），
並隱藏被關閉的分頁。

> _AI 撰寫章節結束。_

## 合入上游 Mixxx

### QML 覆寫

> _以下章節由 AI 代理（Claude Code）撰寫。_

`res/qml/` 中的上游 QML 檔案保持不修改，這樣合併
`mixxxdj/mixxx` 時不會產生衝突。Android 版本放在它們旁邊，
位於 `+android/` 資料夾中，例如 `res/qml/Settings/+android/Interface.qml` 替換
`res/qml/Settings/Interface.qml`。

替換發生在建置 APK 時：
`cmake/modules/apply_android_qml_overrides.cmake` 會將每個 `+android` 檔案
複製覆蓋到套件資源中的上游檔案上，並移除 `+android`
資料夾。因此應用程式看到的檔案與直接編輯過上游檔案
相同。Qt 執行階段的
[QML 檔案選擇器](https://doc.qt.io/qt-6/qtquick-positioning-qml-file-selectors.html)
被有意地不使用：從 Qt 6.12 開始，`+android` 檔案內部的相對匯入
（`import "."`、`import "../Theme"`）會相對於
`+android` 資料夾解析，導致介面載入失敗。

變更介面時的規則：

* 要為 Android 變更某個上游 QML 檔案，請將其複製到旁邊的 `+android/`
  資料夾並編輯副本。不要編輯上游檔案。
* 撰寫副本時應把它當作位於原資料夾中：它的相對匯入
  會在封裝後從那裡解析。
* 僅存在於本 fork 中的檔案（例如 `res/qml/WaveDeckBar.qml`、
  `res/qml/Deck/TouchSpinny.qml`）作為普通檔案新增，而不是放入
  `+android/`。
* 編譯進二進位的 QML（`res/qml/Mixxx/...`）無法以這種
  方式覆寫；請改用 fork 自有的副本，就像 `Deck/TouchSpinny.qml` 對
  `Mixxx.Controls.Spinny` 所做的那樣。
* 合入上游後，檢查上游是否變更了存在覆寫的檔案
  （`git diff <old-upstream> <new-upstream> -- res/qml`），如有需要，
  手動將變更移植到覆寫檔案中。
* 例外：上游保留為純字串常值的可見字串，
  會就地用 `qsTr()` 包裹（例如 `Deck/Loop.qml` 中的 "Recall"、
  `RangeButton.qml` 中的 "Range"、`Sampler.qml` 中的 "Eject"），而不是為了翻譯
  一個標籤就複製整個檔案。這些單行變更很少產生衝突，
  並且適合提交給上游。超出 `qsTr()` 的任何內容仍應放在
  覆寫檔案中。

要在桌面建置上執行 Android 介面，請將覆寫套用到
`res/qml` 的副本上
（`cmake -DQML_DIR=<copy> -P cmake/modules/apply_android_qml_overrides.cmake`），
然後啟動 Mixxx，使用 `--new-ui --resource-path` 指向包含
該副本的資源資料夾。

### C++ 與 CMake

同樣的目標也適用於 C++ 程式碼：Android 功能位於它們自己的
檔案中，上游檔案只新增小型鉤子。

* `cmake/modules/MixxxAndroid.cmake` 新增 Android 原始碼、定義
  和建置步驟。`CMakeLists.txt` 只在末尾包含它；必須在固定時機發生的操作
  （工具鏈設定、Qt 元件、Android
  封裝屬性與權限）保留在 `CMakeLists.txt` 中。
* 僅由 Android 介面使用的 QML 功能是獨立的單例：
  `Mixxx.MobileLibrary`、`Mixxx.MobileAudio`、`Mixxx.MobileControllers`、
  `Mixxx.Language`、`Mixxx.StreamingManager` 以及
  `Mixxx.LibraryFeatureSource` 類型。需要核心服務的單例
  會在 `src/qml/qmlmobilesingletons.cpp` 中取得它們，`coreservices.cpp`
  會呼叫該檔案一次。
* `SoundManagerAndroid` 負責 Android 音訊邏輯（路由到 DJ
  控制器、回退到喇叭、USB 熱插拔）；`SoundManager` 在幾個
  點呼叫它。類似地，`AndroidUsbSoundDevices` 用於
  `PortAudioEnumerator`，`mappingmatcher.cpp` 用於 `ControllerManager`，
  `librarycoverloader.cpp` 用於 `AsyncImageProvider`。
* 對上游檔案的其餘變更是對上游程式碼的修復（例如
  在 `qmlpreferencesproxy.cpp`、`controller.h` 或
  `portaudioenumerator.cpp` 中的 Oboe 設定）。避免它們產生衝突的最佳方式是
  將它們提交給 mixxxdj/mixxx。

> _AI 撰寫章節結束。_

## 翻譯

> _以下章節由 AI 代理（Claude Code）撰寫。_

介面語言在 *設定 → 介面 → 語言* 中選擇並立即
生效。它儲存在桌面偏好設定相同的 `[Config],Locale` 鍵中；
"跟隨系統"會跟隨 Android 的語言。選擇器只
列出具有 `mixxx-android_<lang>` 語言目錄的語言（加上英語）：
上游語言目錄並不涵蓋 QML 介面，因此其他語言仍會
以英語顯示介面。

所有介面字串的來源語言都是英語（`qsTr("...")`）。QML 介面
和僅限 Android 的 C++ 程式碼的字串儲存在各自的目錄中，
即 `res/translations/mixxx-android_<lang>.ts`，它們會在
上游 `mixxx_<lang>.qm` 檔案之上載入。上游目錄從不被編輯，因此
合併 `mixxxdj/mixxx` 不會導致翻譯衝突。

變更介面字串後，請重新整理語言目錄和編譯後的 `.qm` 檔案
（將 Qt 6 的 `lupdate`/`lrelease` 放入 `PATH` 或 `QT_BIN`）：

```sh
tools/android_translations.sh        # 更新現有語言目錄
tools/android_translations.sh fr     # 同時建立新的法語語言目錄
```

然後填寫 `<translation>` 項目（例如使用 Qt Linguist），並再次執行
該指令碼。同時提交 `.ts` 和 `.qm` 檔案。

> _AI 撰寫章節結束。_

## 發佈

Android 版本是
`packaging/android/AndroidManifest.xml` 中的 `versionCode`/`versionName`（不是上游 Mixxx 版本）。
每次發佈都應同時遞增兩者：應用程式內更新器會將
`versionName` 與 GitHub 發行版進行比較，而 Android 會拒絕安裝
`versionCode` 低於已安裝版本的 APK。發佈 APK
必須使用與之前版本相同的金鑰簽署，否則 Android
會將其視為無效套件並拒絕更新。CI 不會強制這一點：沒有
簽署金鑰時，它會產生暫時金鑰並仍然成功，所以
發佈前必須檢查發佈版本是否使用真實金鑰
建置。
已發佈的 APK 僅支援 `arm64-v8a`，並且需要 Android 10（API 29）或
更高版本：在 32 位元、x86 或更舊的裝置上根本無法安裝。
>
> _AI 撰寫章節結束。_

## 權限

* 每次啟動都會要求 `READ_MEDIA_AUDIO`（Android 13+）或 `READ_EXTERNAL_STORAGE`；
  沒有這些權限，音樂庫掃描將找不到任何內容。
* `MANAGE_EXTERNAL_STORAGE`（"所有檔案存取權限"）是選用的，僅在需要
  新增媒體儲存之外的音樂目錄時才需要。Mixxx 會在首次執行時
  開啟一次該系統設定頁面。沒有該權限時，SD 卡或 USB
  磁碟機可以列為儲存磁碟區，但在 Android 11 及更高版本中，其資料夾仍無法
  按路徑瀏覽，因此看起來是空的。
* `usb.host` 被宣告為*非必要*，這樣沒有 USB 主機
  介面的裝置——許多平板電腦、Chromebook 和模擬器——才能安裝 Mixxx。有線
  MIDI/HID 控制器在這些裝置上無法使用。

## 已知限制

* 當碟機播放時，`PlaybackService`（一個帶喚醒鎖的媒體播放前景
  服務）會讓 Mixxx 在背景以及螢幕關閉時繼續執行；
  `StemsService` 會對分軌分離做同樣的事。某些
  OEM 省電策略仍會限制或終止背景應用程式。
* 除非已授予"所有檔案存取權限"，否則錄音和廣播會寫入應用程式
  私有目錄。
* 桌面（QWidget）面板不會為 Android 建置，只建置 QML 介面。
>
> _AI 撰寫章節結束。_
