# AGENTS.md — Mixxx Project Instructions

*[English](AGENTS.md) · [简体中文](AGENTS.zh-CN.md) · [繁體中文](AGENTS.zh-TW.md)*


See [README.md](README.md) for a project overview, and
[CONTRIBUTING.md](CONTRIBUTING.md) for build instructions, code style,
pre-commit setup, Git workflow, and pull request guidelines.

## ## AI Agent Policy

- **Fork `JaviLabarumDJ/mixxx-android` (`origin`):** When explicitly requested by the user, AI agents may execute `git commit`, `git push`, tags, and GitHub release creation on `origin`, as well as web deployments for `javilabarumdj`.
- **Upstream `mixxxdj/mixxx` (`upstream`):** AI agents **must not** open, update, or reply to pull requests or issues autonomously on the official upstream Mixxx repository.

### AI-Generated Text Must Carry a Disclaimer

Any text (PR description, commit message body, code comments, documentation) that was written
autonomously by an AI Agent **must** be framed with an disclaimer that the text is autonomously generated
by the AI Agent, at both the start and the end of that text block.

## Key Architecture

- **ControlObject/ControlProxy**: `[Group], key_name` inter-component communication.
- **Engine thread**: Real-time audio — no allocations, no locks, may emit Qt signals but cannot receive them.
- **parented_ptr/make_parented**: Qt object-tree ownership. Object must get a parent before `parented_ptr` destructs.

## Project Layout

```text
src/          C++ source (engine/, controllers/, library/, mixer/, effects/, qml/, preferences/, util/, test/)
res/          Resources (controllers/ JS/XML, skins/, qml/)
cmake/        CMake modules
tools/        Python helper scripts
```
