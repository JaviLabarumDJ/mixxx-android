<!-- 本文由 AI 代理自主编写，并在发布前由维护者审核 -->

# Mixxx 社区映射

> 🌐 [English](README.md) | [简体中文](README.zh-CN.md) | [繁體中文](README.zh-TW.md)

Mixxx 的控制器映射，尚未包含在 Mixxx Android 中，收集于此，方便用户下载适用于其控制器的映射。

## 如何安装

1. 从 `github-pull-requests/`、`github-repos/` 或 `generated-mappings/` 中下载你的控制器的文件夹。
2. 将其控制器文件（`.xml`、`.js`，以及存在时的 `.qml`；对于多文件文件夹，例如 `Allen and Heath Xone K3` 或 `Ableton Push 2 Display`，请复制所有文件）复制到平板或手机内部存储的 `Mixxx/controllers/` 目录。
3. 在 Mixxx 中打开 *设置 → DJ 控制器*，点按 *搜索 USB 设备*，选择你的控制器的映射并启用它。

## 状态

本集合包含三个文件夹：

- **`github-pull-requests/`（40 个映射）：** 由作者向 Mixxx 项目提交（GitHub pull request）且**尚未合并进 Mixxx**。它们可能不完整、需要较新的 Mixxx 版本，或在合并前发生变化。**尚未在 Mixxx Android 上测试。**
- **`github-repos/`（15 个映射）：** 发布在作者自己的 GitHub 仓库中、采用可再分发许可证的社区映射。请保留每个文件夹中的 `SOURCE.txt` 和 `LICENSE`（对于 `Pioneer DDJ-FLX6` 和 `Pioneer DDJ-RB`，上游许可证头记录在 `SOURCE.txt` 中）。**尚未在 Mixxx Android 上测试。**
- **`generated-mappings/`（13 个映射）：** 根据官方厂商 MIDI 实现 PDF / 已验证的 USB 协议抓包生成的 Mixxx 2.5/2.6+ 映射（另有 `Pioneer XDJ-RX3`，改编自 `openwave-studio/opendj`，适用于 Mixxx 2.6+）。**重要：这些生成的映射均尚未在实体 DJ 硬件或 Mixxx Android 上测试**——请将其视为实验性，现场使用前用真实硬件仔细验证控件。

每个文件夹都包含一个 `SOURCE.txt`，其中列有作者、来源 URL 和许可证信息。

## 许可证

- Mixxx 上游 pull request（`github-pull-requests/`）和根据规范生成的映射（`generated-mappings/`）采用 GNU General Public License v2.0 或更高版本（`GPL-2.0-or-later`，但 `Pioneer XDJ-RX3` 上游为 `GPL-2.0-only`；详见各文件夹的 `LICENSE` / `SOURCE.txt` 或 https://github.com/mixxxdj/mixxx/blob/main/LICENSE）。
- 外部仓库（`github-repos/`）遵循其原作者许可证（`MIT`、`GPL-2.0-only` 或 `GPL-2.0-or-later`，详见每行说明与 `SOURCE.txt`）。再分发时请保留作者署名、许可证声明和来源链接。

## 来自 Mixxx 的 pull request（`github-pull-requests/`）

