<!-- 本文由 AI 代理自主編寫，並在釋出前由維護者稽核 -->

# Mixxx 社群對映

> 🌐 [English](README.md) | [簡體中文](README.zh-CN.md) | [繁體中文](README.zh-TW.md)

Mixxx 的控制器對映，尚未包含在 Mixxx Android 中，收集於此，方便使用者下載適用於其控制器的對映。

## 如何安裝

1. 從 `github-pull-requests/`、`github-repos/` 或 `generated-mappings/` 中下載你的控制器的資料夾。
2. 將其控制器檔案（`.xml`、`.js`，以及存在時的 `.qml`；對於多檔案資料夾，例如 `Allen and Heath Xone K3` 或 `Ableton Push 2 Display`，請複製所有檔案）複製到平板或手機內部儲存的 `Mixxx/controllers/` 目錄。
3. 在 Mixxx 中開啟 *設定 → DJ 控制器*，點按 *搜尋 USB 裝置*，選擇你的控制器的對映並啟用它。

## 狀態

本集合包含三個資料夾：

- **`github-pull-requests/`（40 個對映）：** 由作者向 Mixxx 專案提交（GitHub pull request）且**尚未合併進 Mixxx**。它們可能不完整、需要較新的 Mixxx 版本，或在合併前發生變化。**尚未在 Mixxx Android 上測試。**
- **`github-repos/`（15 個對映）：** 釋出在作者自己的 GitHub 倉庫中、採用可再分發許可證的社群對映。請保留每個資料夾中的 `SOURCE.txt` 和 `LICENSE`（對於 `Pioneer DDJ-FLX6` 和 `Pioneer DDJ-RB`，上游許可證頭記錄在 `SOURCE.txt` 中）。**尚未在 Mixxx Android 上測試。**
- **`generated-mappings/`（13 個對映）：** 根據官方廠商 MIDI 實現 PDF / 已驗證的 USB 協議抓包生成的 Mixxx 2.5/2.6+ 對映（另有 `Pioneer XDJ-RX3`，改編自 `openwave-studio/opendj`，適用於 Mixxx 2.6+）。**重要：這些生成的對映均尚未在實體 DJ 硬體或 Mixxx Android 上測試**——請將其視為實驗性，現場使用前用真實硬體仔細驗證控制元件。

每個資料夾都包含一個 `SOURCE.txt`，其中列有作者、來源 URL 和許可證資訊。

## 許可證

- Mixxx 上游 pull request（`github-pull-requests/`）和根據規範生成的對映（`generated-mappings/`）採用 GNU General Public License v2.0 或更高版本（`GPL-2.0-or-later`，但 `Pioneer XDJ-RX3` 上游為 `GPL-2.0-only`；詳見各資料夾的 `LICENSE` / `SOURCE.txt` 或 https://github.com/mixxxdj/mixxx/blob/main/LICENSE）。
- 外部倉庫（`github-repos/`）遵循其原作者許可證（`MIT`、`GPL-2.0-only` 或 `GPL-2.0-or-later`，詳見每行說明與 `SOURCE.txt`）。再分發時請保留作者署名、許可證宣告和來源連結。

## 來自 Mixxx 的 pull request（`github-pull-requests/`）

