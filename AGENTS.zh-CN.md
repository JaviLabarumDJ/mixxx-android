# AGENTS.md — Mixxx 项目说明

*[English](AGENTS.md) · [简体中文](AGENTS.zh-CN.md) · [繁體中文](AGENTS.zh-TW.md)*


项目概览请参阅 [README.md](README.md)，构建说明、代码风格、
pre-commit 设置、Git 工作流和拉取请求指南请参阅
[CONTRIBUTING.md](CONTRIBUTING.md)。

## ## AI 代理策略

- **Fork `JaviLabarumDJ/mixxx-android`（`origin`）：** 当用户明确要求时，AI 代理可以在 `origin` 上执行 `git commit`、`git push`、打标签和创建 GitHub 发布，以及为 `javilabarumdj` 进行 Web 部署。
- **上游 `mixxxdj/mixxx`（`upstream`）：** AI 代理**不得**在官方上游 Mixxx 仓库中自主打开、更新或回复拉取请求或议题。

### AI 生成的文本必须附带免责声明

任何由 AI 代理自主撰写的文本（PR 描述、提交信息正文、代码注释、文档）**必须**
在文本块的开头和结尾都注明该文本是由 AI 代理自主生成的
免责声明。

## 核心架构

- **ControlObject/ControlProxy**：`[Group], key_name` 组件间通信。
- **引擎线程**：实时音频——不允许分配内存、不允许加锁，可以发出 Qt 信号但不能接收信号。
- **parented_ptr/make_parented**：Qt 对象树所有权。对象必须在 `parented_ptr` 析构前获得父对象。

## 项目结构

```text
src/          C++ 源码（engine/、controllers/、library/、mixer/、effects/、qml/、preferences/、util/、test/）
res/          资源（controllers/ JS/XML、skins/、qml/）
cmake/        CMake 模块
tools/        Python 辅助脚本
```
