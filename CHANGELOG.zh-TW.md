# 變更日誌

> 🌐 [English](CHANGELOG.md) | [簡體中文](CHANGELOG.zh-CN.md) | [繁體中文](CHANGELOG.zh-TW.md)

## [2.7.0](https://github.com/mixxxdj/mixxx/milestone/47) （未釋出）

## [2.6.0](https://github.com/mixxxdj/mixxx/milestone/44) （未釋出）

### STEM 檔案支援

* 新增對 STEM 檔案的簡單支援 [#13044](https://github.com/mixxxdj/mixxx/pull/13044)
* 新增分軌控制元件和波形
  [#13086](https://github.com/mixxxdj/mixxx/pull/13086)
  [#14951](https://github.com/mixxxdj/mixxx/pull/14951)
  [#14870](https://github.com/mixxxdj/mixxx/issues/14870)
  [#15494](https://github.com/mixxxdj/mixxx/pull/15494)
  [#14769](https://github.com/mixxxdj/mixxx/issues/14769)
  [#15386](https://github.com/mixxxdj/mixxx/pull/15386)
  [#15383](https://github.com/mixxxdj/mixxx/issues/15383)
  [#15656](https://github.com/mixxxdj/mixxx/pull/15656)
  [#15317](https://github.com/mixxxdj/mixxx/issues/15317)
  [#15384](https://github.com/mixxxdj/mixxx/issues/15384)
  [#15686](https://github.com/mixxxdj/mixxx/pull/15686)
  [#15668](https://github.com/mixxxdj/mixxx/issues/15668)
* 新增對分軌的分析器支援 [#13106](https://github.com/mixxxdj/mixxx/pull/13106)
* 新增對分軌的快速效果支援 [#13123](https://github.com/mixxxdj/mixxx/pull/13123)
* 新增高階分軌載入 CO [#13268](https://github.com/mixxxdj/mixxx/pull/13268)
* 多執行緒 Rubberband
  [#13143](https://github.com/mixxxdj/mixxx/pull/13143)
  [#13649](https://github.com/mixxxdj/mixxx/pull/13649)
* 在引擎中新增對分軌的支援
  [#13070](https://github.com/mixxxdj/mixxx/pull/13070)
  [#14244](https://github.com/mixxxdj/mixxx/pull/14244)
* 將 STEM 檔案加入 taglib 查詢表 [#13612](https://github.com/mixxxdj/mixxx/pull/13612)
* 修復：將 "stem_group,mute" 設為 powerwindow 按鈕
  [#13751](https://github.com/mixxxdj/mixxx/pull/13751)
  [#13749](https://github.com/mixxxdj/mixxx/issues/13749)
* 修復分軌控制元件測試 [#13960](https://github.com/mixxxdj/mixxx/pull/13960)
* 解決分軌路徑中特殊字元的問題 [#13784](https://github.com/mixxxdj/mixxx/pull/13784)
* 在 Windows 上啟用 FFmpeg（免費）。 [#14695](https://github.com/mixxxdj/mixxx/pull/14695)
* FFmpeg：使用內部 aac 解碼器。如果不可用請給出提示。 [#14645](https://github.com/mixxxdj/mixxx/pull/14645)
* 使用 -DSTEM=OFF 修復構建 [#13948](https://github.com/mixxxdj/mixxx/pull/13948)
* 修復在沒有 STEM 支援的情況下構建時的警告 [#14551](https://github.com/mixxxdj/mixxx/pull/14551)
* 修復：排除 QML 波形的分軌採樣 [#13655](https://github.com/mixxxdj/mixxx/pull/13655)
* 修復：在分軌波形渲染器上使用通用方法獲取組 [#14291](https://github.com/mixxxdj/mixxx/pull/14291)
* 修復：啟用時在曲目載入時重置 STEM Quick FX [#15743](https://github.com/mixxxdj/mixxx/pull/15743)
* 允許預混流與分軌流屬性不匹配
  [#15246](https://github.com/mixxxdj/mixxx/pull/15246)
  [#14572](https://github.com/mixxxdj/mixxx/issues/14572)
* 修復：克隆碟機時克隆狀態
  [#15501](https://github.com/mixxxdj/mixxx/pull/15501)
  [#15093](https://github.com/mixxxdj/mixxx/issues/15093)
  [#15510](https://github.com/mixxxdj/mixxx/pull/15510)
* 修復：正確重置分軌顏色
  [#15494](https://github.com/mixxxdj/mixxx/pull/15494)
  [#14769](https://github.com/mixxxdj/mixxx/issues/14769)
* 修復：在副碟機上跳過 stem 數量斷言
  [#15655](https://github.com/mixxxdj/mixxx/pull/15655)
  [#15593](https://github.com/mixxxdj/mixxx/issues/15593)
* 在 effects.xml 中像碟機 QuickEffects 一樣命名分軌 QuickEffect 鏈節點 [#15530](https://github.com/mixxxdj/mixxx/pull/15530)

### 媒體庫

* 為調性（Key）列新增顏色編碼 [#13390](https://github.com/mixxxdj/mixxx/pull/13390)
* 新增調性配色方案 [#13497](https://github.com/mixxxdj/mixxx/pull/13497)
* 新增小波形概覽欄
  [#14140](https://github.com/mixxxdj/mixxx/pull/14140)
  [#15368](https://github.com/mixxxdj/mixxx/pull/15368)
  [#15366](https://github.com/mixxxdj/mixxx/issues/15366)
  [#15431](https://github.com/mixxxdj/mixxx/pull/15431)
* 新增可重新繫結的鍵盤快捷鍵來編輯專案以替代 F2 [#13148](https://github.com/mixxxdj/mixxx/pull/13148)
* DeveloperTools：恢復搜尋欄快捷鍵 Ctrl+F
  [#14761](https://github.com/mixxxdj/mixxx/pull/14761)
* CmdlineArgs：新增 `--rescan-library` 引數，在啟動時重新掃描媒體庫 [#13661](https://github.com/mixxxdj/mixxx/pull/13661)
* 為 Lancelot 鍵符號新增不區分大小寫的解析 [#14318](https://github.com/mixxxdj/mixxx/pull/14318)
* iTunes：使用媒體播放器框架新增 iOS 匯入器 [#12690](https://github.com/mixxxdj/mixxx/pull/12690)
* 在曲目表頭選單中新增「隨機播放」操作 [#13392](https://github.com/mixxxdj/mixxx/pull/13392)
* 媒體庫掃描：記錄摘要並顯示彈窗（可選擇關閉）
  [#13427](https://github.com/mixxxdj/mixxx/pull/13427)
  [#10720](https://github.com/mixxxdj/mixxx/issues/10720)
  [#15089](https://github.com/mixxxdj/mixxx/pull/15089)
  [#15085](https://github.com/mixxxdj/mixxx/issues/15085)
* 搜尋：新增 BPM 鎖定過濾器 `bpm:locked`
  [#14590](https://github.com/mixxxdj/mixxx/pull/14590)
  [#14583](https://github.com/mixxxdj/mixxx/issues/14583)
* 曲目選單 → 清除：允許在當前會話中隱藏後續的成功彈窗 [#13807](https://github.com/mixxxdj/mixxx/pull/13807)
* 曲目資訊對話方塊：將後設資料按鈕移至顏色選擇器下方 [#13632](https://github.com/mixxxdj/mixxx/pull/13632)
* 曲目檔案匯出：新增「應用於全部」核取方塊，移除「.. All」按鈕 [#13614](https://github.com/mixxxdj/mixxx/pull/13614)
* 修復：恢復 BPM 和位元率列寬度 [#13571](https://github.com/mixxxdj/mixxx/pull/13571)
* 從右側省略調性文本 [#13475](https://github.com/mixxxdj/mixxx/pull/13475)
* 播放列表：新增“全部解鎖”和“刪除所有解鎖”選單操作
  [#14091](https://github.com/mixxxdj/mixxx/pull/14091)
  [#8960](https://github.com/mixxxdj/mixxx/issues/8960)
* 掃描對話方塊：新增進度條，以及一些改進 [#15517](https://github.com/mixxxdj/mixxx/pull/15517)
* 更新至 libdjinterop 0.27.0
  [#15958](https://github.com/mixxxdj/mixxx/pull/15958)
  [#15696](https://github.com/mixxxdj/mixxx/pull/15696)
* 媒體庫：支援拖放目錄
  [#15688](https://github.com/mixxxdj/mixxx/pull/15688)
  [#5100](https://github.com/mixxxdj/mixxx/issues/5100)
* 搜尋：新增 `directory` 過濾器 [#15701](https://github.com/mixxxdj/mixxx/pull/15701)
* 搜尋：新增過濾器快捷方式，例如。 t|標題，a|藝術家，cm|評論，y|年份
  [#15115](https://github.com/mixxxdj/mixxx/pull/15115)
  [#15101](https://github.com/mixxxdj/mixxx/issues/15101)
* 搜尋：新增恆定 BPM 過濾器 `bpm:const`
  [#14642](https://github.com/mixxxdj/mixxx/pull/14642)
  [#11064](https://github.com/mixxxdj/mixxx/issues/11064)
* 搜尋：修復“not”運算子
  [#15923](https://github.com/mixxxdj/mixxx/pull/15923)
  [#15918](https://github.com/mixxxdj/mixxx/issues/15918)
* 媒體庫：將媒體庫字號（!）也應用於曲目表頭
  [#15392](https://github.com/mixxxdj/mixxx/pull/15392)
  [#15476](https://github.com/mixxxdj/mixxx/pull/15476)
* Rhythmbox：修復匯入
  [#15798](https://github.com/mixxxdj/mixxx/pull/15798)
  [#15770](https://github.com/mixxxdj/mixxx/pull/15770)
* WTrackMenu：在檔案瀏覽器中開啟超過 10 個曲目之前發出警告
  [#15828](https://github.com/mixxxdj/mixxx/pull/15828)
  [#15819](https://github.com/mixxxdj/mixxx/issues/15819)
* 調性委託：應用「已播放」顏色 [#15839](https://github.com/mixxxdj/mixxx/pull/15839)
* 曲目資訊對話方塊：恢復列拉伸 [#15037](https://github.com/mixxxdj/mixxx/pull/15037)
* Computer 功能：說明檔案檢視/模型的限制 [#14934](https://github.com/mixxxdj/mixxx/pull/14934)
* 修復“使用無效索引範圍呼叫 dataChanged()”警告
  [#15937](https://github.com/mixxxdj/mixxx/pull/15937)
  [#14610](https://github.com/mixxxdj/mixxx/issues/14610)
* 修復：使用正確的隱藏設定名稱空間 [#15120](https://github.com/mixxxdj/mixxx/pull/15120)
* Engine DJ：新增對播放列表匯出的支援 [#14741](https://github.com/mixxxdj/mixxx/pull/14741)
* 修復：顯示重新發現的曲目 [#15938](https://github.com/mixxxdj/mixxx/pull/15938)

### 效果

* 壓縮器效果：調整補償時間常數計算 [#13261](https://github.com/mixxxdj/mixxx/pull/13261)
[#13237](https://github.com/mixxxdj/mixxx/issues/13237)
* 修復：防止 QuickFX 模型越界 [#13668](https://github.com/mixxxdj/mixxx/pull/13668)
* WhiteNoise：增強流平度 [#15979](https://github.com/mixxxdj/mixxx/pull/15979)
* WhiteNoise：改進斜坡邏輯 [#15949](https://github.com/mixxxdj/mixxx/pull/15949)
* QuickEffect：修復切換時的噼啪聲
  [#15796](https://github.com/mixxxdj/mixxx/pull/15796)
  [#15794](https://github.com/mixxxdj/mixxx/issues/15794)

### 波形

* 簡化首選項中的波形組合框
  [#13220](https://github.com/mixxxdj/mixxx/issues/13220)
  [#6428](https://github.com/mixxxdj/mixxx/issues/6428)
  [#13226](https://github.com/mixxxdj/mixxx/issues/13226)
  [#15277](https://github.com/mixxxdj/mixxx/pull/15277)
  [#14801](https://github.com/mixxxdj/mixxx/issues/14801)
  [#15272](https://github.com/mixxxdj/mixxx/issues/15272)
  [#15349](https://github.com/mixxxdj/mixxx/pull/15349)
  [#15338](https://github.com/mixxxdj/mixxx/issues/15338)
* 在水平波形概覽上新增分鐘標記
  [#13401](https://github.com/mixxxdj/mixxx/pull/13401)
  [#5843](https://github.com/mixxxdj/mixxx/issues/5843)
  [#13648](https://github.com/mixxxdj/mixxx/pull/13648)
  [#13489](https://github.com/mixxxdj/mixxx/pull/13489)
* 將滑動波形新增到紋理/“高細節”型別
  [#14039](https://github.com/mixxxdj/mixxx/pull/14039)
  [#13422](https://github.com/mixxxdj/mixxx/pull/13422)
  [#15837](https://github.com/mixxxdj/mixxx/pull/15837)
  [#15834](https://github.com/mixxxdj/mixxx/issues/15834)
* 使用 OpenGL ES 時停用紋理波形
  [#13381](https://github.com/mixxxdj/mixxx/pull/13381)
  [#13380](https://github.com/mixxxdj/mixxx/issues/13380)
* 波形概述：按 ReplayGain 縮放
  [#14309](https://github.com/mixxxdj/mixxx/pull/14309)
  [#14331](https://github.com/mixxxdj/mixxx/pull/14331)
* 壯舉：改進螢幕渲染框架 [#13737](https://github.com/mixxxdj/mixxx/pull/13737)
* Rendergraph：新增rendergraph庫並使用if進行波形渲染
  [#14007](https://github.com/mixxxdj/mixxx/pull/14007)
  [#14021](https://github.com/mixxxdj/mixxx/pull/14021)
  [#14191](https://github.com/mixxxdj/mixxx/pull/14191)
  [#14185](https://github.com/mixxxdj/mixxx/pull/14185)
  [#14188](https://github.com/mixxxdj/mixxx/pull/14188)
  [#14192](https://github.com/mixxxdj/mixxx/pull/14192)
  [#14190](https://github.com/mixxxdj/mixxx/pull/14190)
  [#14186](https://github.com/mixxxdj/mixxx/pull/14186)
  [#14189](https://github.com/mixxxdj/mixxx/pull/14189)
  [#14187](https://github.com/mixxxdj/mixxx/pull/14187)
  [#13470](https://github.com/mixxxdj/mixxx/pull/13470)
  [#14461](https://github.com/mixxxdj/mixxx/pull/14461)
  [#14726](https://github.com/mixxxdj/mixxx/pull/14726)
  [#14706](https://github.com/mixxxdj/mixxx/issues/14706)
  [#14953](https://github.com/mixxxdj/mixxx/pull/14953)
  [#14262](https://github.com/mixxxdj/mixxx/issues/14262)
  [#14461](https://github.com/mixxxdj/mixxx/pull/14461)
  [#14470](https://github.com/mixxxdj/mixxx/pull/14470)
  [#14464](https://github.com/mixxxdj/mixxx/issues/14464)
  [#14453](https://github.com/mixxxdj/mixxx/issues/14453)
  [#14469](https://github.com/mixxxdj/mixxx/issues/14469)
  [#14467](https://github.com/mixxxdj/mixxx/issues/14467)
  [#15846](https://github.com/mixxxdj/mixxx/pull/15846)
  [#15103](https://github.com/mixxxdj/mixxx/issues/15103)
  [#15797](https://github.com/mixxxdj/mixxx/pull/15797)
  [#15968](https://github.com/mixxxdj/mixxx/pull/15968)
  [#15967](https://github.com/mixxxdj/mixxx/issues/15967)
  [#15841](https://github.com/mixxxdj/mixxx/pull/15841)
  [#15834](https://github.com/mixxxdj/mixxx/issues/15834)
  [#15507](https://github.com/mixxxdj/mixxx/pull/15507)
  [#14546](https://github.com/mixxxdj/mixxx/issues/14546)
  [#14952](https://github.com/mixxxdj/mixxx/pull/14952)
  [#14317](https://github.com/mixxxdj/mixxx/issues/14317)
  [#15419](https://github.com/mixxxdj/mixxx/pull/15419)
  [#15374](https://github.com/mixxxdj/mixxx/issues/15374)
* 改善波形上標記的外觀 [#13969](https://github.com/mixxxdj/mixxx/pull/13969)
* ControllerRenderingEngine：修復使用 GL ES 時不可用的 API [#13382](https://github.com/mixxxdj/mixxx/pull/13382)
* 修復視覺索引 65K 後高細節波形環繞的問題 [#13491](https://github.com/mixxxdj/mixxx/pull/13491)
* 修復：支援著色器中的新 WaveformData 結構
  [#13474](https://github.com/mixxxdj/mixxx/pull/13474)
  [#13472](https://github.com/mixxxdj/mixxx/issues/13472)
* 修復：刪除波形分析儀中的scaleSignal [#13416](https://github.com/mixxxdj/mixxx/pull/13416)
* 修復：防止 DigitsRenderer 上的雙重釋放 [#13859](https://github.com/mixxxdj/mixxx/pull/13859)
* 修復：波形概覽查詢
  [#13947](https://github.com/mixxxdj/mixxx/pull/13947)
  [#13946](https://github.com/mixxxdj/mixxx/issues/13946)
* 修復波形標記影像對齊問題
  [#14656](https://github.com/mixxxdj/mixxx/pull/14656)
  [#14037](https://github.com/mixxxdj/mixxx/issues/14037)
* 修復：統一滾動波形的縮放比例
  [#15324](https://github.com/mixxxdj/mixxx/pull/15324)
  [#15808](https://github.com/mixxxdj/mixxx/pull/15808)
  [#15788](https://github.com/mixxxdj/mixxx/issues/15788)

### 自動混音

* 新增過渡模式“跳過靜音，以 Xfader 為中心開始” [#13628](https://github.com/mixxxdj/mixxx/pull/13628)
* 關閉時新增crossafder居中選項（預設關閉）
  [#13303](https://github.com/mixxxdj/mixxx/pull/13303)
  [#11571](https://github.com/mixxxdj/mixxx/issues/11571)
* 新增上下文選單操作以啟用/停用自動混音 [#13593](https://github.com/mixxxdj/mixxx/pull/13593)

### 控制器對映

* Behringer DDM4000 和 BCR2000：從對映中刪除 XML 輸入宣告 [#14285](https://github.com/mixxxdj/mixxx/pull/14285)
* Hercules DJControl Inpulse 500：新增新對映 [#14316](https://github.com/mixxxdj/mixxx/pull/14316)
* Hercules DJControl Starlight：新增 EffectChain 超級旋鈕控制 [#14126](https://github.com/mixxxdj/mixxx/pull/14126)
* Midi Fighter Spectra：新增分軌層 [#14932](https://github.com/mixxxdj/mixxx/pull/14932)
* Midi Fighter Twister：新增分軌層 [#14931](https://github.com/mixxxdj/mixxx/pull/14931)
* Numark Mixstream Pro：新增支援 [#15732](https://github.com/mixxxdj/mixxx/pull/15732)
* Numark Mixtrack 3：更新指令碼
  [#14193](https://github.com/mixxxdj/mixxx/pull/14193)
  [#14180](https://github.com/mixxxdj/mixxx/pull/14180)
* Numark Mixtrack Platinum：支援分軌 [#15768](https://github.com/mixxxdj/mixxx/pull/15768)
* Numark NS4FX：新增新對映
  [#15829](https://github.com/mixxxdj/mixxx/pull/15829)
  [#15948](https://github.com/mixxxdj/mixxx/pull/15948)
  [#15894](https://github.com/mixxxdj/mixxx/pull/15894)
* Pioneer CDJ-350：修復控制器對映中的錯誤名稱 [#15683](https://github.com/mixxxdj/mixxx/pull/15683)
* Pioneer DDJ-FLX4：修復過時的 hotcue 狀態鍵 [#15555](https://github.com/mixxxdj/mixxx/pull/15555)
* Pioneer DDJ-FLX4：實現 Key Shift [#15674](https://github.com/mixxxdj/mixxx/pull/15674)
* Pioneer DDJ-FLX4：支援分軌 [#15528](https://github.com/mixxxdj/mixxx/pull/15528)
* Reloop Beatmix 2/4：實現shift+滾輪尋道
  [#15575](https://github.com/mixxxdj/mixxx/pull/15575)
  [#12334](https://github.com/mixxxdj/mixxx/issues/12334)
* Traktor Kontrol Z1：修復交叉推子截斷
  [#14451](https://github.com/mixxxdj/mixxx/pull/14451)
  [#14450](https://github.com/mixxxdj/mixxx/issues/14450)
* Traktor S3：小更新和修復 [#14340](https://github.com/mixxxdj/mixxx/pull/14340)
* Traktor S4Mk2：檢查碟機是否未定義 [#14445](https://github.com/mixxxdj/mixxx/pull/14445)
* Traktor S4Mk3：新增控制器設定顏色 [#15650](https://github.com/mixxxdj/mixxx/pull/15650)
* Traktor S4Mk3：各種改進 [#15216](https://github.com/mixxxdj/mixxx/pull/15216)

### 控制器後端

* 新增螢幕渲染器以支援帶有螢幕的控制器
  [#11407](https://github.com/mixxxdj/mixxx/pull/11407)
  [#13334](https://github.com/mixxxdj/mixxx/pull/13334)
* 棄用 `lodash.mixxx.js` 與 `script.deepMerge` [#13460](https://github.com/mixxxdj/mixxx/pull/13460)
* 新增新 CO“beats_translate_half”將beatgrid 移動半拍
  [#14279](https://github.com/mixxxdj/mixxx/pull/14279)
  [#10811](https://github.com/mixxxdj/mixxx/issues/10811)
* 設定：新增檔案和顏色控制器設定型別 [#13669](https://github.com/mixxxdj/mixxx/pull/13669)
* 允許在非開發人員會話中啟用 MIDI Through Port [#13909](https://github.com/mixxxdj/mixxx/pull/13909)
* 重構：現代化 softtakeover 程式碼 [#13553](https://github.com/mixxxdj/mixxx/pull/13553)
* 為 `ScriptConnection` 的只讀屬性補充文件並稍作清理 [#13630](https://github.com/mixxxdj/mixxx/pull/13630)
* 現代化 HID/Bulk 列表 [#13622](https://github.com/mixxxdj/mixxx/pull/13622)
* 通過批次傳輸防止死鎖並減少日誌噪音 [#13735](https://github.com/mixxxdj/mixxx/pull/13735)
* 向控制器公開 ConvertCharset 便利函式
  [#13935](https://github.com/mixxxdj/mixxx/pull/13935)
  [#14108](https://github.com/mixxxdj/mixxx/pull/14108)
* 新增開啟失敗時的 HID 錯誤訊息 [#14184](https://github.com/mixxxdj/mixxx/pull/14184)
* 刪除控制器設定定義中的樣板和重複內容 [#13920](https://github.com/mixxxdj/mixxx/pull/13920)
* 允許 `powerWindow` 按鈕每次釋放時都發送反饋 [#14335](https://github.com/mixxxdj/mixxx/pull/14335)
* 控制器設定：改進點選事件過濾器 [#14355](https://github.com/mixxxdj/mixxx/pull/14355)
* 控制器設定：新增可摺疊分組框 [#14324](https://github.com/mixxxdj/mixxx/pull/14324)
* 修復：當選項中沒有碟機時，JogWheelBasic 不應返回
  [#13425](https://github.com/mixxxdj/mixxx/pull/13425)
  [#14106](https://github.com/mixxxdj/mixxx/pull/14106)
* 控制器引擎：新增便捷函式 `isBrakeActive()`、`isSpinbackActive()` 和 `isSoftStartActive()` [#14925](https://github.com/mixxxdj/mixxx/pull/14925)
* ControllerRenderingEngine：修復顯示控制器對映的死鎖 [#15524](https://github.com/mixxxdj/mixxx/pull/15524)
* 恢復 eslint 的 common-hid-packet-parser 全域性符號異常 [#15961](https://github.com/mixxxdj/mixxx/pull/15961)
* ControllerRenderingEngine：新增 OpenGL ES 用於控制器螢幕渲染 [#15566](https://github.com/mixxxdj/mixxx/pull/15566)
* 修復 ComponentsJS 中修改碟機分軌組的問題
  [#14928](https://github.com/mixxxdj/mixxx/pull/14928)
  [#14764](https://github.com/mixxxdj/mixxx/issues/14764)
* 修復未使用引數警告 [#15313](https://github.com/mixxxdj/mixxx/pull/15313)

### 引擎

* 修復：使用當前 BPM 而不是檔案的 BPM 作為同步速率
  [#13671](https://github.com/mixxxdj/mixxx/pull/13671)
  [#12738](https://github.com/mixxxdj/mixxx/issues/12738)
* 同步：優先選擇正在播放但靜音的碟機，而非已停止且未同步的碟機 [#14580](https://github.com/mixxxdj/mixxx/pull/14580)
* 修復：克隆採樣器或預覽時防止空 CO 訪問 [#13740](https://github.com/mixxxdj/mixxx/pull/13740)
* 在 CoreAudio 上使用正確檢測到的通道數 [#14372](https://github.com/mixxxdj/mixxx/pull/14372)
* 修復：恢復到最大。 36個hotcues，解決一次性問題 [#14753](https://github.com/mixxxdj/mixxx/pull/14753)
* QueenMaryBeats：檢測速度加快
  [#15127](https://github.com/mixxxdj/mixxx/pull/15127)
  [#15067](https://github.com/mixxxdj/mixxx/pull/15067)
* QueenMaryBeats：鉗位節拍計數值 [#15657](https://github.com/mixxxdj/mixxx/pull/15657)
* QueenMaryBeats：修復偏移問題 [#15076](https://github.com/mixxxdj/mixxx/pull/15076)
* RateControl：為採樣器將 `m_pVCEnabled` 初始化為 nullptr
  [#15303](https://github.com/mixxxdj/mixxx/pull/15303)
  [#15288](https://github.com/mixxxdj/mixxx/issues/15288)
* 修復：為 libFLAC 1.5 的 `FLAC__STREAM_DECODER_ERROR_STATUS_MISSING_FRAME` 補充文件 [#14876](https://github.com/mixxxdj/mixxx/pull/14876)
* 修復：soundsourceflac.cpp flac api 版本和缺失錯誤 [#15295](https://github.com/mixxxdj/mixxx/pull/15295)
* 雜務：從 BaseTrackCache 中刪除未使用/未定義的宣告成員 [#14965](https://github.com/mixxxdj/mixxx/pull/14965)
* 更改音訊引擎以在進入刮盤模式時切換到線性縮放器 [#15845](https://github.com/mixxxdj/mixxx/pull/15845)
* AudioUnit：修復由於引數同步中的一對一錯誤而導致的崩潰 [#15919](https://github.com/mixxxdj/mixxx/pull/15919)

### 偏好設定

* 波形：分組選項、調整製表位、重新排序 ui 檔案 [#13615](https://github.com/mixxxdj/mixxx/pull/13615)
* 控制器：使擴充套件控制器資訊可用於裝置選擇
* 控制器：將內容重新組織到選項卡中
* 混音器：顯示「真實」交叉推子配置 [#14124](https://github.com/mixxxdj/mixxx/pull/14124)
* Mixer：修復交叉圖表 [#13848](https://github.com/mixxxdj/mixxx/pull/13848)
  [#13896](https://github.com/mixxxdj/mixxx/pull/13896)
  [#14006](https://github.com/mixxxdj/mixxx/pull/14006)
  [#14354](https://github.com/mixxxdj/mixxx/pull/14354)
* 效果：效果列表中的左/右鍵觸發隱藏/取消隱藏 [#14205](https://github.com/mixxxdj/mixxx/pull/14205)
* 聲音硬體：開啟並選擇特定的 I/O 選項卡 [#14346](https://github.com/mixxxdj/mixxx/pull/14346)
* 聲音硬體：不要在更新槽中設定 m_settingsModified [#13450](https://github.com/mixxxdj/mixxx/pull/13450)
* 媒體庫與曲目搜尋：修復誤用錯誤首選項控制元件的問題 [#13592](https://github.com/mixxxdj/mixxx/pull/13592)
* 控制器：去除前導空格以對映名稱顯示 [#15844](https://github.com/mixxxdj/mixxx/pull/15844)
* 介面：使用主視窗所在螢幕檢測皮膚是否適配
  [#15824](https://github.com/mixxxdj/mixxx/pull/15824)
  [#15823](https://github.com/mixxxdj/mixxx/issues/15823)
* 統計：將 ns 轉換為 ms 並新增間距以提高可讀性
  [#14978](https://github.com/mixxxdj/mixxx/pull/14978)
  [#14908](https://github.com/mixxxdj/mixxx/issues/14908)
* 控制器：新增 Stem 控制元件來控制選擇器/選單 [#15158](https://github.com/mixxxdj/mixxx/pull/15158)
* 控制器：新增重新載入按鈕以重新整理對映列表 [#15627](https://github.com/mixxxdj/mixxx/pull/15627)
* 控制元件學習：修復分軌控制元件的碟機偏移 [#15714](https://github.com/mixxxdj/mixxx/pull/15714)
* 控制器：修復 QML=OFF 的選項卡顯示 [#15027](https://github.com/mixxxdj/mixxx/pull/15027)
* 控制器：新增缺少的佈局 [#14606](https://github.com/mixxxdj/mixxx/pull/14606)

### 皮膚

* 允許通過拖放提示點按鈕來交換提示點
  [#13394](https://github.com/mixxxdj/mixxx/pull/13394)
  [#14367](https://github.com/mixxxdj/mixxx/pull/14367)
* 新增按曲目內位置排序提示點的控制元件
  [#13808](https://github.com/mixxxdj/mixxx/pull/13808)
  [#14423](https://github.com/mixxxdj/mixxx/pull/14423)
* 將提示點或主 Cue 按鈕拖放到播放按鈕上以鎖定 `play`
  [#14179](https://github.com/mixxxdj/mixxx/pull/14179)
  [#14178](https://github.com/mixxxdj/mixxx/pull/14178)
  [#14753](https://github.com/mixxxdj/mixxx/pull/14753)
* 按下 Ctrl 鍵時始終顯示工具提示 [#14078](https://github.com/mixxxdj/mixxx/pull/14078)
* 更新waveforms_container.xml [#13501](https://github.com/mixxxdj/mixxx/pull/13501)
* LegacySkinParser：如果模板無法開啟則短路 [#13488](https://github.com/mixxxdj/mixxx/pull/13488)
* 工具提示：修復提示模式設定位置 [#14045](https://github.com/mixxxdj/mixxx/pull/14045)
* Latenight、Tango 和 Deere：新增 STEM 控制元件
  [#15492](https://github.com/mixxxdj/mixxx/pull/15492)
  [#15310](https://github.com/mixxxdj/mixxx/issues/15310)
  [#15309](https://github.com/mixxxdj/mixxx/issues/15309)
  [#14752](https://github.com/mixxxdj/mixxx/issues/14752)
  [#15877](https://github.com/mixxxdj/mixxx/pull/15877)
  [#15876](https://github.com/mixxxdj/mixxx/pull/15876)
  [#15885](https://github.com/mixxxdj/mixxx/pull/15885)
  [#15878](https://github.com/mixxxdj/mixxx/issues/15878)
  [#13537](https://github.com/mixxxdj/mixxx/pull/13537)
  [#14745](https://github.com/mixxxdj/mixxx/pull/14745)
  [#15493](https://github.com/mixxxdj/mixxx/pull/15493)
  [#14242](https://github.com/mixxxdj/mixxx/issues/14242)
  [#15535](https://github.com/mixxxdj/mixxx/pull/15535)
  [#15533](https://github.com/mixxxdj/mixxx/issues/15533)
* 曲目：清除/隱藏曲目時避免重新排序表格
  [#15872](https://github.com/mixxxdj/mixxx/pull/15872)
  [#12565](https://github.com/mixxxdj/mixxx/issues/12565)
* 曲目：確認自動混音 佇列替換操作的對話方塊
  [#15149](https://github.com/mixxxdj/mixxx/pull/15149)
  [#14956](https://github.com/mixxxdj/mixxx/issues/14952)
* 曲目：新增曲目拖放指示線 [#15228](https://github.com/mixxxdj/mixxx/pull/15228)
* 曲目：右對齊 ReplayGain
  [#15144](https://github.com/mixxxdj/mixxx/pull/15144)
  [#14997](https://github.com/mixxxdj/mixxx/issues/14997)
* 切換提示模式時，更新已暫停碟機上的提示與播放指示器
  [#14930](https://github.com/mixxxdj/mixxx/pull/14930)
  [#9928](https://github.com/mixxxdj/mixxx/issues/9928)
* 時間小部件：使 ShowSeconds 只顯示秒，沒有額外的區域設定資訊
  [#15805](https://github.com/mixxxdj/mixxx/pull/15805)
  [#15804](https://github.com/mixxxdj/mixxx/issues/15804)
* EngineVuMeter：修復建構函式 [#14811](https://github.com/mixxxdj/mixxx/pull/14811)
* 概述比例選項 [#14463](https://github.com/mixxxdj/mixxx/pull/14463)

### 實驗特性

* SoundManagerIOS：刪除不支援/冗餘的選項 [#13487](https://github.com/mixxxdj/mixxx/pull/13487)
* ControllerRenderingEngine：以 Wasm 為目標時停用 BGRA [#13502](https://github.com/mixxxdj/mixxx/pull/13502)
* BaseTrackTableModel：在 iOS 上停用內聯曲目編輯 [#13494](https://github.com/mixxxdj/mixxx/pull/13494)
* 將 QQuickStyle 設定為“基本” [#13696](https://github.com/mixxxdj/mixxx/pull/13696)
  [#13600](https://github.com/mixxxdj/mixxx/issues/13600)
* 修復：在初始化時觸發 QML 波形槽 [#13736](https://github.com/mixxxdj/mixxx/pull/13736)
* CoreServices：在 WASM 和 iOS 上預設以 `~/Music` 作為音樂目錄 [#13498](https://github.com/mixxxdj/mixxx/pull/13498)
* CMakeLists：在 iOS 上停用 `QTlsBackendOpenSSLPlugin` [#14375](https://github.com/mixxxdj/mixxx/pull/14375)
* QML：停用以修復連結故障並避免未定義的行為 [#14772](https://github.com/mixxxdj/mixxx/pull/14772)

### 目標支援

* 聲音偏好：新增缺少的 ifdef 以在沒有 Rubberband 的情況下進行構建 [#13577](https://github.com/mixxxdj/mixxx/pull/13577)
* 將 Linux-GitHub 執行程式更新到 Ubuntu 24.04.01 LTS
  [#13781](https://github.com/mixxxdj/mixxx/pull/13781)
  [#13880](https://github.com/mixxxdj/mixxx/pull/13880)
* Debian：新增缺少的 qt6-declarative-private-dev 和 qt6-base-private-dev 軟體包
  [#13904](https://github.com/mixxxdj/mixxx/pull/13904)
* RPM：新增缺失的依賴 [#14183](https://github.com/mixxxdj/mixxx/pull/14183)
* 在除錯訊息中顯示轉換器檔案路徑 [#14209](https://github.com/mixxxdj/mixxx/pull/14209)
* 無需測試工具即可構建 [#14268](https://github.com/mixxxdj/mixxx/pull/14268)
* 刪除未維護的 shell.nix [#14300](https://github.com/mixxxdj/mixxx/pull/14300)
* 新增適用於 UNIX 的 QGLES2 選項 [#14489](https://github.com/mixxxdj/mixxx/pull/14489)
* 如果 QT_OPENGL_ES_2，則不要設定 GL_BGRA [#14488](https://github.com/mixxxdj/mixxx/pull/14488)
* Windows 和 macOS：更新至 Qt 6.8.3（需要 MSVC 2022） [#14655](https://github.com/mixxxdj/mixxx/pull/14655)
* 停用 Ubuntu Jammy 22.04 [#14784](https://github.com/mixxxdj/mixxx/pull/14784)
* 允許任何標籤庫 [#14694](https://github.com/mixxxdj/mixxx/pull/14694)
* 新增Flatpak打包檔案
  [#15695](https://github.com/mixxxdj/mixxx/pull/15695)
  [#15922](https://github.com/mixxxdj/mixxx/pull/15922)
* 更新至最新 VCPKG，包含 sleef 回溯補丁 [#15783](https://github.com/mixxxdj/mixxx/pull/15783)
* VCPKG 2.6 更新 [#14815](https://github.com/mixxxdj/mixxx/pull/14815)
* 刪除“qml6-module-qtquick-nativestyle”
  [#15771](https://github.com/mixxxdj/mixxx/pull/15771)
  [#15440](https://github.com/mixxxdj/mixxx/pull/15440)
* 雜項：自 Qt6.9 起用 `QImage::flip` 替換已棄用的 `QImage::mirror` [#14954](https://github.com/mixxxdj/mixxx/pull/14954)
* 切勿渲染到無效的 OpenGL 視窗中
  [#15951](https://github.com/mixxxdj/mixxx/pull/15951)
  [#15942](https://github.com/mixxxdj/mixxx/issues/15942)
* 如果不是從 Visual Studio 環境執行，則會提前失敗 [#14623](https://github.com/mixxxdj/mixxx/pull/14623)
* 缺少 Chromaprint 時詳細報錯 [#14548](https://github.com/mixxxdj/mixxx/pull/14548)
* 將 Windows buildenv 的下載、SHA256 檢查和解壓縮從 windows_buildenv.bat 移至 CMakelists.txt [#13306](https://github.com/mixxxdj/mixxx/pull/13306)
* 在除錯模式下安裝 ucrtbased.dll [#14579](https://github.com/mixxxdj/mixxx/pull/14579)
* 修復：解決冗餘捷克語桌面輸入欄位的警告 [#15720](https://github.com/mixxxdj/mixxx/pull/15720)
* 修復 BUNDLE_DIRS 的設定 [#14550](https://github.com/mixxxdj/mixxx/pull/14550)
* 修復 GitHub 工作流程中的 WiX 錯誤日誌檔案生成 [#15045](https://github.com/mixxxdj/mixxx/pull/15045)
* 將 Debian 非自由設定為可選 [#15895](https://github.com/mixxxdj/mixxx/pull/15895)
* MacOS：不要安裝已安裝的 Ninja [#14499](https://github.com/mixxxdj/mixxx/pull/14499)
* MacOS：使用與 Windows 相同的 CMake 內部 buildenv 下載/解壓 [#15033](https://github.com/mixxxdj/mixxx/pull/15033)
* MacOS：zsh 的字串比較修復 [#15568](https://github.com/mixxxdj/mixxx/pull/15568)
* 修復 qt 6.10 警告
  [#15719](https://github.com/mixxxdj/mixxx/pull/15719)
  [#15698](https://github.com/mixxxdj/mixxx/issues/15698)
* 關注 Ubuntu libstdc++6 和 libgcc-s1 更新 [#15275](https://github.com/mixxxdj/mixxx/pull/15275)

### 雜項重構

* 重構/精簡併現代化 ScopeTimer [#13258](https://github.com/mixxxdj/mixxx/pull/13258)
* 改進parented_ptr的使用 [#13411](https://github.com/mixxxdj/mixxx/pull/13411)
* 在basetrackcache中預分配記憶體以避免多次重新分配 [#13368](https://github.com/mixxxdj/mixxx/pull/13368)
* 將 actions/cache 從 4 升級到 5 [#15756](https://github.com/mixxxdj/mixxx/pull/15756)
* 將 actions/checkout 從 4 升級到 5 [#15186](https://github.com/mixxxdj/mixxx/pull/15186)
* 將 actions/checkout 從 4.1.6 升級到 4.1.7 [#13386](https://github.com/mixxxdj/mixxx/pull/13386)
* 將 actions/checkout 從 4.1.7 升級到 4.2.0 [#13713](https://github.com/mixxxdj/mixxx/pull/13713)
* 將 actions/checkout 從 4.2.0 升級到 4.2.1 [#13726](https://github.com/mixxxdj/mixxx/pull/13726)
* 將 actions/checkout 從 4.2.1 升級到 4.2.2 [#13810](https://github.com/mixxxdj/mixxx/pull/13810)
* 將 actions/checkout 從 5 升級到 6 [#15670](https://github.com/mixxxdj/mixxx/pull/15670)
* 將 actions/github-script 從 7 升級到 8 [#15334](https://github.com/mixxxdj/mixxx/pull/15334)
* 將 actions/labeler 從 5.0.0 升級到 6.0.1 [#15332](https://github.com/mixxxdj/mixxx/pull/15332)
* 將 actions/stale 從 9 升級到 10 [#15333](https://github.com/mixxxdj/mixxx/pull/15333)
* 將 actions/upload-artifact 從 4.3.3 升級到 4.6.0 [#14167](https://github.com/mixxxdj/mixxx/pull/14167)
* 將 actions/upload-artifact 從 4.3.4 升級到 4.3.5 [#13539](https://github.com/mixxxdj/mixxx/pull/13539)
* 將 actions/upload-artifact 從 4.3.5 升級到 4.3.6 [#13562](https://github.com/mixxxdj/mixxx/pull/13562)
* 將 actions/upload-artifact 從 4.3.6 升級到 4.4.0 [#13621](https://github.com/mixxxdj/mixxx/pull/13621)
* 將 actions/upload-artifact 從 4.4.0 升級到 4.4.1 [#13725](https://github.com/mixxxdj/mixxx/pull/13725)
* 將 actions/upload-artifact 從 4.4.1 升級到 4.4.3 [#13765](https://github.com/mixxxdj/mixxx/pull/13765)
* 將 actions/upload-artifact 從 4.6.0 升級到 4.6.1 [#14406](https://github.com/mixxxdj/mixxx/pull/14406)
* 將 actions/upload-artifact 從 4.6.1 升級到 4.6.2 [#14517](https://github.com/mixxxdj/mixxx/pull/14517)
* 將 actions/upload-artifact 從 4.6.2 升級到 5.0.0 [#15539](https://github.com/mixxxdj/mixxx/pull/15539)
* 將 actions/upload-artifact 從 5.0.0 升級到 6.0.0 [#15755](https://github.com/mixxxdj/mixxx/pull/15755)
* 將 azure/trusted-signing-action 從 0.3.20 升級到 0.4.0 [#13500](https://github.com/mixxxdj/mixxx/pull/13500)
* 將 azure/trusted-signing-action 從 0.4.0 升級到 0.5.0 [#13809](https://github.com/mixxxdj/mixxx/pull/13809)
* 將 azure/trusted-signing-action 從 0.5.0 升級到 0.5.1 [#14168](https://github.com/mixxxdj/mixxx/pull/14168)
* 將 azure/trusted-signing-action 從 0.5.1 升級到 0.5.9
  [#15094](https://github.com/mixxxdj/mixxx/pull/15094)
  [#15239](https://github.com/mixxxdj/mixxx/pull/15239)
  [#15509](https://github.com/mixxxdj/mixxx/pull/15509)
* 將 azure/trusted-signing-action 從 0.5.10 升級到 1.0.0 [#15884](https://github.com/mixxxdj/mixxx/pull/15884)
* 將 coverallsapp/github-action 從 2.3.0 升級到 2.3.1 [#13766](https://github.com/mixxxdj/mixxx/pull/13766)
* 將 coverallsapp/github-action 從 2.3.1 升級到 2.3.3 [#13793](https://github.com/mixxxdj/mixxx/pull/13793)
* 將 coverallsapp/github-action 從 2.3.3 升級到 2.3.4 [#13811](https://github.com/mixxxdj/mixxx/pull/13811)
* 將 coverallsapp/github-action 從 2.3.4 升級到 2.3.6 [#14246](https://github.com/mixxxdj/mixxx/pull/14246)
* 將 coverallsapp/github-action 從 2.3.6 升級到 2.3.7 [#15669](https://github.com/mixxxdj/mixxx/pull/15669)
* 將 jwlawson/actions-setup-cmake 從 2.0 升級到 2.1 [#15907](https://github.com/mixxxdj/mixxx/pull/15907)
* 將 peter-evans/repository-dispatch 從 3 升級到 4 [#15458](https://github.com/mixxxdj/mixxx/pull/15458)
* 更新簽名執行檔步驟以支援 trust-signing-action v0.5.10 [#15557](https://github.com/mixxxdj/mixxx/pull/15557)
* 雜務：更新捐贈按鈕標籤 [#13353](https://github.com/mixxxdj/mixxx/pull/13353)
* WPixmapStore：將 getPixmapNoCache 更改為 std::unique_ptr 並進一步最佳化 [#13369](https://github.com/mixxxdj/mixxx/pull/13369)
* 從 pixmapsource 中刪除未使用的 setSVG 和雜湊功能 [#13423](https://github.com/mixxxdj/mixxx/pull/13423)
* 從 Readme.md 中刪除常見問題解答 [#13453](https://github.com/mixxxdj/mixxx/pull/13453)
*  [#13452](https://github.com/mixxxdj/mixxx/pull/13452)
* 使 Paintable::DrawMode 成為列舉類 [#13424](https://github.com/mixxxdj/mixxx/pull/13424)
* 可塗漆清理 [#13435](https://github.com/mixxxdj/mixxx/pull/13435)
* 雜湊清理 [#13458](https://github.com/mixxxdj/mixxx/pull/13458)
* BaseTrackTableModel：修復 GCC 14.1.1 上的 `-Wimplicit-fallthrough` 警告 [#13505](https://github.com/mixxxdj/mixxx/pull/13505)
* 重構：修復微不足道的 cpp 核心指南違規行為 [#13552](https://github.com/mixxxdj/mixxx/pull/13552)
* 重構 `EngineMixer` [#13568](https://github.com/mixxxdj/mixxx/pull/13568)
* 進一步最佳化 `ControlDoublePrivate` [#13581](https://github.com/mixxxdj/mixxx/pull/13581)
* 現代化 `ControlValueAtomic` [#13574](https://github.com/mixxxdj/mixxx/pull/13574)
* 最佳化控制程式碼 [#13354](https://github.com/mixxxdj/mixxx/pull/13354)
* 修復一些小程式碼問題 [#13586](https://github.com/mixxxdj/mixxx/pull/13586)
* 靜態初始化順序修復 [#13594](https://github.com/mixxxdj/mixxx/pull/13594)
* 刪除參考持有人 [#13240](https://github.com/mixxxdj/mixxx/pull/13240)
* 雜務：新增有關 ConfigKey 命名約定的註釋 [#13658](https://github.com/mixxxdj/mixxx/pull/13658)
* 重構：從 `QmlAutoReload` 拆分出 `AutoFileReloader`
  [#13607](https://github.com/mixxxdj/mixxx/pull/13607)
  [#13756](https://github.com/mixxxdj/mixxx/pull/13756)
  [#13755](https://github.com/mixxxdj/mixxx/issues/13755)
* 修復 Clazy v1.12 main 中的錯誤 [#13770](https://github.com/mixxxdj/mixxx/pull/13770)
* SidebarModel 和 WLibrarySidebar 中的程式碼清理 [#13816](https://github.com/mixxxdj/mixxx/pull/13816)
* 重構 `MovingInterquartileMean` [#13730](https://github.com/mixxxdj/mixxx/pull/13730)
* 改進了引擎控制中的註釋以及跨程式碼庫使用 std::size_t 作為 bufferSize [#13819](https://github.com/mixxxdj/mixxx/pull/13819)
* 重構：使用更高層的基於 `std::span` 的邏輯 [#13654](https://github.com/mixxxdj/mixxx/pull/13654)
* VSyncThread：tsan 修復 pll 變數資料爭用 [#13873](https://github.com/mixxxdj/mixxx/pull/13873)
* 控制指示器：使用原子修復 tsan 檢測到的眨眼值資料競爭條件 [#13875](https://github.com/mixxxdj/mixxx/pull/13875)
* 修復 infinity() 的未定義行為 [#13884](https://github.com/mixxxdj/mixxx/pull/13884)
* m_bWakeScheduler 使用原子性，使用互斥量保護 m_bQuit [#13898](https://github.com/mixxxdj/mixxx/pull/13898)
* 重構 `ValueTransformer` 與 `WBaseWidget` [#13853](https://github.com/mixxxdj/mixxx/pull/13853)
* 避免 m_pStream 上的資料競爭 [#13899](https://github.com/mixxxdj/mixxx/pull/13899)
* 清理並棄用更多 `util/` 類
  [#13687](https://github.com/mixxxdj/mixxx/pull/13687)
  [#13968](https://github.com/mixxxdj/mixxx/pull/13968)
  [#13965](https://github.com/mixxxdj/mixxx/issues/13965)
  [#14107](https://github.com/mixxxdj/mixxx/pull/14107)
  [#14095](https://github.com/mixxxdj/mixxx/issues/14095)
  [#14087](https://github.com/mixxxdj/mixxx/pull/14087)
  [#14086](https://github.com/mixxxdj/mixxx/issues/14086)
* Github CI（clang-format）：用 4 個空格縮排 Objective-C 塊 [#13503](https://github.com/mixxxdj/mixxx/pull/13503)
* Github CI（預提交）：新增 cmake-lint 掛鉤 [#13932](https://github.com/mixxxdj/mixxx/pull/13932)
* GitHub CI(labeler)：新增 `developer experience` 議題標籤 [#14343](https://github.com/mixxxdj/mixxx/pull/14343)
* GitHub CI(labeler)：將 Dev Tools 加入 `developer experience` [#14475](https://github.com/mixxxdj/mixxx/pull/14475)
* 重構：刪除samplew_autogen.h
  [#13988](https://github.com/mixxxdj/mixxx/pull/13988)
  [#14005](https://github.com/mixxxdj/mixxx/pull/14005)
* 修復鏗鏘整齊的抱怨 [#14029](https://github.com/mixxxdj/mixxx/pull/14029)
* Github CI(dependabot)：針對 2.5 分支而不是主分支開啟 PR [#14060](https://github.com/mixxxdj/mixxx/pull/14060)
* 2025 年新年快樂！ [#14098](https://github.com/mixxxdj/mixxx/pull/14098)
* 修復 自動混音 測試中的警告 [#14102](https://github.com/mixxxdj/mixxx/pull/14102)
* 修復：新增帶 `QT_VERSION_CHECK` 檢查的 `QCheckBox::checkStateChanged` 處理程序 [#14104](https://github.com/mixxxdj/mixxx/pull/14104)
* 刪除引入的警告 [#13339](https://github.com/mixxxdj/mixxx/pull/13339) [#14109](https://github.com/mixxxdj/mixxx/pull/14109)
* 修復對 ENV var MIXXX_VCPKG_ROOT 而不是 CMake 設定 MIXXX_VCPKG_ROOT 的錯誤訪問 [#14146](https://github.com/mixxxdj/mixxx/pull/14146)
* WOverview：刪除未使用的係數 [#14145](https://github.com/mixxxdj/mixxx/pull/14145)
* 修復 Rotary() 中缺失的初始化 [#14176](https://github.com/mixxxdj/mixxx/pull/14176)
* WPushButton：刪除過時的 focusOutEvent() [#14177](https://github.com/mixxxdj/mixxx/pull/14177)
* 修復記憶體洩漏並在 WTrackMenu 中使用parented_ptr [#14199](https://github.com/mixxxdj/mixxx/pull/14199)
* 修復 main 中的 Clazy 警告 [#14241](https://github.com/mixxxdj/mixxx/pull/14241)
* 修復最近引入的愚蠢警告 [#14336](https://github.com/mixxxdj/mixxx/pull/14336)
* 修復測試用例中 m_resourcePath 的計算 [#14110](https://github.com/mixxxdj/mixxx/pull/14110)
* 新增borrowable_ptr，一個執行緒安全的回撥解決方案 [#1713](https://github.com/mixxxdj/mixxx/pull/1713)
* 包含 QtConcurrentRun [#14303](https://github.com/mixxxdj/mixxx/pull/14303)
* 最佳化 WBaseWidget 中的工具提示生成 [#13952](https://github.com/mixxxdj/mixxx/pull/13952)
* Github CI（預提交）：qsscheck.py -> 在 open() 中新增 utf-8 [#14320](https://github.com/mixxxdj/mixxx/pull/14320)
* 修正 `BpmControl::slotUpdateRateSlider` 中註釋的小語法問題 [#14344](https://github.com/mixxxdj/mixxx/pull/14344)
* 將重要指南的連結新增到 CONTRIBUTING.md [#14342](https://github.com/mixxxdj/mixxx/pull/14342)
* 日誌測試修復和重構。 [#14111](https://github.com/mixxxdj/mixxx/pull/14111)
* 雜務：lint CMakeLists.txt [#14369](https://github.com/mixxxdj/mixxx/pull/14369)
* RateControl/Position ScratchController：使用 std::unique_ptr、PollingControlProxy 等。 [#14058](https://github.com/mixxxdj/mixxx/pull/14058)
* 控制器首選項：在沒有 HID 的情況下構建時，條件編譯出 HID 設定 [#14376](https://github.com/mixxxdj/mixxx/pull/14376)
* 在引擎控制器 API 文件中新增缺失的空格 [#14384](https://github.com/mixxxdj/mixxx/pull/14384)
* 修復更漂亮的預提交 [#14416](https://github.com/mixxxdj/mixxx/pull/14416)
* 在控制器設定中使用 std::shared_ptr 修復記憶體洩漏 [#14413](https://github.com/mixxxdj/mixxx/pull/14413)
* 清理 README.md [#14471](https://github.com/mixxxdj/mixxx/pull/14471)
* 修復型別安全警告 [#14613](https://github.com/mixxxdj/mixxx/pull/14613)
* CMake：使用enable_language()加入project() [#14577](https://github.com/mixxxdj/mixxx/pull/14577)
* 場景圖：QML=ON 的條件 [#14487](https://github.com/mixxxdj/mixxx/pull/14487)
* 使用 Qt 6.9 修復構建 [#14678](https://github.com/mixxxdj/mixxx/pull/14678)
* 修復：匯入正確的 QtQml.Models 模組而不是 qmllabs [#14675](https://github.com/mixxxdj/mixxx/pull/14675)
* qmlwaveform：修復 Qt 6.9.0 中的 moc [#14649](https://github.com/mixxxdj/mixxx/pull/14649)
* 新增自動化以幫助釋出分支同步
  [#15111](https://github.com/mixxxdj/mixxx/pull/15111)
  [#15052](https://github.com/mixxxdj/mixxx/pull/15052)
  [#15049](https://github.com/mixxxdj/mixxx/pull/15049)
  [#14971](https://github.com/mixxxdj/mixxx/pull/14971)
  [#14881](https://github.com/mixxxdj/mixxx/pull/14881)
  [#14875](https://github.com/mixxxdj/mixxx/pull/14875)
  [#14422](https://github.com/mixxxdj/mixxx/pull/14422)
  [#15634](https://github.com/mixxxdj/mixxx/pull/15634)
  [#15649](https://github.com/mixxxdj/mixxx/pull/15649)
* 雜務：停用損壞/緩慢的基準測試
  [#15658](https://github.com/mixxxdj/mixxx/pull/15658)
  [#15508](https://github.com/mixxxdj/mixxx/pull/15508)
  [#14846](https://github.com/mixxxdj/mixxx/issues/14846)
* CI：將工作流重構為模組化 action
  [#14964](https://github.com/mixxxdj/mixxx/pull/14964)
  [#15291](https://github.com/mixxxdj/mixxx/pull/15291)
  [#15046](https://github.com/mixxxdj/mixxx/pull/15046)
  [#15551](https://github.com/mixxxdj/mixxx/pull/15551)
  [#15034](https://github.com/mixxxdj/mixxx/pull/15034)
* `/softfix` PR 命令
  [#14966](https://github.com/mixxxdj/mixxx/pull/14966)
  [#14607](https://github.com/mixxxdj/mixxx/pull/14607)
* 當基礎分支更改時重新執行 CI [#14564](https://github.com/mixxxdj/mixxx/pull/14564)
* 從 build.yml 中刪除所有 VCPKG_DEFAULT_HOST_TRIPLET 條目
  [#15029](https://github.com/mixxxdj/mixxx/pull/15029)
  [#15022](https://github.com/mixxxdj/mixxx/issues/15022)
* CMake查詢新VCPKG環境所需的模組 [#14547](https://github.com/mixxxdj/mixxx/pull/14547)
* 修復 `mixxx-test` 構建以找到 `mad.h` [#15803](https://github.com/mixxxdj/mixxx/pull/15803)
* 修復未定義 \__HID__ 時 mixxx-test 中的段錯誤 [#14988](https://github.com/mixxxdj/mixxx/pull/14988)
* Windows_buildenv.bat：刪除雜散命令 [#15237](https://github.com/mixxxdj/mixxx/pull/15237)
* 新增 MMutexLockerDebug 以追蹤多執行緒 [#14428](https://github.com/mixxxdj/mixxx/pull/14428)
* Unitttests：減少 globalTrackCacheTest.concurrentDelete 中的迭代次數
  [#15287](https://github.com/mixxxdj/mixxx/pull/15287)
  [#14833](https://github.com/mixxxdj/mixxx/issues/14833)
  [#14919](https://github.com/mixxxdj/mixxx/issues/14919)
* 刪除意外提交的“備份”檔案 [#14456](https://github.com/mixxxdj/mixxx/pull/14456)
* （遲來的）2026年新年快樂！ [#15852](https://github.com/mixxxdj/mixxx/pull/15852)
* 如果沒有像 Windows-11-arm 上那樣預安裝，請安裝 msys2 [#14836](https://github.com/mixxxdj/mixxx/pull/14836)
* 日誌記錄：刪除多餘的類名
  [#15496](https://github.com/mixxxdj/mixxx/pull/15496)
  [#15860](https://github.com/mixxxdj/mixxx/pull/15860)
* 不要對 GitHub 執行程式的並行編譯器執行緒的限制進行硬編碼 [#14760](https://github.com/mixxxdj/mixxx/pull/14760)
* 修復破壞競賽 [#14922](https://github.com/mixxxdj/mixxx/pull/14922)
* 修復網路裝置除錯 [#15171](https://github.com/mixxxdj/mixxx/pull/15171)
* 修復 2.6 分支的預提交 [#15853](https://github.com/mixxxdj/mixxx/pull/15853)
* 精簡碟機數量 [#14112](https://github.com/mixxxdj/mixxx/pull/14112)
* 預提交：為 d.ts 檔案執行 Prettier [#15914](https://github.com/mixxxdj/mixxx/pull/15914)
* 自述檔案：新增特定於作業系統的構建說明的連結 [#14779](https://github.com/mixxxdj/mixxx/pull/14779)
* 改進缺少 WWidget 畫素圖的除錯輸出 [#14473](https://github.com/mixxxdj/mixxx/pull/14473)

## 2.5.7（未釋出）

### 控制器對映

* Allen & Heath Xone K3：更新 MIDI 對映（向後移植） [#16453](https://github.com/mixxxdj/mixxx/pull/16453) [#16496](https://github.com/mixxxdj/mixxx/pull/16496)
* Numark Mixtrack 3：修復設定布林評估 [#16708](https://github.com/mixxxdj/mixxx/pull/16708)
* Vestax VCI-400：修復 VU 表、midi.sendShortMsg() [#16180](https://github.com/mixxxdj/mixxx/pull/16180)

### 媒體庫

* 修復已修改曲目的顏色列排序
  [#16662](https://github.com/mixxxdj/mixxx/pull/16662)
* 修復重定位目錄：如果新目錄是根目錄的子目錄，則刪除舊目錄 [#16203](https://github.com/mixxxdj/mixxx/pull/16203)
* 修復媒體庫掃描器：清除未完成目錄的雜湊，以允許恢復已取消的掃描
  [#16300](https://github.com/mixxxdj/mixxx/pull/16300)
  [#16198](https://github.com/mixxxdj/mixxx/issues/16198)
* 修復隱藏、缺失中顯示的缺失曲目 [#16419](https://github.com/mixxxdj/mixxx/pull/16419)
* 調整 FocusWidget：GoToItem 模擬 WSearchRelatedTracksMenu 中的空格鍵 [#13282](https://github.com/mixxxdj/mixxx/pull/13282)
* 修復刪除歷史記錄時上次播放時間被擦除的問題
  [#16178](https://github.com/mixxxdj/mixxx/pull/16178)
  [#14427](https://github.com/mixxxdj/mixxx/issues/14427)
  [#16911](https://github.com/mixxxdj/mixxx/pull/16911)
* 修復誤報曲目缺失的問題
  [#16685](https://github.com/mixxxdj/mixxx/pull/16685)
  [#13533](https://github.com/mixxxdj/mixxx/issues/13533)
* Rekordbox：檢測隱藏 .PIONEER 目錄中的資料庫
  [#16895](https://github.com/mixxxdj/mixxx/pull/16895)
  [#16894](https://github.com/mixxxdj/mixxx/issues/16894)

### 目標支援

* 支援Ubuntu Stonking 26.10
  [#16507](https://github.com/mixxxdj/mixxx/pull/16507)
  [#16619](https://github.com/mixxxdj/mixxx/pull/16619)
  [#16614](https://github.com/mixxxdj/mixxx/issues/16614)
* 停用 Ubuntu Questing 25.10 [#16780](https://github.com/mixxxdj/mixxx/pull/16780)
* 支援Windows 11 25H2
  [#16401](https://github.com/mixxxdj/mixxx/pull/16401)
* 新增Arch Linux構建環境指令碼 [#16594](https://github.com/mixxxdj/mixxx/pull/16594)
* 修復 Debian 環境指令碼中 fonts-ubuntu 檢查中的競爭條件 [#16575](https://github.com/mixxxdj/mixxx/pull/16575)
* 修復使用最近的構建環境時的各種警告
  [#16537](https://github.com/mixxxdj/mixxx/pull/16537)
  [#16514](https://github.com/mixxxdj/mixxx/pull/16514)
  [#16592](https://github.com/mixxxdj/mixxx/pull/16592)
  [#16368](https://github.com/mixxxdj/mixxx/pull/16368)
* Flatpak：修復使用 Soundtouch 的構建，更新至 2.4.1
  [#16720](https://github.com/mixxxdj/mixxx/pull/16720)
* Flatpack：防止分支互相刪除
  [#16779](https://github.com/mixxxdj/mixxx/pull/16779)
  [#16810](https://github.com/mixxxdj/mixxx/pull/16810)

### 雜項

* macOS：切換渲染和圖示後修復首選項中的系統主題
  [#16661](https://github.com/mixxxdj/mixxx/pull/16661)
  [#13643](https://github.com/mixxxdj/mixxx/issues/13643)
* macOS：為匯入的播放列表中的檔案請求安全範圍的書籤
  [#16369](https://github.com/mixxxdj/mixxx/pull/16369)
* macOS：一次性發現 Effect 和 MusicEffect AudioUnit [#16287](https://github.com/mixxxdj/mixxx/pull/16287)
* 修復關閉期間終止分析工作執行緒（可能導致資料丟失）的問題。 [#16064](https://github.com/mixxxdj/mixxx/pull/16064)
* MIDI：防止 makeInputHandler 中的空指令碼引擎 [#16003](https://github.com/mixxxdj/mixxx/pull/16003)
* EngineBuffer：指標更新後重置樣本計數器 [#16245](https://github.com/mixxxdj/mixxx/pull/16245)
* libfdk_aac：SoundSourceProxyTest.seekBoundaries 修復
  [#16440](https://github.com/mixxxdj/mixxx/pull/16440)
  [#16440](https://github.com/mixxxdj/mixxx/issues/14624)
* FFmpeg：修復間隙錯誤修復
  [#16439](https://github.com/mixxxdj/mixxx/pull/16439)
  [#10464](https://github.com/mixxxdj/mixxx/issues/10464)
* 修復不穩定的單元測試
  [#16275](https://github.com/mixxxdj/mixxx/pull/16275)
  [#12554](https://github.com/mixxxdj/mixxx/issues/12554)
  [#16332](https://github.com/mixxxdj/mixxx/pull/16332)
  [#16290](https://github.com/mixxxdj/mixxx/pull/16290)
  [#16162](https://github.com/mixxxdj/mixxx/issues/16162)
  [#16693](https://github.com/mixxxdj/mixxx/pull/16693)
* 修復開啟首選項時出現警告/違反除錯斷言（向後移植） [#16257](https://github.com/mixxxdj/mixxx/pull/16257) [#16274](https://github.com/mixxxdj/mixxx/pull/16274)
* 當迴圈不匹配任何預定義尺寸時，不要將 `beatloop_size` 重置為 1/32
  [#16881](https://github.com/mixxxdj/mixxx/pull/16881)
  [#16880](https://github.com/mixxxdj/mixxx/issues/16880)
* 修復刪除歷史記錄時上次播放時間被擦除的問題
  [#16178](https://github.com/mixxxdj/mixxx/pull/16178)
  [#14427](https://github.com/mixxxdj/mixxx/issues/14427)
* 修復了歌曲開始前 350 小時的 Hotcue，該問題是由量化控制的競爭條件引起的
  [#16743](https://github.com/mixxxdj/mixxx/pull/16743)
  [#16320](https://github.com/mixxxdj/mixxx/issues/16320)
* 皮膚：修復過小的電池圖示 [#16801](https://github.com/mixxxdj/mixxx/pull/16801)
* 通過使用正確的使用標誌，修復使用 libshout-idjc >= 2.4.6 的廣播
  [#16816](https://github.com/mixxxdj/mixxx/pull/16816)
  [#16783](https://github.com/mixxxdj/mixxx/issues/16783)
  [#16592](https://github.com/mixxxdj/mixxx/pull/16592)
* 避免虛假的播放控制更新
  [#16912](https://github.com/mixxxdj/mixxx/pull/16912)
  [#16910](https://github.com/mixxxdj/mixxx/issues/16910)
* 在滑動前啟用 `repeat` 時，滑動模式下遵守該設定，與迴圈一致
  [#16982](https://github.com/mixxxdj/mixxx/pull/16982)
* 單聲道模式下的混音耳機和展位輸出
  [#17013](https://github.com/mixxxdj/mixxx/pull/17013)
  [#16942](https://github.com/mixxxdj/mixxx/issues/16942)

## [2.5.6](https://github.com/mixxxdj/mixxx/milestone/53) （2026-03-25）

### 媒體庫

* 搜尋：修復“not”運算子
  [#15923](https://github.com/mixxxdj/mixxx/pull/15923)
  [#15918](https://github.com/mixxxdj/mixxx/issues/15918)
* Rhythmbox：修復匯入
  [#15798](https://github.com/mixxxdj/mixxx/pull/15798)
  [#15770](https://github.com/mixxxdj/mixxx/pull/15770)
* WTrackMenu：在檔案瀏覽器中開啟超過 10 個曲目之前發出警告
  [#15828](https://github.com/mixxxdj/mixxx/pull/15828)
  [#15819](https://github.com/mixxxdj/mixxx/issues/15819)
* 修復“使用無效索引範圍呼叫 dataChanged()”警告
  [#15937](https://github.com/mixxxdj/mixxx/pull/15937)
  [#14610](https://github.com/mixxxdj/mixxx/issues/14610)
* 歷史記錄：允許匯出軌跡檔案 [#16074](https://github.com/mixxxdj/mixxx/pull/16074)
* 歷史記錄：防止清除曲目後刪除當前歷史記錄 [#15991](https://github.com/mixxxdj/mixxx/pull/15991)
* 曲目：提高恢復大型曲目選擇時的效能 [#15973](https://github.com/mixxxdj/mixxx/pull/15973)

### 效果

* 白噪聲：消除直流偏移 [#15979](https://github.com/mixxxdj/mixxx/pull/15979)
* 白噪聲：提高增益響應 [#15949](https://github.com/mixxxdj/mixxx/pull/15949)
* Echo：修復失真錯誤
  [#15985](https://github.com/mixxxdj/mixxx/pull/15985)
  [#15835](https://github.com/mixxxdj/mixxx/issues/15835)
* Echo：修復傳送和反饋引數的斜坡 [#16006](https://github.com/mixxxdj/mixxx/pull/16006)
* QuickEffect：修復切換時的噼啪聲
  [#15796](https://github.com/mixxxdj/mixxx/pull/15796)
  [#15794](https://github.com/mixxxdj/mixxx/issues/15794)
* 小故障：刪除不必要的整數轉換 [#16068](https://github.com/mixxxdj/mixxx/pull/16068)
* 混響：修復傳送引數的斜坡 [#16001](https://github.com/mixxxdj/mixxx/pull/16001)

### 控制器對映

* Numark Mixtrack 3：更新指令碼 [#14180](https://github.com/mixxxdj/mixxx/pull/14180)
* Pioneer CDJ-350：修復控制器對映中的錯誤名稱 [#15683](https://github.com/mixxxdj/mixxx/pull/15683)
* Reloop Beatmix 2/4：實現shift+滾輪尋道
  [#15575](https://github.com/mixxxdj/mixxx/pull/15575)
  [#12334](https://github.com/mixxxdj/mixxx/issues/12334)
* Traktor Kontrol Z1：修復交叉推子截斷
  [#14451](https://github.com/mixxxdj/mixxx/pull/14451)
  [#14450](https://github.com/mixxxdj/mixxx/issues/14450)
  [#15945](https://github.com/mixxxdj/mixxx/pull/15945)
* Traktor S4Mk2：檢查碟機是否未定義 [#14445](https://github.com/mixxxdj/mixxx/pull/14445)

### 引擎

* 修復啟用鍵鎖的刮擦並使用 scrap2 進行對映 [#15845](https://github.com/mixxxdj/mixxx/pull/15845)
* AudioUnit：修復由於引數同步中的一對一錯誤而導致的崩潰 [#15919](https://github.com/mixxxdj/mixxx/pull/15919)
* AudioUnit：通過載入程序外修復啟動崩潰 [#16106](https://github.com/mixxxdj/mixxx/pull/16106)
* FX 裝置：解決阻止在所有采樣器上使用的問題
  [#15971](https://github.com/mixxxdj/mixxx/pull/15971)
  [#15799](https://github.com/mixxxdj/mixxx/issues/15799)
* 修復誤報“第一個聲音已被移動！”警告日誌訊息 [#16054](https://github.com/mixxxdj/mixxx/pull/16054)
* 節拍：通過量化和同步修復罕見的差一節拍問題
  [#13262](https://github.com/mixxxdj/mixxx/pull/13262)
  [#16086](https://github.com/mixxxdj/mixxx/pull/16086)

### 偏好設定

* 介面：使用主視窗所在螢幕檢測皮膚是否適配
  [#15824](https://github.com/mixxxdj/mixxx/pull/15824)
  [#15823](https://github.com/mixxxdj/mixxx/issues/15823)

### 皮膚

* 時間小部件：使 ShowSeconds 只顯示秒，沒有額外的區域設定資訊 [#15805](https://github.com/mixxxdj/mixxx/pull/15805)
* 搜尋相關選單：修復搜尋點選觸發 [#15912](https://github.com/mixxxdj/mixxx/pull/15912)
* 曲目：清除/隱藏曲目時避免重新排序表格
  [#15872](https://github.com/mixxxdj/mixxx/pull/15872)
  [#12565](https://github.com/mixxxdj/mixxx/issues/12565)

### 目標支援

* 新增Flatpak打包檔案
  [#15695](https://github.com/mixxxdj/mixxx/pull/15695)
  [#15922](https://github.com/mixxxdj/mixxx/pull/15922)
  [#15935](https://github.com/mixxxdj/mixxx/pull/15935)
* 如果不是從 Visual Studio 環境執行，則會提前失敗 [#14623](https://github.com/mixxxdj/mixxx/pull/14623)
* 將 Debian 非自由設定為可選 [#15895](https://github.com/mixxxdj/mixxx/pull/15895)
* Debian：刪除“qml6-module-qtquick-nativestyle” [#15771](https://github.com/mixxxdj/mixxx/pull/15771)
* Ubuntu：退役 Plucky Puffin 25.04 [#15926](https://github.com/mixxxdj/mixxx/pull/15926)

### 雜項

* 修復 `mixxx-test` 構建以找到 `mad.h` [#15803](https://github.com/mixxxdj/mixxx/pull/15803)
* 精簡碟機數量
  [#14112](https://github.com/mixxxdj/mixxx/pull/14112)
  [#16009](https://github.com/mixxxdj/mixxx/pull/16009)

## [2.5.5](https://github.com/mixxxdj/mixxx/milestone/53) （已跳過）

注意：由於釋出工作流出現問題，版本 2.5.5 已被跳過。

## [2.5.4](https://github.com/mixxxdj/mixxx/milestone/51) （2025-12-14）

### 控制器對映

* Korg Kaoss DJ：修復左輪刮擦問題
  [#15607](https://github.com/mixxxdj/mixxx/pull/15607)
  [#15121](https://github.com/mixxxdj/mixxx/issues/15121)
* Numark-NS6II：修復 NS6II.PadMode 中的拼寫錯誤 [#15428](https://github.com/mixxxdj/mixxx/pull/15428)
* Pioneer DJ CDJ：修復損壞的啟動
  [#15363](https://github.com/mixxxdj/mixxx/pull/15363)
  [#15343](https://github.com/mixxxdj/mixxx/issues/15343)
  [#14731](https://github.com/mixxxdj/mixxx/issues/14731)
* Reloop Beatmix 2/4：修復覆蓋持久效果路由
  [#15574](https://github.com/mixxxdj/mixxx/pull/15574)
  [#14917](https://github.com/mixxxdj/mixxx/issues/14917)
* Traktor S4Mk3：如果握住碟片，則不要停止刮擦模式 [#15570](https://github.com/mixxxdj/mixxx/pull/15570)
* Components JogwheelBasic：離開 `vinylMode` 時停用搓盤 [#15336](https://github.com/mixxxdj/mixxx/pull/15336)

### 皮膚

* LateNight PaleMoon：新增深色 Hotcue 迴圈圖示，最佳化淺色 SVG
  [#15448](https://github.com/mixxxdj/mixxx/pull/15448)
  [#15339](https://github.com/mixxxdj/mixxx/issues/15339)
* LateNight：修復效果切換按鈕的顏色 [#15467](https://github.com/mixxxdj/mixxx/pull/15467)
* LateNight：解決 Qt 6.9.2 中導致黑鍵按鈕文本的樣式錯誤
  [#15404](https://github.com/mixxxdj/mixxx/pull/15404)
  [#15351](https://github.com/mixxxdj/mixxx/issues/15351)
* LateNight：將 xfader 按鈕恢復為一個（迴圈）切換 [#15395](https://github.com/mixxxdj/mixxx/pull/15395)
* Tango：恢復 VU 表迷你後路 [#15544](https://github.com/mixxxdj/mixxx/pull/15544)
* 改進並統一所有皮膚中採樣器同步按鈕的行為 [#15399](https://github.com/mixxxdj/mixxx/pull/15399)

### 媒體庫

* 播放列表：改進用於移動選定曲目的程式碼 [#15454](https://github.com/mixxxdj/mixxx/pull/15454)
* 播放列表：鎖定時停用所有修改操作 [#15456](https://github.com/mixxxdj/mixxx/pull/15456)
* 播放列表：提高啟用播放列表時的效能 [#15465](https://github.com/mixxxdj/mixxx/pull/15465)
* 曲目視圖表頭：恢復帶隱藏列的表頭後避免列寬過窄
  [#15331](https://github.com/mixxxdj/mixxx/pull/15331)
  [#10325](https://github.com/mixxxdj/mixxx/issues/10325)
* Computer：修復「重新整理目錄樹」操作 [#15301](https://github.com/mixxxdj/mixxx/pull/15301)
* Computer：當藝人/標題標籤均為空時，從檔名解析 [#15302](https://github.com/mixxxdj/mixxx/pull/15302)
* Computer：切換到其他功能時停止填充模型
  [#11445](https://github.com/mixxxdj/mixxx/issues/11445)
  [#15677](https://github.com/mixxxdj/mixxx/pull/15677)
* 媒體庫掃描器：讓「取消」按鈕重新生效
  [#15320](https://github.com/mixxxdj/mixxx/pull/15320)
  [#14940](https://github.com/mixxxdj/mixxx/issues/14940)
* 媒體庫掃描器：修復校驗剩餘曲目時的問題 [#15346](https://github.com/mixxxdj/mixxx/pull/15346)
* 側邊欄：將專案擴充套件到全寬以最大化點選響應區域 [#15330](https://github.com/mixxxdj/mixxx/pull/15330)
* 通過碟機曲目選單選擇曲目時聚焦曲目檢視 [#15543](https://github.com/mixxxdj/mixxx/pull/15543)
* 搜尋：儲存查詢時保持游標位置 [#15512](https://github.com/mixxxdj/mixxx/pull/15512)
* 搜尋：新增適當的 DateAddedFilter [#15572](https://github.com/mixxxdj/mixxx/pull/15572)
* 分析檢視：避免列出與“新”過濾器不匹配的曲目
  [#15597](https://github.com/mixxxdj/mixxx/pull/15597)
  [#14873](https://github.com/mixxxdj/mixxx/issues/14873)
  [#15693](https://github.com/mixxxdj/mixxx/pull/15693)
* Traktor 功能：修復 Traktor 和 Rekordbox 集合匯入器
  [#15645](https://github.com/mixxxdj/mixxx/pull/15645)
  [#15671](https://github.com/mixxxdj/mixxx/pull/15671)
* 修復 Rekordbox USB 可能出現的崩潰和其他問題
  [#15745](https://github.com/mixxxdj/mixxx/pull/15745)
  [#13624](https://github.com/mixxxdj/mixxx/issues/13624)
  [#13309](https://github.com/mixxxdj/mixxx/issues/13309)
  [#10672](https://github.com/mixxxdj/mixxx/issues/10672)
  [#11373](https://github.com/mixxxdj/mixxx/issues/11373)

### 偏好設定

* 媒體庫：關閉時不應用而重置媒體庫字型/行高 [#15455](https://github.com/mixxxdj/mixxx/pull/15455)
* Decks：修復速率滑塊方向和曲目時間顯示的恢復預設值
  [#15443](https://github.com/mixxxdj/mixxx/pull/15443)
  [#15444](https://github.com/mixxxdj/mixxx/pull/15444)
* 聲音硬體：不允許關閉帶有錯誤聲音硬體配置的首選項
  [#14576](https://github.com/mixxxdj/mixxx/pull/14576)
  [#6077](https://github.com/mixxxdj/mixxx/issues/6077)
* 媒體庫：修復字型樣式顯示 [#15382](https://github.com/mixxxdj/mixxx/pull/15382)
* 波形：修復無效概述配置型別的處理 [#15422](https://github.com/mixxxdj/mixxx/pull/15422)
* 廣播：處理並修復無效的配置字串 [#15525](https://github.com/mixxxdj/mixxx/pull/15525)

### 目標支援

* 將用於構建 Mixxx 的 macOS (Intel) 執行程式更新至 macOS Sequoia 15 [#15391](https://github.com/mixxxdj/mixxx/pull/15391)
* 歡迎 Ubuntu 26.04 LTS Resolute Raccoon [#15588](https://github.com/mixxxdj/mixxx/pull/15588)
* 將所有 2.5 版本上傳到“Patch Builds” ppa:mixxx/mixxxpatches [#15436](https://github.com/mixxxdj/mixxx/pull/15436)
* CMakeLists.txt：修復自定義 CMAKE_OSX_DEPLOYMENT_TARGET 的處理 [#15356](https://github.com/mixxxdj/mixxx/pull/15356)
* debian_buildenv.sh：bash 的斷言
  [#15274](https://github.com/mixxxdj/mixxx/pull/15274)
  [#15273](https://github.com/mixxxdj/mixxx/issues/15273)
* debian_buildenv.sh：使用 /etc/os-release 而不是過時的 /etc/lsb-release [#15298](https://github.com/mixxxdj/mixxx/pull/15298)
* debian_buildenv.sh：修復 Ubuntu Noble (24.10) [#15292](https://github.com/mixxxdj/mixxx/pull/15292)
* 修復沒有 X Window 螢幕保護程式的構建 [#15297](https://github.com/mixxxdj/mixxx/pull/15297)
* 使用 FLAC V 1.5 修復建築
* 支援使用 Qt 6.10 構建：新增 Qt6::GuiPrivate
  [#15502](https://github.com/mixxxdj/mixxx/pull/15502)
  [#15485](https://github.com/mixxxdj/mixxx/issues/15485)
* Windows 11 上的觸控式螢幕：停用觸控 -> 滑鼠事件轉換
  [#15547](https://github.com/mixxxdj/mixxx/pull/15547)
  [#15546](https://github.com/mixxxdj/mixxx/issues/15546)
* 修復 Windows Installer 中缺少的 QuickTemplates2
  [#15439](https://github.com/mixxxdj/mixxx/pull/15439)

### 其他

* 封面藝術：修復了從後設資料獲取封面藝術意外失敗時導致無限迴圈和高 CPU 負載的罕見問題
  [#15451](https://github.com/mixxxdj/mixxx/pull/15451)
  [#15199](https://github.com/mixxxdj/mixxx/issues/15199)
* 網路時鐘：修復長時間欠載後寫入錯誤的靜音數 [#15400](https://github.com/mixxxdj/mixxx/pull/15400)
* 引擎：在示例快取未命中的情況下整理除錯日誌訊息 [#14793](https://github.com/mixxxdj/mixxx/pull/14793)
* 引擎：使用正確數量的通道進行下溢補償 [#15394](https://github.com/mixxxdj/mixxx/pull/15394)
* 效果：修復引擎採樣率與曲目採樣率不同時的量化問題
  [#15538](https://github.com/mixxxdj/mixxx/pull/15538)
  [#15300](https://github.com/mixxxdj/mixxx/issues/15300)
* 選單欄：修復通過 Alt 顯示/隱藏的問題
  [#15352](https://github.com/mixxxdj/mixxx/pull/15352)
  [#15350](https://github.com/mixxxdj/mixxx/issues/15350)
  [#15396](https://github.com/mixxxdj/mixxx/pull/15396)
  [#15385](https://github.com/mixxxdj/mixxx/issues/15385)
* 修復選單核取方塊行為、一致性和清理 [#15365](https://github.com/mixxxdj/mixxx/pull/15365)
* 修復單擊並拖動波形時的時間扭曲
  [#15579](https://github.com/mixxxdj/mixxx/issues/15579)
  [#15619](https://github.com/mixxxdj/mixxx/pull/15619)
  [#15610](https://github.com/mixxxdj/mixxx/pull/15610)
* 更新鍵盤 SVG [#15635](https://github.com/mixxxdj/mixxx/pull/15635)
* SoundSourceFFmpeg：修復開啟帶有非 ASCII 字元的檔案
  [#15700](https://github.com/mixxxdj/mixxx/pull/15700)
  [#15681](https://github.com/mixxxdj/mixxx/issues/15681)
* 修復了由於波形程式碼中除以零而可能發生的崩潰
  [#15738](https://github.com/mixxxdj/mixxx/pull/15738)
  [#15737](https://github.com/mixxxdj/mixxx/issues/15737)

## [2.5.3](https://github.com/mixxxdj/mixxx/milestone/50) （2025-09-02）

### 控制器對映

* Icon P1-Nano MIDI 1：新對映 [#14602](https://github.com/mixxxdj/mixxx/pull/14602)
* Traktor Kontrol S2 Mk1：修復應用程式啟動時的效果燈 [#15102](https://github.com/mixxxdj/mixxx/pull/15102)
* Traktor Kontrol S4 Mk3：每臺碟機的速度偏移 [#14882](https://github.com/mixxxdj/mixxx/pull/14882)
* Traktor Kontrol S4 Mk3：不要重複beatloop_activate行為 [#14992](https://github.com/mixxxdj/mixxx/pull/14992)
* Traktor Kontrol S3：允許完整的媒體庫導航 [#14980](https://github.com/mixxxdj/mixxx/pull/14980)
* Traktor Kontrol S3：修復提示點顏色輸出 [#15185](https://github.com/mixxxdj/mixxx/pull/15185)
* Numark NS6II：將 Shift 按鈕訊息對映到碟機 1/3 和 2/4 [#15229](https://github.com/mixxxdj/mixxx/pull/15229)

### 引擎

* 預設開啟碟機量化按鈕 [#15245](https://github.com/mixxxdj/mixxx/pull/15245)
* 在使用波形或旋轉刮盤時載入新曲目時避免引擎凍結
  [#15086](https://github.com/mixxxdj/mixxx/pull/15086)
  [#15082](https://github.com/mixxxdj/mixxx/issues/15082)
* 防止空曲目指標導致崩潰 [#15114](https://github.com/mixxxdj/mixxx/pull/15114)
* 將 Metronom 修復為 96 kHz 引擎採樣率 [#15130](https://github.com/mixxxdj/mixxx/pull/15130)
* 波形：使用空波形時，不要在滑鼠按下/移動時刮擦
  [#15143](https://github.com/mixxxdj/mixxx/pull/15143)
  [#15088](https://github.com/mixxxdj/mixxx/issues/15088)
* 混響效果：修復記憶體洩漏 [#15262](https://github.com/mixxxdj/mixxx/pull/15262)
* 僅為碟機建立 Vinyl Control 控制元件與代理 [#15175](https://github.com/mixxxdj/mixxx/pull/15175)

### 乙烯基控制

* 不要嘗試在絕對模式下“糾正”漂移。 [#14960](https://github.com/mixxxdj/mixxx/pull/14960)
* 修復與“passthrough”和“scratch_position_enable”控制元件的連線。
  [#15173](https://github.com/mixxxdj/mixxx/pull/15173)
  [#15167](https://github.com/mixxxdj/mixxx/issues/15167)
  [#15174](https://github.com/mixxxdj/mixxx/pull/15174)
* 修復獲取採樣率
  [#15195](https://github.com/mixxxdj/mixxx/pull/15195)
  [#13974](https://github.com/mixxxdj/mixxx/issues/13974)
* 刪除曲目選擇模式
  [#15189](https://github.com/mixxxdj/mixxx/pull/15189)
* 修復“vinylcontrol_enabled”的處理導致乙烯基旋轉滑鼠控制元件凍結的問題
  [#15168](https://github.com/mixxxdj/mixxx/pull/15168)
  [#15165](https://github.com/mixxxdj/mixxx/issues/15165)
* 音調濾波器的改進 [#15230](https://github.com/mixxxdj/mixxx/pull/15230)
* 新增正交相位追蹤器
  [#15217](https://github.com/mixxxdj/mixxx/pull/15217)
  [#15283](https://github.com/mixxxdj/mixxx/pull/15283)

### 目標支援

* Windows：將構建環境更新為 Visual Studio 2022 [#15006](https://github.com/mixxxdj/mixxx/pull/15006)
* 停用 Ubuntu Oracle 24.10 [#15100](https://github.com/mixxxdj/mixxx/pull/15100)
* 將 qt6-svg-plugins 新增到 Debian 軟體包
  [#15124](https://github.com/mixxxdj/mixxx/pull/15124)
  [#15117](https://github.com/mixxxdj/mixxx/issues/15117)
* 缺少包含 cstdlib [#15132](https://github.com/mixxxdj/mixxx/pull/15132)
* 改進 macos_buildenv.sh 的 zsh 相容性
  [#15097](https://github.com/mixxxdj/mixxx/pull/15097)
  [#15091](https://github.com/mixxxdj/mixxx/issues/15091)
  [#15092](https://github.com/mixxxdj/mixxx/issues/15092)
* CMake：在ExternalProject_Add()中設定字首
  [#15170](https://github.com/mixxxdj/mixxx/pull/15170)
* 允許在啟用 GCC 15 和 LTO 的情況下進行構建
  [#15238](https://github.com/mixxxdj/mixxx/pull/15238)

### 其他

* 廣播首選項：使設定字串可翻譯
  [#15023](https://github.com/mixxxdj/mixxx/pull/15023)
  [#15013](https://github.com/mixxxdj/mixxx/issues/15013)
* 在彈出按鈕工具提示中新增缺少的翻譯
  [#15113](https://github.com/mixxxdj/mixxx/pull/15113)
  [#15105](https://github.com/mixxxdj/mixxx/issues/15105)
* 聲音硬體首選項：在手冊中新增 (?) 連結到聲音 API [#14935](https://github.com/mixxxdj/mixxx/pull/14935)
* 聲音硬體首選項：為碟機與匯流排輸出的拾取位置新增提示 [#15255](https://github.com/mixxxdj/mixxx/pull/15255)
* 修復列標題文本分配 [#14944](https://github.com/mixxxdj/mixxx/pull/14944)
* 刪除執行時斷言以避免崩潰風險 [#15000](https://github.com/mixxxdj/mixxx/pull/15000)
* 曲目：模型（播放列表）鎖定時防止使用 Alt 鍵重新排序 [#15135](https://github.com/mixxxdj/mixxx/pull/15135)

## [2.5.2](https://github.com/mixxxdj/mixxx/milestone/49) （2025-06-13）

### 媒體庫

* 修復名稱包含點時的播放列表匯出問題 [#14737](https://github.com/mixxxdj/mixxx/pull/14737)
* 修復使用符號連結時通過拖放載入錯誤的曲目
  [#13708](https://github.com/mixxxdj/mixxx/pull/13708)
  [#13706](https://github.com/mixxxdj/mixxx/issues/13706)
* 修復：從 rekordbox 匯入的 hotcue 註釋中的位元組順序
  [#14808](https://github.com/mixxxdj/mixxx/pull/14808)
  [#14789](https://github.com/mixxxdj/mixxx/issues/14789)
* 曲目表：ReplayGain 最多顯示 2 位小數，工具提示中顯示完整精度
  [#14868](https://github.com/mixxxdj/mixxx/pull/14868)
  [#14867](https://github.com/mixxxdj/mixxx/issues/14867)
* 在 Linux 上修復非 ASCII 字元的鍵盤對映
  [#14843](https://github.com/mixxxdj/mixxx/pull/14843)
  [#14734](https://github.com/mixxxdj/mixxx/issues/14734)
* Computer 功能：填充期間啟用初始排序 [#14688](https://github.com/mixxxdj/mixxx/pull/14688)
* Computer 功能：避免將非目錄連結誤判為「有子級」
  [#14907](https://github.com/mixxxdj/mixxx/pull/14907)
* 修復使用外部媒體庫時的列標題對映 [#13782](https://github.com/mixxxdj/mixxx/pull/13782)
* 修復了從檔案重新載入後設資料時單軌封面重新載入的問題
  [#14494](https://github.com/mixxxdj/mixxx/pull/14494)
  [#14409](https://github.com/mixxxdj/mixxx/issues/14409)

### 控制器對映

* Arturia KeyLab Mk1：初始對映 [#14502](https://github.com/mixxxdj/mixxx/pull/14502)
* Denon MC7000：切片器模式型別錯誤 [#14804](https://github.com/mixxxdj/mixxx/pull/14804)
* Denon MC7000：交叉推子曲線使用了錯誤引數 [#14803](https://github.com/mixxxdj/mixxx/pull/14803)
* DJ TechTools MIDI Fighter Twister：支援 4 臺碟機 [#14557](https://github.com/mixxxdj/mixxx/pull/14557)
* Hercules DJControl Inpulse 500：交叉推子向右無法達到 100%
  [#14722](https://github.com/mixxxdj/mixxx/pull/14722)
* Icon Pro Audio iControls：初始對映 [#14591](https://github.com/mixxxdj/mixxx/pull/14591)
* Numark Mixtrack Platinium FX：修復 4 步瀏覽問題 [#14778](https://github.com/mixxxdj/mixxx/pull/14778)
* Traktor Kontrol S3：使用 GUI 配置進行設定 [#14904](https://github.com/mixxxdj/mixxx/pull/14904)
* Traktor S2 MK3：修復了 LED 問題 [#14717](https://github.com/mixxxdj/mixxx/pull/14717)
* Traktor S4 MK2：使用引擎設定 API 進行配置 [#14781](https://github.com/mixxxdj/mixxx/pull/14781)
* Traktor S4 MK3：防止同步鎖定，新增速度中心捕捉設定
  [#14735](https://github.com/mixxxdj/mixxx/pull/14735)
  [#14721](https://github.com/mixxxdj/mixxx/issues/14721)

### 控制器後端

* 控制選擇器：允許學習 MIDI Aux/Mic 啟用控制
  [#14720](https://github.com/mixxxdj/mixxx/pull/14720)
  [#14718](https://github.com/mixxxdj/mixxx/issues/14718)
* 使 `[Main],headSplit` 控制物件在重啟後保持 [#14817](https://github.com/mixxxdj/mixxx/pull/14817)
* 修復 MIDI 控制器按鈕學習
  [#14816](https://github.com/mixxxdj/mixxx/pull/14816)
  [#14805](https://github.com/mixxxdj/mixxx/issues/14805)
* 選擇“無對映”修復學習 [#14829](https://github.com/mixxxdj/mixxx/pull/14829)
* engine.beginTimer 的單元測試 [#12437](https://github.com/mixxxdj/mixxx/pull/12437)
* engine-api.d.ts：brake()/spinback() 文件
  [#14929](https://github.com/mixxxdj/mixxx/pull/14929)

### 目標支援

* 使用 CMake 多配置設定修復構建 [#14614](https://github.com/mixxxdj/mixxx/pull/14614)
* 使用 LTO 和 clang >= 19 (fpclassify) 修復 gcc >= 14 的構建
  [#14749](https://github.com/mixxxdj/mixxx/pull/14749)
  [#14716](https://github.com/mixxxdj/mixxx/issues/14716)
* 修復：fidlib 中 gcc 的 `-Warray-bounds=` 警告，改用柔性成員 [#14798](https://github.com/mixxxdj/mixxx/pull/14798)
* 將 Linux Mint 代號新增到 debian_buildenv.sh [#14709](https://github.com/mixxxdj/mixxx/pull/14709)
* 新增隱藏設定 `[Config],notify_max_dbg_time`，減少開發者模式下的警告 [#14015](https://github.com/mixxxdj/mixxx/pull/14015)
* 安裝 buildenv 時如果不支援，則檢測 arch 並儘早失敗 [#14478](https://github.com/mixxxdj/mixxx/pull/14478)

### 其他

* 乙烯基控制：減少貼紙漂移 [#14435](https://github.com/mixxxdj/mixxx/pull/14435)
* 修復“未配置 Vinyl|Mic|Aux|直通輸入”對話方塊的無限數量彈出視窗
  [#14841](https://github.com/mixxxdj/mixxx/pull/14841)
  [#14837](https://github.com/mixxxdj/mixxx/issues/14837)
* 通過 Trace 日誌訊息降低 CPU 佔用
  [#14862](https://github.com/mixxxdj/mixxx/pull/14862)
  [#14791](https://github.com/mixxxdj/mixxx/issues/14791)
* 修復僅在請求播放器時採用 ReplayGain 後調整 Gain 的問題
  [#14812](https://github.com/mixxxdj/mixxx/pull/14812)
  [#14806](https://github.com/mixxxdj/mixxx/pull/14806)
* 皮膚：為 Deere、Shade、Tango 新增迴圈錨點開關
  [#14890](https://github.com/mixxxdj/mixxx/pull/14890)
  [#14173](https://github.com/mixxxdj/mixxx/issues/14173)
* 聲音硬體首選項：新增麥克風監聽模式的手動連結
  [#14889](https://github.com/mixxxdj/mixxx/pull/14889)
* 解決有關檢測當前鍵盤佈局的 Ubuntu、Ibus 或 Qt 問題。
  [#14883](https://github.com/mixxxdj/mixxx/pull/14883)
  [#14838](https://github.com/mixxxdj/mixxx/issues/14838)
  [#14797](https://github.com/mixxxdj/mixxx/issues/14797)
* 修復 3/2 情況下的 BPM 舍入問題 [#14751](https://github.com/mixxxdj/mixxx/pull/14751)
* 切換提示模式時，更新已暫停碟機上的提示與播放指示器
  [14930](https://github.com/mixxxdj/mixxx/pull/14930)
  [9928](https://github.com/mixxxdj/mixxx/issues/9928)

## [2.5.1](https://github.com/mixxxdj/mixxx/milestone/45) （2025-04-27）

### 控制器對映

* Behringer DDM4000 和 BCR2000：將對映更新至 2.5
  [#14232](https://github.com/mixxxdj/mixxx/pull/14232)
  [#14349](https://github.com/mixxxdj/mixxx/pull/14349)
* DJ TechTools MIDI Fighter Spectra：新增控制器對映
  [#14559](https://github.com/mixxxdj/mixxx/pull/14559)
* Hercules DJControl Inpulse 300：新增音色播放、切片器和節拍匹配功能
  [#14051](https://github.com/mixxxdj/mixxx/pull/14051)
  [#14057](https://github.com/mixxxdj/mixxx/pull/14057)
* Hercules DJControl Inpulse 500：新對映
  [#14491](https://github.com/mixxxdj/mixxx/pull/14491)
  [#14510](https://github.com/mixxxdj/mixxx/pull/14510)
* Hercules DJ Console Mk1：修復彎音按鈕 [#14447](https://github.com/mixxxdj/mixxx/pull/14447)
* M-Vave SMC-Mixer：新增控制器對映
  [#14411](https://github.com/mixxxdj/mixxx/pull/14411)
  [#14448](https://github.com/mixxxdj/mixxx/pull/14448)
  [#14457](https://github.com/mixxxdj/mixxx/pull/14457)
  [#14458](https://github.com/mixxxdj/mixxx/pull/14458)
* M-Vave SMK-25 II：鋼琴鍵盤對映
  [#14412](https://github.com/mixxxdj/mixxx/pull/14412)
  [#14484](https://github.com/mixxxdj/mixxx/pull/14484)
* Numark Mixtrack Platinum：修復 VU 表 [#14575](https://github.com/mixxxdj/mixxx/pull/14575)
* Numark NS6II：新對映 [#11075](https://github.com/mixxxdj/mixxx/pull/11075)
* Numark Platinum FX：新對映 [#12872](https://github.com/mixxxdj/mixxx/pull/12872)
* Pioneer-DDJ-SB3：修復滑動模式並新增缺失的旋鈕控制 [#11307](https://github.com/mixxxdj/mixxx/pull/11307)
* Reloop Digital Jockey 2 IE：新對映
  [#4614](https://github.com/mixxxdj/mixxx/pull/4614)
  [#14328](https://github.com/mixxxdj/mixxx/pull/14328)
* Traktor S4mk3：設定 4 臺碟機，避免碟機 3/4 出現 CO 警告（例如電平表）
  [#14249](https://github.com/mixxxdj/mixxx/pull/14249)
* Traktor S4mk3：Const Power 模式的平滑 xfader 曲線
  [#14305](https://github.com/mixxxdj/mixxx/pull/14305)
  [#14329](https://github.com/mixxxdj/mixxx/pull/14329)
  [#14103](https://github.com/mixxxdj/mixxx/issues/14103)
* Traktor S4mk3：曲目播放結束/停止時，停止緩動輪 LED 閃爍
  [#14028](https://github.com/mixxxdj/mixxx/pull/14028)
  [#13995](https://github.com/mixxxdj/mixxx/issues/13995)
* Traktor Kontrol S3：按照手冊中的說明使用俯仰絕對模式 [#14123](https://github.com/mixxxdj/mixxx/pull/14123)
* Stanton SCS.1m/d；Keith McMillen QuNeo；EKS Otus：使用 `playposition`，替換不存在的 `visual_playposition`
  [#14609](https://github.com/mixxxdj/mixxx/pull/14609)
  [#14603](https://github.com/mixxxdj/mixxx/issues/14603)

### 控制器後端

* 控制器：避免按鈕釋放時發出計時器警告 [#14323](https://github.com/mixxxdj/mixxx/pull/14323)
* 控制器首選項：修復關閉首選項時掛起更改的通知 [#14234](https://github.com/mixxxdj/mixxx/pull/14234)
  [#14220](https://github.com/mixxxdj/mixxx/issues/14220)
* 控制器首選項：修復損壞的覆蓋對話方塊（“另存為..”不起作用） [#14263](https://github.com/mixxxdj/mixxx/pull/14263)
* 控制器首選項：不要破壞支援連結文本 [#14079](https://github.com/mixxxdj/mixxx/pull/14079)
* 控制器首選項：修復由 MidiController::makeInputHandler() 導致的錯誤對映更改確認請求
  [#14281](https://github.com/mixxxdj/mixxx/pull/14281)
  [#14280](https://github.com/mixxxdj/mixxx/issues/14280)
  [#14292](https://github.com/mixxxdj/mixxx/pull/14292)
* 控制器對映資訊：修復裁剪的描述文本
  [#14332](https://github.com/mixxxdj/mixxx/pull/14332)
  [#14117](https://github.com/mixxxdj/mixxx/issues/14117)
* MIDI 控制器學習：使控制盒搜尋可用 [#14260](https://github.com/mixxxdj/mixxx/pull/14260)
* MIDI 控制器學習：學習後不重新載入對映 [#14253](https://github.com/mixxxdj/mixxx/pull/14253)
* MIDI 控制器學習：修正麥克風/輔助部分的皮膚控制元件 [#14221](https://github.com/mixxxdj/mixxx/pull/14221)
* MIDI 控制器學習：為採樣器新增更多提示控制元件
  [#14419](https://github.com/mixxxdj/mixxx/pull/14419)
* MIDI控制器學習：最大學習時間結束後繼續 [#14429](https://github.com/mixxxdj/mixxx/pull/14429)
* 在 `MidiController::makeInputHandler()` 中允許 `midino` 為 0
  [#14266](https://github.com/mixxxdj/mixxx/pull/14266)
  [#14265](https://github.com/mixxxdj/mixxx/issues/14265)
* 修復：向 MIDI sysex 對映提供 `incomingData`
  [#14368](https://github.com/mixxxdj/mixxx/pull/14368)
  [#13133](https://github.com/mixxxdj/mixxx/issues/13133)
* 修復使用 Midi 進行光照貼圖時的日誌垃圾郵件
  [#14326](https://github.com/mixxxdj/mixxx/issues/14326)
  [#14327](https://github.com/mixxxdj/mixxx/pull/14327)
  [#14333](https://github.com/mixxxdj/mixxx/pull/14333)
  [#14338](https://github.com/mixxxdj/mixxx/pull/14338)
  [#14371](https://github.com/mixxxdj/mixxx/pull/14371)
* 修復 `midi-components-0.0.js` 中的 `TypeError`
  [#14203](https://github.com/mixxxdj/mixxx/pull/14203)
  [#14197](https://github.com/mixxxdj/mixxx/issues/14197)
* 修復 MidiController 中併發訪問導致的崩潰 [#14159](https://github.com/mixxxdj/mixxx/pull/14159)

### 皮膚

* Deere/LateNight（64 個採樣器）：在常規檢視中恢復媒體庫
  [#14101](https://github.com/mixxxdj/mixxx/pull/14101)
  [#14097](https://github.com/mixxxdj/mixxx/issues/14097)
  [#14700](https://github.com/mixxxdj/mixxx/issues/14700)
* 修復在 Deere 中隱藏波形時的崩潰問題
  [#14170](https://github.com/mixxxdj/mixxx/pull/14170)
* 波形概述：如果游標在有效區域之外釋放，則中止播放位置拖動
  [#13741](https://github.com/mixxxdj/mixxx/pull/13741)
  [#13732](https://github.com/mixxxdj/mixxx/issues/13732)
* 波形總覽：由曲目選單或分析功能觸發時也顯示分析進度 [#14150](https://github.com/mixxxdj/mixxx/pull/14150)
* 切換皮膚時不顯示「隱藏選單欄」對話方塊 [#14254](https://github.com/mixxxdj/mixxx/pull/14254)
* 鍵輪：移至“檢視”選單並使其成為浮動工具視窗
  [#14256](https://github.com/mixxxdj/mixxx/pull/14256)
  [#14239](https://github.com/mixxxdj/mixxx/pull/14239)
* 中心效果引數名稱 [#14598](https://github.com/mixxxdj/mixxx/pull/14598)
* 曲目選單：懸停核取方塊時高亮行
  [#14636](https://github.com/mixxxdj/mixxx/pull/14636)
  [#14680](https://github.com/mixxxdj/mixxx/pull/14680)

### 媒體庫

* 新增 Ctrl+Shift+C 來復制所選單元格的內容（Ctrl+C 的 Mxxx 2.4 行為）。
  [#14114](https://github.com/mixxxdj/mixxx/pull/14114)
  [#14065](https://github.com/mixxxdj/mixxx/issues/14065)
* 修復 Windows 和 macOS 上的 MusicBrainz 查詢 [#14216](https://github.com/mixxxdj/mixxx/pull/14216)
* 媒體庫掃描器：檔案重新被發現時更新快取的「缺失」標記
  [#14250](https://github.com/mixxxdj/mixxx/pull/14250)
* 隱藏曲目：允許通過曲目上下文選單“載入到” [#14077](https://github.com/mixxxdj/mixxx/pull/14077)
* 更新至 libdjinterop 0.24.3 - 支援 Engine 4.1/4.2
  [#14172](https://github.com/mixxxdj/mixxx/pull/14172)
  [#14289](https://github.com/mixxxdj/mixxx/pull/14289)
* 修復通過符號連結寫入後設資料 [#13711](https://github.com/mixxxdj/mixxx/pull/13711)
* 媒體庫選單：將「Engine DJ Prime」改為「Engine DJ」
  [#14248](https://github.com/mixxxdj/mixxx/pull/14248)
  [#14682](https://github.com/mixxxdj/mixxx/pull/14682)
* 修復播放列表匯出期間的副檔名處理 [#14381](https://github.com/mixxxdj/mixxx/pull/14381)
* 修復曲目屬性對話方塊中的手動調性後設資料編輯
  [#14022](https://github.com/mixxxdj/mixxx/pull/14022)
  [#14400](https://github.com/mixxxdj/mixxx/issues/14400)
  [#14295](https://github.com/mixxxdj/mixxx/pull/14295)
  [#14294](https://github.com/mixxxdj/mixxx/issues/14294)
* 歷史記錄：不允許加入鎖定的先前播放列表
  [#14401](https://github.com/mixxxdj/mixxx/pull/14401)
  [#14399](https://github.com/mixxxdj/mixxx/issues/14399)
* 曲目資訊對話方塊：固定封面標籤（最大）尺寸 [#14418](https://github.com/mixxxdj/mixxx/pull/14418)
* 曲目選單：將曲目檔案移入回收站後重置 `eject` [#14402](https://github.com/mixxxdj/mixxx/pull/14402)
* 修復自動混音的「移除 Crate」操作
  [#14426](https://github.com/mixxxdj/mixxx/pull/14426)
  [#14425](https://github.com/mixxxdj/mixxx/issues/14425)
* 修復封面圖列可見的滾動問題
  [#13719](https://github.com/mixxxdj/mixxx/pull/13719)
  [#14631](https://github.com/mixxxdj/mixxx/pull/14631)
* 開發者工具：多詞搜尋，控制元件表中無選項卡導航 [#14474](https://github.com/mixxxdj/mixxx/pull/14474)
* 分析功能：搜尋時尊重新/所有選擇
  [#14660](https://github.com/mixxxdj/mixxx/pull/14660)
  [#14659](https://github.com/mixxxdj/mixxx/issues/14659)
* Mixxx 需要關閉時停止填充 Computer 媒體庫功能 [#14573](https://github.com/mixxxdj/mixxx/pull/14573)
* 曲目：將已播放/缺失的文本顏色也應用於選定曲目 [#13583](https://github.com/mixxxdj/mixxx/pull/13583)
* 曲目：在指定索引位置呼叫 `show_track_menu` [#14385](https://github.com/mixxxdj/mixxx/pull/14385)
* 搜尋相關選單：改進核取方塊單擊 UX [#14637](https://github.com/mixxxdj/mixxx/pull/14637)
* 避免因資料庫不一致而誤報曲目缺失
  [#14615](https://github.com/mixxxdj/mixxx/pull/14615)
  [#14513](https://github.com/mixxxdj/mixxx/issues/14513)
* 修復搜尋欄文本的自動修剪
  [#14497](https://github.com/mixxxdj/mixxx/pull/14497)
  [#14486](https://github.com/mixxxdj/mixxx/issues/14486)
* 刪除快速連結後避免崩潰
  [#14556](https://github.com/mixxxdj/mixxx/pull/14556)
  [#8270](https://github.com/mixxxdj/mixxx/issues/8270)

### 其他修復

* 使用 Rubberband 4.0.0 API 版本號啟用 R3 時間伸縮 [#14100](https://github.com/mixxxdj/mixxx/pull/14100)
* 首選項 → 效果：在效果標籤頁中新增隱藏/取消隱藏（移動）按鈕 [#13329](https://github.com/mixxxdj/mixxx/pull/13329)
* 首選項 → 效果：效果列表中的左/右方向鍵觸發隱藏/取消隱藏 [#14205](https://github.com/mixxxdj/mixxx/pull/14205)
* 修復鑲邊效果中的節拍同步 [#14351](https://github.com/mixxxdj/mixxx/pull/14351)
* 將人聲閃避（Talkover）應用在主效果之後，以便使用壓縮器效果
  [#13844](https://github.com/mixxxdj/mixxx/pull/13844)
  [#12451](https://github.com/mixxxdj/mixxx/issues/12451)
* 修復關閉 Mixxx 或切換聲音裝置時偶發的死鎖
  [#14208](https://github.com/mixxxdj/mixxx/pull/14208)
  [#14055](https://github.com/mixxxdj/mixxx/issues/14055)
* PositionScratchController：修復迴圈迴繞的情況 [#14379](https://github.com/mixxxdj/mixxx/pull/14379)
* 允許在波形搓盤時跳轉到提示點
  [#14357](https://github.com/mixxxdj/mixxx/pull/14357)
  [#13981](https://github.com/mixxxdj/mixxx/issues/13981)
* 切換提示型別後關閉時重置已儲存迴圈
  [#14661](https://github.com/mixxxdj/mixxx/pull/14661)
  [#14657](https://github.com/mixxxdj/mixxx/issues/14657)
* 修復 fid_design() 的洩漏
  [#14567](https://github.com/mixxxdj/mixxx/pull/14567)
  [#9470](https://github.com/mixxxdj/mixxx/issues/9470)

### 目標支援

* 允許使用 git "showSignature = true" 進行構建
  [#14115](https://github.com/mixxxdj/mixxx/pull/14115)
  [#12997](https://github.com/mixxxdj/mixxx/issues/12997)
* 支援使用 Qt 6.8/6.9 構建
  [#14080](https://github.com/mixxxdj/mixxx/pull/14080)
  [#14071](https://github.com/mixxxdj/mixxx/issues/14071)
  [#14200](https://github.com/mixxxdj/mixxx/pull/14200)
  [#14204](https://github.com/mixxxdj/mixxx/pull/14204)
  [#14440](https://github.com/mixxxdj/mixxx/pull/14440)
  [#14518](https://github.com/mixxxdj/mixxx/pull/14518)
* 歡迎 Ubuntu Plucky Puffin；再見曼蒂克牛頭怪
  [#14148](https://github.com/mixxxdj/mixxx/pull/14148)
  [#14158](https://github.com/mixxxdj/mixxx/pull/14158)
* 向 Linux 桌面檔案新增更多翻譯
  [#14153](https://github.com/mixxxdj/mixxx/pull/14153)
  [#14169](https://github.com/mixxxdj/mixxx/pull/14169)
* Debian：推薦 qt6-translations-l10n [#14147](https://github.com/mixxxdj/mixxx/pull/14147)
* 更新 FindFFTW3.cmake 以找不到版本 2
  [#13937](https://github.com/mixxxdj/mixxx/pull/13937)
  [#13931](https://github.com/mixxxdj/mixxx/issues/13931)
* 允許通過新 CMake 選項 BUILD_TESTING 和 BUILD_BENCH 不構建測試工具
  [#14269](https://github.com/mixxxdj/mixxx/pull/14269)
* 修復並改進“missing env”錯誤訊息 [#14321](https://github.com/mixxxdj/mixxx/pull/14321)
* Qt 6.8：確保 Mixxx 在 Windows 上使用「windowsvista」Qt 樣式 [#14228](https://github.com/mixxxdj/mixxx/pull/14228)
* 將 macOS 最低版本提升至 11（Qt 6.5 要求）。 [#14440](https://github.com/mixxxdj/mixxx/pull/14440)
* 在 WSL 上構建時早期失敗 [#14481](https://github.com/mixxxdj/mixxx/pull/14481)
* 刪除無用的 udev 規則 [#14630](https://github.com/mixxxdj/mixxx/pull/14630)
* 處理 taglib 2.0 中的新“/”
  [#12854](https://github.com/mixxxdj/mixxx/pull/12854)
  [#12790](https://github.com/mixxxdj/mixxx/issues/12790)

## [2.5.0](https://github.com/mixxxdj/mixxx/issues?q=milestone%3A2.5.0) （2024-12-24）

### 現代化平臺：升級至 Qt6

* Mixxx 現在使用 Qt6，提供改進的效能並增強與現代系統的相容性。
  [#11863](https://github.com/mixxxdj/mixxx/pull/11863)
  [#11892](https://github.com/mixxxdj/mixxx/pull/11892)
* 構建系統預設為 Qt6。 Mixxx 2.6 將取消 Qt5 構建支援
  [#11934](https://github.com/mixxxdj/mixxx/pull/11934)
* 放棄對 macOS 11 之前版本的支援
* 放棄對早於 Windows 10 build 1809 的 Windows 版本的支援
* 放棄對早於 22.04 的 Ubuntu 版本的支援
* 需要 C++20 編譯器
* 支援海灣合作委員會14
  [#13504](https://github.com/mixxxdj/mixxx/pull/13504)
  [#13467](https://github.com/mixxxdj/mixxx/issues/13467)
* DlgAbout：將 Qt 版本新增到對話方塊 [#11862](https://github.com/mixxxdj/mixxx/pull/11862)
* WWidget：停用 macOS 上的觸控事件（修復 Qt 6 上的觸控板問題） [#11870](https://github.com/mixxxdj/mixxx/pull/11870)
* 若干皮膚調整
  [#11970](https://github.com/mixxxdj/mixxx/pull/11970)
  [#11957](https://github.com/mixxxdj/mixxx/issues/11957)
  [#12050](https://github.com/mixxxdj/mixxx/pull/12050)
  [#12939](https://github.com/mixxxdj/mixxx/pull/12939)
  [#13242](https://github.com/mixxxdj/mixxx/pull/13242)
  [#14014](https://github.com/mixxxdj/mixxx/pull/14014)
  [#13535](https://github.com/mixxxdj/mixxx/pull/13535)
  [#14013](https://github.com/mixxxdj/mixxx/pull/14013)
  [#13959](https://github.com/mixxxdj/mixxx/issues/13959)
  [#14034](https://github.com/mixxxdj/mixxx/pull/14034)
  [#12972](https://github.com/mixxxdj/mixxx/issues/12972)
  [#14035](https://github.com/mixxxdj/mixxx/pull/14035)
* 若干媒體庫調整
  [#12380](https://github.com/mixxxdj/mixxx/pull/12380)
  [#12478](https://github.com/mixxxdj/mixxx/pull/12478)
  [#13035](https://github.com/mixxxdj/mixxx/pull/13035)
  [#13033](https://github.com/mixxxdj/mixxx/issues/13033)
  [#12488](https://github.com/mixxxdj/mixxx/pull/12488)
  [#12216](https://github.com/mixxxdj/mixxx/pull/12216)
  [#13448](https://github.com/mixxxdj/mixxx/pull/13448)

### 引擎

* 節拍：允許撤消最後一次 BPM/節拍更改 [#12954](https://github.com/mixxxdj/mixxx/pull/12954)
  [#12774](https://github.com/mixxxdj/mixxx/issues/12774)
  [#10138](https://github.com/mixxxdj/mixxx/issues/10138)
  [#13339](https://github.com/mixxxdj/mixxx/pull/13339)
* 新增節拍迴圈錨點以從開始或結束處設定和調整迴圈
  [#12745](https://github.com/mixxxdj/mixxx/pull/12745)
  [#13241](https://github.com/mixxxdj/mixxx/pull/13241)
* 新增費率點選按鈕 [#12104](https://github.com/mixxxdj/mixxx/pull/12104)
* 切換滾動迴圈時儲存/恢復常規迴圈
  [#12475](https://github.com/mixxxdj/mixxx/pull/12475)
  [#8947](https://github.com/mixxxdj/mixxx/issues/8947)
* 新增 `beats_translate_move` 控制編碼器 [#12376](https://github.com/mixxxdj/mixxx/pull/12376)
* 迴圈/Beatjump：如果曲目沒有節拍，則使用秒
  [#12961](https://github.com/mixxxdj/mixxx/pull/12961)
  [#11124](https://github.com/mixxxdj/mixxx/issues/11124)
* 在媒體庫、碟機和採樣器中新增曲目配色迴圈控制元件 `track_color_next` 和 `track_color_prev`
  [#13066](https://github.com/mixxxdj/mixxx/pull/13066)
  [#12905](https://github.com/mixxxdj/mixxx/issues/12905)
* 新增速度鎖定控制元件
  [#13041](https://github.com/mixxxdj/mixxx/pull/13041)
  [#13041](https://github.com/mixxxdj/mixxx/pull/13041)
  [#13038](https://github.com/mixxxdj/mixxx/issues/13038)
  [#13199](https://github.com/mixxxdj/mixxx/pull/13199)
* 錄音：修復重新啟動錄音後 CUE 表中的虛假時間戳
  [#13966](https://github.com/mixxxdj/mixxx/pull/13966)
  [#13964](https://github.com/mixxxdj/mixxx/issues/13964)
* 改進 Taglib/SoundSource 日誌記錄 [#13541](https://github.com/mixxxdj/mixxx/pull/13541)

### 皮膚 / 介面

* 按一次 Alt 鍵即可切換選單欄（自動隱藏）
  [#11526](https://github.com/mixxxdj/mixxx/pull/11526)
  [#13301](https://github.com/mixxxdj/mixxx/pull/13301)
* 全屏切換返工
  [#11566](https://github.com/mixxxdj/mixxx/pull/11566)
  [#13189](https://github.com/mixxxdj/mixxx/pull/13189)
  [#13030](https://github.com/mixxxdj/mixxx/issues/13030)
* 允許在碟機中通過延遲雙擊直接編輯曲目標題和藝人
  [#11755](https://github.com/mixxxdj/mixxx/pull/11755)
  [#13930](https://github.com/mixxxdj/mixxx/pull/13930)
* 開始拖放曲目前需要最小移動距離 [#12903](https://github.com/mixxxdj/mixxx/pull/12903)
* 新增型別切換到提示彈出視窗 [#13215](https://github.com/mixxxdj/mixxx/pull/13215)
* 拖動到波形和旋轉時處理不支援的檔案
  [#13206](https://github.com/mixxxdj/mixxx/issues/13206)
* 工具提示：改進 `rate_up/down` 關於音高與速度的說明 [#12590](https://github.com/mixxxdj/mixxx/pull/12590)
* 工具提示：新增展開/摺疊採樣器按鈕的描述
  [#13005](https://github.com/mixxxdj/mixxx/pull/13005)
  [#12998](https://github.com/mixxxdj/mixxx/issues/12998)
* 曲目標籤控制元件：僅為主碟機設定 `show_track_menu` [#12978](https://github.com/mixxxdj/mixxx/pull/12978)
* MacOS：播放曲目的應用程式代理圖示到視窗標題 [#12116](https://github.com/mixxxdj/mixxx/pull/12116)
* 自動混音：若即將使用碟機 3/4，則強制顯示 [#13455](https://github.com/mixxxdj/mixxx/pull/13455)
* 自動混音：如果一首曲目不存在，則新增新的隨機曲目 [#13551](https://github.com/mixxxdj/mixxx/pull/13551)
* 允許為每個配色方案設定 LaunchImage 樣式 [#13731](https://github.com/mixxxdj/mixxx/pull/13731)
* 重新載入/載入皮膚時顯示等待游標（啟動期間除外） [#13747](https://github.com/mixxxdj/mixxx/pull/13747)
* LateNight：合併黑膠控制開關和狀態燈
  [#12947](https://github.com/mixxxdj/mixxx/pull/12947)
  [#10192](https://github.com/mixxxdj/mixxx/issues/10192)
* LateNight、Deere、Tango：如果 BPM 被鎖定，則停用 Beatgrid 編輯控制元件
  [#13320](https://github.com/mixxxdj/mixxx/pull/13320)
  [#13323](https://github.com/mixxxdj/mixxx/pull/13323)
  [#13325](https://github.com/mixxxdj/mixxx/pull/13325)
* LateNight：新增/調整 CueDelete 圖示
  [#13495](https://github.com/mixxxdj/mixxx/pull/13495)
  [#13492](https://github.com/mixxxdj/mixxx/issues/13492)
* LateNight：對於 64 個採樣器版本也使用經典啟動影像樣式 [#13796](https://github.com/mixxxdj/mixxx/pull/13796)
* 調整部分皮膚控制元件，以支援點選對映
  [#13906](https://github.com/mixxxdj/mixxx/pull/13906)
* PreviewDeckN,LoadSelectedTrackAndPlay 如果曲目已載入則切換播放/暫停
  [#12920](https://github.com/mixxxdj/mixxx/pull/12920)
  [#9819](https://github.com/mixxxdj/mixxx/issues/9819)
* 命令列介面：根據 `TERM` 變數決定是否對輸出著色
  [#13486](https://github.com/mixxxdj/mixxx/pull/13486)
* 命令列介面：新增 `--start-autodj` 選項，在 Mixxx 啟動後立即開始自動混音。
  [#13017](https://github.com/mixxxdj/mixxx/pull/13017)
  [#10189](https://github.com/mixxxdj/mixxx/issues/10189)
* 日誌記錄：預設情況下在訊息中包含時間戳 [#11861](https://github.com/mixxxdj/mixxx/pull/11861)
* 日誌記錄：將 mixxx.log 大小限制為 100 MB 或通過 --log-max-file-size
  [#13684](https://github.com/mixxxdj/mixxx/pull/13684)
  [#13660](https://github.com/mixxxdj/mixxx/issues/13660)
* 修復更改配色方案後皮膚重新載入的問題 [#13847](https://github.com/mixxxdj/mixxx/pull/13847)

### 效果

* 新增壓縮器效果 [#12523](https://github.com/mixxxdj/mixxx/pull/12523)
* 新增故障效果 [#11329](https://github.com/mixxxdj/mixxx/pull/11329)
* 在 macOS 上新增音訊單元 (AU) 外掛的後端
  [#12112](https://github.com/mixxxdj/mixxx/pull/12112)
  [#13938](https://github.com/mixxxdj/mixxx/pull/13938)
  [#13887](https://github.com/mixxxdj/mixxx/pull/13887)
* 效果元旋鈕：從預設元位置繪製弧線
  [#12638](https://github.com/mixxxdj/mixxx/pull/12638)
  [#12634](https://github.com/mixxxdj/mixxx/issues/12634)
* 顯示新新增的效果，讀/寫 HiddenEffects
  [#13326](https://github.com/mixxxdj/mixxx/pull/13326)
  [#11343](https://github.com/mixxxdj/mixxx/issues/11343)

### 媒體庫

* 用於曲目列表管理的快捷鍵剪下、複製、貼上
  [#12020](https://github.com/mixxxdj/mixxx/pull/12020)
  [#13361](https://github.com/mixxxdj/mixxx/issues/13361)
  [#13364](https://github.com/mixxxdj/mixxx/pull/13364)
  [#13958](https://github.com/mixxxdj/mixxx/pull/13958)
  [#13100](https://github.com/mixxxdj/mixxx/issues/13100)
* 播放列表：使用 Alt + Up/Down/PageUp/PageDown/Home/End 移動曲目
  [#13092](https://github.com/mixxxdj/mixxx/pull/13092)
  [#10826](https://github.com/mixxxdj/mixxx/issues/10826)
  [#13098](https://github.com/mixxxdj/mixxx/pull/13098)
* 搜尋：新增特殊的 BPM 過濾器
  [#12072](https://github.com/mixxxdj/mixxx/pull/12072)
  [#8191](https://github.com/mixxxdj/mixxx/issues/8191)
* 搜尋：新增“OR”搜尋運算子
  [#12061](https://github.com/mixxxdj/mixxx/pull/12061)
  [#8881](https://github.com/mixxxdj/mixxx/issues/8881)
* 搜尋：新增“型別”過濾器
  [#13338](https://github.com/mixxxdj/mixxx/issues/13338)
* 搜尋：新增“id”過濾器 [#13694](https://github.com/mixxxdj/mixxx/pull/13694)
* 搜尋相關曲目選單：允許同時使用多個過濾器
  [#12213](https://github.com/mixxxdj/mixxx/pull/12213)
  [#12211](https://github.com/mixxxdj/mixxx/issues/12211)
* 曲目選單：將「重置」改述為「清除」 [#12955](https://github.com/mixxxdj/mixxx/pull/12955)
* 曲目選單：新增對按不同比例縮放 BPM 的支援
  [#12934](https://github.com/mixxxdj/mixxx/pull/12934)
  [#9133](https://github.com/mixxxdj/mixxx/issues/9133)
* 曲目選單：從磁碟刪除：停止並彈出所有受影響的碟機 [#13214](https://github.com/mixxxdj/mixxx/pull/13214)
* 曲目選單：新增星級
  [#12700](https://github.com/mixxxdj/mixxx/pull/12700)
  [#10652](https://github.com/mixxxdj/mixxx/issues/10652)
* 曲目選單：在缺失和隱藏檢視中顯示屬性 [#13426](https://github.com/mixxxdj/mixxx/pull/13426)
* 新增多軌屬性編輯器/批次標籤編輯器
  [#12548](https://github.com/mixxxdj/mixxx/pull/12548)
  [#9023](https://github.com/mixxxdj/mixxx/issues/9023)
  [#13299](https://github.com/mixxxdj/mixxx/pull/13299)
  [#13609](https://github.com/mixxxdj/mixxx/pull/13609)
  [#13597](https://github.com/mixxxdj/mixxx/issues/13597)
  [#13631](https://github.com/mixxxdj/mixxx/pull/13631)
* 曲目屬性編輯器：聚焦與當前焦點列對應的曲目屬性編輯欄位
  [#13841](https://github.com/mixxxdj/mixxx/pull/13841)
  [#14036](https://github.com/mixxxdj/mixxx/pull/14036)
* Computer 功能：新增側邊欄操作「重新整理目錄樹」 [#12908](https://github.com/mixxxdj/mixxx/pull/12908)
* 新增對目錄操作的反饋（新增、刪除、重新連結）
  [#12436](https://github.com/mixxxdj/mixxx/pull/12436)
  [#10481](https://github.com/mixxxdj/mixxx/issues/10481)
* 新增將外部播放列表匯入為 crate 的功能 [#11852](https://github.com/mixxxdj/mixxx/pull/11852)
* 新增“隨機播放列表”側邊欄操作
  [#12498](https://github.com/mixxxdj/mixxx/pull/12498)
  [#6988](https://github.com/mixxxdj/mixxx/issues/6988)
* 播放列表：新增曲目後更新播放列表標籤 [#12866](https://github.com/mixxxdj/mixxx/pull/12866) [#12761](https://github.com/mixxxdj/mixxx/issues/12761)
* 曲目：缺失曲目的自定義顏色 [#12895](https://github.com/mixxxdj/mixxx/pull/12895)
* 曲目：播放曲目的自定義文本顏色 (qss)
  [#12744](https://github.com/mixxxdj/mixxx/pull/12744)
  [#5911](https://github.com/mixxxdj/mixxx/issues/5911)
  [#12912](https://github.com/mixxxdj/mixxx/pull/12912)
  [#13538](https://github.com/mixxxdj/mixxx/pull/13538)
* 歷史記錄：在側邊欄中顯示曲目數量和持續時間
  [#12811](https://github.com/mixxxdj/mixxx/pull/12811)
  [#12788](https://github.com/mixxxdj/mixxx/issues/12788)
* 不允許將曲目貼上到鎖定的播放列表/包或歷史記錄中 [#12926](https://github.com/mixxxdj/mixxx/pull/12926)
* 最佳化媒體庫滾動 [#13358](https://github.com/mixxxdj/mixxx/pull/13358)
* 保持後設資料調性文本不變，將其作為資訊來源
  [#11096](https://github.com/mixxxdj/mixxx/pull/11096)
  [#11095](https://github.com/mixxxdj/mixxx/issues/11095)
  [#13650](https://github.com/mixxxdj/mixxx/pull/13650)
  [#14011](https://github.com/mixxxdj/mixxx/pull/14011)
  [#14008](https://github.com/mixxxdj/mixxx/pull/14008)
  [#14020](https://github.com/mixxxdj/mixxx/pull/14020)
* 日期值居中，右對齊 Track # [#13674](https://github.com/mixxxdj/mixxx/pull/13674)
* 分析：修復分析包/播放列表時的停止按鈕 [#13902](https://github.com/mixxxdj/mixxx/pull/13902)
* 新增一條除錯訊息，當 Mixxx 應用程式中的事件迴圈處理花費很長時間時會顯示該訊息
  [#12094](https://github.com/mixxxdj/mixxx/pull/12094)
  [#13900](https://github.com/mixxxdj/mixxx/pull/13900)
  [#13889](https://github.com/mixxxdj/mixxx/pull/13889)
  [#13903](https://github.com/mixxxdj/mixxx/pull/13903)
  [#14012](https://github.com/mixxxdj/mixxx/pull/14012)

### 偏好設定

* 新增載入點選項「第一個提示點」
  [#12869](https://github.com/mixxxdj/mixxx/pull/12869)
  [#12740](https://github.com/mixxxdj/mixxx/issues/12740)
* MIDI 輸入編輯器：允許選擇多個選項 [#12348](https://github.com/mixxxdj/mixxx/pull/12348)
* 僅在按顏色首選項中的“應用”後應用更改 [#13302](https://github.com/mixxxdj/mixxx/pull/13302)
* 在媒體庫和波形首選項中新增/重排製表位
  [#13846](https://github.com/mixxxdj/mixxx/pull/13846)
* 在介面首選項中新增缺少的間隔符 [#13094](https://github.com/mixxxdj/mixxx/pull/13094)
* 修復音效卡採樣率的獲取
  [#11951](https://github.com/mixxxdj/mixxx/pull/11951)
  [11949](https://github.com/mixxxdj/mixxx/issues/11949)

### 控制器對映

* Denon MC7000：向控制器對映新增可選的滾輪加速 [#4684](https://github.com/mixxxdj/mixxx/pull/4684)
* Denon MC7000：統一引數按鈕邏輯並新增可自定義模式 [#13589](https://github.com/mixxxdj/mixxx/pull/13589)
* Denon MC7000：將採樣器選項新增到對映設定 [#13950](https://github.com/mixxxdj/mixxx/pull/13950)
* MIDI for light：實施新的 Active Deck 啟發式 [#13513](https://github.com/mixxxdj/mixxx/pull/13513)
* 燈光 MIDI：新增設定 GUI [#13721](https://github.com/mixxxdj/mixxx/pull/13721)
* Numark Scratch：新增控制器設定 [#13404](https://github.com/mixxxdj/mixxx/pull/13404)
* Pioneer DDJ-FLX4：對映改進 [#12842](https://github.com/mixxxdj/mixxx/pull/12842)
* Traktor Kontrol S4 MK3：新增設定定義 [#12995](https://github.com/mixxxdj/mixxx/pull/12995)
* Traktor Kontrol S4 MK3：軟體混音器支援和預設打擊墊佈局自定義 [#13059](https://github.com/mixxxdj/mixxx/pull/13059)
* Traktor Kontrol S4 Mk3：重做緩動輪速度計算與電動轉盤 [#13393](https://github.com/mixxxdj/mixxx/pull/13393)
* Traktor Kontrol S4 Mk3：恢復 QuickEffect 預設偏移 [#13997](https://github.com/mixxxdj/mixxx/pull/13997)
* Traktor Kontrol S4 Mk3：正確的車輪時間戳環繞 [#14016](https://github.com/mixxxdj/mixxx/pull/14016)

### 控制器後端

* 將 sysex 傳送給所有處理程序 [#12827](https://github.com/mixxxdj/mixxx/pull/12827)
* 加快 MIDI sysex 接收速度
  [#12843](https://github.com/mixxxdj/mixxx/pull/12843)
* 新增用於顯示碟機曲目選單的控制元件 [#10825](https://github.com/mixxxdj/mixxx/pull/10825)
* 刪除了舊示例 HID 鍵盤和 HID 觸控板 [#12977](https://github.com/mixxxdj/mixxx/pull/12977)
* 使用 HID 裝置減少日誌噪音
  [#13010](https://github.com/mixxxdj/mixxx/pull/13010)
  [#13125](https://github.com/mixxxdj/mixxx/pull/13125)
* 允許控制器對映放棄輪詢 [#12558](https://github.com/mixxxdj/mixxx/pull/12558)
* 新增對對映使用者設定的支援
  [#11300](https://github.com/mixxxdj/mixxx/pull/11300)
  [#13046](https://github.com/mixxxdj/mixxx/pull/13046)
  [#13057](https://github.com/mixxxdj/mixxx/pull/13057)
  [#13045](https://github.com/mixxxdj/mixxx/pull/13045)
  [#13656](https://github.com/mixxxdj/mixxx/pull/13656)
  [#13738](https://github.com/mixxxdj/mixxx/pull/13738)
  [#13979](https://github.com/mixxxdj/mixxx/pull/13979)
  [#13990](https://github.com/mixxxdj/mixxx/pull/13990)
* 從 Javascript 註冊 MIDI 輸入處理程序
  [#12781](https://github.com/mixxxdj/mixxx/pull/12781)
  [#13089](https://github.com/mixxxdj/mixxx/pull/13089)
* 控制器 IO 表：修復操作/控制委託的顯示文本 [#13188](https://github.com/mixxxdj/mixxx/pull/13188)
* 刪除 ComponentJS 中的 lodash 依賴 [#12779](https://github.com/mixxxdj/mixxx/pull/12779)
* 支援 Windows 和 Mac 上的批次裝置 [#13008](https://github.com/mixxxdj/mixxx/pull/13008)
* 選擇“無對映”後修復對舊對映的掛起引用 [#13907](https://github.com/mixxxdj/mixxx/pull/13907)
* 修復當沒有應用程式視窗獲得焦點時 GoToItem 崩潰的問題 [#13657](https://github.com/mixxxdj/mixxx/pull/13657)

### 波形

* 通過分割波形視覺化滑動模式位置（僅限 RGB GLSL）
  [#13002](https://github.com/mixxxdj/mixxx/pull/13002)
  [#13256](https://github.com/mixxxdj/mixxx/pull/13256)
  [#10063](https://github.com/mixxxdj/mixxx/issues/10063)
* 顯示波形中下一個標記之前的節拍和時間
  [#12994](https://github.com/mixxxdj/mixxx/pull/12994)
  [#13311](https://github.com/mixxxdj/mixxx/pull/13311)
  [#13953](https://github.com/mixxxdj/mixxx/pull/13953)
  [#13314](https://github.com/mixxxdj/mixxx/issues/13314)
* 不要省略提示點標籤
  [#13219](https://github.com/mixxxdj/mixxx/pull/13219)
  [#10722](https://github.com/mixxxdj/mixxx/issues/10722)
* 使用波形資料紋理的 Allshader RGB、濾波和堆疊波形
  [#13151](https://github.com/mixxxdj/mixxx/pull/13151)
  [#12641](https://github.com/mixxxdj/mixxx/issues/12641)
* 允許更改波形總覽型別而不重新載入皮膚
  [#13273](https://github.com/mixxxdj/mixxx/pull/13273)
* 概述：當標準化選項或全域性增益更改時立即更新
  [#13634](https://github.com/mixxxdj/mixxx/pull/13634)
* 概述：開啟提示選單時清晰顯示拾音器位置
  [#13693](https://github.com/mixxxdj/mixxx/pull/13693)

### 實驗特性

* QML Skin：可以通過 --qml 命令列選項進行測試
  [#13152](https://github.com/mixxxdj/mixxx/pull/13152)
  [#12139](https://github.com/mixxxdj/mixxx/pull/12139)
  [#13152](https://github.com/mixxxdj/mixxx/pull/13152)
* QML 皮膚相關變更
  [#11423](https://github.com/mixxxdj/mixxx/pull/11423)
  [#12559](https://github.com/mixxxdj/mixxx/pull/12559)
  [#12549](https://github.com/mixxxdj/mixxx/pull/12549)
  [#12541](https://github.com/mixxxdj/mixxx/pull/12541)
  [#12795](https://github.com/mixxxdj/mixxx/pull/12795)
  [#12844](https://github.com/mixxxdj/mixxx/pull/12844)
  [#12546](https://github.com/mixxxdj/mixxx/pull/12546)
  [#12794](https://github.com/mixxxdj/mixxx/pull/12794)
  [#12536](https://github.com/mixxxdj/mixxx/issues/12536)
  [#13058](https://github.com/mixxxdj/mixxx/pull/13058)
  [#12604](https://github.com/mixxxdj/mixxx/pull/12604)
  [#3967](https://github.com/mixxxdj/mixxx/pull/3967)
  [#13009](https://github.com/mixxxdj/mixxx/pull/13009)
  [#13009](https://github.com/mixxxdj/mixxx/pull/13009)
  [#13011](https://github.com/mixxxdj/mixxx/pull/13011)
  [#13506](https://github.com/mixxxdj/mixxx/pull/13506)
* iOS 支援：Mixxx 可以為 iOS 構建
  [#12672](https://github.com/mixxxdj/mixxx/pull/12672)
* iOS 支援相關更改
  [#12689](https://github.com/mixxxdj/mixxx/pull/12689)
  [#12714](https://github.com/mixxxdj/mixxx/pull/12714)
  [#12716](https://github.com/mixxxdj/mixxx/pull/12716)
  [#12698](https://github.com/mixxxdj/mixxx/pull/12698)
  [#12676](https://github.com/mixxxdj/mixxx/pull/12676)
  [#12688](https://github.com/mixxxdj/mixxx/pull/12688)
  [#13379](https://github.com/mixxxdj/mixxx/pull/13379)
  [#13378](https://github.com/mixxxdj/mixxx/issues/13378)
  [#13383](https://github.com/mixxxdj/mixxx/pull/13383)
* Emscripten/WebAssembly 支援，在瀏覽器中獨立執行 Mixxx 硬體
  [#12918](https://github.com/mixxxdj/mixxx/pull/12918)
* Emscripten/WebAssembly 相關更改
  [#12910](https://github.com/mixxxdj/mixxx/pull/12910)
  [#12913](https://github.com/mixxxdj/mixxx/pull/12913)
  [#12916](https://github.com/mixxxdj/mixxx/pull/12916)
  [#12915](https://github.com/mixxxdj/mixxx/pull/12915)
  [#12921](https://github.com/mixxxdj/mixxx/pull/12921)
  [#12922](https://github.com/mixxxdj/mixxx/pull/12922)
  [#12931](https://github.com/mixxxdj/mixxx/pull/12931)
  [#12940](https://github.com/mixxxdj/mixxx/pull/12940)
  [#12945](https://github.com/mixxxdj/mixxx/pull/12945)
  [#12952](https://github.com/mixxxdj/mixxx/pull/12952)
  [#12930](https://github.com/mixxxdj/mixxx/pull/12930)
  [#12917](https://github.com/mixxxdj/mixxx/pull/12917)

### 目標支援

* 維持 GL ES 支援 [#13485](https://github.com/mixxxdj/mixxx/pull/13485)
* 工具：新增 `rpm_buildenv.sh` 以在 Fedora 上構建 [#13069](https://github.com/mixxxdj/mixxx/pull/13069)
* 寬鬆的 taglib 2.0 防護 [#12793](https://github.com/mixxxdj/mixxx/pull/12793)
* MixxxApplication：支援在 Linux 上靜態連結 Qt [#12284](https://github.com/mixxxdj/mixxx/pull/12284)
* FindSndFile：在靜態構建中連結 mpg123 [#13087](https://github.com/mixxxdj/mixxx/pull/13087)
* FindPortMidi：在 Linux 上的靜態構建中連結 ALSA [#12292](https://github.com/mixxxdj/mixxx/pull/12292) [#12291](https://github.com/mixxxdj/mixxx/pull/12291)
* FindLibudev：在 Linux 上的靜態構建中將 hidapi 和 libusb 與 libudev 連結 [#12294](https://github.com/mixxxdj/mixxx/pull/12294)
* FindVorbis：在靜態構建中連結 ogg [#12297](https://github.com/mixxxdj/mixxx/pull/12297)
* FindSleef：在靜態構建中使用 OpenMP [#12295](https://github.com/mixxxdj/mixxx/pull/12295)
* macOS 打包：在臨時打包（即非公證）捆綁包中啟用應用程式沙箱 [#12101](https://github.com/mixxxdj/mixxx/pull/12101)
* CMakeLists：匹配任意 `arm64-osx` 三元組 [#11933](https://github.com/mixxxdj/mixxx/pull/11933)
* 停用 lib/apple 程式碼中的警告 [#13522](https://github.com/mixxxdj/mixxx/pull/13522)
* GitHub CI：使用 CPack 的重試迴圈來解決 macOS 問題 [#13991](https://github.com/mixxxdj/mixxx/pull/13991)
* GitHub CI：在 macOS 上也啟用 `WARNINGS_FATAL` [#11905](https://github.com/mixxxdj/mixxx/pull/11905)

## [2.4.2](https://github.com/mixxxdj/mixxx/milestone/43?closed=1) （2024-11-26）

### 控制器對映

* Denon MC7000：通過僅處理按鈕按下事件來修復星號向上/向下邏輯 [#13588](https://github.com/mixxxdj/mixxx/pull/13588)
* Intech TEK2：新增初始對映 [#13521](https://github.com/mixxxdj/mixxx/pull/13521)
* Korg Kaoss DJ：更新指令碼 [#12683](https://github.com/mixxxdj/mixxx/pull/12683)
* MIDI for light：修復不健全的計時器處理 [#13117](https://github.com/mixxxdj/mixxx/pull/13117)
* Novation Dicer：使用快速效果切換刪除鑲邊對映
  [#13196](https://github.com/mixxxdj/mixxx/pull/13196)
  [#13134](https://github.com/mixxxdj/mixxx/issues/13134)
* Novation Launchpad X：修復 macOS 上的檢測
  [#13691](https://github.com/mixxxdj/mixxx/pull/13691)
  [#13633](https://github.com/mixxxdj/mixxx/issues/13633)
* Numark PartyMix：修復 EQ（指令碼繫結）顯示名稱 [#13255](https://github.com/mixxxdj/mixxx/pull/13255)
* Numark Scratch：新增初始對映
  [#4834](https://github.com/mixxxdj/mixxx/pull/4834)
  [#13375](https://github.com/mixxxdj/mixxx/pull/13375)
* Pioneer DDJ-400 和 DDJ-FLX4：刪除敲擊節拍對映以解決與切換量化的衝突並修復 Shift + Play
  [#13815](https://github.com/mixxxdj/mixxx/pull/13815)
  [#13813](https://github.com/mixxxdj/mixxx/issues/13813)
  [#13857](https://github.com/mixxxdj/mixxx/pull/13857)
* Reloop Beatmix 2/4：修復解除安裝曲目時彈出按鈕和緩動 LED 亮起的問題
  [#13601](https://github.com/mixxxdj/mixxx/pull/13601)
  [#13605](https://github.com/mixxxdj/mixxx/pull/13605)
* Reloop Mixage MK1、MK2、控制器版本：新增初始對映 [#12296](https://github.com/mixxxdj/mixxx/pull/12296)
* 索尼 SIXAXIS：修復對映 [#13319](https://github.com/mixxxdj/mixxx/pull/13319)

### 修復

* 拖動到波形和旋轉時處理不支援的檔案
  [#13208](https://github.com/mixxxdj/mixxx/pull/13208)
  [#13271](https://github.com/mixxxdj/mixxx/pull/13271)
  [#13275](https://github.com/mixxxdj/mixxx/pull/13275)
* 通過僅對 SQL 字串使用單引號來修復 Sqlite 3.45 構建
  [#13247](https://github.com/mixxxdj/mixxx/pull/13247)
  [#13257](https://github.com/mixxxdj/mixxx/pull/13257)
* LateNight：為採樣器總覽使用預設顏色（與主碟機一致） [#13274](https://github.com/mixxxdj/mixxx/pull/13274)
* 媒體庫：允許將檔案拖放到不支援或沒有副檔名的碟機
  [#13209](https://github.com/mixxxdj/mixxx/pull/13209)
  [#13204](https://github.com/mixxxdj/mixxx/issues/13204)
* 使用 libdjinterop 0.21.0 更新構建環境 [#13288](https://github.com/mixxxdj/mixxx/pull/13288)
* 移至 GitHub 工作流執行器 macos-12
  [#13296](https://github.com/mixxxdj/mixxx/pull/13296)
  [#13248](https://github.com/mixxxdj/mixxx/issues/13248)
* 錄製：使用空配置，立即儲存預設分割大小
  [#13304](https://github.com/mixxxdj/mixxx/pull/13304)
* 新增對 Ubuntu Oracular Oriole 的支援並刪除 Lunar Lobster
  [#13348](https://github.com/mixxxdj/mixxx/pull/13348)
* Recordbox：修復字串解碼問題
  [#13293](https://github.com/mixxxdj/mixxx/pull/13293)
  [#13291](https://github.com/mixxxdj/mixxx/issues/13291)
* 混音器首選項：應用時不要更新 EQ/QuickEffects [#13333](https://github.com/mixxxdj/mixxx/pull/13333)
* 硬體首選項：修復應用配置時裝置缺失/繁忙的使用者體驗
  [#13312](https://github.com/mixxxdj/mixxx/pull/13312)
* 修復 64 位 CPU 效能小問題 [#13355](https://github.com/mixxxdj/mixxx/pull/13355)
* 修復迴圈進入匯入時迴圈輸出處的咔嗒聲 [#13294](https://github.com/mixxxdj/mixxx/pull/13294)
* 修復由 `components.Pot` 引起的啟動時音高值錯誤
  [#11814](https://github.com/mixxxdj/mixxx/issues/11814)
  [#13463](https://github.com/mixxxdj/mixxx/pull/13463)
* Engine Prime：修復構建失敗 [#13397](https://github.com/mixxxdj/mixxx/pull/13397)
* Engine Prime：如果匯出失敗，會出現更友好的錯誤訊息 [#13524](https://github.com/mixxxdj/mixxx/pull/13524)
* macOS：通過不捕獲 num 鍵修飾符來修復鍵盤快捷鍵
  [#13481](https://github.com/mixxxdj/mixxx/pull/13481)
  [#13305](https://github.com/mixxxdj/mixxx/issues/13305)
* 皮膚：修復時間顯示以支援 AM/PM
  [#13430](https://github.com/mixxxdj/mixxx/pull/13430)
  [#13421](https://github.com/mixxxdj/mixxx/issues/13421)
* 如果曲目未以靜音結束，則修復檢測最後一個聲音的問題。
  [#13545](https://github.com/mixxxdj/mixxx/pull/13545)
  [#13449](https://github.com/mixxxdj/mixxx/issues/13449)
* 移除與媒體庫列相關的誤報嚴重警告
  [#13165](https://github.com/mixxxdj/mixxx/pull/13165)
  [#13164](https://github.com/mixxxdj/mixxx/issues/13164)
* 修復讀取具有錯誤副檔名的檔案的後設資料
  [#13218](https://github.com/mixxxdj/mixxx/pull/13218)
  [#13205](https://github.com/mixxxdj/mixxx/issues/13205)
* 歷史記錄：刪除已清除的曲目，自動刪除空播放列表
  [#13579](https://github.com/mixxxdj/mixxx/pull/13579)
  [#13578](https://github.com/mixxxdj/mixxx/issues/13578)
* 將自動混音的下一臺碟機與佇列最上方曲目同步
  [#12909](https://github.com/mixxxdj/mixxx/pull/12909)
  [#8956](https://github.com/mixxxdj/mixxx/issues/8956)
* 播放列表：將曲目拖入播放列表時更新側邊欄中的播放持續時間和粗體狀態
  [#13591](https://github.com/mixxxdj/mixxx/pull/13591)
  [#13590](https://github.com/mixxxdj/mixxx/issues/13590)
  [#13575](https://github.com/mixxxdj/mixxx/pull/13575)
* 播放列表：排序時保持正確的曲目選擇（#位置）
  [#13103](https://github.com/mixxxdj/mixxx/pull/13103)
* 曲目檔案匯出：多項修復
  [#13610](https://github.com/mixxxdj/mixxx/pull/13610)
* 控制器引擎：統一/改進日誌記錄，展開錯誤對話方塊的詳細資訊框
  [#13626](https://github.com/mixxxdj/mixxx/pull/13626)
* 修復效果引擎中的量化（節拍器效果）
  [#13636](https://github.com/mixxxdj/mixxx/pull/13636)
  [#13733](https://github.com/mixxxdj/mixxx/pull/13733)
* Musicbrainz：改進的訊息
  [#13672](https://github.com/mixxxdj/mixxx/pull/13672)
  [#13673](https://github.com/mixxxdj/mixxx/pull/13673)
* 修復短曲目情況下的 ReplayGain 檢測
  [#13680](https://github.com/mixxxdj/mixxx/pull/13680)
  [#13676](https://github.com/mixxxdj/mixxx/issues/13676)
  [#13702](https://github.com/mixxxdj/mixxx/issues/13702)
  [#13703](https://github.com/mixxxdj/mixxx/pull/13703)
* 曲目選單：避免 track 為 nullptr 時崩潰和使用者體驗問題
  [#13685](https://github.com/mixxxdj/mixxx/pull/13685)
* 在 Computer 功能檢視中停用「屬性」快捷鍵
  [#13698](https://github.com/mixxxdj/mixxx/pull/13698)
* 波形概覽：新增有關左鍵拖動的工具提示資訊
  [#13739](https://github.com/mixxxdj/mixxx/pull/13739)
* 將 `hotcue_focus_color_next`/`_prev` 控制物件改為 `ControlPushButton`，以便直接對映
  [#13764](https://github.com/mixxxdj/mixxx/pull/13764)
* 縮放 svg 快取以加快 hidpi 模式下的繪製速度 [#13679](https://github.com/mixxxdj/mixxx/pull/13679)
* 更新至 libdjinterop 0.22.1 以支援 Enigine Prime 4.0.1 [#13790](https://github.com/mixxxdj/mixxx/pull/13790)
* HID：發生錯誤時避免 hid_write()/hid_read() 重複出現錯誤訊息
  [#13692](https://github.com/mixxxdj/mixxx/pull/13692)
  [#13660](https://github.com/mixxxdj/mixxx/issues/13660)
* 修復媒體庫中封面導致的不必要重繪 [#13715](https://github.com/mixxxdj/mixxx/pull/13715)
* 修復啟動自動混音時對無關碟機正在播放的檢查
  [#13762](https://github.com/mixxxdj/mixxx/pull/13762)
  [#13734](https://github.com/mixxxdj/mixxx/issues/13734)
* 修復了抓取過程中 m_bufferInt 之前的讀取問題
  [#13917](https://github.com/mixxxdj/mixxx/pull/13917)
  [#13916](https://github.com/mixxxdj/mixxx/issues/13916)
* 修復波形 EQ 高中視覺化
  [#13923](https://github.com/mixxxdj/mixxx/pull/13923)
  [#13922](https://github.com/mixxxdj/mixxx/issues/13922)

## [2.4.1](https://github.com/mixxxdj/mixxx/milestone/41?closed=1) （2024-05-08）

### 控制器對映

* Behringer DDM4000 和 BCR2000：修復 JS 程式碼中的異常 [#12969](https://github.com/mixxxdj/mixxx/pull/12969)
* Denon DJ MC6000MK2：修復濾波器旋鈕/按鈕的對映 [#13166](https://github.com/mixxxdj/mixxx/pull/13166)
* Denon DJ MC7000：修復冗餘引數並遷移至 `hotcue_x_status`
  [#13113](https://github.com/mixxxdj/mixxx/pull/13113)
  [#13121](https://github.com/mixxxdj/mixxx/pull/13121)
* Hercules Inpulse 200：配置 Shift+瀏覽器旋鈕以滾動媒體庫（快速） [#12932](https://github.com/mixxxdj/mixxx/pull/12932)
* Nintendo Wii Remote：修復有關 addOutput 的 hid 指令碼 [#12973](https://github.com/mixxxdj/mixxx/pull/12973)
* Pioneer CDJ：修復與 addOutput 相關的 HID 指令碼 [#12973](https://github.com/mixxxdj/mixxx/pull/12973)
* Pioneer DDJ-FLX4：新增波形縮放和其他對映改進
  [#12896](https://github.com/mixxxdj/mixxx/pull/12896)
  [#12842](https://github.com/mixxxdj/mixxx/pull/12842)
* Traktor Kontrol F1：修復了 hid-parser 和相關指令碼 [#12876](https://github.com/mixxxdj/mixxx/pull/12876)
* Traktor S2 Mk1：修復警告 [#13145](https://github.com/mixxxdj/mixxx/pull/13145)
* Traktor S3：修復 macOS 上的地圖崩潰問題 [#12840](https://github.com/mixxxdj/mixxx/pull/12840)
* 控制器 I/O 表：按顯示字串對操作列進行排序 [#13039](https://github.com/mixxxdj/mixxx/pull/13039)

### 目標支援

* 修復各種小構建問題
  [#12853](https://github.com/mixxxdj/mixxx/pull/12853)
  [#12847](https://github.com/mixxxdj/mixxx/pull/12847)
  [#12822](https://github.com/mixxxdj/mixxx/pull/12822)
  [#12892](https://github.com/mixxxdj/mixxx/pull/12892)
  [#13079](https://github.com/mixxxdj/mixxx/pull/13079)
  [#12989](https://github.com/mixxxdj/mixxx/pull/12989)
* CMakeLists：在 macOS 上始終更喜歡 OpenGL 框架
  [#13080](https://github.com/mixxxdj/mixxx/pull/13080)
* 在 Windows 安裝程式和開始選單中使用大寫的 Mixxx
  [#13178](https://github.com/mixxxdj/mixxx/pull/13178)

### 皮膚

* Deere：使採樣器行保持持久化 [#12928](https://github.com/mixxxdj/mixxx/pull/12928)
* Tango：刪除不需要的波形 Singleton [#12938](https://github.com/mixxxdj/mixxx/pull/12938)
* Tango 64：修復主 VU 表
* 防止使用並行波形的自定義皮膚可能崩潰
  [#13043](https://github.com/mixxxdj/mixxx/pull/13043)
  [#12580](https://github.com/mixxxdj/mixxx/issues/12580)
  [#13136](https://github.com/mixxxdj/mixxx/pull/13136)
* 滑塊工具提示：考慮向上/向下快捷工具提示的方向 + 新增對 WKnobComlated 的支援 [#13088](https://github.com/mixxxdj/mixxx/pull/13088)
* 工具提示：使用儲存的迴圈功能更新“hotcue” [#12875](https://github.com/mixxxdj/mixxx/pull/12875)
* 動畫長按同步按鈕的鎖定
  [#12990](https://github.com/mixxxdj/mixxx/pull/12990)
  [#13212](https://github.com/mixxxdj/mixxx/pull/13212)
* 波蘭效果鏈控制 [#12805](https://github.com/mixxxdj/mixxx/pull/12805)
* 波形：在正確位置繪製迴圈漸變
  [#13061](https://github.com/mixxxdj/mixxx/pull/13061)
  [#13060](https://github.com/mixxxdj/mixxx/issues/13060)
* 波形/旋轉：不要將鍵盤焦點放在點選上
  [#13174](https://github.com/mixxxdj/mixxx/pull/13174)
  [#13211](https://github.com/mixxxdj/mixxx/pull/13211)

### 媒體庫

* 側邊欄：顯示歷史播放列表的曲目數量和持續時間
  [#13020](https://github.com/mixxxdj/mixxx/pull/13020)
  [#13019](https://github.com/mixxxdj/mixxx/issues/13019)
  [#12788](https://github.com/mixxxdj/mixxx/issues/12788)
  [#12880](https://github.com/mixxxdj/mixxx/issues/12880)
  [#12882](https://github.com/mixxxdj/mixxx/pull/12882)
* Computer 功能：在 Linux 上更新可移動裝置 [#12893](https://github.com/mixxxdj/mixxx/pull/12893) [#12891](https://github.com/mixxxdj/mixxx/issues/12891)
* 播放列表：防止從鎖定的播放列表中刪除曲目 [#12927](https://github.com/mixxxdj/mixxx/pull/12927)
* 歷史記錄功能：修復匯出後刪除已刪除曲目的問題
  [#13016](https://github.com/mixxxdj/mixxx/pull/13016)
  [#13000](https://github.com/mixxxdj/mixxx/issues/13000)
* BPM 顯示使用所選區域設定的小數分隔符 [#13067](https://github.com/mixxxdj/mixxx/pull/13067) [#13051](https://github.com/mixxxdj/mixxx/issues/13051)
* 修復在 Linux/macOS 和 Windows 之間遷移時重新連結目錄 [#12878](https://github.com/mixxxdj/mixxx/pull/12878)
* 允許在監視目錄缺失時新增新目錄
  [#12937](https://github.com/mixxxdj/mixxx/pull/12937)
  [#10481](https://github.com/mixxxdj/mixxx/issues/10481)
* 開始拖放曲目前需要最小移動距離
  [#13135](https://github.com/mixxxdj/mixxx/pull/13135)
  [#12902](https://github.com/mixxxdj/mixxx/issues/12902)
  [#12979](https://github.com/mixxxdj/mixxx/pull/12979)
* iTunes/Serato/Traktor/Rhythmbox：無法開啟媒體庫檔案時列印錯誤
  [#13012](https://github.com/mixxxdj/mixxx/pull/13012)
* 播放列表：改進刪除（清除）曲目檔案後的表更新
  [#13127](https://github.com/mixxxdj/mixxx/pull/13127)
* 修復顏色列寬度問題 [#12852](https://github.com/mixxxdj/mixxx/pull/12852)
* 曲目：單擊預覽按鈕時選擇曲目行（僅在開始預覽時）
  [#12791](https://github.com/mixxxdj/mixxx/pull/12791)
* 媒體庫曲目選單：在播放列表和 Crates 中也顯示隱藏操作 [#11901](https://github.com/mixxxdj/mixxx/pull/11901)
* iTunes：在訪問 iTunes XML 之前獲取 FileAccess [#13013](https://github.com/mixxxdj/mixxx/pull/13013)

### 雜項

* 在打磨新樣式之前，刪除不必要的樣式未打磨操作 [#12445](https://github.com/mixxxdj/mixxx/pull/12445)
* 開發人員工具：最初按組名稱升序對控制元件進行排序 [#12884](https://github.com/mixxxdj/mixxx/pull/12884)
* 波形：修復跨越迴圈邊界的劃痕 [#13007](https://github.com/mixxxdj/mixxx/pull/13007)
* 碟機播放時禁止取消替換 [#13023](https://github.com/mixxxdj/mixxx/pull/13023) [#12906](https://github.com/mixxxdj/mixxx/issues/12906)
* 曲目屬性對話方塊：快速連續應用兩次時防止清除後設資料
  [#12965](https://github.com/mixxxdj/mixxx/pull/12965)
  [#12963](https://github.com/mixxxdj/mixxx/issues/12963)
* 自動混音：修復關於碟機 3/4 正在播放的錯誤訊息之後的按鈕狀態
  [#12976](https://github.com/mixxxdj/mixxx/pull/12976)
  [#12975](https://github.com/mixxxdj/mixxx/issues/12975)
* Tagfetcher：快取獲取的封面
  [#12301](https://github.com/mixxxdj/mixxx/pull/12301)
  [#11084](https://github.com/mixxxdj/mixxx/issues/11084)
* 避免 Beats 迭代器在 Beats::iteratorFrom 中一次性出現和 DEBUG_ASSERT
  [#13150](https://github.com/mixxxdj/mixxx/pull/13150)
  [#13149](https://github.com/mixxxdj/mixxx/issues/13149)
* 如果 CMakeCache.txt 中的資源路徑不存在則顯示提示
  [#12929](https://github.com/mixxxdj/mixxx/pull/12929)
* 始終計算彩色控制台輸出的自動值 [#13153](https://github.com/mixxxdj/mixxx/pull/13153)
* 修復 macOS 和 Windows 上的 FLAC 錄製問題
  [#10880](https://github.com/mixxxdj/mixxx/issues/10880)
  [#13154](https://github.com/mixxxdj/mixxx/pull/13154)
* LV Mix EQ：修復啟用效果機架時的爆音
  [#13055](https://github.com/mixxxdj/mixxx/issues/13055)
  [#13073](https://github.com/mixxxdj/mixxx/pull/13073)
* 修復隱藏addOutput

## [2.4.0](https://github.com/mixxxdj/mixxx/milestone/15?closed=1) （2024-02-16）

### 音樂庫：曲目表與曲目選單

* 切換媒體庫功能時記住曲目選擇，修復初始選擇等
  [#4177](https://github.com/mixxxdj/mixxx/pull/4177)
  [#4536](https://github.com/mixxxdj/mixxx/pull/4536)
  [#12321](https://github.com/mixxxdj/mixxx/pull/12321)
  [#12064](https://github.com/mixxxdj/mixxx/issues/12064)
  [#11196](https://github.com/mixxxdj/mixxx/pull/11196)
  [#11130](https://github.com/mixxxdj/mixxx/pull/11130)
* 新增顯示曲目上次播放時間的媒體庫列
  [#3140](https://github.com/mixxxdj/mixxx/pull/3140)
  [#3457](https://github.com/mixxxdj/mixxx/pull/3457)
  [#3494](https://github.com/mixxxdj/mixxx/pull/3494)
  [#3596](https://github.com/mixxxdj/mixxx/pull/3596)
  [#3740](https://github.com/mixxxdj/mixxx/pull/3740)
* 新增鍵盤快捷鍵 Ctrl+Enter 開啟曲目屬性 [#4347](https://github.com/mixxxdj/mixxx/pull/4347)
* Home/End 鍵跳轉到第一行/最後一行 [#4850](https://github.com/mixxxdj/mixxx/pull/4850)
* 僅當未按下 Shift 時，才會在底部/頂部環繞選擇內容
  [#11090](https://github.com/mixxxdj/mixxx/pull/11090)
  [#11100](https://github.com/mixxxdj/mixxx/pull/11100)
  [#12391](https://github.com/mixxxdj/mixxx/pull/12391)
* 允許通過按刪除鍵隱藏/刪除庫中的曲目
  [#4330](https://github.com/mixxxdj/mixxx/pull/4330)
  [#7176](https://github.com/mixxxdj/mixxx/issues/7176)
  [#9793](https://github.com/mixxxdj/mixxx/issues/9793)
  [#9837](https://github.com/mixxxdj/mixxx/issues/9837)
  [#10537](https://github.com/mixxxdj/mixxx/issues/10537)
  [#11239](https://github.com/mixxxdj/mixxx/pull/11239)
  [#4577](https://github.com/mixxxdj/mixxx/pull/4577)
  [#10577](https://github.com/mixxxdj/mixxx/issues/10577)
  [#11171](https://github.com/mixxxdj/mixxx/pull/11171)
  [#10761](https://github.com/mixxxdj/mixxx/issues/10761)
* 修復記錄表重新整理問題 [#4648](https://github.com/mixxxdj/mixxx/pull/4648)
* 除了時間戳列中的日期之外還顯示時間
  [#4900](https://github.com/mixxxdj/mixxx/pull/4900)
  [#10726](https://github.com/mixxxdj/mixxx/issues/10726)
  [#11020](https://github.com/mixxxdj/mixxx/pull/11020)
* 僅顯示新增日期/上次播放日期列中的日期。將一天中的時間移至工具提示 [#3945](https://github.com/mixxxdj/mixxx/pull/3945)
* 右對齊 BPM、持續時間和位元率值 [#11634](https://github.com/mixxxdj/mixxx/pull/11634) [#11668](https://github.com/mixxxdj/mixxx/pull/11668) [#11657](https://github.com/mixxxdj/mixxx/issues/11657)
* 從播放計數器顯示中刪除括號 [#11357](https://github.com/mixxxdj/mixxx/pull/11357)
* 編輯皮膚控制元件後重新聚焦媒體庫 [#11767](https://github.com/mixxxdj/mixxx/pull/11767)
* 修復大型播放列表的效能 [#11851](https://github.com/mixxxdj/mixxx/pull/11851) [#11724](https://github.com/mixxxdj/mixxx/issues/11724)
* 為評論欄新增多行編輯器委託 [#11752](https://github.com/mixxxdj/mixxx/pull/11752)
* 當檢視垂直縮小時保持當前專案可見 [#11273](https://github.com/mixxxdj/mixxx/pull/11273)
* macOS 捲軸：確保最後一首曲目顯示在庫中 [#11669](https://github.com/mixxxdj/mixxx/pull/11669) [#9495](https://github.com/mixxxdj/mixxx/issues/9495)
* 新增操作以選擇庫中載入的曲目 [#4740](https://github.com/mixxxdj/mixxx/pull/4740)
* 新增分析和重新分析選單
  [#4806](https://github.com/mixxxdj/mixxx/pull/4806)
  [#11873](https://github.com/mixxxdj/mixxx/pull/11873)
  [#11872](https://github.com/mixxxdj/mixxx/issues/11872)
* 新增對基於每個曲目的可變/恆定 BPM 的覆蓋分析設定的支援 [#10931](https://github.com/mixxxdj/mixxx/pull/10931)
* 新增用於在 Discogs、SoundCloud 和 LastFM 上查詢曲目後設資料的選單 [#4772](https://github.com/mixxxdj/mixxx/pull/4772) [#4836](https://github.com/mixxxdj/mixxx/pull/4836)
* 新增「刪除曲目檔案」操作，在 Qt >= 5.15 下執行「移至回收站」
  [#4560](https://github.com/mixxxdj/mixxx/pull/4560)
  [#4831](https://github.com/mixxxdj/mixxx/pull/4831)
  [#10763](https://github.com/mixxxdj/mixxx/issues/10763)
  [#11580](https://github.com/mixxxdj/mixxx/pull/11580)
  [#11577](https://github.com/mixxxdj/mixxx/issues/11577)
  [#11583](https://github.com/mixxxdj/mixxx/pull/11583)
  [#3212](https://github.com/mixxxdj/mixxx/pull/3212)
  [#11842](https://github.com/mixxxdj/mixxx/pull/11842)
* 允許清除評論欄位
  [#4722](https://github.com/mixxxdj/mixxx/pull/4722)
  [#10615](https://github.com/mixxxdj/mixxx/issues/10615)
* 允許重置迴圈，也可以通過“[ChannelN]，loop_remove”控制物件
  [#4802](https://github.com/mixxxdj/mixxx/pull/4802)
  [#10748](https://github.com/mixxxdj/mixxx/issues/10748)
  [#12392](https://github.com/mixxxdj/mixxx/pull/12392)
  [#12521](https://github.com/mixxxdj/mixxx/pull/12521)
* 將「更新 ReplayGain」碟機操作加入曲目選單 [#4031](https://github.com/mixxxdj/mixxx/pull/4031) [#4719](https://github.com/mixxxdj/mixxx/pull/4719)
* 恢復歷史記錄中的“從播放列表中刪除” [#11591](https://github.com/mixxxdj/mixxx/pull/11591) [#10974](https://github.com/mixxxdj/mixxx/issues/10974)
* 如果任何選定的曲目 BPM 已解鎖，則啟用鎖定 BPM 操作 [#12385](https://github.com/mixxxdj/mixxx/pull/12385)
* 按因素對 BPM 操作進行排序，顯示預覽（對於單軌） [#12701](https://github.com/mixxxdj/mixxx/pull/12701) [#10128](https://github.com/mixxxdj/mixxx/issues/10128)
* 在所有碟機的曲目選單中提供相同功能 [#12214](https://github.com/mixxxdj/mixxx/pull/12214)
* 曲目表頭：切換核取方塊後保持選單開啟 [#12218](https://github.com/mixxxdj/mixxx/pull/12218)

### 音樂庫：側邊欄與搜尋欄

* 新增 F2 和 Del/Backspace 快捷鍵，用於重新命名和刪除播放列表和包
  [#11172](https://github.com/mixxxdj/mixxx/pull/11172)
  [#11235](https://github.com/mixxxdj/mixxx/pull/11235)
  [#4697](https://github.com/mixxxdj/mixxx/pull/4697)
  [#4700](https://github.com/mixxxdj/mixxx/pull/4700)
  [#10294](https://github.com/mixxxdj/mixxx/issues/10294)
* 改進歷史記錄媒體庫樹的呈現
  [#2996](https://github.com/mixxxdj/mixxx/pull/2996)
  [#4298](https://github.com/mixxxdj/mixxx/pull/4298)
  [#10533](https://github.com/mixxxdj/mixxx/issues/10533)
* 歷史記錄：修復側邊欄上下文選單操作
  [#4384](https://github.com/mixxxdj/mixxx/pull/4384)
  [#4297](https://github.com/mixxxdj/mixxx/pull/4297)
  [#10529](https://github.com/mixxxdj/mixxx/issues/10529)
* 歷史記錄：新增清理選項
  [#4726](https://github.com/mixxxdj/mixxx/pull/4726)
  [#9259](https://github.com/mixxxdj/mixxx/issues/9259)
  [#10714](https://github.com/mixxxdj/mixxx/issues/10714)
* 歷史記錄：修復刪除曲目後播放計數的更新
  [#12258](https://github.com/mixxxdj/mixxx/pull/12258)
  [#12046](https://github.com/mixxxdj/mixxx/issues/12046)
  [#12256](https://github.com/mixxxdj/mixxx/issues/12256)
* 新增、重新命名、刪除、複製等後通過右鍵單擊和選擇來改善使用者體驗。
  [#11208](https://github.com/mixxxdj/mixxx/pull/11208)
  [#4193](https://github.com/mixxxdj/mixxx/pull/4193)
  [#10488](https://github.com/mixxxdj/mixxx/issues/10488)
  [#11574](https://github.com/mixxxdj/mixxx/pull/11574)
  [#11208](https://github.com/mixxxdj/mixxx/pull/11208)
  [#11712](https://github.com/mixxxdj/mixxx/pull/11712)
* 對映左箭頭鍵跳轉到父節點並激活它
  [#4253](https://github.com/mixxxdj/mixxx/pull/4253)
* Crates：僅儲存或啟用有效的同級 crate
  [#11770](https://github.com/mixxxdj/mixxx/pull/11770)
  [#11769](https://github.com/mixxxdj/mixxx/issues/11769)
* 將最近的搜尋新增到搜尋框的下拉選單中
  [#3171](https://github.com/mixxxdj/mixxx/pull/3171)
  [#3262](https://github.com/mixxxdj/mixxx/pull/3262)
  [#4505](https://github.com/mixxxdj/mixxx/pull/4505)
* 重新啟動時儲存搜尋查詢
  [#4458](https://github.com/mixxxdj/mixxx/pull/4458)
  [#10517](https://github.com/mixxxdj/mixxx/issues/10517)
  [#10561](https://github.com/mixxxdj/mixxx/issues/10561)
  [#4571](https://github.com/mixxxdj/mixxx/pull/4571)
* 在瀏覽和錄製檢視中啟用搜索 [#11014](https://github.com/mixxxdj/mixxx/pull/11014) [#11012](https://github.com/mixxxdj/mixxx/issues/11012) [#4382](https://github.com/mixxxdj/mixxx/pull/4382)
* 禁用搜索時更新清除按鈕 [#4447](https://github.com/mixxxdj/mixxx/pull/4447)
* 修復首選項中搜索超時重置為預設值的問題 [#4504](https://github.com/mixxxdj/mixxx/pull/4504) [#10589](https://github.com/mixxxdj/mixxx/issues/10589)
* 在聚焦搜尋框中按 Ctrl+F 選擇整個搜尋字串 [#4515](https://github.com/mixxxdj/mixxx/pull/4515)
* 改進按鍵處理，修復彈出視窗中的故障，去除空格 [#4658](https://github.com/mixxxdj/mixxx/pull/4658)
* 若已傳送搜尋查詢，按 Enter 跳轉至曲目表 [#4844](https://github.com/mixxxdj/mixxx/pull/4844)
  將完成條目推至頂部，使上/下行為自然
* 移除 ESC 快捷鍵，改用新的 `[Library],focused_widget` [#4571](https://github.com/mixxxdj/mixxx/pull/4571)
  [#11030](https://github.com/mixxxdj/mixxx/pull/11030)
  [#10975](https://github.com/mixxxdj/mixxx/issues/10975)
* 在播放列表和包之間切換時恢復之前的搜尋詞
  [#11129](https://github.com/mixxxdj/mixxx/pull/11129)
  [#11015](https://github.com/mixxxdj/mixxx/issues/11015)
  [#11477](https://github.com/mixxxdj/mixxx/pull/11477)
  [#11476](https://github.com/mixxxdj/mixxx/issues/11476)
* 新增選項以停用自動完成和歷史記錄 [#10942](https://github.com/mixxxdj/mixxx/pull/10942) [#10634](https://github.com/mixxxdj/mixxx/issues/10634)
* 需要輸入或右鍵才能搜尋自動完成的字串
  [#11207](https://github.com/mixxxdj/mixxx/pull/11207)
  [#11289](https://github.com/mixxxdj/mixxx/pull/11289)
  [#11287](https://github.com/mixxxdj/mixxx/issues/11287)
* 允許使用 := 和引號來查詢精確匹配 [#12063](https://github.com/mixxxdj/mixxx/pull/12063) [#10699](https://github.com/mixxxdj/mixxx/issues/10699)

### 音樂庫：後端與資料庫

* 新增新的“[AutoDJ],add_random_track”以使控制器可以訪問此功能 [#3076](https://github.com/mixxxdj/mixxx/pull/3076)
* 不要在 Mixxx 資料庫中儲存或更新缺失曲目的後設資料，以避免與檔案標籤不一致 [#3811](https://github.com/mixxxdj/mixxx/pull/3811)
* 將媒體庫架構更新至 37，以便在後設資料匯入/匯出時同步檔案修改時間與曲目來源
  [#3978](https://github.com/mixxxdj/mixxx/pull/3978)
  [#4012](https://github.com/mixxxdj/mixxx/pull/4012)
* 曲目後設資料：修復檔案標籤的同步（匯入/匯出）
  [#4628](https://github.com/mixxxdj/mixxx/pull/4628)
  [#4631](https://github.com/mixxxdj/mixxx/pull/4631)
  [#4847](https://github.com/mixxxdj/mixxx/pull/4847) [#10782](https://bugs.launchpad.net/bugs/1981106)
* 曲目後設資料：不要覆蓋未變更的多值欄位 [#12613](https://github.com/mixxxdj/mixxx/pull/12613) [#12587](https://github.com/mixxxdj/mixxx/issues/12587)
* 若檔案標籤缺失，可選擇在重新匯入時重置後設資料（通過「[Library] ResetMissingTagMetadataOnImport 1」啟用）。 [#4873](https://github.com/mixxxdj/mixxx/pull/4873)
* 日誌記錄：抑制預期且無害的架構遷移錯誤 [#4248](https://github.com/mixxxdj/mixxx/pull/4248)
* 修復未定義 BPM 值的處理
  [#4062](https://github.com/mixxxdj/mixxx/pull/4062)
  [#4063](https://github.com/mixxxdj/mixxx/pull/4063)
  [#4100](https://github.com/mixxxdj/mixxx/pull/4100)
  [#4154](https://github.com/mixxxdj/mixxx/pull/4154)
  [#4165](https://github.com/mixxxdj/mixxx/pull/4165)
  [#4168](https://github.com/mixxxdj/mixxx/pull/4168)
* 自動分析和最佳化資料庫 [#4199](https://github.com/mixxxdj/mixxx/pull/4199)
* 載入曲目時修改檔案後重新匯入和更新後設資料 [#4218](https://github.com/mixxxdj/mixxx/pull/4218)
* 編輯控制元件後重新啟用快捷方式
  [#4360](https://github.com/mixxxdj/mixxx/pull/4360)
  [#10184](https://github.com/mixxxdj/mixxx/issues/10184)
  [#10523](https://github.com/mixxxdj/mixxx/issues/10523)
* 允許從磁碟中刪除磁軌 [#3212](https://github.com/mixxxdj/mixxx/pull/3212) [#4639](https://github.com/mixxxdj/mixxx/pull/4639)
* 修復資料庫中播放計數器的偶爾重置 [#4578](https://github.com/mixxxdj/mixxx/pull/4578) [#10617](https://github.com/mixxxdj/mixxx/issues/10617)
* 實驗性：修復未定義的 MusicBrainz 錄音 ID 的寫入 [#4694](https://github.com/mixxxdj/mixxx/pull/4694)
* Traktor 媒體庫：修復匯入曲目調性 [#4701](https://github.com/mixxxdj/mixxx/pull/4701)
* 修復使用 URL 格式匯出帶有曲目和特殊字元的 m3u 檔案 [#4752](https://github.com/mixxxdj/mixxx/pull/4752)
* 媒體庫掃描器：在新增前對檔案排序 [#10919](https://github.com/mixxxdj/mixxx/pull/10919)
* Library Scanner：修復曲目重定位查詢 [#12462](https://github.com/mixxxdj/mixxx/pull/12462)
* 選單欄：新增重新掃描媒體庫的快捷鍵 [#11136](https://github.com/mixxxdj/mixxx/pull/11136)
* 播放列表：簡化匯入功能，在#字尾前新增空格 [#12246](https://github.com/mixxxdj/mixxx/pull/12246)
* EngineRecord 停止後銷燬 PlayerInfo 以修復除錯斷言 [#12341](https://github.com/mixxxdj/mixxx/pull/12341) [#12242](https://github.com/mixxxdj/mixxx/issues/12242)
* iTunes：模組化匯入器，並在 macOS 上使用 `iTunesLibrary` 以相容 `Music.app`
  [#11353](https://github.com/mixxxdj/mixxx/pull/11353)
  [#11256](https://github.com/mixxxdj/mixxx/issues/11256)
  [#11446](https://github.com/mixxxdj/mixxx/pull/11446)
  [#11444](https://github.com/mixxxdj/mixxx/pull/11444)
  [#11503](https://github.com/mixxxdj/mixxx/pull/11503)
  [#11500](https://github.com/mixxxdj/mixxx/pull/11500)
  [#11509](https://github.com/mixxxdj/mixxx/pull/11509)
* iTunes：修復單元測試期間由於未初始化引用而導致的偶發崩潰。 [#11666](https://github.com/mixxxdj/mixxx/pull/11666)
* iTunes：通過 id（而不是名稱）識別播放列表，允許重複的播放列表名稱 [#11794](https://github.com/mixxxdj/mixxx/pull/11794)
* iTunes：重新啟用測試，並在模型中新增 `composer`、`playCount`、`lastPlayedAt` 和 `dateAdded` [#11948](https://github.com/mixxxdj/mixxx/pull/11948)
* 修復設定錯誤的預設提示顏色 [#11554](https://github.com/mixxxdj/mixxx/pull/11554) [#11260](https://github.com/mixxxdj/mixxx/issues/11260)
* 確保重新分析 BPM 無效的曲目 [#2776](https://github.com/mixxxdj/mixxx/pull/2776)
* 支援將 crates、播放列表和媒體庫匯出到 Engine Prime 及 Denon 獨立控制器
  [#2753](https://github.com/mixxxdj/mixxx/pull/2753)
  [#2932](https://github.com/mixxxdj/mixxx/pull/2932)
  [#3102](https://github.com/mixxxdj/mixxx/pull/3102)
  [#3155](https://github.com/mixxxdj/mixxx/pull/3155)
  [#3621](https://github.com/mixxxdj/mixxx/pull/3621)
  [#3776](https://github.com/mixxxdj/mixxx/pull/3776)
  [#3787](https://github.com/mixxxdj/mixxx/pull/3787)
  [#3797](https://github.com/mixxxdj/mixxx/pull/3797)
  [#3798](https://github.com/mixxxdj/mixxx/pull/3798)
  [#4025](https://github.com/mixxxdj/mixxx/pull/4025)
  [#4087](https://github.com/mixxxdj/mixxx/pull/4087)
  [#4102](https://github.com/mixxxdj/mixxx/pull/4102)
  [#4143](https://github.com/mixxxdj/mixxx/pull/4143)
  [#4463](https://github.com/mixxxdj/mixxx/pull/4463)
  [#11815](https://github.com/mixxxdj/mixxx/pull/11815)
  [#12309](https://github.com/mixxxdj/mixxx/pull/12309)
  [#12005](https://github.com/mixxxdj/mixxx/pull/12005)
  [#11816](https://github.com/mixxxdj/mixxx/pull/11816)
  [#11720](https://github.com/mixxxdj/mixxx/pull/11720)
  [#11834](https://github.com/mixxxdj/mixxx/pull/11834)
  [#12452](https://github.com/mixxxdj/mixxx/pull/12452)
  [#11979](https://github.com/mixxxdj/mixxx/pull/11979)
* Rekordbox：儲存所有迴圈並糾正 CoreAudio 的 AAC 時序偏移 [#2779](https://github.com/mixxxdj/mixxx/pull/2779)
* Rekordbox：修復因子 ID 無效導致播放列表缺失的問題 [#10955](https://github.com/mixxxdj/mixxx/pull/10955)
* Rekordbox：修復解析損壞的 PDB 檔案時未處理的異常
  [#10452](https://github.com/mixxxdj/mixxx/issues/10452)
  [#4040](https://github.com/mixxxdj/mixxx/pull/4040)
* 改進架構遷移期間的日誌訊息 [#2979](https://github.com/mixxxdj/mixxx/pull/2979)
* 在集合中搜索相關曲目
  [#3181](https://github.com/mixxxdj/mixxx/pull/3181)
  [#3213](https://github.com/mixxxdj/mixxx/pull/3213)
  [#2796](https://github.com/mixxxdj/mixxx/pull/2796)
  [#4207](https://github.com/mixxxdj/mixxx/pull/4207)

### 同步

* 新增對為同步鎖定設定顯式領導者的支援
  [#2768](https://github.com/mixxxdj/mixxx/pull/2768)
  [#3099](https://github.com/mixxxdj/mixxx/pull/3099)
  [#3695](https://github.com/mixxxdj/mixxx/pull/3695)
  [#3734](https://github.com/mixxxdj/mixxx/pull/3734)
  [#3698](https://github.com/mixxxdj/mixxx/pull/3698)
  [#3864](https://github.com/mixxxdj/mixxx/pull/3864)
  [#3867](https://github.com/mixxxdj/mixxx/pull/3867)
  [#3921](https://github.com/mixxxdj/mixxx/pull/3921)
  [#4119](https://github.com/mixxxdj/mixxx/pull/4119)
  [#4135](https://github.com/mixxxdj/mixxx/pull/4135)
  [#4149](https://github.com/mixxxdj/mixxx/pull/4149)
  [#4276](https://github.com/mixxxdj/mixxx/pull/4276)
  [#3944](https://github.com/mixxxdj/mixxx/pull/3944)
  [#11828](https://github.com/mixxxdj/mixxx/pull/11828)
  [#11831](https://github.com/mixxxdj/mixxx/pull/11831)
  [#11829](https://github.com/mixxxdj/mixxx/issues/11829)
  [#12431](https://github.com/mixxxdj/mixxx/pull/12431)
  [#11788](https://github.com/mixxxdj/mixxx/issues/11788)
  [#12234](https://github.com/mixxxdj/mixxx/pull/12234)
  [#12499](https://github.com/mixxxdj/mixxx/pull/12499)
* 修復克隆曲目時動態曲目與同步的音高問題
  [#12515](https://github.com/mixxxdj/mixxx/pull/12515)
* 修復使用同步時半/雙 BPM 計算的問題
  [#3899](https://github.com/mixxxdj/mixxx/pull/3899)
  [#3706](https://github.com/mixxxdj/mixxx/pull/3706)
* 同步鎖定：停用同步時不尋找相位 [#4169](https://github.com/mixxxdj/mixxx/pull/4169)
* 同步鎖定：修復單人同步的問題
  [#4155](https://github.com/mixxxdj/mixxx/pull/4155)
  [#4389](https://github.com/mixxxdj/mixxx/pull/4389)
* 刮擦後重新同步到領導者 [#4005](https://github.com/mixxxdj/mixxx/pull/4005)
* 修復從零淡出或淡入零時的音訊偽影 [#4363](https://github.com/mixxxdj/mixxx/pull/4363)
* EngineBuffer：在同步播放期間載入新曲目時修復斷言 [#4682](https://github.com/mixxxdj/mixxx/pull/4682)

### 音訊編解碼器

* 新增對 m4v 檔案的支援 [#4088](https://github.com/mixxxdj/mixxx/pull/4088)
* 修復從 FAAD2 解碼問題中恢復的問題 [#2850](https://github.com/mixxxdj/mixxx/pull/2850)
* MP3：將可恢復的錯誤記錄為資訊而不是警告 [#4365](https://github.com/mixxxdj/mixxx/pull/4365)
* MP3：垃圾檢測修復 [#12464](https://github.com/mixxxdj/mixxx/pull/12464)
* MP3：提高 Windows 上的解碼精度 [#11911](https://github.com/mixxxdj/mixxx/pull/11911) [#11888](https://github.com/mixxxdj/mixxx/issues/11888)
* AAC 編碼器：修復記憶體洩漏 [#4386](https://github.com/mixxxdj/mixxx/pull/4386) [#4408](https://github.com/mixxxdj/mixxx/pull/4408)
* 通過考慮內容的實際 MIME 型別來提高檔案型別檢測的穩健性。 [#7970](https://github.com/mixxxdj/mixxx/issues/7970) [#4356](https://github.com/mixxxdj/mixxx/pull/4356) [#4357](https://github.com/mixxxdj/mixxx/pull/4357)
* 通過從內容確定 MIME 型別，修復副檔名錯誤時的檔案型別檢測
  [#4602](https://github.com/mixxxdj/mixxx/pull/4602)
  [#4600](https://github.com/mixxxdj/mixxx/pull/4600)
  [#4615](https://github.com/mixxxdj/mixxx/pull/4615)
  [#7970](https://github.com/mixxxdj/mixxx/issues/7970)
  [#10624](https://github.com/mixxxdj/mixxx/issues/10624)
  [#4683](https://github.com/mixxxdj/mixxx/pull/4683)
  [#10669](https://github.com/mixxxdj/mixxx/issues/10669)
* 修復 AIFF 檔案的型別檢測 [#4364](https://github.com/mixxxdj/mixxx/pull/4364)
* 修復 ModPlug 檔案的同步時間戳 [#4826](https://github.com/mixxxdj/mixxx/pull/4826) [#10758](https://github.com/mixxxdj/mixxx/issues/10758)
* ID3v2解析：改進日誌警告 [#4610](https://github.com/mixxxdj/mixxx/pull/4610)
* ID3v2解析：修復評論欄位匯入不一致的問題 [#11249](https://github.com/mixxxdj/mixxx/pull/11249)
* 在 macOS 上啟用 Modpug 和 Wavpack 支援 [#11182](https://github.com/mixxxdj/mixxx/pull/11182) [#11119](https://github.com/mixxxdj/mixxx/issues/11119)
* 修復檔案後設資料錯誤訊息中缺少檔名的問題 [#11965](https://github.com/mixxxdj/mixxx/pull/11965) [#11964](https://github.com/mixxxdj/mixxx/issues/11964)
* 驗證“第一個聲音”作為分析健全性檢查
  [#4773](https://github.com/mixxxdj/mixxx/pull/4773)
  [#11887](https://github.com/mixxxdj/mixxx/pull/11887)
  [#11946](https://github.com/mixxxdj/mixxx/pull/11946)
  [#11940](https://github.com/mixxxdj/mixxx/issues/11940)
* 在 Linux 上修復第一個 m4a 塊中的零 [#11879](https://github.com/mixxxdj/mixxx/pull/11879)
* 使用 ffmpeg 解碼 m4a 檔案時修復重疊緩衝區 [#11760](https://github.com/mixxxdj/mixxx/pull/11760) [#11545](https://github.com/mixxxdj/mixxx/issues/11545)
* 修復帶有嵌入式封面藝術的 opus 檔案可能發生的崩潰，並需要 TagLib 1.11 或更高版本
  [#4251](https://github.com/mixxxdj/mixxx/pull/4251)
  [#4252](https://github.com/mixxxdj/mixxx/pull/4252) [#10500](https://github.com/mixxxdj/mixxx/issues/10500)

### 音訊引擎

* 新增對已儲存迴圈的支援
  [#2194](https://github.com/mixxxdj/mixxx/pull/2194)
  [#3267](https://github.com/mixxxdj/mixxx/pull/3267)
  [#3202](https://github.com/mixxxdj/mixxx/pull/3202)
  [#4265](https://github.com/mixxxdj/mixxx/pull/4265)
  [#7574](https://github.com/mixxxdj/mixxx/issues/7574)
  [#11006](https://github.com/mixxxdj/mixxx/pull/11006)
  [#11003](https://github.com/mixxxdj/mixxx/issues/11003)
  [#12637](https://github.com/mixxxdj/mixxx/pull/12637)
  [#12632](https://github.com/mixxxdj/mixxx/pull/12632)
  [#12623](https://github.com/mixxxdj/mixxx/pull/12623)
  [#12618](https://github.com/mixxxdj/mixxx/issues/12618)
* 修復同時按下多個提示按鈕時的問題 [#3382](https://github.com/mixxxdj/mixxx/pull/3382)
* 修復主提示點/位置的同步
  [#4137](https://github.com/mixxxdj/mixxx/pull/4137)
  [#10478](https://github.com/mixxxdj/mixxx/issues/10478)
  [#4153](https://github.com/mixxxdj/mixxx/pull/4153)
* 調整 ReplayGain：允許使用者根據碟機預增益值更新 ReplayGain 值 [#4031](https://github.com/mixxxdj/mixxx/pull/4031)
* 為beatjump大小新增一半/雙重控制 [#4269](https://github.com/mixxxdj/mixxx/pull/4269)
* 再次按彈出實現取消彈出
  [#4668](https://github.com/mixxxdj/mixxx/pull/4668)
  [#11246](https://github.com/mixxxdj/mixxx/pull/11246)
* 通過雙擊彈出實現取消替換
  [#11246](https://github.com/mixxxdj/mixxx/pull/11246)
* 允許通過beatloop_activate取消活動迴圈 [#4328](https://github.com/mixxxdj/mixxx/pull/4328) [#9950](https://github.com/mixxxdj/mixxx/issues/9950)
* 滑動模式：離開滑動模式時保留活動（常規）迴圈 [#11435](https://github.com/mixxxdj/mixxx/pull/11435) [#6993](https://github.com/mixxxdj/mixxx/issues/6993)
* 修復彈出曲目時可能出現的段錯誤 [#4362](https://github.com/mixxxdj/mixxx/pull/4362) [#10497](https://github.com/mixxxdj/mixxx/issues/10497)
* 修復從控制器彈出曲目時可能發生的崩潰 [#11884](https://github.com/mixxxdj/mixxx/pull/11884) [#11819](https://github.com/mixxxdj/mixxx/issues/11819)
* 修復迴圈在曲目開始之前的斷言 [#4383](https://github.com/mixxxdj/mixxx/pull/4383) [#10556](https://github.com/mixxxdj/mixxx/issues/10556)
* 修復並改進各種情況下的節拍捕捉 [#4366](https://github.com/mixxxdj/mixxx/pull/4366) [#10541](https://github.com/mixxxdj/mixxx/issues/10541)
* 不要立即擦除不適用的聲音配置 [#4544](https://github.com/mixxxdj/mixxx/pull/4544)
* Rubberband：支援版本 3“更精細”（接近高保真質量）設定，在 Windows 和 MacO 上以及在 Linux 上可用時
  [#4853](https://github.com/mixxxdj/mixxx/pull/4853)
  [#4855](https://github.com/mixxxdj/mixxx/pull/4855)
  [#11047](https://github.com/mixxxdj/mixxx/pull/11047)
* Rubberband：補上缺失的填充，避免吞掉起始瞬態 [#11120](https://github.com/mixxxdj/mixxx/pull/11120)
* Rubberband：提高 R3“更精細”的單相容性 [#11418](https://github.com/mixxxdj/mixxx/pull/11418)
* 修復彈出曲目時可能發生的崩潰 [#11334](https://github.com/mixxxdj/mixxx/pull/11334) [#11257](https://github.com/mixxxdj/mixxx/issues/11257)
* 新增beatjump_size的範圍限制為512 [#11248](https://github.com/mixxxdj/mixxx/pull/11248) [#11203](https://github.com/mixxxdj/mixxx/issues/11203)
* 自動混音：在沒有定義前奏的情況下提示曲目後修復尖銳的剪下過渡 [#11629](https://github.com/mixxxdj/mixxx/pull/11629) [#11621](https://github.com/mixxxdj/mixxx/issues/11621)
* 自動混音：不要使用已刪除的前奏結束和後奏開始製作器，而是使用過渡時間 [#11830](https://github.com/mixxxdj/mixxx/pull/11830)
* 自動混音：修復更新許多選定曲目的持續時間時 GUI 凍結的問題
  [#12530](https://github.com/mixxxdj/mixxx/pull/12530)
  [#12520](https://github.com/mixxxdj/mixxx/issues/12520)
  [#12537](https://github.com/mixxxdj/mixxx/pull/12537)
* KeyControl：修復按鍵鎖定/解鎖錯誤，重置音高調整 [4710](https://github.com/mixxxdj/mixxx/pull/4710)
* 迴圈：修復迴圈移動的斷言 [#11735](https://github.com/mixxxdj/mixxx/pull/11735)
* 迴圈：彈出時重置loop_end_pos [#12224](https://github.com/mixxxdj/mixxx/pull/12224) [#12223](https://github.com/mixxxdj/mixxx/issues/12223)
* 修復 Loop_out 不回溯的問題 [#12739](https://github.com/mixxxdj/mixxx/pull/12739) [#12742](https://github.com/mixxxdj/mixxx/pull/12742)
* ReadAheadManager：修復迴圈環繞讀取器條件 [#11717](https://github.com/mixxxdj/mixxx/pull/11717)
* 滑動模式：僅當在滑動之前啟用時才考慮背景位置的迴圈 [#11848](https://github.com/mixxxdj/mixxx/pull/11848) [#11844](https://github.com/mixxxdj/mixxx/issues/11844)
* 使碟機的交叉推子分配保持持久化 [#12074](https://github.com/mixxxdj/mixxx/pull/12074) [#10122](https://github.com/mixxxdj/mixxx/issues/10122)
* 修復克隆曲目的增益問題 [#12435](https://github.com/mixxxdj/mixxx/pull/12435) [#10550](https://github.com/mixxxdj/mixxx/issues/10550)

### 控制器對映

* 新：Hercules DJControl MIX 控制器對映 [#11279](https://github.com/mixxxdj/mixxx/pull/11279)
* 新：基於 DDJ-400 的 Pioneer DDJ-FLX4 控制器對映 [#11245](https://github.com/mixxxdj/mixxx/pull/11245)
* 新：Traktor Kontrol S4 Mk3 控制器對映 [#11284](https://github.com/mixxxdj/mixxx/pull/11284)
* 新：Traktor Kontrol Z1 HID 控制器對映 [#12366](https://github.com/mixxxdj/mixxx/pull/12366) [#12426](https://github.com/mixxxdj/mixxx/pull/12426)
* 新：Yaeltex MiniMixxx 控制器對映 [#4350](https://github.com/mixxxdj/mixxx/pull/4350)
* Behringer DDM4000 調音臺：更新控制器對映 [#4262](https://github.com/mixxxdj/mixxx/pull/4262) [#4799](https://github.com/mixxxdj/mixxx/pull/4799)
* Hercules DJ Console RMX：用itch_set_default替換未定義的CO名稱pitch_reset [#12441](https://github.com/mixxxdj/mixxx/pull/12441)
* Korg nanoKONTROL2：不要嘗試配置超過 4 臺主碟機 [#12322](https://github.com/mixxxdj/mixxx/pull/12322) [#12317](https://github.com/mixxxdj/mixxx/issues/12317)
* Korg nanoKONTROL2：與 Mixco 指令碼一起刪除 [#2682](https://github.com/mixxxdj/mixxx/pull/2682)
* MAudio Xponent：與 Mixco 指令碼一起刪除 [#2682](https://github.com/mixxxdj/mixxx/pull/2682)
* MIDI4lights：為 beginTimer 回撥提供匿名函式表示式形式 [#12048](https://github.com/mixxxdj/mixxx/pull/12048)
* Novation Twitch：與 Mixco 指令碼一起刪除 [#2682](https://github.com/mixxxdj/mixxx/pull/2682)
* Novation Launchpad：更新控制器指令碼 [#2600](https://github.com/mixxxdj/mixxx/pull/2600) [#11914](https://github.com/mixxxdj/mixxx/pull/11914)
* Numark DJ2GO2 Touch：修復採樣器、hotcue、beatloop 按鈕 [#4287](https://github.com/mixxxdj/mixxx/pull/4287) [#11595](https://github.com/mixxxdj/mixxx/pull/11595)
* Numark MixTrack Pro 3：修復 beginTimer 回撥語法 [#12401](https://github.com/mixxxdj/mixxx/pull/12401) [#12369](https://github.com/mixxxdj/mixxx/issues/12369)
* Roland DJ-505：使閃爍燈同步閃爍以及其他改進 [#4159](https://github.com/mixxxdj/mixxx/pull/4159) [#4517](https://github.com/mixxxdj/mixxx/pull/4517)
* Traktor Kontrol S2 MK1：新增校準和重構 [#11237](https://github.com/mixxxdj/mixxx/pull/11237)
* Traktor Kontrol S2 MK2 修復載入鏈條預設 CO [#11823](https://github.com/mixxxdj/mixxx/pull/11823) [#10667](https://github.com/mixxxdj/mixxx/issues/10667)
* Traktor Kontrol S2 MK3：使用 FX 選擇按鈕設定快速效果預設
  [#11702](https://github.com/mixxxdj/mixxx/pull/11702)
* Traktor Kontrol S3：指令碼改進、類似普通的 FX 行為、控制初始化、更好的搓盤等等
  [#11199](https://github.com/mixxxdj/mixxx/pull/11199)
  [#10645](https://github.com/mixxxdj/mixxx/issues/10645)
  [#12409](https://github.com/mixxxdj/mixxx/pull/12409)
  [#12510](https://github.com/mixxxdj/mixxx/pull/12510)
* 多個對映：修復 `waveform_zoom` 範圍 [#12393](https://github.com/mixxxdj/mixxx/pull/12393)
* 各種對映：確保建立所需的採樣器 [#12769](https://github.com/mixxxdj/mixxx/pull/12769)

### 控制器後端

* 如果控制器對映嘗試訪問不存在的控制物件，切勿引發致命錯誤 [#2947](https://github.com/mixxxdj/mixxx/pull/2947)
* 新增對訪問 HID FeatureReports 的支援
  [#11326](https://github.com/mixxxdj/mixxx/pull/11326)
  [#10828](https://github.com/mixxxdj/mixxx/issues/10828)
  [#11664](https://github.com/mixxxdj/mixxx/pull/11664)
* 新增請求 HID InputReports 的函式，以確定啟動時的控制器狀態 [#3317](https://github.com/mixxxdj/mixxx/pull/3317)
* 排除HID裝置：義隆觸控式螢幕 [#11324](https://github.com/mixxxdj/mixxx/pull/11324) [#11323](https://github.com/mixxxdj/mixxx/issues/11323)
* 在開發者模式下顯示隱藏的 HID 裝置 [#11317](https://github.com/mixxxdj/mixxx/pull/11317)
* 在 Linux 上使用 hidapi 的 hidraw 後端代替 libusb [#4054](https://github.com/mixxxdj/mixxx/pull/4054)
* 修復損壞的 HID 控制器對映 Traktor Kontrol S2 MK3 等 [#11470](https://github.com/mixxxdj/mixxx/pull/11470) [#11461](https://github.com/mixxxdj/mixxx/issues/11461)
* HID 對映：現代化並編寫 common-hid-packet-parser.js 文件 [#4718](https://github.com/mixxxdj/mixxx/pull/4718) [#4894](https://github.com/mixxxdj/mixxx/pull/4894)
* HID 對映：common-hid-packet-parser.js 的小修復 [#11925](https://github.com/mixxxdj/mixxx/pull/11925)
* HID 對映：將 [Main] 新增到有效組列表中 [#12102](https://github.com/mixxxdj/mixxx/pull/12102) [#12406](https://github.com/mixxxdj/mixxx/pull/12406)
* 始終使用“對映”而不是“預設”來引用控制器對映 [#3472](https://github.com/mixxxdj/mixxx/pull/3472)
* 引入新控制物件 `[Library],show_track_menu`，用於開啟/關閉曲目選單 [#4465](https://github.com/mixxxdj/mixxx/pull/4465)
* 引入新控制物件 `[Library],sort_focused_column` [#4749](https://github.com/mixxxdj/mixxx/pull/4749) [#4763](https://github.com/mixxxdj/mixxx/pull/4763) [#10719](https://github.com/mixxxdj/mixxx/issues/10719)
* 引入新控制物件 `[Master],indicator_250millis` 和 `[Master],indicator_500millis` [#4157](https://github.com/mixxxdj/mixxx/pull/4157)
* 引入新控制物件 `[Library],clear_search` [#4331](https://github.com/mixxxdj/mixxx/pull/4331)
* 引入新控制物件 `[Library],focused_widget`，直接聚焦媒體庫 [#4369](https://github.com/mixxxdj/mixxx/pull/4369) [#4490](https://github.com/mixxxdj/mixxx/pull/4490)
* 引入新控制物件 `LoadTrackFromDeck` 和 `LoadTrackFromSampler` [#11244](https://github.com/mixxxdj/mixxx/pull/11244)
* 如果之前已停用控制器，則不會自動啟用控制器 [#4244](https://github.com/mixxxdj/mixxx/pull/4244) [#10503](https://github.com/mixxxdj/mixxx/issues/10503)
* 為控制器日誌記錄啟用 Qt 日誌記錄類別 [#4523](https://github.com/mixxxdj/mixxx/pull/4523)
* 修復 Mixxx 關閉期間由於控制器連線失效而出現的段錯誤 [#4476](https://github.com/mixxxdj/mixxx/pull/4476) [#10553](https://github.com/mixxxdj/mixxx/issues/10553)
* 元件 JS：修復同步按鈕 [#4329](https://github.com/mixxxdj/mixxx/pull/4329)
* 元件 JS：為歐氏模新增 script.posMod [#11415](https://github.com/mixxxdj/mixxx/pull/11415)
* 元件 JS：使 JogWheelBasic 正確切換其控制的碟機 [#11913](https://github.com/mixxxdj/mixxx/pull/11913) [#11867](https://github.com/mixxxdj/mixxx/issues/11867)
* 為對映連線新增 Trace，以允許 JS 分析 [#4766](https://github.com/mixxxdj/mixxx/pull/4766)
* 控制器首選項：允許在選擇“無對映”的情況下建立新對映
  [#4905](https://github.com/mixxxdj/mixxx/pull/4905)
  [#10540](https://github.com/mixxxdj/mixxx/issues/10540)
  [#10539](https://github.com/mixxxdj/mixxx/issues/10539)
* 為引擎和控制器指令碼 API 新增 TypeScript 宣告，以在對映開發過程中改進 IDE 程式碼完成 [#4759](https://github.com/mixxxdj/mixxx/pull/4759)
* 退役 Mixco 指令碼 [#2682](https://github.com/mixxxdj/mixxx/pull/2682)
* 放寬 `ControllerScriptInterfaceLegacy` 方法的嚴格性。 [#11474](https://github.com/mixxxdj/mixxx/pull/11474) [#11473](https://github.com/mixxxdj/mixxx/issues/11473)
* 不在開發人員工具視窗中顯示 ControlObject 別名 [#12265](https://github.com/mixxxdj/mixxx/pull/12265)
* 不要在 C++ 程式碼/鍵盤對映/皮膚中使用已棄用的控制物件 [#11990](https://github.com/mixxxdj/mixxx/pull/11990)
* 修復採樣器 `end_of_track` 控制物件的建立 [#12305](https://github.com/mixxxdj/mixxx/pull/12305) [#12304](https://github.com/mixxxdj/mixxx/issues/12304)
* 新增測試 SoftTakeoverTest.CatchOutOfBounds [#12114](https://github.com/mixxxdj/mixxx/pull/12114) [#12011](https://github.com/mixxxdj/mixxx/issues/12011)
* 使用 MIDI 嚮導使 WHotcueButton 變得易於學習 [#12252](https://github.com/mixxxdj/mixxx/pull/12252)
* 控制元件選擇器選單：新增 `waveform_zoom_set_default` [#12247](https://github.com/mixxxdj/mixxx/pull/12247)
* CO重新命名
  [#12022](https://github.com/mixxxdj/mixxx/pull/12022)
  [#12021](https://github.com/mixxxdj/mixxx/pull/12021)
  [#11998](https://github.com/mixxxdj/mixxx/pull/11998)
  [#11996](https://github.com/mixxxdj/mixxx/pull/11996)
  [#11980](https://github.com/mixxxdj/mixxx/pull/11980)
  [#12007](https://github.com/mixxxdj/mixxx/pull/12007)
* 從外觀中刪除已棄用的 ControlObject [#12030](https://github.com/mixxxdj/mixxx/pull/12030)
* 如果使用已棄用的控制元件，則記錄警告 [#11972](https://github.com/mixxxdj/mixxx/pull/11972)
* ControlObject 別名改進 [#11973](https://github.com/mixxxdj/mixxx/pull/11973)
* 鍵盤對映：如果按住按鍵，則重複某些控制操作 [#12474](https://github.com/mixxxdj/mixxx/pull/12474)
* 鍵盤對映：返回觸發雙擊，將預覽功能移動到 P / Shift+P [#12639](https://github.com/mixxxdj/mixxx/pull/12639)
* 鍵盤對映：各種修復 [#12730](https://github.com/mixxxdj/mixxx/pull/12730)
* 更新鍵盤表 [#12578](https://github.com/mixxxdj/mixxx/pull/12578)
* 日誌：支援 `QT_MESSAGE_PATTERN` 環境變數
  [#3204](https://github.com/mixxxdj/mixxx/pull/3204)
  [#3518](https://github.com/mixxxdj/mixxx/pull/3518)
* 避免 `stars_up/_down` 控制物件的問題 [#12591](https://github.com/mixxxdj/mixxx/pull/12591)
* hotcue_X_color 控制：修復未儲存在提示中的顏色 [#12733](https://github.com/mixxxdj/mixxx/pull/12733)

### 皮膚

* 新增諧波鍵輪視窗
  [#1695](https://github.com/mixxxdj/mixxx/pull/1695)
  [#3622](https://github.com/mixxxdj/mixxx/pull/3622)
  [#3624](https://github.com/mixxxdj/mixxx/pull/3624)
* 允許在首選項中縮放皮膚
  [#3960](https://github.com/mixxxdj/mixxx/pull/3960)
  [#11588](https://github.com/mixxxdj/mixxx/pull/11588)
  [#11586](https://github.com/mixxxdj/mixxx/issues/11586)
* 修復 HiDPI/Retina 螢幕上的圖示渲染 [#12407](https://github.com/mixxxdj/mixxx/pull/12407) [#12361](https://github.com/mixxxdj/mixxx/issues/12361)
* 增加 pixmapCache 大小限制並使其依賴於 devicePixelRatio（對於 HiDPI/Retina 顯示器） [#12416](https://github.com/mixxxdj/mixxx/pull/12416)
* 讓節拍指示器控制行為更加自然 [#3608](https://github.com/mixxxdj/mixxx/pull/3608)
* 修復無可用皮膚時的崩潰
  [#3918](https://github.com/mixxxdj/mixxx/pull/3918)
  [#3939](https://github.com/mixxxdj/mixxx/pull/3939)
* 修復啟動時皮膚目錄無效導致的崩潰 [#4575](https://github.com/mixxxdj/mixxx/pull/4575) [#10461](https://github.com/mixxxdj/mixxx/issues/10461)
* 修復洩漏的控制元件 [#4213](https://github.com/mixxxdj/mixxx/pull/4213) [#10293](https://github.com/mixxxdj/mixxx/issues/10293)
* 修復從 Shade 切換到其他皮膚的問題 [#4421](https://github.com/mixxxdj/mixxx/pull/4421) [#10558](https://github.com/mixxxdj/mixxx/issues/10558)
* 使用雙擊重置旋鈕和滑塊 [#4509](https://github.com/mixxxdj/mixxx/pull/4509) [#9947](https://github.com/mixxxdj/mixxx/issues/9947)
* 皮膚控制物件使用 info 而非 warning 日誌 [#4525](https://github.com/mixxxdj/mixxx/pull/4525)
* Spinny：允許在執行時切換封面藝術 [#4565](https://github.com/mixxxdj/mixxx/pull/4565) [#10015](https://github.com/mixxxdj/mixxx/issues/10015)
* 直通：改善 UI / UX [#4794](https://github.com/mixxxdj/mixxx/pull/4794)
* 旋鈕：隱藏滾輪事件上的游標 0.8 秒 [#11077](https://github.com/mixxxdj/mixxx/pull/11077)
* 將皮膚控制元件 hack 移入 C++（緩動盤/封面控制元件、麥克風/閃避控制元件） [#11183](https://github.com/mixxxdj/mixxx/pull/11183)
* LateNight：將徽標移至右側 [#4677](https://github.com/mixxxdj/mixxx/pull/4677)
* LateNight：使用正確的工具提示進行按鍵控制切換 [#4696](https://github.com/mixxxdj/mixxx/pull/4696)
* LateNight：新增切換以顯示迴圈和節拍跳躍控制元件 [#4713](https://github.com/mixxxdj/mixxx/pull/4713)
* LateNight：從迷你採樣器中刪除閃爍的播放指示器 [#4807](https://github.com/mixxxdj/mixxx/pull/4807)
* LateNight：新增緩衝區下溢指示器 [#4906](https://github.com/mixxxdj/mixxx/pull/4906) [#10978](https://github.com/mixxxdj/mixxx/pull/10978)
* LateNight：修復採樣器和輔助單元中的 xfader 圖示 [#12477](https://github.com/mixxxdj/mixxx/pull/12477)
* LateNight：使用預設 RGB 波形顏色 [#12712](https://github.com/mixxxdj/mixxx/pull/12712)
* 新增 LateNight（64 個採樣器） [#11715](https://github.com/mixxxdj/mixxx/pull/11715)
* Deere：修復皮膚/媒體庫佈局（Qt6 預設檢視中缺少媒體庫） [#11912](https://github.com/mixxxdj/mixxx/pull/11912)
* Deere：滑塊（音量 + 音高）使用碟機的波形顏色 [#12129](https://github.com/mixxxdj/mixxx/pull/12129) [#10240](https://github.com/mixxxdj/mixxx/issues/10240)
* 陰影：刪除現在可訪問的效果控制元件的初始設定 [#4398](https://github.com/mixxxdj/mixxx/pull/4398) [#10557](https://github.com/mixxxdj/mixxx/issues/10557)
* 陰影：音訊延遲計修復 [#11601](https://github.com/mixxxdj/mixxx/pull/11601)
* Tango：允許獨立於混音器切換交叉推子 [#12703](https://github.com/mixxxdj/mixxx/pull/12703) [#12654](https://github.com/mixxxdj/mixxx/issues/12654)
* 修復過時的工具提示
  [#11387](https://github.com/mixxxdj/mixxx/pull/11387)
  [#11384](https://github.com/mixxxdj/mixxx/issues/11384)
  [#11860](https://github.com/mixxxdj/mixxx/pull/11860)
* 將設定目錄連結新增到幫助選單 [#11670](https://github.com/mixxxdj/mixxx/pull/11670) [#11667](https://github.com/mixxxdj/mixxx/issues/11667)
* 修復側邊欄專案樣式
  [#11975](https://github.com/mixxxdj/mixxx/pull/11975)
  [#11957](https://github.com/mixxxdj/mixxx/issues/11957)
* 修復在 Windows 上將滑鼠按住標題欄時整個事件迴圈的 500 毫秒阻塞 [#12359](https://github.com/mixxxdj/mixxx/pull/12359) [#12358](https://github.com/mixxxdj/mixxx/issues/12358) [#12433](https://github.com/mixxxdj/mixxx/pull/12433) [#12458](https://github.com/mixxxdj/mixxx/pull/12458)
* 更改 SKIN_WARNING 以首先顯示外觀檔案和行，然後顯示 c++ 上下文 [#12253](https://github.com/mixxxdj/mixxx/pull/12253)
* 修復 Windows 上所選 QComboBox 專案的樣式 [#12339](https://github.com/mixxxdj/mixxx/pull/12339) [#12323](https://github.com/mixxxdj/mixxx/issues/12323)
* 修復在 Windows 上閱讀 Spinny 封面的問題 [#12103](https://github.com/mixxxdj/mixxx/pull/12103) [#11131](https://github.com/mixxxdj/mixxx/issues/11131)
* 修復使用者介面中不一致/錯誤的音樂鍵 [#12051](https://github.com/mixxxdj/mixxx/pull/12051) [#12044](https://github.com/mixxxdj/mixxx/issues/12044)
* 新增 `skins:` 路徑別名 [#12463](https://github.com/mixxxdj/mixxx/pull/12463)
* 移除 `Text`，改用 `TrackProperty` 或 `Label` [#12004](https://github.com/mixxxdj/mixxx/pull/12004)
* Beat spinBox/AutoDJ spinbox：Enter 和 Esc 也會將焦點移至媒體庫 [#4617](https://github.com/mixxxdj/mixxx/pull/4617) [#4845](https://github.com/mixxxdj/mixxx/pull/4845)
* 向 Deere 新增效果鏈選單按鈕，在 Tango 中進行完善 [#12735](https://github.com/mixxxdj/mixxx/pull/12735)
* 皮膚：在（重新）載入皮膚時重新載入 default.qss [#12219](https://github.com/mixxxdj/mixxx/pull/12219)

### 波形和 GL 小部件

* 基於 QOpenGlWindow 的波形檢修，並引入基於完整 GLSL 著色器的波形、vumeters 和 spinnies。這主要修復了 macOS 上的幾個效能問題。
  [#10989](https://github.com/mixxxdj/mixxx/pull/10989)
  [#10416](https://github.com/mixxxdj/mixxx/issues/10416)
  [#11460](https://github.com/mixxxdj/mixxx/issues/11460)
  [#11556](https://github.com/mixxxdj/mixxx/issues/11556)
  [#11450](https://github.com/mixxxdj/mixxx/issues/11450)
  [#10416](https://github.com/mixxxdj/mixxx/issues/10416)
  [#11734](https://github.com/mixxxdj/mixxx/issues/11734)
  [#12466](https://github.com/mixxxdj/mixxx/pull/12466)
  [#12678](https://github.com/mixxxdj/mixxx/pull/12678)
  [#12731](https://github.com/mixxxdj/mixxx/pull/12731)
* 預設為 60 Hz 波形重新整理率 [#11918](https://github.com/mixxxdj/mixxx/pull/11918)
* 引入鎖相環驅動的VSsync模式 [#12469](https://github.com/mixxxdj/mixxx/pull/12469)
* 將 VSync 模式 0 設為預設模式，並將 ST_PLL 設為 macOS 上的預設模式，否則設為 ST_TIMER [#12489](https://github.com/mixxxdj/mixxx/pull/12489)
* 使用 WaveformWidgetType::AllShaderRGBWaveform 作為 autoChooseWidgetType [#11822](https://github.com/mixxxdj/mixxx/pull/11822)
* 新增新的“RGB Stacked”波形 [#3153](https://github.com/mixxxdj/mixxx/pull/3153)
* 修復從夾緊位置偏移到垂直同步間隔的微抖動 [#12470](https://github.com/mixxxdj/mixxx/pull/12470)
* 調整大小時避免閃爍 [#12487](https://github.com/mixxxdj/mixxx/pull/12487)
* 反轉滾輪波形縮放方向以適應其他應用 [#4195](https://github.com/mixxxdj/mixxx/pull/4195)
* 波形滾動：使用設定間隔設定來修復 AMD 圖形介面卡的效能下降問題 [#11681](https://github.com/mixxxdj/mixxx/pull/11681) [#11617](https://github.com/mixxxdj/mixxx/issues/11617)
* 修復波形縮放 [#11650](https://github.com/mixxxdj/mixxx/pull/11650) [#11626](https://github.com/mixxxdj/mixxx/issues/11626)
* 修復 OpenGL 版本檢測 [#11673](https://github.com/mixxxdj/mixxx/pull/11673)
* 修復沒有 GL 上下文可用時的崩潰問題 [#11963](https://github.com/mixxxdj/mixxx/pull/11963) [#11929](https://github.com/mixxxdj/mixxx/issues/11929)
* 修復了黑膠控制時停止的波形渲染 [#11977](https://github.com/mixxxdj/mixxx/pull/11977) [#10764](https://github.com/mixxxdj/mixxx/issues/10764)
* 修復與迴圈相關的視覺播放位置
  [#11840](https://github.com/mixxxdj/mixxx/pull/11840)
  [#11836](https://github.com/mixxxdj/mixxx/issues/11836)
  [#12538](https://github.com/mixxxdj/mixxx/pull/12538)
  [#12506](https://github.com/mixxxdj/mixxx/issues/12506)
  [#12513](https://github.com/mixxxdj/mixxx/issues/12513)
* 修復了在啟用的迴圈之外刮擦時的視覺位置 [#12281](https://github.com/mixxxdj/mixxx/pull/12281) [#12274](https://github.com/mixxxdj/mixxx/issues/12274)
* Spinny：修復非方形封面藝術的繪製 [#11971](https://github.com/mixxxdj/mixxx/pull/11971) [#11967](https://github.com/mixxxdj/mixxx/issues/11967)
* Spinny/VU-Meter：修復繪圖 [#12010](https://github.com/mixxxdj/mixxx/pull/12010) [#11930](https://github.com/mixxxdj/mixxx/issues/11930)
* VU-Meter：預設情況下不使用 OpenGL [#11722](https://github.com/mixxxdj/mixxx/pull/11722)
* 改進 GLSL 預卷三角形 [#12100](https://github.com/mixxxdj/mixxx/pull/12100) [#12015](https://github.com/mixxxdj/mixxx/issues/12015)
* 使 GLSL RGB 和 RGB L/R 波形幅度的縮放與簡單波形一致 [#12205](https://github.com/mixxxdj/mixxx/pull/12205) [#12356](https://github.com/mixxxdj/mixxx/pull/12356)
* 改進波形標記的渲染 [#12203](https://github.com/mixxxdj/mixxx/pull/12203) [#12237](https://github.com/mixxxdj/mixxx/pull/12237)
* 避免標記重疊 [#12273](https://github.com/mixxxdj/mixxx/pull/12273)
* 如果波形高度減小，則逐漸“壓縮”標記 [#12501](https://github.com/mixxxdj/mixxx/pull/12501)
* 修復在零位置左側繪製波形時索引的鉗位 [#12411](https://github.com/mixxxdj/mixxx/pull/12411)
* 修復關閉 Mixxx 時可能發生的崩潰 [#12314](https://github.com/mixxxdj/mixxx/pull/12314) [#11737](https://github.com/mixxxdj/mixxx/issues/11737)
* 修復 EGL 支援
  [#11982](https://github.com/mixxxdj/mixxx/pull/11982)
  [#11641](https://github.com/mixxxdj/mixxx/issues/11641)
  [#11935](https://github.com/mixxxdj/mixxx/pull/11935)
  [#11985](https://github.com/mixxxdj/mixxx/pull/11985)
  [#11982](https://github.com/mixxxdj/mixxx/pull/11982)
  [#11995](https://github.com/mixxxdj/mixxx/pull/11995)
  [#11994](https://github.com/mixxxdj/mixxx/pull/11994)
  [#12607](https://github.com/mixxxdj/mixxx/pull/12607)
* 首選項：選擇概覽型別時呼叫正確的波形型別
  [#12231](https://github.com/mixxxdj/mixxx/pull/12231)
  [#12226](https://github.com/mixxxdj/mixxx/issues/12226)

### 封面藝術

* 防止由於雜湊衝突而導致錯誤的封面藝術顯示 [#2524](https://github.com/mixxxdj/mixxx/pull/2524) [#4904](https://github.com/mixxxdj/mixxx/pull/4904)
* 新增背景顏色以進行快速封面藝術預覽 [#2524](https://github.com/mixxxdj/mixxx/pull/2524)
* 如果封面未快取，則修復封面藝術工具提示 [#12087](https://github.com/mixxxdj/mixxx/pull/12087)
* 將封面藝術獲取器新增到 Musicbrainz 對話方塊
  [#10908](https://github.com/mixxxdj/mixxx/pull/10908)
  [#4871](https://github.com/mixxxdj/mixxx/pull/4871)
  [#10795](https://github.com/mixxxdj/mixxx/issues/10795)
  [#10796](https://github.com/mixxxdj/mixxx/issues/10796)
  [#10902](https://github.com/mixxxdj/mixxx/pull/10902)
  [#4851](https://github.com/mixxxdj/mixxx/pull/4851)
  [#11938](https://github.com/mixxxdj/mixxx/pull/11938)
  [#11086](https://github.com/mixxxdj/mixxx/issues/11086)
  [#12041](https://github.com/mixxxdj/mixxx/pull/12041)
  [#12300](https://github.com/mixxxdj/mixxx/pull/12300)
  [#12543](https://github.com/mixxxdj/mixxx/pull/12543)
  [#12532](https://github.com/mixxxdj/mixxx/issues/12532)
* CoverArtCache 重構 + 修復更新 Mixxx 後的滾動延遲 [#12009](https://github.com/mixxxdj/mixxx/pull/12009)

### 效果

* 效果重構：效果鏈儲存/載入、引數隱藏/重新排列、效果首選項檢修
  [#4467](https://github.com/mixxxdj/mixxx/pull/4467)
  [#4431](https://github.com/mixxxdj/mixxx/pull/4431)
  [#4426](https://github.com/mixxxdj/mixxx/pull/4426)
  [#4457](https://github.com/mixxxdj/mixxx/pull/4457)
  [#4456](https://github.com/mixxxdj/mixxx/pull/4456)
  [#4459](https://github.com/mixxxdj/mixxx/pull/4459)
  [#4462](https://github.com/mixxxdj/mixxx/pull/4462)
  [#4466](https://github.com/mixxxdj/mixxx/pull/4466)
  [#4468](https://github.com/mixxxdj/mixxx/pull/4468)
  [#4472](https://github.com/mixxxdj/mixxx/pull/4472)
  [#4470](https://github.com/mixxxdj/mixxx/pull/4470)
  [#4471](https://github.com/mixxxdj/mixxx/pull/4471)
  [#4483](https://github.com/mixxxdj/mixxx/pull/4483)
  [#4482](https://github.com/mixxxdj/mixxx/pull/4482)
  [#4484](https://github.com/mixxxdj/mixxx/pull/4484)
  [#4486](https://github.com/mixxxdj/mixxx/pull/4486)
  [#4502](https://github.com/mixxxdj/mixxx/pull/4502)
  [#4501](https://github.com/mixxxdj/mixxx/pull/4501)
  [#4518](https://github.com/mixxxdj/mixxx/pull/4518)
  [#4532](https://github.com/mixxxdj/mixxx/pull/4532)
  [#4461](https://github.com/mixxxdj/mixxx/pull/4461)
  [#4548](https://github.com/mixxxdj/mixxx/pull/4548)
  [#4503](https://github.com/mixxxdj/mixxx/pull/4503)
  [#4686](https://github.com/mixxxdj/mixxx/pull/4686)
  [#4691](https://github.com/mixxxdj/mixxx/pull/4691)
  [#4704](https://github.com/mixxxdj/mixxx/pull/4704)
  [#4748](https://github.com/mixxxdj/mixxx/pull/4748)
  [#4833](https://github.com/mixxxdj/mixxx/pull/4833)
  [#10762](https://github.com/mixxxdj/mixxx/issues/10762)
  [#4884](https://github.com/mixxxdj/mixxx/pull/4884)
  [#10802](https://github.com/mixxxdj/mixxx/issues/10802)
  [#10801](https://github.com/mixxxdj/mixxx/issues/10801)
  [#4899](https://github.com/mixxxdj/mixxx/pull/4899)
  [#8817](https://github.com/mixxxdj/mixxx/pull/8817)
  [#10868](https://github.com/mixxxdj/mixxx/pull/10868)
  [#11055](https://github.com/mixxxdj/mixxx/pull/11055)
  [#11135](https://github.com/mixxxdj/mixxx/pull/11135)
  [#11185](https://github.com/mixxxdj/mixxx/pull/11185)
  [#11242](https://github.com/mixxxdj/mixxx/pull/11242)
  [#10837](https://github.com/mixxxdj/mixxx/pull/10837)
  [#10834](https://github.com/mixxxdj/mixxx/issues/10834)
  [#11424](https://github.com/mixxxdj/mixxx/pull/11424)
  [#11376](https://github.com/mixxxdj/mixxx/pull/11376)
  [#11456](https://github.com/mixxxdj/mixxx/pull/11456)
  [#11454](https://github.com/mixxxdj/mixxx/issues/11454)
  [#11695](https://github.com/mixxxdj/mixxx/pull/11695)
  [#12633](https://github.com/mixxxdj/mixxx/pull/12633)
  [#12561](https://github.com/mixxxdj/mixxx/pull/12561)
  [#10859](https://github.com/mixxxdj/mixxx/pull/10859)
  [#10777](https://github.com/mixxxdj/mixxx/issues/10777)
  [#11886](https://github.com/mixxxdj/mixxx/pull/11886)
  [#12282](https://github.com/mixxxdj/mixxx/pull/12282)
  [#12277](https://github.com/mixxxdj/mixxx/issues/12277)
  [#11705](https://github.com/mixxxdj/mixxx/pull/11705)
  [#4469](https://github.com/mixxxdj/mixxx/pull/4469)
  [#11902](https://github.com/mixxxdj/mixxx/pull/11902)
  [#10605](https://github.com/mixxxdj/mixxx/issues/10605)
  [#4702](https://github.com/mixxxdj/mixxx/pull/4702)
  [#10579](https://github.com/mixxxdj/mixxx/issues/10579)
  [#4501](https://github.com/mixxxdj/mixxx/pull/4501)
  [#4502](https://github.com/mixxxdj/mixxx/pull/4502)
  [#4503](https://github.com/mixxxdj/mixxx/pull/4503)
  [#4590](https://github.com/mixxxdj/mixxx/pull/4590)
  [#4593](https://github.com/mixxxdj/mixxx/pull/4593)
  [#11062](https://github.com/mixxxdj/mixxx/pull/11062)
* 新增噪音效果 [#2921](https://github.com/mixxxdj/mixxx/pull/2921)
* 新增變調效果
  [#4775](https://github.com/mixxxdj/mixxx/pull/4775)
  [#7389](https://github.com/mixxxdj/mixxx/issues/7389)
  [#4810](https://github.com/mixxxdj/mixxx/pull/4810)
  [#4901](https://github.com/mixxxdj/mixxx/pull/4901)
  [#10858](https://github.com/mixxxdj/mixxx/pull/10858)
  [#12481](https://github.com/mixxxdj/mixxx/pull/12481)
* 新增扭曲效果 [#10932](https://github.com/mixxxdj/mixxx/pull/10932)
* 效果引數旋鈕：在引數名稱小部件中簡要顯示引數值
  [#11032](https://github.com/mixxxdj/mixxx/pull/11032)
  [#9022](https://github.com/mixxxdj/mixxx/issues/9022)
  [#11034](https://github.com/mixxxdj/mixxx/pull/11034)
* 效果引數旋鈕：實現 ValueScaler::Integral，將值捕捉到 int [#11061](https://github.com/mixxxdj/mixxx/pull/11061)
* 在引數名稱標籤中顯示效果引數單位 [#11041](https://github.com/mixxxdj/mixxx/pull/11041) [#11194](https://github.com/mixxxdj/mixxx/pull/11194)
* 修復 Moog 濾波器的增益補償 [#11177](https://github.com/mixxxdj/mixxx/pull/11177)
* 修復 AutoPan 中的記憶體洩漏 [#11346](https://github.com/mixxxdj/mixxx/pull/11346)
* EngineFilterDelay：限制錯誤的延遲值 [#4869](https://github.com/mixxxdj/mixxx/pull/4869)
* 修復更改效果單元路由時的崩潰問題 [#4707](https://github.com/mixxxdj/mixxx/pull/4707) [#9331](https://github.com/mixxxdj/mixxx/issues/9331)
* 彈出曲目後清除效果緩衝區 [#10692](https://github.com/mixxxdj/mixxx/issues/10692)
* 載入空 (QuickEffect) 鏈預設時的中心超級旋鈕 [#12320](https://github.com/mixxxdj/mixxx/pull/12320)
* 啟動時不要重置“超級”和“混合”旋鈕 [#11781](https://github.com/mixxxdj/mixxx/pull/11781) [#11773](https://github.com/mixxxdj/mixxx/issues/11773)
* 新增缺失的提前返回 [#11809](https://github.com/mixxxdj/mixxx/pull/11809) [#111808](https://github.com/mixxxdj/mixxx/issues/11808)
* 根據載入的效果更新 EffectSlot 元預設值 [#12480](https://github.com/mixxxdj/mixxx/pull/12480) [#12479](https://github.com/mixxxdj/mixxx/issues/12479)

### 目標支援

* 添加了對 M1/M2 Apple 晶片上構建的 macOS ARM 的支援 [#11398](https://github.com/mixxxdj/mixxx/pull/11398)
* 設定 app_id 修復 Wayland 上的 Mixxx 視窗圖示 [#12635](https://github.com/mixxxdj/mixxx/pull/12635)
* 需要 C++20 但保留 Ubuntu Focal 支援
  [#4889](https://github.com/mixxxdj/mixxx/pull/4889)
  [#4895](https://github.com/mixxxdj/mixxx/pull/4895)
  [#11204](https://github.com/mixxxdj/mixxx/pull/11204)
  [#4832](https://github.com/mixxxdj/mixxx/pull/4832)
  [#4803](https://github.com/mixxxdj/mixxx/pull/4803)
  [#11551](https://github.com/mixxxdj/mixxx/issues/11551)
  [#11573](https://github.com/mixxxdj/mixxx/pull/11573)
* 放棄 Ubuntu Bionic 支援，需要 Qt 5.12
  [#3687](https://github.com/mixxxdj/mixxx/pull/3687)
  [#3735](https://github.com/mixxxdj/mixxx/pull/3735)
  [#3736](https://github.com/mixxxdj/mixxx/pull/3736)
  [#3985](https://github.com/mixxxdj/mixxx/pull/3985)
* 由於 EOL 而放棄 Ubuntu Groovy 和 Impish 支援
  [#4283](https://github.com/mixxxdj/mixxx/pull/4283)
  [#4849](https://github.com/mixxxdj/mixxx/pull/4849)
  [#12353](https://github.com/mixxxdj/mixxx/pull/12353)
* 支援 Ubuntu Noble 和 Jammy
  [#4780](https://github.com/mixxxdj/mixxx/pull/4780)
  [#4857](https://github.com/mixxxdj/mixxx/pull/4857)
  [#12353](https://github.com/mixxxdj/mixxx/pull/12353)
* 新增 NixOS 支援
  [#2820](https://github.com/mixxxdj/mixxx/pull/2820)
  [#2828](https://github.com/mixxxdj/mixxx/pull/2828)
  [#2836](https://github.com/mixxxdj/mixxx/pull/2836)
  [#2827](https://github.com/mixxxdj/mixxx/pull/2827)
  [#2827](https://github.com/mixxxdj/mixxx/pull/2827)
  [#2828](https://github.com/mixxxdj/mixxx/pull/2828)
  [#3113](https://github.com/mixxxdj/mixxx/pull/3113)
  [#3089](https://github.com/mixxxdj/mixxx/pull/3089)
  [#3545](https://github.com/mixxxdj/mixxx/pull/3545)
* Windows 打包：使用 Azure 使用時間戳和 sha256 對 exe、msi 和所有 dll 進行簽名
  [#12465](https://github.com/mixxxdj/mixxx/pull/12465)
  [#4824](https://github.com/mixxxdj/mixxx/pull/4824)
  [#4825](https://github.com/mixxxdj/mixxx/pull/4825)
* macOS 打包：修復簽名並將指令碼遷移至 `notarytool`
  [#12123](https://github.com/mixxxdj/mixxx/pull/12123)
  [#12089](https://github.com/mixxxdj/mixxx/issues/12089)
  [#12095](https://github.com/mixxxdj/mixxx/pull/12095)
* macOS打包：啟用應用程式沙箱並修復相關問題
  [#12138](https://github.com/mixxxdj/mixxx/pull/12138)
  [#12457](https://github.com/mixxxdj/mixxx/pull/12457)
  [#12137](https://github.com/mixxxdj/mixxx/issues/12137)
  [#11552](https://github.com/mixxxdj/mixxx/issues/11552)
  [#4018](https://github.com/mixxxdj/mixxx/pull/4018)
  [#10373](https://github.com/mixxxdj/mixxx/issues/10373)
* macOS：使用圓形 Mixxx 圖示來遵循 Apple 風格指南
  [#4545](https://github.com/mixxxdj/mixxx/pull/4545)
  [#10958](https://github.com/mixxxdj/mixxx/pull/10958)
* macOS 打包：將包和執行檔名稱大寫 (Mixxx.app)
  [#12656](https://github.com/mixxxdj/mixxx/pull/12656)
* OpenBSD：允許構建 Mixxx [#11083](https://github.com/mixxxdj/mixxx/pull/11083)
* 改進 Linux 啟動器
  [#11826](https://github.com/mixxxdj/mixxx/pull/11826)
  [#11820](https://github.com/mixxxdj/mixxx/issues/11820)
  [#11805](https://github.com/mixxxdj/mixxx/pull/11805)
  [#12424](https://github.com/mixxxdj/mixxx/pull/12424)
* 實驗性 iOS 支援
  [#12665](https://github.com/mixxxdj/mixxx/pull/12665)
  [#12666](https://github.com/mixxxdj/mixxx/pull/12666)
  [#12662](https://github.com/mixxxdj/mixxx/pull/12662)
  [#12663](https://github.com/mixxxdj/mixxx/pull/12663)
  [#12661](https://github.com/mixxxdj/mixxx/pull/12661)
  [#12650](https://github.com/mixxxdj/mixxx/pull/12650)
* 如果發現 Taglib 2.0，則儘早失敗 [#12709](https://github.com/mixxxdj/mixxx/pull/12709)

### 曲目屬性

* 修復除錯斷言後的 SIGSEGV [#4316](https://github.com/mixxxdj/mixxx/pull/4316)
* 通過熱鍵儲存時也應用掛起的更改 [#4562](https://github.com/mixxxdj/mixxx/pull/4562) [#10612](https://github.com/mixxxdj/mixxx/issues/10612)
* 修復嘗試縮放 0.0 BPM 時的崩潰問題 [#4587](https://github.com/mixxxdj/mixxx/pull/4587) [#1955853](https://github.com/mixxxdj/mixxx/issues/10625)
* 新增曲目顏色選擇器 [#11436](https://github.com/mixxxdj/mixxx/pull/11436) [#10324](https://github.com/mixxxdj/mixxx/issues/10324)
* 更新星級時不清除未儲存的屬性 [#11565](https://github.com/mixxxdj/mixxx/pull/11565) [#11540](https://github.com/mixxxdj/mixxx/issues/11540)
* 修復星級評定中的故障 [#12582](https://github.com/mixxxdj/mixxx/pull/12582) [#12576](https://github.com/mixxxdj/mixxx/issues/12576)
* 焦點雙擊屬性欄位進行編輯
  [#11764](https://github.com/mixxxdj/mixxx/pull/11764)
  [#11804](https://github.com/mixxxdj/mixxx/pull/11804)
  [#11802](https://github.com/mixxxdj/mixxx/issues/11802)
* 顯示採樣率 [#12418](https://github.com/mixxxdj/mixxx/pull/12418)

### 偏好設定

* 始終顯示工具提示 [#4198](https://github.com/mixxxdj/mixxx/pull/4198) [#9716](https://github.com/mixxxdj/mixxx/issues/9716)
* 新增在載入曲目時讓碟機繼續播放的選項 [#10944](https://github.com/mixxxdj/mixxx/pull/10944) [#10548](https://github.com/mixxxdj/mixxx/issues/10548)
* 始終啟用 Alt 快捷鍵 [#11145](https://github.com/mixxxdj/mixxx/pull/11145) [#10413](https://github.com/mixxxdj/mixxx/issues/10413)
* 聲音硬體：自動選擇空閒裝置通道 [#11859](https://github.com/mixxxdj/mixxx/pull/11859) [#10163](https://github.com/mixxxdj/mixxx/issues/10163)
* 各種佈局和使用者體驗修復
  [#12429](https://github.com/mixxxdj/mixxx/pull/12429)
  [#12399](https://github.com/mixxxdj/mixxx/pull/12399)
  [#11663](https://github.com/mixxxdj/mixxx/pull/11663)
  [#11926](https://github.com/mixxxdj/mixxx/pull/11926)
  [#12057](https://github.com/mixxxdj/mixxx/pull/12057)
* macOS：將首選項對話方塊標題設定為所選頁面標題 [#11696](https://github.com/mixxxdj/mixxx/pull/11696)
* macOS：修復首選項選單並開啟設定目錄 [#11679](https://github.com/mixxxdj/mixxx/pull/11679)
* macOS：修復首選項對話方塊中的滑塊樣式 [#11647](https://github.com/mixxxdj/mixxx/pull/11647)
* 乙烯基控制：提高質量指標 [#3279](https://github.com/mixxxdj/mixxx/pull/3279)
* Mixer：僅在 slotApply() 中應用和儲存設定，修復錯誤，改進使用者體驗 [#11527](https://github.com/mixxxdj/mixxx/pull/11527)
* 混音器：修復 EQ 自動重置核取方塊的重置 [#11818](https://github.com/mixxxdj/mixxx/pull/11818) [#11817](https://github.com/mixxxdj/mixxx/issues/11817)
* 介面：避免不必要的皮膚重新載入，並做清理 [#11853](https://github.com/mixxxdj/mixxx/pull/11853)
* 媒體庫：在手冊中新增設定檔案資訊的連結 [#4367](https://github.com/mixxxdj/mixxx/pull/4367)
* 控制器：將搜尋欄新增到對映表 [#11165](https://github.com/mixxxdj/mixxx/pull/11165)
* 新增 13 種新翻譯語言 [#4785](https://github.com/mixxxdj/mixxx/pull/4785) [#9702](https://github.com/mixxxdj/mixxx/issues/9702)
* 將法語翻譯加入“fr”並刪除所有未翻譯的英語字串。 [#12699](https://github.com/mixxxdj/mixxx/pull/12699)
* 按“應用”時應用所有頁面的更改（例如按“確定”時） [#12194](https://github.com/mixxxdj/mixxx/pull/12194)

### 已知問題

* 使用 M4A/AAC 檔案時，Windows 上的音量/響度會出現峰值。
  最後已知的工作版本是 Windows 10 build 17763。
  受影響的版本是 Windows 10 build 19041 和 Windows 11 build 22000。
  [#12289](https://github.com/mixxxdj/mixxx/issues/12289)
  [#11094](https://github.com/mixxxdj/mixxx/issues/11094)
* macOS：媒體庫條目現使用依語言而定的 Unicode 排序演算法 (UCA) 排序。
  [#12517](https://github.com/mixxxdj/mixxx/issues/12517)
* macOS：主 EQ 滑塊出現視覺故障
  [#12517](https://github.com/mixxxdj/mixxx/issues/12630)
* Linux：啟用 MIDI 控制器時可能會崩潰 [#12001](https://github.com/mixxxdj/mixxx/issues/12001)
  隨 Qt 5.15.5 引入，在 Qt 5.15.17 和 Qt 6.6.3 中修復
* 當在儲存的採樣器庫中找到額外的採樣器時，會在啟動期間建立額外的採樣器 [#12657](https://github.com/mixxxdj/mixxx/pull/12657) [#12809](https://github.com/mixxxdj/mixxx/pull/12809)

## 較舊的變更日誌

在 [2.5.0 變更日誌](https://github.com/mixxxdj/mixxx/blob/2.5.0/CHANGELOG.md) 中查詢更早的變更日誌條目。
