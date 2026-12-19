# AGENTS.md — Mixxx 專案說明

*[English](AGENTS.md) · [简体中文](AGENTS.zh-CN.md) · [繁體中文](AGENTS.zh-TW.md)*


專案概覽請參閱 [README.md](README.md)，建置說明、程式碼風格、
pre-commit 設定、Git 工作流程與提取請求指南請參閱
[CONTRIBUTING.md](CONTRIBUTING.md)。

## ## AI 代理策略

- **Fork `JaviLabarumDJ/mixxx-android`（`origin`）：** 當使用者明確要求時，AI 代理可以在 `origin` 上執行 `git commit`、`git push`、打標籤和建立 GitHub 發佈，以及為 `javilabarumdj` 進行 Web 部署。
- **上游 `mixxxdj/mixxx`（`upstream`）：** AI 代理**不得**在官方上游 Mixxx 儲存庫中自主開啟、更新或回覆提取請求或議題。

### AI 產生的文字必須附帶免責聲明

任何由 AI 代理自主撰寫的文字（PR 描述、提交訊息本文、程式碼註解、文件）**必須**
在文字區塊的開頭和結尾都註明該文字是由 AI 代理自主產生的
免責聲明。

## 核心架構

- **ControlObject/ControlProxy**：`[Group], key_name` 元件間通訊。
- **引擎執行緒**：即時音訊——不允許配置記憶體、不允許加鎖，可以發出 Qt 訊號但不能接收訊號。
- **parented_ptr/make_parented**：Qt 物件樹所有權。物件必須在 `parented_ptr` 解構前取得父物件。

## 專案結構

```text
src/          C++ 原始碼（engine/、controllers/、library/、mixer/、effects/、qml/、preferences/、util/、test/）
res/          資源（controllers/ JS/XML、skins/、qml/）
cmake/        CMake 模組
tools/        Python 輔助指令碼
```
