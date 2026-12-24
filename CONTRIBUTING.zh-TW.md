# 為 Mixxx 做貢獻

*[English](CONTRIBUTING.md) · [简体中文](CONTRIBUTING.zh-CN.md) · [繁體中文](CONTRIBUTING.zh-TW.md)*


感謝你為 [Mixxx](https://mixxx.org/) 做貢獻！Mixxx 是一個免費、開源的 DJ
應用程式，使用 C++、Qt 和 JavaScript（用於控制器對應）建置。我們是一個全球性的、完全由
志工組成的團隊，以共識方式運作，我們非常高興你能加入我們。你的工作幫助著全世界的 DJ！
本文件規定了我們工作流程的技術面。社交面
請參閱本儲存庫中的 [CODE_OF_CONDUCT.md](https://github.com/mixxxdj/mixxx/blob/main/CODE_OF_CONDUCT.md)
。我們鼓勵你在開始為 Mixxx 貢獻程式碼之前，先在我們的 [Zulip
聊天](https://mixxx.zulipchat.com/) 上做個自我介紹。

**目錄：**

1. [入門](#orientation)
   - [重要準則與政策](#important-guidelines-and-policies)
   - [Git 儲存庫](#git-repositories)
2. [開始使用](#getting-started)
3. [Pre-commit 設定](#pre-commit)
4. [程式碼風格](#code-style)
   - [程式碼格式](#code-formatting)
   - [C++ 慣例](#c-conventions)
   - [進階慣例](#advanced-conventions)
   - [JavaScript（控制器對應）](#javascript-controller-mappings)
   - [QML](#qml)
5. [Git 工作流程](#git-workflow)
6. [提取請求](#pull-requests)
7. [程式碼審查](#code-review)
8. [合併](#merging)
9. [核心團隊](#core-team)
10. [延伸閱讀](#further-reading)

## 入門 {#orientation}

我們在 [Mixxx wiki](https://github.com/mixxxdj/mixxx/wiki) 和其他地方還有更多對使用者和開發者有幫助的資訊，包括[詳細的建置說明](https://github.com/mixxxdj/mixxx/wiki#compile-mixxx-from-source-code)。本文件應該足以讓你起步。

### 重要準則與政策 {#important-guidelines-and-policies}

- [Git 工作流程](#git-workflow)
- [編碼準則](https://github.com/mixxxdj/mixxx/wiki/Coding-Guidelines) 和 [設定 `pre-commit`](#pre-commit)
- [最低需求政策](https://github.com/mixxxdj/mixxx/wiki/Minimum-requirements-policy)
- [國際化工作流程](https://github.com/mixxxdj/mixxx/wiki/Internationalization)
- [發行檢查清單](https://github.com/mixxxdj/mixxx/wiki/Release-Checklist-2.5.0)

### Git 儲存庫 {#git-repositories}

本儲存庫包含 Mixxx 原始碼、面板、控制器對應以及一些實用指令碼。我們還有幾個其他的 Git 儲存庫：

- [mixxxdj/website](https://github.com/mixxxdj/website)：主站 [mixxx.org](https://mixxx.org/) 網站的內容，使用 [Pelican 靜態網站產生器](https://getpelican.com/) 產生
- [mixxxdj/manual](https://github.com/mixxxdj/manual)：Mixxx 手冊的內容，使用 [Sphinx](https://www.sphinx-doc.org/)
- [mixxxdj/vcpkg](https://github.com/mixxxdj/vcpkg)：為 macOS、Windows、Android 和 Linux 打包的相依性（靜態連結建置）

每當提交變更時，所有這些儲存庫都會由 [GitHub Actions](https://github.com/features/actions) 自動建置和部署。歡迎你在這些儲存庫中的任何一個提交提取請求。

## 開始使用 {#getting-started}

1. 在 GitHub 上點擊 **Fork** 按鈕來 **Fork** 該儲存庫：
    <https://github.com/mixxxdj/mixxx>。

2. 將你的 fork **複製**到本機：

    ```shell
    git clone https://github.com/<your-username>/mixxx.git
    cd mixxx
    ```

3. **設定遠端 origin**，以便你可以從 Mixxx 的官方儲存庫拉取更新到你的分支：

    ```shell
    git remote add upstream https://github.com/mixxxdj/mixxx.git
    ``

4. **建立分支**用於你的工作：

      ```shell
      git checkout -b my-feature
      ```

      錯誤修復進入目前的穩定分支（例如 `2.5`）。新功能進入
      `main`。

5. 為你的平台**安裝相依性**：

    Mixxx 的建置需要許多函式庫。我們提供了便利的指令碼來讓安裝這些相依性更容易：

    | 平台 | 命令 | 需求 |
    | -- | ------- | ------------ |
    | Windows | `tools\windows_buildenv.bat` | 約 2.5 GB 下載，約 9 GB 磁碟空間 |
    | macOS | `source tools/macos_buildenv.sh setup` | 約 1.5 GB 下載，約 3 GB 磁碟空間 |
    | Debian/Ubuntu | `tools/debian_buildenv.sh setup` | 約 200 MB 下載，約 1 GB 磁碟空間 |
    | Fedora | `tools/rpm_buildenv.sh setup` | 約 200 MB 下載，約 1 GB 磁碟空間 |
    | Arch | `tools/archlinux_buildenv.sh setup` | 約 200 MB 下載，約 1 GB 磁碟空間 |
    | Flatpak | `tools/flatpak_buildenv.sh setup` | 約 2.6 GB 下載，約 5 GB 磁碟空間 |
    | Android | `tools/android_buildenv.sh setup`（參見[維基文章](<https://github.com/mixxxdj/mixxx/wiki/> Building-for-Android)） | 約 3.4 GB 下載，13 GB 磁碟空間 |
    | 其他 Linux 發行版 | 參見[維基文章](https://github.com/mixxxdj/mixxx/wiki/Compiling%20on%20Linux) | |

    其他平台：參見 wiki 上的
    [建置說明](https://github.com/mixxxdj/mixxx/wiki#compile-mixxx-from-source-code)。

6. **建置**：

     ```shell
     mkdir build && cd build
     cmake ..
     cmake --build . --parallel $(nproc)

     現在目前目錄中應該有一個可以執行的 `mixxx` 可執行檔。或者，可以使用   `cpack` 產生套件。

     要將 Mixxx 建置並安裝為 Flatpak，請查看 [packaging/flatpak/README.md](packaging/flatpak/README.md) 中的文件。

     每個目標作業系統的詳細建置說明可以在[ wiki](https://github.com/mixxxdj/mixxx/wiki#compile-mixxx-from-source-code) 上找到：

7. **執行測試**：

    `ctest` 或 `mixxx-test`（如果你希望使用除錯器執行測試，這會很有用）

## Pre-commit 設定 {#pre-commit}

安裝 [pre-commit](https://pre-commit.com/#install) 以自動確保你的提交符合我們對 C++ 和 JavaScript 的程式碼風格。這可以節省審查時間，避免我們指出吹毛求疵的風格問題。在你的電腦上安裝 pre-commit 後，在你的本機 Git 儲存庫中設定它：

    ```shell
    pip install pre-commit   # 或使用你的系統套件管理員
    cd /path/to/mixxx
    pre-commit install
    pre-commit install -t pre-push
    ```

需要時略過某個特定的鉤子：

    ```shell
    SKIP=clang-format,end-of-file-fixer git commit
    ```

這比 `git commit --no-verify` 更可取，因為它仍然會執行
其他鉤子。你可以使用 `SKIP` 將格式變更與邏輯變更
分成兩個連續的提交（參見[程式碼格式](#code-formatting)
）。

## 程式碼風格 {#code-style}

### 程式碼格式 {#code-formatting}

格式由專案根目錄中的 [`.clang-format`](.clang-format) 檔案定義
（Google 基礎，4 空格縮排，8 空格續行）。**只格式化新增或修改的
程式碼**——不要大規模重新格式化無關的程式碼。將格式提交與邏輯
提交分開。

### C++ 慣例 {#c-conventions}

- 4 個空格，不使用定位字元。100 欄硬性限制，80 欄軟目標。
- **命名**：類別 `CamelCase`，方法 `camelBack()`，成員 `m_prefix`，
  指標 `pPrefix`，常數 `kPascalCase`，列舉 `enum class CamelCase`，
  CO/設定鍵 `snake_case`。
- Google 風格大括號（左大括號與敘述同行）。控制流程主體始終使用
  大括號，即使是單行。
- 使用 `#pragma once` 而不是包含保護。
- **包含順序**（各組之間以空行分隔，組內按字母順序）：相符的
  標頭檔 → 系統 → Qt → 函式庫相依 → Mixxx 本機 →
  前向宣告。
- 不要使用裸露的 `new`/`delete`——改用 `std::make_unique`、`std::make_shared` 或
  `make_parented`。
- 不使用 `goto`，不使用 `Q_UNUSED`（使用無名參數），不使用 C 風格列舉。
- 標頭檔中使用 `///` 文件註解。`// TODO(username)` 或
  `// TODO(issue URL)`。

### 進階慣例 {#advanced-conventions}

首次貢獻者可能不需要擔心這些：

- 將新程式碼包裹在 `namespace mixxx {}` 中。為 `.cpp` 檔案中的
  檔案本機輔助函式使用匿名命名空間。
- 字串常值使用 `QStringLiteral("...")`；可翻譯字串使用
  `tr("...")`。
- 所有虛擬函式覆寫都加 `override`；省略多餘的 `virtual` 關鍵字。
- 非 const 參照輸出參數：使用指標，而不是參照（遺留
  慣例）。
- Lambda：謹慎使用——它們會因生命週期和控制流程問題
  在審查中受到額外審查。
- 防禦性檢查使用 `VERIFY_OR_DEBUG_ASSERT(cond) { recovery; }`。

有關完整的 C++ 風格指南，請參閱
[編碼準則](https://github.com/mixxxdj/mixxx/wiki/Coding-Guidelines)
wiki 頁面。

### JavaScript（控制器對應） {#javascript-controller-mappings}

- 指令碼位於 `res/controllers/`。ESLint 透過 pre-commit
  強制執行（[`eslint.config.cjs`](eslint.config.cjs)）。
- 使用 Components JS 函式庫和 JSDoc 註解。

### QML {#qml}

Mixxx UI 目前正在用 QML 重寫。這些新程式碼處於高度變動狀態，將會迅速發生變化。

- 原始碼位於 `res/qml/` 和 `src/qml/`。
- `qmlformat` 和 `qmllint` 可透過 pre-commit 使用。

## Git 工作流程 {#git-workflow}

- **每個功能或錯誤修復使用一個分支**。每個功能/錯誤修復都應在自己的 Git 分支上完成，以便可以獨立審查和合併。關於如何操作，請參閱[使用 Git](https://github.com/mixxxdj/mixxx/wiki/using-git)。閱讀該頁面後如果對使用 Git 有疑問，請在 [Zulip](https://mixxx.zulipchat.com/) 上尋求協助。
- **每個提交都必須能建置。** 提交越小，審查越容易。這對於 [git bisect](https://git-scm.com/book/en/v2/Git-Tools-Debugging-with-Git#_binary_search) 能正常運作也很重要。如果你有很多需要提交的變更，[GUI Git 用戶端](https://git-scm.com/downloads/guis) 有助於為多個小提交挑選特定的變更。
- **小 PR。** 提取請求越小，審查和回復越容易。
- 使用**祈使語氣**撰寫提交訊息。提交訊息應簡潔地描述該提交中變更了什麼以及為什麼。每行應在 72 個字元處換行，以便在 GitHub 和其他 Git 工具中完整顯示。例如，這是一個好的提交訊息：

  好：

      DlgPrefEffects: add QListWidget to set order of chains

      This order will soon be used by new ControlObjects to load them
      from controllers.

  不太好：

      address comments from PR review

  有關更多詳細資訊，請參閱[如何撰寫 Git 提交訊息](https://chris.beams.io/posts/git-commit/)。

- 將**重構 / 修正提交**與邏輯提交分開。先建立清理或重新排列程式碼的無操作重構提交，然後提交邏輯變更。
- 對於合併前應壓縮的變更，使用 `git commit --fixup=<sha>`。
  僅在審查者要求時才壓縮。
- 一般來說，優先使用合併而不是變基。除非你已與審查該提取請求的人討論過，否則不要變基。當你對已開放提取請求的分支進行變基時，將無法再區分你的最新變更與已經審查過的部分，這會給審查者帶來不必要的額外工作。直接針對單一提交的評論將會遺失。變基後的提交很可能未經測試，並且存在後續 `git bisect` 執行時建置失敗的風險。如果你想在推送提交後的幾分鐘內進行變基以糾正小錯誤，只要還沒有人開始審查這些提交，就是可以的。只要提交的範圍僅限於一個主題，隨時都可以使用 `git commit --amend`。
- 如果你計劃在合併前對分支進行變基，以消除來回提交之類的情況，可以使用 --fixup 選項提交它們，或手動在提交訊息開頭新增 "fixup!"。這可以防止在變基之前合併到上游。
- 如果你正在協助處理他人尚未合併的提取請求，請針對他們的 fork 開啟一個提取請求。在上游提取請求（針對 mixxxdj/mixxx）上留下評論，附上你的提取請求連結，以便其他 Mixxx 貢獻者了解你的變更。
- 低風險的錯誤修復應針對穩定分支（例如，`2.3`）。但是，穩定分支的錯誤修復必須對使用者有直接影響。如果你在閱讀程式碼時發現小錯誤，或者只是想清理程式碼，請將其針對 `main` 或 beta 分支。
- 控制器對應應針對穩定分支，除非它們使用了 beta 或 `main` 分支中的新功能。
- 如果你正在透過提取請求變更 GUI，請發佈變更前後的螢幕擷取畫面。
- 請協助審查他人的提取請求。當他人審查你的提取請求時，請予以回報。Mixxx 的持續進步取決於我們所有人的共同努力。即使你不熟悉提取請求中所變更的程式碼領域，你也可以透過建置分支、驗證其是否按描述運作，以及就使用者體驗設計提供回饋評論來提供協助。
- 如果你展現出良好的編碼技能、協助審查提取請求、貢獻重大功能，並隨著時間的推移表現出對 Mixxx 的投入，我們可能會邀請你加入核心團隊。

## 提取請求 {#pull-requests}

- 保持 PR 聚焦——不要混入無關的格式、設定或重構
  內容。
- 針對正確的分支：錯誤修復 → 穩定分支（例如 `2.5`），功能 →
  `main`。控制器對應進入穩定分支，除非它們使用了 `main` 的
  新功能。
- 如果你的 PR 變更了 GUI，請發佈變更前後的螢幕擷取畫面。
- 在 PR 可以合併之前，CI 必須通過（建置 + 測試）。
- 不要包含 `.DS_Store`、IDE 檔案或其他未追蹤的產物。
- 如果你正在協助處理他人尚未合併的 PR，請開啟一個針對他們的 fork 的 PR
  並在上游 PR 上留下評論，附上指向你的 PR 的
  連結。

## 程式碼審查 {#code-review}

- **審查他人的 PR。** 即使你不熟悉相關領域，也可以
  建置分支、測試它並給出使用者體驗回饋。當他人審查你的
  提取請求時，請予以回報。
- 審查者通常會指出：
  1. Pre-commit / CI 未通過。
  2. 時間值缺少 `std::chrono::duration`。
  3. 手動使用 `static_cast<int>` 而不是 `Q_ENUM` +
     `QVariant::fromValue`。
  4. 提交訊息描述不夠充分——要記錄*為什麼*，而不僅僅是
     *什麼*。
  5. SVG 資產不符合現有慣例（全尺寸、無邊框）。

## 合併 {#merging}

提取請求獲得 LGTM 後，將由核心成員執行合併。
作為核心成員的審查者也可以合併該 PR。
請務必新增訊息說明你的 PR 是否尚未準備好合併。

## 核心團隊 {#core-team}

核心團隊成員對
[上游 mixxxdj 儲存庫](https://github.com/mixxxdj/) 具有寫入權限。有關合併、強制推送和分支
管理的核心團隊政策，請參閱
[貢獻指南](https://github.com/mixxxdj/mixxx/wiki/Contribution-Guidelines)
wiki 頁面。

- 為你的 GitHub 帳戶啟用[雙因素驗證（2FA）](https://help.github.com/en/github/authenticating-to-github/securing-your-account-with-two-factor-authentication-2fa)。
- *絕不*強制推送到上游儲存庫（mixxxdj）。如果你遇到 Git 錯誤提示需要強制推送，請停止你正在做的事情，並在 Zulip 上討論情況。
- 所有非平凡的貢獻都應透過提取請求進行，就像任何沒有寫入權限的其他貢獻者一樣。不要合併你自己的提取請求。
- 如果沒有其他貢獻者對這些變更表示擔憂或說想要審查程式碼，你可以作為唯一審查者合併他人的提取請求。請不要立即合併提取請求；至少留出一兩天讓別人發表評論。記住我們都是志工，無法立即回應所有事情。
- 如果對提取請求中的變更有分歧，在達成共識之前不要合併它。
- 在合併前檢查 CI 以確保建置正常且測試通過。如果 CI 逾時，請手動重新啟動它，或在合併前在本機建置分支並執行測試。
- 當你將提取請求合併到穩定分支時，之後將穩定分支合併到 beta 分支。如果你將提取請求合併到 beta 分支，之後將 beta 分支合併到 `main`。進行回溯移植時，使用 cherry-pick 或變基而不是合併。
- 使用合併來合併 PR，以保持原始提交有效。保留預設提交訊息 "Merge pull request ..."，並附上提取請求的參照。如果 PR 包含損壞的（無法建置的）提交、來回修改的提交或沒有有意義提交訊息的提交，不值得保留，請要求作者在合併前壓縮提交。或者，你可以要求貢獻者勾選 "Allow edits and access to secrets by maintainers"。然後你可以在本機壓縮，或使用 `/softfix` 評論在遠端壓縮。參見 [Softfix](https://github.com/daschuer/softfix/?tab=readme-ov-file#softfix-a-pull-request)
- 預設開放；只有出於合理原因需要保密時，才在私有 Zulip 串流中發文。大多數情況下，請在公開 Zulip 串流中發文，以便任何人都能參與討論。
- 當 Mixxx 參與 Google Summer of Code 時，如果你願意，可以志願擔任導師。
- 預設情況下，基準測試執行只會在發行分支上進行。也可以透過使用評論 `/benchmark` 在 PR 中請求基準測試執行。

## 延伸閱讀 {#further-reading}

- [使用 Git](https://github.com/mixxxdj/mixxx/wiki/Using-Git)——分支、
  變基和常見工作流程
- [編碼準則](https://github.com/mixxxdj/mixxx/wiki/Coding-Guidelines)
  ——完整的 C++ 風格指南
- [貢獻指南](https://github.com/mixxxdj/mixxx/wiki/Contribution-Guidelines)
  ——完整的貢獻者和核心團隊政策
- [開發者指南](https://github.com/mixxxdj/mixxx/wiki/Developer-Guide)
- [Mixxx Wiki](https://github.com/mixxxdj/mixxx/wiki)
