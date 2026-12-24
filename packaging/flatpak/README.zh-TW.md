# Mixxx Flatpak 說明

*[English](README.md) · [简体中文](README.zh-CN.md) · [繁體中文](README.zh-TW.md)*


本文件說明如何使用 **tools/flatpak_buildenv.sh** 和 **packaging/flatpak/flatpak_build.sh** Bash 指令碼，把 Mixxx 作為 Flatpak 應用程式進行建置、封裝和安裝。這些指令碼提供了多種設定建置的選項，因此請在使用前先閱讀文件。

如果你已經設定好 Flatpak，可以直接使用推薦的建置選項。這些命令會安裝系統範圍的建置環境、編譯 Mixxx Flatpak 套件並為目前使用者安裝。整個過程需要 15 GB 磁碟空間，通常耗時約 20 分鐘。

`tools/flatpak_buildenv.sh setup --system`

`packaging/flatpak/flatpak_build.sh bundle`

`flatpak install --user Mixxx.flatpak`

## 需求

要將 Mixxx 建置為 Flatpak，你需要在系統上安裝 **flatpak** 和 **flatpak-builder**。大多數 Linux 發行版都將其作為官方套件發佈，可以透過系統套件管理員安裝。也建議安裝 **ccache**，因為它能讓重新建置快得多。

如果你使用的是不可變發行版（例如 Silverblue、Kinoite、Bazzite），可以在 Toolbx 或 Distrobox 容器中安裝這些套件，並在其中建置。

## Flatpak 建置環境

建置 Mixxx 需要兩個 Flatpak 套件：**org.kde.Platform** 和 **org.kde.Sdk**。它們通常被稱為 Flatpak 執行階段和 Flatpak SDK。

大多數 Flatpak 執行階段和 SDK 都相當大，但它們會在所有應用程式之間共用。如果你正在使用其他基於 Qt 的 Flatpak 應用程式，可能已經安裝了所需的執行階段。你可以使用 `flatpak list --all` 檢查目前已安裝的套件。

## 建置環境設定

`tools/flatpak_buildenv.sh setup (--system | --user) [--builder] [--debug]`

建置環境設定指令碼會執行以下操作：

- 將 Flathub 設定為 Flatpak 儲存庫
- 安裝 org.kde.Platform 套件
- 安裝 org.kde.Sdk 套件
- （選用）安裝 org.flatpak.Builder 套件
- （選用）安裝 org.kde.Sdk.Debug 擴充功能

### 設定指令碼選項

`--system` 選項將 Flathub 設定為系統儲存庫並在系統範圍內安裝套件，讓所有使用者都可以使用。這是推薦的建置環境設定選項。

`--user` 選項將 Flathub 設定為使用者儲存庫，僅安裝給目前使用者。必須使用此選項或上面的系統範圍安裝選項之一。

`--builder` 選項會安裝可選的 **org.flatpak.Builder** 套件。該套件由 Flathub 維護，提供建置工具的 Flatpak 版本。它對不可變發行版特別有用，因為它可以直接在主機系統上建置 Mixxx。

`--debug` 選項會安裝可選的 **org.kde.Sdk.Debug** 擴充功能。該擴充功能包含 Flatpak SDK 的除錯符號以及各種除錯工具。此選項用於開發目的，建置或執行 Mixxx 並不需要它。

## 建置 Mixxx

`packaging/flatpak/flatpak_build.sh (bundle | debug | install | repo) [--builder] [--manifest <file>]`

建置指令碼使用子命令在四種 Flatpak 建置變體之間進行選擇。請注意，指令碼會把建置目錄和套件檔案放在目前工作目錄中，因此應從 Mixxx 原始碼樹的根目錄執行它。

### 建置指令碼選項

`--builder` 選項使用 **org.flatpak.Builder** Flatpak 套件來建置 Mixxx。此選項會自動為建置器授予對目前目錄和 Flatpak 清單目錄的檔案系統存取權限。

`--manifest <file>` 選項接受自訂 Flatpak 建置清單檔案作為參數。如果未傳遞此選項，則使用預設的 *packaging/flatpak/org.mixxx.Mixxx.yaml* 清單。

## 使用者套件建置

`packaging/flatpak/flatpak_build.sh bundle [--builder] [--manifest <file>]`

`flatpak install [--system | --user] Mixxx.flatpak`

**bundle** 命令將 Mixxx 建置為單一檔案 Flatpak 使用者套件，可以輕鬆安裝到多個系統。建議所有 Mixxx 使用者使用此建置方法。

## 除錯擴充功能建置

`packaging/flatpak/flatpak_build.sh debug [--builder] [--manifest <file>]`

`flatpak install [--system | --user] Mixxx.flatpak`

`flatpak install [--system | --user] Mixxx.Debug.flatpak`

**debug** 命令建置與上面相同的單一檔案使用者套件，但還會建立一個額外的除錯擴充功能。該擴充功能包含除錯符號，用於開發目的。執行 Mixxx 並不需要它。

## 直接安裝 Flatpak

`packaging/flatpak/flatpak_build.sh install [--builder] [--manifest <file>]`

**install** 命令會直接將 Mixxx 建置並安裝為目前使用者的 Flatpak 應用程式。請注意，如果你使用 **org.flatpak.Builder** 建置 Mixxx，也會安裝除錯擴充功能。

## 本機 Flatpak 儲存庫建置

`packaging/flatpak/flatpak_build.sh repo [--builder] [--manifest <file>]`

**repo** 命令會建置 Mixxx，並在 *flatpak_repo* 目錄中建立一個 Flatpak 儲存庫。該目錄可以作為本機儲存庫使用，便於安裝和更新套件。**bundle** 和 **debug** 建置選項也會建立相同的目錄。

`flatpak --user remote-add --no-gpg-verify local-mixxx-repo ~/mixxxdj/mixxx/flatpak_repo`

上面的範例使用 **local-mixxx-repo** 作為儲存庫名稱，使用 *~/mixxxdj/mixxx/flatpak_repo* 作為位置。安裝 Mixxx 時只需指定儲存庫名稱和應用程式 ID **org.mixxx.Mixxx**。重新建置後更新時只需指定應用程式 ID。

`flatpak install [--system | --user] local-mixxx-repo org.mixxx.Mixxx`

`flatpak update org.mixxx.Mixxx`