| 控制器 | 作者 | 提案 | 文件 |
|---|---|---|---|
| Ableton - Push | Replayman | [#11101](https://github.com/mixxxdj/mixxx/pull/11101) | `Ableton-Push.midi.xml`, `Ableton-Push-scripts.js` |
| Ableton Push 2 | OpenAI Codex | [#16782](https://github.com/mixxxdj/mixxx/pull/16782) | `Ableton Push 2.midi.xml`, `Ableton-Push-2-scripts.js` |
| Ableton Push 2 Display | OpenAI Codex | [#16782](https://github.com/mixxxdj/mixxx/pull/16782) | `Ableton Push 2 Display.bulk.xml`, `Ableton-Push-2-Display.qml` |
| Akai APC Mini | Valerio Vitali | [#3166](https://github.com/mixxxdj/mixxx/pull/3166) | `Akai-APC-MINI.midi.xml`, `Akai-APC-MINI-scripts.js` |
| Akai MPK Mini mkII | Valerio Vitali | [#3166](https://github.com/mixxxdj/mixxx/pull/3166) | `AKAI-MPKmini2.midi.xml`, `AKAI-MPKmini2-scripts.js` |
| Denon HC1000S 映射 | le3d，基于现有的多个 Denon 其他映射，并复用了零散片段 | [#3799](https://github.com/mixxxdj/mixxx/pull/3799) | `Denon_DN_HC1000S.midi.xml`, `Denon-HC1000S-scripts.js` |
| Denon Prime 4 - 缓动轮显示屏 | Levi "Whanake" Williams | [#4027](https://github.com/mixxxdj/mixxx/pull/4027) | `Denon-Prime-4-Jog-Wheels.midi.xml`, `Denon-Prime-4-jog-wheel-scripts.js` |
| Denon Prime 4 - Mixxx 映射 | Levi "Whanake" Williams | [#4027](https://github.com/mixxxdj/mixxx/pull/4027) | `Denon-Prime-4.midi.xml`, `Denon-Prime-4-scripts.js` |
| Denon Prime GO - Mixxx 映射 | Levi "Whanake" Williams | [#12047](https://github.com/mixxxdj/mixxx/pull/12047) | `Denon-Prime-GO.midi.xml`, `Denon-Prime-GO.scripts.js` |
| Denon SC Live 4 | Jammes Luckett（化名 Sister Transistor）// Art Mechanix | [#17201](https://github.com/mixxxdj/mixxx/pull/17201) | `Denon-SC-Live-4.midi.xml`, `Denon-SC-Live-4-scripts.js` |
| Gemini G4V | Javier Vilarroig | [#4323](https://github.com/mixxxdj/mixxx/pull/4323) | `Gemini G4V.midi.xml`, `Gemini-G4V-scripts.js` |
| Hercules DJ Control Instinct P8 | Piff+Hubert+STi+Piega | [#1851](https://github.com/mixxxdj/mixxx/pull/1851) | `Hercules DJ Control Instinct P8.midi.xml`, `Hercules-DJ-Control-Instinct-P8-scripts.js` |
| Hercules DJControl AirPlus | DJ Phatso（代表 Hercules 技术支持） | [#17363](https://github.com/mixxxdj/mixxx/pull/17363) | `DJControl_AirPlus.midi.xml`, `DJControl_AirPlus.script.js` |
| Hercules DJControl Mix Ultra | Aayush Kapoor (xeoneux) | [#17400](https://github.com/mixxxdj/mixxx/pull/17400) | `Hercules DJControl Mix Ultra.midi.xml`, `Hercules-DJControl-Mix-Ultra-scripts.js` |
| Kruger Matz DJ-001 | Jairo Master Zion | [#16933](https://github.com/mixxxdj/mixxx/pull/16933) | `KrugerMatz-DJ-001.midi.xml`, `KrugerMatz-DJ-001-scripts.js` |
| Native Instruments Traktor Kontrol Z2 | Jörg Wartenberg | [#3038](https://github.com/mixxxdj/mixxx/pull/3038) | `Traktor Kontrol Z2.hid.xml`, `Traktor-Kontrol-Z2-hid-scripts.js` |
| Novation Launchkey Mini MK4 25 | theotacconi | [#16653](https://github.com/mixxxdj/mixxx/pull/16653) | `Novation-Launchkey-Mini-MK4-25.midi.xml`, `Novation-Launchkey-Mini-MK4-25.scripts.js` |
| Numark Mixtrack Go | mixo101 | [#16813](https://github.com/mixxxdj/mixxx/pull/16813) | `Numark-Mixtrack-Go.midi.xml`, `Numark-Mixtrack-Go.scripts.js` |
| Numark NS6 | maurojuniorr | [#17264](https://github.com/mixxxdj/mixxx/pull/17264) | `Numark NS6.midi.xml`, `Numark-NS6.scripts.js` |
| Numark Party Mix MKII | rrrapha | [#16155](https://github.com/mixxxdj/mixxx/pull/16155) | `Numark-Party-Mix-MKII.midi.xml`, `Numark-Party-Mix-MKII.scripts.js` |
| Pioneer DDJ-1000 | Serhii O. Pashchenko | [#17174](https://github.com/mixxxdj/mixxx/pull/17174) | `Pioneer-DDJ-1000.midi.xml`, `Pioneer-DDJ-1000-scripts.js` |
| Pioneer DDJ-FLX10 | Marc Zischka & Victor Pineda (Veezuhz) | [#16539](https://github.com/mixxxdj/mixxx/pull/16539) | `Pioneer-DDJ-FLX10.midi.xml`, `Pioneer-DDJ-FLX10-scripts.js` |
| Pioneer DDJ-FLX10 HID | Victor Pineda (Veezuhz) | [#16539](https://github.com/mixxxdj/mixxx/pull/16539) | `Pioneer-DDJ-FLX10-screen.hid.xml`, `Pioneer-DDJ-FLX10-screen.js` |
| Pioneer DDJ-FLX2 | CupoMeridio, RaduTek | [#16567](https://github.com/mixxxdj/mixxx/pull/16567) | `Pioneer-DDJ-FLX2.midi.xml`, `Pioneer-DDJ-FLX2-scripts.js` |
| Pioneer DDJ-GRV6 | Jörg Beyer | [#15801](https://github.com/mixxxdj/mixxx/pull/15801) | `Pioneer-DDJ-GRV6.midi.xml`, `Pioneer-DDJ-GRV6-scripts.js` |
| Pioneer DDJ-REV1 | AKOI, Alexandr, LauraRozier, Mjlyon, 0b1-twan | [#16722](https://github.com/mixxxdj/mixxx/pull/16722) | `Pioneer DDJ-REV1.midi.xml`, `Pioneer-DDJ-REV1-scripts.js` |
| Pioneer DDJ-SR2 | Waylon Robertson | [#13429](https://github.com/mixxxdj/mixxx/pull/13429) | `Pioneer-DDJ-SR2.midi.xml`, `Pioneer-DDJ-SR2-scripts.js` |
| Pioneer DDJ-SX2 | Krafting, hrudham, tildearrow, eXWoLL1 | [#16372](https://github.com/mixxxdj/mixxx/pull/16372) | `PIONEER-DDJ-SX2.midi.xml`, `PIONEER-DDJ-SX2.scripts.js` |
| Pioneer DDJ-WeGO | Samuel Nicholas, Dmytro Hakman | [#17338](https://github.com/mixxxdj/mixxx/pull/17338) | `Pioneer-DDJ-WeGO.midi.xml`, `Pioneer-DDJ-WeGO-scripts.js` |
| Pioneer DDJ-XP2 | Rene (mixxx at absorb.it) | [#15791](https://github.com/mixxxdj/mixxx/pull/15791) | `Pioneer DDJ-XP2.midi.xml`, `Pioneer-DDJ-XP2-scripts.js` |
| Pioneer XDJ-RX | norayr | [#3008](https://github.com/mixxxdj/mixxx/pull/3008) | `Pioneer XDJ-RX.midi.xml`, `Pioneer-XDJ-RX-scripts.js` |
| PIONEER-DDJ-ERGO | Jesús Soto | [#13003](https://github.com/mixxxdj/mixxx/pull/13003) | `Pioneer-DDJ-ERGO.midi.xml`, `Pioneer-DDJ-ERGO-scripts.js` |
| Reloop Beatmix | Eugene Erokhin uncle.eugene@gmail.com | [#12422](https://github.com/mixxxdj/mixxx/pull/12422) | `Reloop-Beatmix.midi.xml`, `Reloop-Beatmix.scripts.js` |
| Reloop Digital Jockey 2 Master Edition | DJ aK（为 Master Edition 适配） | [#16929](https://github.com/mixxxdj/mixxx/pull/16929) | `Reloop-Digital-Jockey-2-ME.midi.xml` |
| Reloop Mixtour | Rene (mixxx at absorb.it), András (andras08 at gmail.com), zfhrp | [#15790](https://github.com/mixxxdj/mixxx/pull/15790) | `Reloop Mixtour.midi.xml`, `Reloop-Mixtour-scripts.js` |
| Reloop Ready | Swiftb0y | [#4513](https://github.com/mixxxdj/mixxx/pull/4513) | `Reloop Ready.midi.xml`, `Reloop-Ready-scripts.js` |
| Roland DJ-202 | Silvio Ankermann (Lykos153), Sebastian Reuße (eigengrau) and René Kraus (upCASE), Jhade Williamson (evoixmr), BSDguy389 | [#1595](https://github.com/mixxxdj/mixxx/pull/1595) | `Roland_DJ-202.midi.xml`, `Roland_DJ-202-scripts.js` |
| Roland DJ-808 | Jan Holthuis | [#15063](https://github.com/mixxxdj/mixxx/pull/15063) | `Roland_DJ-808.midi.xml`, `Roland_DJ-808-scripts.js` |
| Traktor Kontrol X1 MK1 | Jan Claußen | [#17361](https://github.com/mixxxdj/mixxx/pull/17361) | `Traktor Kontrol X1 MK1.bulk.xml`, `Traktor Kontrol X1 MK1 bulk scripts.js` |
| Vestax VCI-380 | JM Jacinto | [#17089](https://github.com/mixxxdj/mixxx/pull/17089) | `Vestax VCI-380.midi.xml`, `Vestax-VCI-380-scripts.js` |

## 来自其他仓库的社区映射（`github-repos/`）

由作者发布在其自己的 GitHub 仓库中、并采用允许分享的许可证的映射。它们位于 `github-repos/` 中，每个都带有 `SOURCE.txt`（作者、链接、许可证）和上游 `LICENSE`（对于 `Pioneer DDJ-FLX6` 和 `Pioneer DDJ-RB`，许可证声明记录在 `SOURCE.txt` 中）。

| 控制器 | 作者 | 来源 | 许可证 | 文件 |
|---|---|---|---|---|
| Akai AMX | Prism (rootzoll mod) | [rootzoll/mixxx-akai-amx](https://github.com/rootzoll/mixxx-akai-amx) | MIT | `AMX.midi.xml`, `Akai-AMX-scripts.js` |
| Allen and Heath Xone K3 | myCatnip | [myCatnip/mixxx-k3-myCatnip](https://github.com/myCatnip/mixxx-k3-myCatnip) | GPL-2.0-only | `xone-k3-{cat,colorlab,kitten,onek3,onek3-minifx}.midi.xml` + 22 个 `.js` 文件 |
| Denon LC6000 Prime | schmic | [schmic/mixxx-denon-lc6000](https://github.com/schmic/mixxx-denon-lc6000) | GPL-2.0-only | `Denon-LC6000-Prime.midi.xml`, `Denon-LC6000-Prime-scripts.js`, `Denon-LC6000-Prime-Display.midi.xml`, `Denon-LC6000-Prime-Display-scripts.js` |
| Hercules DJControl Inpulse 300 MK2 | Adrien Chinour | [adrien-chinour/djing](https://github.com/adrien-chinour/djing/tree/main/mixxx/controllers) | GPL-2.0-only | `Hercules_DJControl_Inpulse_300_MK2.midi.xml`, `Hercules-DJControl-Inpulse-300-MK2-script.js` |
| Hercules DJControl Inpulse T7 | Infinite-Grok | [Infinite-Grok/mixxx-hercules-t7](https://github.com/Infinite-Grok/mixxx-hercules-t7) | GPL-2.0-only | `Hercules_DJControl_Inpulse_T7.midi.xml`, `Hercules-DJControl-Inpulse-T7-platter.js`, `Hercules-DJControl-Inpulse-T7-script.js` |
| Native Instruments Traktor Kontrol Z1 MK2 | Infinifox | [infifox/mixxx-traktor-controllers](https://github.com/infifox/mixxx-traktor-controllers/releases/tag/v1.0.0) | MIT | `Traktor.Z1.MK2.hid.xml`, `Traktor-Z1-MK2.script.js` |
| Pioneer DDJ-800 | RandomByte | [randombyte-developer/ddj-800](https://github.com/randombyte-developer/ddj-800/releases/tag/v1.5.0) | GPL-2.0-only | `pioneer-ddj800.midi.xml`, `pioneer-ddj800.js` |
| Pioneer DDJ-FLX6 | Robert904、fixxJ 及 Mixxx DDJ-FLX4 作者 | [jrasko/DDJ-FLX6-Mixxx-mapping](https://github.com/jrasko/DDJ-FLX6-Mixxx-mapping) | GPL-2.0-or-later | `Pioneer-DDJ-FLX6.midi.xml`, `Pioneer-DDJ-FLX6-script.js` |
| Pioneer DDJ-RB | Trinity Atom、Luis Mita、Be 及贡献者 | [Trinity-Atom/Mixxx-Mapping-for-DDJ-RB](https://github.com/Trinity-Atom/Mixxx-Mapping-for-DDJ-RB) | GPL-2.0-or-later / MIT | `Pioneer-DDJ-RB.midi.xml`, `Pioneer-DDJ-RB-scripts.js` |
| Pioneer DDJ-SR | Hilton Rudham (hrudham) | [hrudham/Mixxx-Pioneer-DDJ-SR](https://github.com/hrudham/Mixxx-Pioneer-DDJ-SR) | MIT | `PIONEER_DDJ-SR.midi.xml`, `PIONEER_DDJ-SR-scripts.js` |
| Pioneer DDJ-SX3 | Maximilian Beiersdorfer（DJMaxergy）、ardje | [ardje/Mixxx-Pioneer-DDJ-SX3](https://github.com/ardje/Mixxx-Pioneer-DDJ-SX3) | GPL-2.0-or-later / MIT | `PIONEER_DJ_DDJ-SX3.midi.xml`, `Pioneer-DDJ-SX3-scripts.js` |
| Pioneer DDJ-WeGO3 | Matthew Scott | [matthewryanscott/mixxx-pioneer-ddj-wego3](https://github.com/matthewryanscott/mixxx-pioneer-ddj-wego3) | MIT | `Pioneer-DDJ-WeGO3.midi.xml`, `Pioneer-DDJ-WeGO3-scripts.js` |
| Pioneer DDJ-WeGO4 | Ryan Baxter (rbax) | [rbax/mixxx-mappings](https://github.com/rbax/mixxx-mappings) | MIT | `PIONEER_DDJ-WeGO4.midi.xml`, `Pioneer-DDJ-WeGO4.scripts.js` |
| Reloop Mixon 4 | daTobi1 | [daTobi1/mixxx](https://github.com/daTobi1/mixxx/tree/reloop-mixon-4-mapping) | GPL-2.0-or-later | `Reloop-Mixon-4.midi.xml`, `Reloop-Mixon-4.scripts.js` |
| Reloop Mixtour Pro | Aron Birkir (Aronsky) | [aronbirkir/reloop-mixtour-pro-mixxx](https://github.com/aronbirkir/reloop-mixtour-pro-mixxx) | MIT | `Reloop-Mixtour-Pro.midi.xml`, `Reloop-Mixtour-Pro.scripts.js` |

## 根据官方厂商 MIDI 规范生成（`generated-mappings/`）

> **警告——未经硬件测试：** `generated-mappings/` 中的所有映射均根据官方厂商 MIDI 实现 PDF / 已验证的 USB 协议文档生成（另有 `Pioneer XDJ-RX3` 改编自 OpenDJ），并已针对 XML/JS 语法和 Mixxx 2.5/2.6+ ControlObject 进行验证。**其中没有任何一个在实体 DJ 硬件或 Mixxx Android 上测试过。** 在依赖它们现场演出或提交上游之前，请先用真实控制器测试。

| 控制器 | 目标 Mixxx | 来源 / 参考 | 许可证 | 文件 |
|---|---|---|---|---|
| AlphaTheta OMNIS-DUO | Mixxx 2.5 / 2.6+ | [官方 AlphaTheta MIDI 规范 PDF](https://cdn.rekordbox.com/files/20240119175526/OMNIS-DUO_List_of_MIDI_messages_E.pdf) | GPL-2.0-or-later | `AlphaTheta-OMNIS-DUO.midi.xml`, `AlphaTheta-OMNIS-DUO-scripts.js` |
| AlphaTheta XDJ-AZ | Mixxx 2.5 / 2.6+ | [官方 AlphaTheta MIDI 规范 PDF](https://cdn.rekordbox.com/files/20241016164551/XDJ-AZ_MIDI_message_list_E.pdf) | GPL-2.0-or-later | `AlphaTheta-XDJ-AZ.midi.xml`, `AlphaTheta-XDJ-AZ-scripts.js` |
| Hercules DJControl Inpulse 200 MK2 | Mixxx 2.5 / 2.6+ | [g-dameg78 USB 协议](https://github.com/g-dameg78/hercules-inpulse-200-mk2-linux/blob/main/docs/PROTOCOL.md) + Mixxx Inpulse 200 | GPL-2.0-or-later | `Hercules_DJControl_Inpulse_200_MK2.midi.xml`, `Hercules-DJControl-Inpulse-200-MK2-scripts.js` |
| Pioneer DDJ-800 *（4 碟机官方规范）* | Mixxx 2.5 / 2.6+ | [官方 Pioneer DJ MIDI 规范 PDF](https://www.pioneerdj.com/-/media/pioneerdj/downloads/manuals/other/ddj-800/ddj-800_midi_message_list_e1.pdf) | GPL-2.0-or-later | `Pioneer-DDJ-800-Full.midi.xml`, `Pioneer-DDJ-800-Full-scripts.js` |
| Pioneer DDJ-REV5 | Mixxx 2.6+（分轨） | [官方 Pioneer DJ MIDI 规范 PDF](https://www.pioneerdj.com/-/media/pioneerdj/downloads/manuals/other/ddj-rev5/ddj-rev5_midi_message_list_e.pdf) | GPL-2.0-or-later | `Pioneer-DDJ-REV5.midi.xml`, `Pioneer-DDJ-REV5-scripts.js` |
| Pioneer DDJ-REV7 | Mixxx 2.6+（分轨） | [官方 Pioneer DJ MIDI 规范 PDF](https://www.pioneerdj.com/-/media/pioneerdj/downloads/manuals/other/ddj-rev7/ddj-rev7_midi_message_list_e.pdf) | GPL-2.0-or-later | `Pioneer-DDJ-REV7.midi.xml`, `Pioneer-DDJ-REV7-scripts.js` |
| Pioneer DDJ-RR | Mixxx 2.5 / 2.6+ | [官方 Pioneer DJ MIDI 规范 PDF](https://www.pioneerdj.com/-/media/pioneerdj/downloads/manuals/other/ddj-rr/ddj-rr_list_of_midi_message_e.pdf) | GPL-2.0-or-later | `Pioneer-DDJ-RR.midi.xml`, `Pioneer-DDJ-RR-scripts.js` |
| Pioneer DDJ-RZ | Mixxx 2.5 / 2.6+ | [官方 Pioneer DJ MIDI 规范 PDF](https://www.pioneerdj.com/-/media/pioneerdj/downloads/manuals/other/ddj-rz/ddj-rz_list_of_midi_message_e.pdf) | GPL-2.0-or-later | `Pioneer-DDJ-RZ.midi.xml`, `Pioneer-DDJ-RZ-scripts.js` |
| Pioneer DJ OPUS-QUAD | Mixxx 2.5 / 2.6+ | [官方 AlphaTheta MIDI 规范 PDF](https://cdn.rekordbox.com/files/20230308164348/OPUS-QUAD_List_of_MIDI_Messages_en.pdf) | GPL-2.0-or-later | `Pioneer-DJ-OPUS-QUAD.midi.xml`, `Pioneer-DJ-OPUS-QUAD-scripts.js` |
| Pioneer XDJ-RR | Mixxx 2.5 / 2.6+ | [官方 Pioneer DJ MIDI 规范 PDF](https://www.pioneerdj.com/-/media/pioneerdj/downloads/manuals/other/xdj-rr/xdj-rr_list_of_midi_message_e.pdf) | GPL-2.0-or-later | `Pioneer-XDJ-RR.midi.xml`, `Pioneer-XDJ-RR-scripts.js` |
| Pioneer XDJ-RX2 | Mixxx 2.5 / 2.6+ | [官方 Pioneer DJ MIDI 规范 PDF](https://www.pioneerdj.com/-/media/pioneerdj/downloads/manuals/other/xdj-rx2/xdj-rx2_list_of_midi_message_e3.pdf) | GPL-2.0-or-later | `Pioneer-XDJ-RX2.midi.xml`, `Pioneer-XDJ-RX2-scripts.js` |
| Pioneer XDJ-RX3 | Mixxx 2.6+ | [openwave-studio/opendj](https://github.com/openwave-studio/opendj) *（适用于 Mixxx 2.6+）* | GPL-2.0-only | `Pioneer-XDJ-RX3.midi.xml`, `Pioneer-XDJ-RX3-script.js` |
| Pioneer XDJ-XZ | Mixxx 2.5 / 2.6+ | [官方 Pioneer DJ MIDI 规范 PDF](https://www.pioneerdj.com/-/media/pioneerdj/downloads/manuals/other/xdj-xz/xdj-xz_midi_message_list_e.pdf) | GPL-2.0-or-later | `Pioneer-XDJ-XZ.midi.xml`, `Pioneer-XDJ-XZ-scripts.js` |

## 仅链接

这些映射存在于外部，但未复制到这里，因为其仓库要么未指明可再分发许可证、要么使用 `GPL-3.0`/`AGPL-3.0`，要么需要平台特定的补丁/配套软件：请直接从作者处下载。

| 控制器 | 来源 | 备注 |
|---|---|---|
| Akai APC40 | [paulusr/Mixxx-APC40-Controller](https://github.com/paulusr/Mixxx-APC40-Controller) | 未指明许可证文件 |
| Denon DN-S3700 (hybrid) | [HoneyHazard/mixxx-Denon-DN-S3700-hybrid](https://github.com/HoneyHazard/mixxx-Denon-DN-S3700-hybrid) | 未指明许可证文件 |
| Gemini GMX | [codecat/mixxx-gemini-gmx](https://github.com/codecat/mixxx-gemini-gmx) | 未指明许可证文件 |
| Hercules DJControl Inpulse 200 MK3 | [dusan-ivanco/Mixxx_Hercules_DJControl_Inpulse_200_MK3](https://github.com/dusan-ivanco/Mixxx_Hercules_DJControl_Inpulse_200_MK3) | 未指明许可证文件 |
| Hercules DJControl Inpulse 300 MK2（4 碟机分支） | [DCinAC/mixxx-inpulse-300-mk2](https://github.com/DCinAC/mixxx-inpulse-300-mk2) ([Mixxx 论坛](https://mixxx.discourse.group/t/hercules-djcontrol-inpulse-300mk2/27960)) | 派生自 DJ Phatso，未指明许可证文件（`github-repos/` 中有 2 碟机 GPL-2.0 映射） |
| Native Instruments Traktor Kontrol S8 | [gusgustavodj/kontrol-s8-mixxx-mappings](https://github.com/gusgustavodj/kontrol-s8-mixxx-mappings) | 需要 Windows C++ 显示补丁（`GPL-2.0`） |
| Novation Launchpad Pro MK3 | [mxmilkiib/mixxx-novation-launchpad-pro-mk3-milkii](https://github.com/mxmilkiib/mixxx-novation-launchpad-pro-mk3-milkii) | 未指明许可证文件 |
| Novation Twitch | [bfreebody-cpu/novation-twitch-modern](https://github.com/bfreebody-cpu/novation-twitch-modern) | `GPL-3.0`，macOS Swift 恢复配套工具 |
| Numark Party Mix II / Party Mix Live | [magtomm/MIXXX-Numark-party-mix-2](https://github.com/magtomm/MIXXX-Numark-party-mix-2) | 未指明许可证文件 (see also Party Mix MKII in `github-pull-requests/`) |
| Pioneer DDJ-1000 / XDJ-XZ 工具包 | [ntamas94/pioneered-by-ntamas](https://github.com/ntamas94/pioneered-by-ntamas) | `GPL-3.0`，Linux 桥接 + 皮肤 + 映射 |
| Pioneer DDJ-S1 | [Jikstra/mixxx-mappings-pioneer-ddj1-s1](https://github.com/Jikstra/mixxx-mappings-pioneer-ddj1-s1) | 未指明许可证文件 |
| Pioneer DDJ-SP1 | [theaugy/sp1](https://github.com/theaugy/sp1) | 未指明许可证文件 |
| Pioneer DDJ-T1 | [kumy/Pioneer-DDJ-T1---mixxx-mapping](https://github.com/kumy/Pioneer-DDJ-T1---mixxx-mapping) | 未指明许可证文件, WIP |
| Rane Four | [ElectroDanceWorld-Radio/rane-four-mixxx-map](https://github.com/ElectroDanceWorld-Radio/rane-four-mixxx-map) | `AGPL-3.0`，早期逆向工程，开发中 |
| Reloop Buddy, Mixars Primo | [Andymann/mixxx.controller.reloopBuddy](https://github.com/Andymann/mixxx.controller.reloopBuddy) | 未指明许可证文件 |
| Reloop Mixtour Pro（替代） | [sayak-brm/ReloopMixxxtourPro](https://github.com/sayak-brm/ReloopMixxxtourPro) | 未指明许可证文件 |

## 尚无映射的控制器

未找到以下控制器的已验证公开映射或可再分发的官方 MIDI 图表：

- **Denon Prime 2**（未找到开源 Mixxx 映射或公开的官方 MIDI 实现 PDF）
- **Reloop Mixon 8 Pro**（未找到开源 Mixxx 映射或公开的官方 MIDI 实现 PDF）
- **Roland DJ-707M**（Roland 将其 `[English] DJ-707M MIDI Implementation Chart` 托管在 [Roland DJ-707M 支持页面](https://www.roland.com/global/support/by_product/dj-707m/owners_manuals/) 的交互式 EULA 下载墙之后，且未找到经核实的社区映射）

使用 Mixxx Android，你还可以通过 *设置 → DJ 控制器 → 学习控制器* 为任何符合类规范的 MIDI 控制器创建自己的基础映射。

<!-- 本文（AI 代理自主编写）结束 -->
