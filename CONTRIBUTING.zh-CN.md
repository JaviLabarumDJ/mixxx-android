# 为 Mixxx 做贡献

*[English](CONTRIBUTING.md) · [简体中文](CONTRIBUTING.zh-CN.md) · [繁體中文](CONTRIBUTING.zh-TW.md)*


感谢你为 [Mixxx](https://mixxx.org/) 做贡献！Mixxx 是一个免费、开源的 DJ
应用程序，使用 C++、Qt 和 JavaScript（用于控制器映射）构建。我们是一个全球性的、完全由
志愿者组成的团队，以共识方式运作，我们非常高兴你能加入我们。你的工作帮助着全世界的 DJ！
本文档规定了我们工作流程的技术方面。社交方面
请参阅本仓库中的 [CODE_OF_CONDUCT.md](https://github.com/mixxxdj/mixxx/blob/main/CODE_OF_CONDUCT.md)
。我们鼓励你在开始为 Mixxx 贡献代码之前，先在我们的 [Zulip
聊天](https://mixxx.zulipchat.com/) 上做个自我介绍。

**目录：**

1. [入门](#orientation)
   - [重要准则和政策](#important-guidelines-and-policies)
   - [Git 仓库](#git-repositories)
2. [开始使用](#getting-started)
3. [Pre-commit 设置](#pre-commit)
4. [代码风格](#code-style)
   - [代码格式](#code-formatting)
   - [C++ 约定](#c-conventions)
   - [进阶约定](#advanced-conventions)
   - [JavaScript（控制器映射）](#javascript-controller-mappings)
   - [QML](#qml)
5. [Git 工作流](#git-workflow)
6. [拉取请求](#pull-requests)
7. [代码审查](#code-review)
8. [合并](#merging)
9. [核心团队](#core-team)
10. [延伸阅读](#further-reading)

## 入门 {#orientation}

我们在 [Mixxx wiki](https://github.com/mixxxdj/mixxx/wiki) 和其他地方还有更多对用户和开发者有帮助的信息，包括[详细的构建说明](https://github.com/mixxxdj/mixxx/wiki#compile-mixxx-from-source-code)。本文档应该足以让你起步。

### 重要准则和政策 {#important-guidelines-and-policies}

- [Git 工作流](#git-workflow)
- [编码准则](https://github.com/mixxxdj/mixxx/wiki/Coding-Guidelines) 和 [设置 `pre-commit`](#pre-commit)
- [最低要求政策](https://github.com/mixxxdj/mixxx/wiki/Minimum-requirements-policy)
- [国际化工作流](https://github.com/mixxxdj/mixxx/wiki/Internationalization)
- [发布检查清单](https://github.com/mixxxdj/mixxx/wiki/Release-Checklist-2.5.0)

### Git 仓库 {#git-repositories}

本仓库包含 Mixxx 源代码、皮肤、控制器映射以及一些实用脚本。我们还有几个其他的 Git 仓库：

- [mixxxdj/website](https://github.com/mixxxdj/website)：主站 [mixxx.org](https://mixxx.org/) 网站的内容，使用 [Pelican 静态网站生成器](https://getpelican.com/) 生成
- [mixxxdj/manual](https://github.com/mixxxdj/manual)：Mixxx 手册的内容，使用 [Sphinx](https://www.sphinx-doc.org/)
- [mixxxdj/vcpkg](https://github.com/mixxxdj/vcpkg)：为 macOS、Windows、Android 和 Linux 打包的依赖（静态链接构建）

每当提交更改时，所有这些仓库都会由 [GitHub Actions](https://github.com/features/actions) 自动构建和部署。欢迎你在这些仓库中的任何一个提交拉取请求。

## 开始使用 {#getting-started}

1. 在 GitHub 上点击 **Fork** 按钮来 **Fork** 该仓库：
    <https://github.com/mixxxdj/mixxx>。

2. 将你的 fork **克隆**到本地：

    ```shell
    git clone https://github.com/<your-username>/mixxx.git
    cd mixxx
    ```

3. **设置远程 origin**，以便你可以从 Mixxx 的官方仓库拉取更新到你的分支：

    ```shell
    git remote add upstream https://github.com/mixxxdj/mixxx.git
    ``

4. **创建分支**用于你的工作：

      ```shell
      git checkout -b my-feature
      ```

      错误修复进入当前稳定分支（例如 `2.5`）。新功能进入
      `main`。

5. 为你的平台**安装依赖**：

    Mixxx 的构建需要许多库。我们提供了便捷脚本来让安装这些依赖更容易：

    | 平台 | 命令 | 需求 |
    | -- | ------- | ------------ |
    | Windows | `tools\windows_buildenv.bat` | 约 2.5 GB 下载，约 9 GB 磁盘空间 |
    | macOS | `source tools/macos_buildenv.sh setup` | 约 1.5 GB 下载，约 3 GB 磁盘空间 |
    | Debian/Ubuntu | `tools/debian_buildenv.sh setup` | 约 200 MB 下载，约 1 GB 磁盘空间 |
    | Fedora | `tools/rpm_buildenv.sh setup` | 约 200 MB 下载，约 1 GB 磁盘空间 |
    | Arch | `tools/archlinux_buildenv.sh setup` | 约 200 MB 下载，约 1 GB 磁盘空间 |
    | Flatpak | `tools/flatpak_buildenv.sh setup` | 约 2.6 GB 下载，约 5 GB 磁盘空间 |
    | Android | `tools/android_buildenv.sh setup`（参见[维基文章](<https://github.com/mixxxdj/mixxx/wiki/> Building-for-Android)） | 约 3.4 GB 下载，13 GB 磁盘空间 |
    | 其他 Linux 发行版 | 参见[维基文章](https://github.com/mixxxdj/mixxx/wiki/Compiling%20on%20Linux) | |

    其他平台：参见 wiki 上的
    [构建说明](https://github.com/mixxxdj/mixxx/wiki#compile-mixxx-from-source-code)。

6. **构建**：

     ```shell
     mkdir build && cd build
     cmake ..
     cmake --build . --parallel $(nproc)

     现在当前目录中应该有一个可以运行的 `mixxx` 可执行文件。或者，可以使用   `cpack` 生成软件包。

     要将 Mixxx 构建并安装为 Flatpak，请查看 [packaging/flatpak/README.md](packaging/flatpak/README.md) 中的文档。

     每个目标操作系统的详细构建说明可以在[ wiki](https://github.com/mixxxdj/mixxx/wiki#compile-mixxx-from-source-code) 上找到：

7. **运行测试**：

    `ctest` 或 `mixxx-test`（如果你希望使用调试器运行测试，这会很有用）

## Pre-commit 设置 {#pre-commit}

安装 [pre-commit](https://pre-commit.com/#install) 以自动确保你的提交符合我们对 C++ 和 JavaScript 的代码风格。这可以节省审查时间，避免我们指出吹毛求疵的风格问题。在你的电脑上安装 pre-commit 后，在你的本地 Git 仓库中设置它：

    ```shell
    pip install pre-commit   # 或使用你的系统包管理器
    cd /path/to/mixxx
    pre-commit install
    pre-commit install -t pre-push
    ```

需要时跳过某个特定的钩子：

    ```shell
    SKIP=clang-format,end-of-file-fixer git commit
    ```

这比 `git commit --no-verify` 更可取，因为它仍然会运行
其他钩子。你可以使用 `SKIP` 将格式更改与逻辑更改
分成两个连续的提交（参见[代码格式](#code-formatting)
）。

## 代码风格 {#code-style}

### 代码格式 {#code-formatting}

格式由项目根目录中的 [`.clang-format`](.clang-format) 文件定义
（Google 基础，4 空格缩进，8 空格续行）。**只格式化新增或修改的
代码**——不要大规模重新格式化无关的代码。将格式提交与逻辑
提交分开。

### C++ 约定 {#c-conventions}

- 4 个空格，不使用制表符。100 列硬性限制，80 列软目标。
- **命名**：类 `CamelCase`，方法 `camelBack()`，成员 `m_prefix`，
  指针 `pPrefix`，常量 `kPascalCase`，枚举 `enum class CamelCase`，
  CO/设置键 `snake_case`。
- Google 风格大括号（左大括号与语句同行）。控制流主体始终使用
  大括号，即使是单行。
- 使用 `#pragma once` 而不是包含保护。
- **包含顺序**（各组之间以空行分隔，组内按字母顺序）：匹配的
  头文件 → 系统 → Qt → 库依赖 → Mixxx 本地 →
  前向声明。
- 不要使用裸露的 `new`/`delete`——改用 `std::make_unique`、`std::make_shared` 或
  `make_parented`。
- 不使用 `goto`，不使用 `Q_UNUSED`（使用无名参数），不使用 C 风格枚举。
- 头文件中使用 `///` 文档注释。`// TODO(username)` 或
  `// TODO(issue URL)`。

### 进阶约定 {#advanced-conventions}

首次贡献者可能不需要担心这些：

- 将新代码包裹在 `namespace mixxx {}` 中。为 `.cpp` 文件中的
  文件本地辅助函数使用匿名命名空间。
- 字符串字面量使用 `QStringLiteral("...")`；可翻译字符串使用
  `tr("...")`。
- 所有虚函数重写都加 `override`；省略多余的 `virtual` 关键字。
- 非 const 引用输出参数：使用指针，而不是引用（遗留
  约定）。
- Lambda：谨慎使用——它们会因生命周期和控制流问题
  在审查中受到额外审查。
- 防御性检查使用 `VERIFY_OR_DEBUG_ASSERT(cond) { recovery; }`。

有关完整的 C++ 风格指南，请参阅
[编码准则](https://github.com/mixxxdj/mixxx/wiki/Coding-Guidelines)
wiki 页面。

### JavaScript（控制器映射） {#javascript-controller-mappings}

- 脚本位于 `res/controllers/`。ESLint 通过 pre-commit
  强制执行（[`eslint.config.cjs`](eslint.config.cjs)）。
- 使用 Components JS 库和 JSDoc 注释。

### QML {#qml}

Mixxx UI 目前正在用 QML 重写。这些新代码处于高度变动状态，将会迅速发生变化。

- 源代码位于 `res/qml/` 和 `src/qml/`。
- `qmlformat` 和 `qmllint` 可通过 pre-commit 使用。

## Git 工作流 {#git-workflow}

- **每个功能或错误修复使用一个分支**。每个功能/错误修复都应在自己的 Git 分支上完成，以便可以独立审查和合并。关于如何操作，请参阅[使用 Git](https://github.com/mixxxdj/mixxx/wiki/using-git)。阅读该页面后如果对使用 Git 有疑问，请在 [Zulip](https://mixxx.zulipchat.com/) 上寻求帮助。
- **每个提交都必须能构建。** 提交越小，审查越容易。这对于 [git bisect](https://git-scm.com/book/en/v2/Git-Tools-Debugging-with-Git#_binary_search) 能正常工作也很重要。如果你有很多需要提交的更改，[GUI Git 客户端](https://git-scm.com/downloads/guis) 有助于为多个小提交挑选特定的更改。
- **小 PR。** 拉取请求越小，审查和回滚越容易。
- 使用**祈使语气**编写提交信息。提交信息应简洁地描述该提交中更改了什么以及为什么。每行应在 72 个字符处换行，以便在 GitHub 和其他 Git 工具中完整显示。例如，这是一个好的提交信息：

  好：

      DlgPrefEffects: add QListWidget to set order of chains

      This order will soon be used by new ControlObjects to load them
      from controllers.

  不太好：

      address comments from PR review

  有关更多详细信息，请参阅[如何编写 Git 提交信息](https://chris.beams.io/posts/git-commit/)。

- 将**重构 / 修正提交**与逻辑提交分开。先创建清理或重新排列代码的无操作重构提交，然后提交逻辑更改。
- 对于合并前应压缩的更改，使用 `git commit --fixup=<sha>`。
  仅在审查者要求时才压缩。
- 一般来说，优先使用合并而不是变基。除非你已与审查该拉取请求的人讨论过，否则不要变基。当你对已开放拉取请求的分支进行变基时，将无法再区分你的最新更改与已经审查过的部分，这会给审查者带来不必要的额外工作。直接针对单个提交的评论将会丢失。变基后的提交很可能未经测试，并且存在后续 `git bisect` 运行时构建失败的风险。如果你想在推送提交后的几分钟内进行变基以纠正小错误，只要还没有人开始审查这些提交，就是可以的。只要提交的范围仅限于一个主题，随时都可以使用 `git commit --amend`。
- 如果你计划在合并前对分支进行变基，以消除来回提交之类的情况，可以使用 --fixup 选项提交它们，或手动在提交信息开头添加 "fixup!"。这可以防止在变基之前合并到上游。
- 如果你正在帮助处理他人尚未合并的拉取请求，请针对他们的 fork 打开一个拉取请求。在上游拉取请求（针对 mixxxdj/mixxx）上留下评论，附上你的拉取请求链接，以便其他 Mixxx 贡献者了解你的更改。
- 低风险的错误修复应针对稳定分支（例如，`2.3`）。但是，稳定分支的错误修复必须对用户有直接影响。如果你在阅读代码时发现小错误，或者只是想清理代码，请将其针对 `main` 或 beta 分支。
- 控制器映射应针对稳定分支，除非它们使用了 beta 或 `main` 分支中的新功能。
- 如果你正在通过拉取请求更改 GUI，请发布更改前后的截图。
- 请帮助审查他人的拉取请求。当他人审查你的拉取请求时，请予以回报。Mixxx 的持续进步取决于我们所有人的共同努力。即使你不熟悉拉取请求中所更改的代码领域，你也可以通过构建分支、验证其是否按描述工作，以及就用户体验设计提供反馈评论来提供帮助。
- 如果你展现出良好的编码技能、帮助审查拉取请求、贡献重大功能，并随着时间的推移表现出对 Mixxx 的投入，我们可能会邀请你加入核心团队。

## 拉取请求 {#pull-requests}

- 保持 PR 聚焦——不要混入无关的格式、配置或重构
  内容。
- 针对正确的分支：错误修复 → 稳定分支（例如 `2.5`），功能 →
  `main`。控制器映射进入稳定分支，除非它们使用了 `main` 的
  新功能。
- 如果你的 PR 更改了 GUI，请发布更改前后的截图。
- 在 PR 可以合并之前，CI 必须通过（构建 + 测试）。
- 不要包含 `.DS_Store`、IDE 文件或其他未跟踪的产物。
- 如果你正在帮助处理他人尚未合并的 PR，请打开一个针对他们的 fork 的 PR
  并在上游 PR 上留下评论，附上指向你的 PR 的
  链接。

## 代码审查 {#code-review}

- **审查他人的 PR。** 即使你不熟悉相关领域，也可以
  构建分支、测试它并给出用户体验反馈。当他人审查你的
  拉取请求时，请予以回报。
- 审查者通常会指出：
  1. Pre-commit / CI 未通过。
  2. 时间值缺少 `std::chrono::duration`。
  3. 手动使用 `static_cast<int>` 而不是 `Q_ENUM` +
     `QVariant::fromValue`。
  4. 提交信息描述不够充分——要记录*为什么*，而不仅仅是
     *什么*。
  5. SVG 资产不符合现有约定（全尺寸、无边框）。

## 合并 {#merging}

拉取请求获得 LGTM 后，将由核心成员执行合并。
作为核心成员的审查者也可以合并该 PR。
请务必添加消息说明你的 PR 是否尚未准备好合并。

## 核心团队 {#core-team}

核心团队成员对
[上游 mixxxdj 仓库](https://github.com/mixxxdj/) 具有写入权限。有关合并、强制推送和分支
管理的核心团队政策，请参阅
[贡献指南](https://github.com/mixxxdj/mixxx/wiki/Contribution-Guidelines)
wiki 页面。

- 为你的 GitHub 账户启用[双重身份验证（2FA）](https://help.github.com/en/github/authenticating-to-github/securing-your-account-with-two-factor-authentication-2fa)。
- *绝不*强制推送到上游仓库（mixxxdj）。如果你遇到 Git 错误提示需要强制推送，请停止你正在做的事情，并在 Zulip 上讨论情况。
- 所有非平凡的贡献都应通过拉取请求进行，就像任何没有写入权限的其他贡献者一样。不要合并你自己的拉取请求。
- 如果没有其他贡献者对这些更改表示担忧或说想要审查代码，你可以作为唯一审查者合并他人的拉取请求。请不要立即合并拉取请求；至少留出一两天让别人发表评论。记住我们都是志愿者，无法立即回应所有事情。
- 如果对拉取请求中的更改存在分歧，在达成共识之前不要合并它。
- 在合并前检查 CI 以确保构建正常且测试通过。如果 CI 超时，请手动重新启动它，或在合并前在本地构建分支并运行测试。
- 当你将拉取请求合并到稳定分支时，之后将稳定分支合并到 beta 分支。如果你将拉取请求合并到 beta 分支，之后将 beta 分支合并到 `main`。进行回溯移植时，使用 cherry-pick 或变基而不是合并。
- 使用合并来合并 PR，以保持原始提交有效。保留默认提交信息 "Merge pull request ..."，并附上拉取请求的引用。如果 PR 包含损坏的（无法构建的）提交、来回修改的提交或没有有意义提交信息的提交，不值得保留，请要求作者在合并前压缩提交。或者，你可以要求贡献者勾选 "Allow edits and access to secrets by maintainers"。然后你可以在本地压缩，或使用 `/softfix` 评论在远程压缩。参见 [Softfix](https://github.com/daschuer/softfix/?tab=readme-ov-file#softfix-a-pull-request)
- 默认开放；只有出于合理原因需要保密时，才在私有 Zulip 流中发帖。大多数情况下，请在公开 Zulip 流中发帖，以便任何人都能参与讨论。
- 当 Mixxx 参与 Google Summer of Code 时，如果你愿意，可以志愿担任导师。
- 默认情况下，基准测试运行只会在发布分支上进行。也可以通过使用评论 `/benchmark` 在 PR 中请求基准测试运行。

## 延伸阅读 {#further-reading}

- [使用 Git](https://github.com/mixxxdj/mixxx/wiki/Using-Git)——分支、
  变基和常见工作流
- [编码准则](https://github.com/mixxxdj/mixxx/wiki/Coding-Guidelines)
  ——完整的 C++ 风格指南
- [贡献指南](https://github.com/mixxxdj/mixxx/wiki/Contribution-Guidelines)
  ——完整的贡献者和核心团队政策
- [开发者指南](https://github.com/mixxxdj/mixxx/wiki/Developer-Guide)
- [Mixxx Wiki](https://github.com/mixxxdj/mixxx/wiki)
