# Mixxx Flatpak 说明

*[English](README.md) · [简体中文](README.zh-CN.md) · [繁體中文](README.zh-TW.md)*


本文档说明如何使用 **tools/flatpak_buildenv.sh** 和 **packaging/flatpak/flatpak_build.sh** Bash 脚本，把 Mixxx 作为 Flatpak 应用程序进行构建、打包和安装。这些脚本提供了多种配置构建的选项，因此请在使用前先阅读文档。

如果你已经配置好 Flatpak，可以直接使用推荐的构建选项。这些命令会安装系统范围的构建环境、编译 Mixxx Flatpak 包并为当前用户安装。整个过程需要 15 GB 磁盘空间，通常耗时约 20 分钟。

`tools/flatpak_buildenv.sh setup --system`

`packaging/flatpak/flatpak_build.sh bundle`

`flatpak install --user Mixxx.flatpak`

## 要求

要将 Mixxx 构建为 Flatpak，你需要在系统上安装 **flatpak** 和 **flatpak-builder**。大多数 Linux 发行版都将其作为官方软件包发布，可以通过系统软件包管理器安装。也建议安装 **ccache**，因为它能让重新构建快得多。

如果你使用的是不可变发行版（例如 Silverblue、Kinoite、Bazzite），可以在 Toolbx 或 Distrobox 容器中安装这些软件包，并在其中构建。

## Flatpak 构建环境

构建 Mixxx 需要两个 Flatpak 软件包：**org.kde.Platform** 和 **org.kde.Sdk**。它们通常被称为 Flatpak 运行时和 Flatpak SDK。

大多数 Flatpak 运行时和 SDK 都相当大，但它们会在所有应用程序之间共享。如果你正在使用其他基于 Qt 的 Flatpak 应用程序，可能已经安装了所需的运行时。你可以使用 `flatpak list --all` 检查当前已安装的软件包。

## 构建环境设置

`tools/flatpak_buildenv.sh setup (--system | --user) [--builder] [--debug]`

构建环境设置脚本会执行以下操作：

- 将 Flathub 配置为 Flatpak 仓库
- 安装 org.kde.Platform 软件包
- 安装 org.kde.Sdk 软件包
- （可选）安装 org.flatpak.Builder 软件包
- （可选）安装 org.kde.Sdk.Debug 扩展

### 设置脚本选项

`--system` 选项将 Flathub 配置为系统仓库并在系统范围内安装软件包，使所有用户都可以使用。这是推荐的构建环境设置选项。

`--user` 选项将 Flathub 配置为用户仓库，仅安装给当前用户。必须使用此选项或上面的系统范围安装选项之一。

`--builder` 选项会安装可选的 **org.flatpak.Builder** 软件包。该软件包由 Flathub 维护，提供构建工具的 Flatpak 版本。它对不可变发行版特别有用，因为它可以直接在主机系统上构建 Mixxx。

`--debug` 选项会安装可选的 **org.kde.Sdk.Debug** 扩展。该扩展包含 Flatpak SDK 的调试符号以及各种调试工具。此选项用于开发目的，构建或运行 Mixxx 并不需要它。

## 构建 Mixxx

`packaging/flatpak/flatpak_build.sh (bundle | debug | install | repo) [--builder] [--manifest <file>]`

构建脚本使用子命令在四种 Flatpak 构建变体之间进行选择。请注意，脚本会把构建目录和包文件放在当前工作目录中，因此应从 Mixxx 源代码树的根目录运行它。

### 构建脚本选项

`--builder` 选项使用 **org.flatpak.Builder** Flatpak 软件包来构建 Mixxx。此选项会自动为构建器授予对当前目录和 Flatpak 清单目录的文件系统访问权限。

`--manifest <file>` 选项接受自定义 Flatpak 构建清单文件作为参数。如果未传递此选项，则使用默认的 *packaging/flatpak/org.mixxx.Mixxx.yaml* 清单。

## 用户包构建

`packaging/flatpak/flatpak_build.sh bundle [--builder] [--manifest <file>]`

`flatpak install [--system | --user] Mixxx.flatpak`

**bundle** 命令将 Mixxx 构建为单文件 Flatpak 用户包，可以轻松安装到多个系统。建议所有 Mixxx 用户使用此构建方法。

## 调试扩展构建

`packaging/flatpak/flatpak_build.sh debug [--builder] [--manifest <file>]`

`flatpak install [--system | --user] Mixxx.flatpak`

`flatpak install [--system | --user] Mixxx.Debug.flatpak`

**debug** 命令构建与上面相同的单文件用户包，但还会创建一个额外的调试扩展。该扩展包含调试符号，用于开发目的。运行 Mixxx 并不需要它。

## 直接安装 Flatpak

`packaging/flatpak/flatpak_build.sh install [--builder] [--manifest <file>]`

**install** 命令会直接将 Mixxx 构建并安装为当前用户的 Flatpak 应用程序。请注意，如果你使用 **org.flatpak.Builder** 构建 Mixxx，也会安装调试扩展。

## 本地 Flatpak 仓库构建

`packaging/flatpak/flatpak_build.sh repo [--builder] [--manifest <file>]`

**repo** 命令会构建 Mixxx，并在 *flatpak_repo* 目录中创建一个 Flatpak 仓库。该目录可以作为本地仓库使用，便于安装和更新软件包。**bundle** 和 **debug** 构建选项也会创建相同的目录。

`flatpak --user remote-add --no-gpg-verify local-mixxx-repo ~/mixxxdj/mixxx/flatpak_repo`

上面的示例使用 **local-mixxx-repo** 作为仓库名称，使用 *~/mixxxdj/mixxx/flatpak_repo* 作为位置。安装 Mixxx 时只需指定仓库名称和应用程序 ID **org.mixxx.Mixxx**。重新构建后更新时只需指定应用程序 ID。

`flatpak install [--system | --user] local-mixxx-repo org.mixxx.Mixxx`

`flatpak update org.mixxx.Mixxx`