| 控制器 | 作者 | 提案 | 檔案 |
|---|---|---|---|
| Ableton - Push | Replayman | [#11101](https://github.com/mixxxdj/mixxx/pull/11101) | `Ableton-Push.midi.xml`, `Ableton-Push-scripts.js` |
| Ableton Push 2 | OpenAI Codex | [#16782](https://github.com/mixxxdj/mixxx/pull/16782) | `Ableton Push 2.midi.xml`, `Ableton-Push-2-scripts.js` |
| Ableton Push 2 Display | OpenAI Codex | [#16782](https://github.com/mixxxdj/mixxx/pull/16782) | `Ableton Push 2 Display.bulk.xml`, `Ableton-Push-2-Display.qml` |
| Akai APC Mini | Valerio Vitali | [#3166](https://github.com/mixxxdj/mixxx/pull/3166) | `Akai-APC-MINI.midi.xml`, `Akai-APC-MINI-scripts.js` |
| Akai MPK Mini mkII | Valerio Vitali | [#3166](https://github.com/mixxxdj/mixxx/pull/3166) | `AKAI-MPKmini2.midi.xml`, `AKAI-MPKmini2-scripts.js` |
| Denon HC1000S 對映 | le3d，基於現有的多個 Denon 其他對映，並複用了零散片段 | [#3799](https://github.com/mixxxdj/mixxx/pull/3799) | `Denon_DN_HC1000S.midi.xml`, `Denon-HC1000S-scripts.js` |
| Denon Prime 4 - 緩動輪顯示屏 | Levi "Whanake" Williams | [#4027](https://github.com/mixxxdj/mixxx/pull/4027) | `Denon-Prime-4-Jog-Wheels.midi.xml`, `Denon-Prime-4-jog-wheel-scripts.js` |
| Denon Prime 4 - Mixxx 對映 | Levi "Whanake" Williams | [#4027](https://github.com/mixxxdj/mixxx/pull/4027) | `Denon-Prime-4.midi.xml`, `Denon-Prime-4-scripts.js` |
| Denon Prime GO - Mixxx 對映 | Levi "Whanake" Williams | [#12047](https://github.com/mixxxdj/mixxx/pull/12047) | `Denon-Prime-GO.midi.xml`, `Denon-Prime-GO.scripts.js` |
| Denon SC Live 4 | Jammes Luckett（化名 Sister Transistor）// Art Mechanix | [#17201](https://github.com/mixxxdj/mixxx/pull/17201) | `Denon-SC-Live-4.midi.xml`, `Denon-SC-Live-4-scripts.js` |
| Gemini G4V | Javier Vilarroig | [#4323](https://github.com/mixxxdj/mixxx/pull/4323) | `Gemini G4V.midi.xml`, `Gemini-G4V-scripts.js` |
| Hercules DJ Control Instinct P8 | Piff+Hubert+STi+Piega | [#1851](https://github.com/mixxxdj/mixxx/pull/1851) | `Hercules DJ Control Instinct P8.midi.xml`, `Hercules-DJ-Control-Instinct-P8-scripts.js` |
| Hercules DJControl AirPlus | DJ Phatso（代表 Hercules 技術支援） | [#17363](https://github.com/mixxxdj/mixxx/pull/17363) | `DJControl_AirPlus.midi.xml`, `DJControl_AirPlus.script.js` |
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
| Reloop Digital Jockey 2 Master Edition | DJ aK（為 Master Edition 適配） | [#16929](https://github.com/mixxxdj/mixxx/pull/16929) | `Reloop-Digital-Jockey-2-ME.midi.xml` |
| Reloop Mixtour | Rene (mixxx at absorb.it), András (andras08 at gmail.com), zfhrp | [#15790](https://github.com/mixxxdj/mixxx/pull/15790) | `Reloop Mixtour.midi.xml`, `Reloop-Mixtour-scripts.js` |
| Reloop Ready | Swiftb0y | [#4513](https://github.com/mixxxdj/mixxx/pull/4513) | `Reloop Ready.midi.xml`, `Reloop-Ready-scripts.js` |
| Roland DJ-202 | Silvio Ankermann (Lykos153), Sebastian Reuße (eigengrau) and René Kraus (upCASE), Jhade Williamson (evoixmr), BSDguy389 | [#1595](https://github.com/mixxxdj/mixxx/pull/1595) | `Roland_DJ-202.midi.xml`, `Roland_DJ-202-scripts.js` |
| Roland DJ-808 | Jan Holthuis | [#15063](https://github.com/mixxxdj/mixxx/pull/15063) | `Roland_DJ-808.midi.xml`, `Roland_DJ-808-scripts.js` |
| Traktor Kontrol X1 MK1 | Jan Claußen | [#17361](https://github.com/mixxxdj/mixxx/pull/17361) | `Traktor Kontrol X1 MK1.bulk.xml`, `Traktor Kontrol X1 MK1 bulk scripts.js` |
| Vestax VCI-380 | JM Jacinto | [#17089](https://github.com/mixxxdj/mixxx/pull/17089) | `Vestax VCI-380.midi.xml`, `Vestax-VCI-380-scripts.js` |

## 來自其他倉庫的社群對映（`github-repos/`）

由作者釋出在其自己的 GitHub 倉庫中、並採用允許分享的許可證的對映。它們位於 `github-repos/` 中，每個都帶有 `SOURCE.txt`（作者、連結、許可證）和上游 `LICENSE`（對於 `Pioneer DDJ-FLX6` 和 `Pioneer DDJ-RB`，許可證宣告記錄在 `SOURCE.txt` 中）。

| 控制器 | 作者 | 來源 | 許可證 | 檔案 |
|---|---|---|---|---|
| Akai AMX | Prism (rootzoll mod) | [rootzoll/mixxx-akai-amx](https://github.com/rootzoll/mixxx-akai-amx) | MIT | `AMX.midi.xml`, `Akai-AMX-scripts.js` |
| Allen and Heath Xone K3 | myCatnip | [myCatnip/mixxx-k3-myCatnip](https://github.com/myCatnip/mixxx-k3-myCatnip) | GPL-2.0-only | `xone-k3-{cat,colorlab,kitten,onek3,onek3-minifx}.midi.xml` + 22 個 `.js` 檔案 |
| Denon LC6000 Prime | schmic | [schmic/mixxx-denon-lc6000](https://github.com/schmic/mixxx-denon-lc6000) | GPL-2.0-only | `Denon-LC6000-Prime.midi.xml`, `Denon-LC6000-Prime-scripts.js`, `Denon-LC6000-Prime-Display.midi.xml`, `Denon-LC6000-Prime-Display-scripts.js` |
| Hercules DJControl Inpulse 300 MK2 | Adrien Chinour | [adrien-chinour/djing](https://github.com/adrien-chinour/djing/tree/main/mixxx/controllers) | GPL-2.0-only | `Hercules_DJControl_Inpulse_300_MK2.midi.xml`, `Hercules-DJControl-Inpulse-300-MK2-script.js` |
| Hercules DJControl Inpulse T7 | Infinite-Grok | [Infinite-Grok/mixxx-hercules-t7](https://github.com/Infinite-Grok/mixxx-hercules-t7) | GPL-2.0-only | `Hercules_DJControl_Inpulse_T7.midi.xml`, `Hercules-DJControl-Inpulse-T7-platter.js`, `Hercules-DJControl-Inpulse-T7-script.js` |
| Native Instruments Traktor Kontrol Z1 MK2 | Infinifox | [infifox/mixxx-traktor-controllers](https://github.com/infifox/mixxx-traktor-controllers/releases/tag/v1.0.0) | MIT | `Traktor.Z1.MK2.hid.xml`, `Traktor-Z1-MK2.script.js` |
| Pioneer DDJ-800 | RandomByte | [randombyte-developer/ddj-800](https://github.com/randombyte-developer/ddj-800/releases/tag/v1.5.0) | GPL-2.0-only | `pioneer-ddj800.midi.xml`, `pioneer-ddj800.js` |
| Pioneer DDJ-FLX6 | Robert904、fixxJ 及 Mixxx DDJ-FLX4 作者 | [jrasko/DDJ-FLX6-Mixxx-mapping](https://github.com/jrasko/DDJ-FLX6-Mixxx-mapping) | GPL-2.0-or-later | `Pioneer-DDJ-FLX6.midi.xml`, `Pioneer-DDJ-FLX6-script.js` |
| Pioneer DDJ-RB | Trinity Atom、Luis Mita、Be 及貢獻者 | [Trinity-Atom/Mixxx-Mapping-for-DDJ-RB](https://github.com/Trinity-Atom/Mixxx-Mapping-for-DDJ-RB) | GPL-2.0-or-later / MIT | `Pioneer-DDJ-RB.midi.xml`, `Pioneer-DDJ-RB-scripts.js` |
| Pioneer DDJ-SR | Hilton Rudham (hrudham) | [hrudham/Mixxx-Pioneer-DDJ-SR](https://github.com/hrudham/Mixxx-Pioneer-DDJ-SR) | MIT | `PIONEER_DDJ-SR.midi.xml`, `PIONEER_DDJ-SR-scripts.js` |
| Pioneer DDJ-SX3 | Maximilian Beiersdorfer（DJMaxergy）、ardje | [ardje/Mixxx-Pioneer-DDJ-SX3](https://github.com/ardje/Mixxx-Pioneer-DDJ-SX3) | GPL-2.0-or-later / MIT | `PIONEER_DJ_DDJ-SX3.midi.xml`, `Pioneer-DDJ-SX3-scripts.js` |
| Pioneer DDJ-WeGO3 | Matthew Scott | [matthewryanscott/mixxx-pioneer-ddj-wego3](https://github.com/matthewryanscott/mixxx-pioneer-ddj-wego3) | MIT | `Pioneer-DDJ-WeGO3.midi.xml`, `Pioneer-DDJ-WeGO3-scripts.js` |
| Pioneer DDJ-WeGO4 | Ryan Baxter (rbax) | [rbax/mixxx-mappings](https://github.com/rbax/mixxx-mappings) | MIT | `PIONEER_DDJ-WeGO4.midi.xml`, `Pioneer-DDJ-WeGO4.scripts.js` |
| Reloop Mixon 4 | daTobi1 | [daTobi1/mixxx](https://github.com/daTobi1/mixxx/tree/reloop-mixon-4-mapping) | GPL-2.0-or-later | `Reloop-Mixon-4.midi.xml`, `Reloop-Mixon-4.scripts.js` |
| Reloop Mixtour Pro | Aron Birkir (Aronsky) | [aronbirkir/reloop-mixtour-pro-mixxx](https://github.com/aronbirkir/reloop-mixtour-pro-mixxx) | MIT | `Reloop-Mixtour-Pro.midi.xml`, `Reloop-Mixtour-Pro.scripts.js` |

## 根據官方廠商 MIDI 規範生成（`generated-mappings/`）

> **警告——未經硬體測試：** `generated-mappings/` 中的所有對映均根據官方廠商 MIDI 實現 PDF / 已驗證的 USB 協議文件生成（另有 `Pioneer XDJ-RX3` 改編自 OpenDJ），並已針對 XML/JS 語法和 Mixxx 2.5/2.6+ ControlObject 進行驗證。**其中沒有任何一個在實體 DJ 硬體或 Mixxx Android 上測試過。** 在依賴它們現場演出或提交上游之前，請先用真實控制器測試。

| 控制器 | 目標 Mixxx | 來源 / 參考 | 許可證 | 檔案 |
|---|---|---|---|---|
| AlphaTheta OMNIS-DUO | Mixxx 2.5 / 2.6+ | [官方 AlphaTheta MIDI 規範 PDF](https://cdn.rekordbox.com/files/20240119175526/OMNIS-DUO_List_of_MIDI_messages_E.pdf) | GPL-2.0-or-later | `AlphaTheta-OMNIS-DUO.midi.xml`, `AlphaTheta-OMNIS-DUO-scripts.js` |
| AlphaTheta XDJ-AZ | Mixxx 2.5 / 2.6+ | [官方 AlphaTheta MIDI 規範 PDF](https://cdn.rekordbox.com/files/20241016164551/XDJ-AZ_MIDI_message_list_E.pdf) | GPL-2.0-or-later | `AlphaTheta-XDJ-AZ.midi.xml`, `AlphaTheta-XDJ-AZ-scripts.js` |
| Hercules DJControl Inpulse 200 MK2 | Mixxx 2.5 / 2.6+ | [g-dameg78 USB 協議](https://github.com/g-dameg78/hercules-inpulse-200-mk2-linux/blob/main/docs/PROTOCOL.md) + Mixxx Inpulse 200 | GPL-2.0-or-later | `Hercules_DJControl_Inpulse_200_MK2.midi.xml`, `Hercules-DJControl-Inpulse-200-MK2-scripts.js` |
| Pioneer DDJ-800 *（4 碟機官方規範）* | Mixxx 2.5 / 2.6+ | [官方 Pioneer DJ MIDI 規範 PDF](https://www.pioneerdj.com/-/media/pioneerdj/downloads/manuals/other/ddj-800/ddj-800_midi_message_list_e1.pdf) | GPL-2.0-or-later | `Pioneer-DDJ-800-Full.midi.xml`, `Pioneer-DDJ-800-Full-scripts.js` |
| Pioneer DDJ-REV5 | Mixxx 2.6+（分軌） | [官方 Pioneer DJ MIDI 規範 PDF](https://www.pioneerdj.com/-/media/pioneerdj/downloads/manuals/other/ddj-rev5/ddj-rev5_midi_message_list_e.pdf) | GPL-2.0-or-later | `Pioneer-DDJ-REV5.midi.xml`, `Pioneer-DDJ-REV5-scripts.js` |
| Pioneer DDJ-REV7 | Mixxx 2.6+（分軌） | [官方 Pioneer DJ MIDI 規範 PDF](https://www.pioneerdj.com/-/media/pioneerdj/downloads/manuals/other/ddj-rev7/ddj-rev7_midi_message_list_e.pdf) | GPL-2.0-or-later | `Pioneer-DDJ-REV7.midi.xml`, `Pioneer-DDJ-REV7-scripts.js` |
| Pioneer DDJ-RR | Mixxx 2.5 / 2.6+ | [官方 Pioneer DJ MIDI 規範 PDF](https://www.pioneerdj.com/-/media/pioneerdj/downloads/manuals/other/ddj-rr/ddj-rr_list_of_midi_message_e.pdf) | GPL-2.0-or-later | `Pioneer-DDJ-RR.midi.xml`, `Pioneer-DDJ-RR-scripts.js` |
| Pioneer DDJ-RZ | Mixxx 2.5 / 2.6+ | [官方 Pioneer DJ MIDI 規範 PDF](https://www.pioneerdj.com/-/media/pioneerdj/downloads/manuals/other/ddj-rz/ddj-rz_list_of_midi_message_e.pdf) | GPL-2.0-or-later | `Pioneer-DDJ-RZ.midi.xml`, `Pioneer-DDJ-RZ-scripts.js` |
| Pioneer DJ OPUS-QUAD | Mixxx 2.5 / 2.6+ | [官方 AlphaTheta MIDI 規範 PDF](https://cdn.rekordbox.com/files/20230308164348/OPUS-QUAD_List_of_MIDI_Messages_en.pdf) | GPL-2.0-or-later | `Pioneer-DJ-OPUS-QUAD.midi.xml`, `Pioneer-DJ-OPUS-QUAD-scripts.js` |
| Pioneer XDJ-RR | Mixxx 2.5 / 2.6+ | [官方 Pioneer DJ MIDI 規範 PDF](https://www.pioneerdj.com/-/media/pioneerdj/downloads/manuals/other/xdj-rr/xdj-rr_list_of_midi_message_e.pdf) | GPL-2.0-or-later | `Pioneer-XDJ-RR.midi.xml`, `Pioneer-XDJ-RR-scripts.js` |
| Pioneer XDJ-RX2 | Mixxx 2.5 / 2.6+ | [官方 Pioneer DJ MIDI 規範 PDF](https://www.pioneerdj.com/-/media/pioneerdj/downloads/manuals/other/xdj-rx2/xdj-rx2_list_of_midi_message_e3.pdf) | GPL-2.0-or-later | `Pioneer-XDJ-RX2.midi.xml`, `Pioneer-XDJ-RX2-scripts.js` |
| Pioneer XDJ-RX3 | Mixxx 2.6+ | [openwave-studio/opendj](https://github.com/openwave-studio/opendj) *（適用於 Mixxx 2.6+）* | GPL-2.0-only | `Pioneer-XDJ-RX3.midi.xml`, `Pioneer-XDJ-RX3-script.js` |
| Pioneer XDJ-XZ | Mixxx 2.5 / 2.6+ | [官方 Pioneer DJ MIDI 規範 PDF](https://www.pioneerdj.com/-/media/pioneerdj/downloads/manuals/other/xdj-xz/xdj-xz_midi_message_list_e.pdf) | GPL-2.0-or-later | `Pioneer-XDJ-XZ.midi.xml`, `Pioneer-XDJ-XZ-scripts.js` |

## 僅連結

這些對映存在於外部，但未複製到這裡，因為其倉庫要麼未指明可再分發許可證、要麼使用 `GPL-3.0`/`AGPL-3.0`，要麼需要平臺特定的補丁/配套軟體：請直接從作者處下載。

| 控制器 | 來源 | 備註 |
|---|---|---|
| Akai APC40 | [paulusr/Mixxx-APC40-Controller](https://github.com/paulusr/Mixxx-APC40-Controller) | 未指明許可證檔案 |
| Denon DN-S3700 (hybrid) | [HoneyHazard/mixxx-Denon-DN-S3700-hybrid](https://github.com/HoneyHazard/mixxx-Denon-DN-S3700-hybrid) | 未指明許可證檔案 |
| Gemini GMX | [codecat/mixxx-gemini-gmx](https://github.com/codecat/mixxx-gemini-gmx) | 未指明許可證檔案 |
| Hercules DJControl Inpulse 200 MK3 | [dusan-ivanco/Mixxx_Hercules_DJControl_Inpulse_200_MK3](https://github.com/dusan-ivanco/Mixxx_Hercules_DJControl_Inpulse_200_MK3) | 未指明許可證檔案 |
| Hercules DJControl Inpulse 300 MK2（4 碟機分支） | [DCinAC/mixxx-inpulse-300-mk2](https://github.com/DCinAC/mixxx-inpulse-300-mk2) ([Mixxx 論壇](https://mixxx.discourse.group/t/hercules-djcontrol-inpulse-300mk2/27960)) | 派生自 DJ Phatso，未指明許可證檔案（`github-repos/` 中有 2 碟機 GPL-2.0 對映） |
| Native Instruments Traktor Kontrol S8 | [gusgustavodj/kontrol-s8-mixxx-mappings](https://github.com/gusgustavodj/kontrol-s8-mixxx-mappings) | 需要 Windows C++ 顯示補丁（`GPL-2.0`） |
| Novation Launchpad Pro MK3 | [mxmilkiib/mixxx-novation-launchpad-pro-mk3-milkii](https://github.com/mxmilkiib/mixxx-novation-launchpad-pro-mk3-milkii) | 未指明許可證檔案 |
| Novation Twitch | [bfreebody-cpu/novation-twitch-modern](https://github.com/bfreebody-cpu/novation-twitch-modern) | `GPL-3.0`，macOS Swift 恢復配套工具 |
| Numark Party Mix II / Party Mix Live | [magtomm/MIXXX-Numark-party-mix-2](https://github.com/magtomm/MIXXX-Numark-party-mix-2) | 未指明許可證檔案 (see also Party Mix MKII in `github-pull-requests/`) |
| Pioneer DDJ-1000 / XDJ-XZ 工具包 | [ntamas94/pioneered-by-ntamas](https://github.com/ntamas94/pioneered-by-ntamas) | `GPL-3.0`，Linux 橋接 + 皮膚 + 對映 |
| Pioneer DDJ-S1 | [Jikstra/mixxx-mappings-pioneer-ddj1-s1](https://github.com/Jikstra/mixxx-mappings-pioneer-ddj1-s1) | 未指明許可證檔案 |
| Pioneer DDJ-SP1 | [theaugy/sp1](https://github.com/theaugy/sp1) | 未指明許可證檔案 |
| Pioneer DDJ-T1 | [kumy/Pioneer-DDJ-T1---mixxx-mapping](https://github.com/kumy/Pioneer-DDJ-T1---mixxx-mapping) | 未指明許可證檔案, WIP |
| Rane Four | [ElectroDanceWorld-Radio/rane-four-mixxx-map](https://github.com/ElectroDanceWorld-Radio/rane-four-mixxx-map) | `AGPL-3.0`，早期逆向工程，開發中 |
| Reloop Buddy, Mixars Primo | [Andymann/mixxx.controller.reloopBuddy](https://github.com/Andymann/mixxx.controller.reloopBuddy) | 未指明許可證檔案 |
| Reloop Mixtour Pro（替代） | [sayak-brm/ReloopMixxxtourPro](https://github.com/sayak-brm/ReloopMixxxtourPro) | 未指明許可證檔案 |

## 尚無對映的控制器

未找到以下控制器的已驗證公開對映或可再分發的官方 MIDI 圖表：

- **Denon Prime 2**（未找到開源 Mixxx 對映或公開的官方 MIDI 實現 PDF）
- **Reloop Mixon 8 Pro**（未找到開源 Mixxx 對映或公開的官方 MIDI 實現 PDF）
- **Roland DJ-707M**（Roland 將其 `[English] DJ-707M MIDI Implementation Chart` 託管在 [Roland DJ-707M 支援頁面](https://www.roland.com/global/support/by_product/dj-707m/owners_manuals/) 的互動式 EULA 下載牆之後，且未找到經核實的社群對映）

使用 Mixxx Android，你還可以通過 *設定 → DJ 控制器 → 學習控制器* 為任何符合類規範的 MIDI 控制器建立自己的基礎對映。

<!-- 本文（AI 代理自主編寫）結束 -->
