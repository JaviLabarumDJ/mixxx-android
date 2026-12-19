# 变更日志

> 🌐 [English](CHANGELOG.md) | [简体中文](CHANGELOG.zh-CN.md) | [繁體中文](CHANGELOG.zh-TW.md)

## [2.7.0](https://github.com/mixxxdj/mixxx/milestone/47) （未发布）

## [2.6.0](https://github.com/mixxxdj/mixxx/milestone/44) （未发布）

### STEM 文件支持

* 添加对 STEM 文件的简单支持 [#13044](https://github.com/mixxxdj/mixxx/pull/13044)
* 添加分轨控件和波形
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
* 添加对分轨的分析器支持 [#13106](https://github.com/mixxxdj/mixxx/pull/13106)
* 添加对分轨的快速效果支持 [#13123](https://github.com/mixxxdj/mixxx/pull/13123)
* 添加高级分轨加载 CO [#13268](https://github.com/mixxxdj/mixxx/pull/13268)
* 多线程 Rubberband
  [#13143](https://github.com/mixxxdj/mixxx/pull/13143)
  [#13649](https://github.com/mixxxdj/mixxx/pull/13649)
* 在引擎中添加对分轨的支持
  [#13070](https://github.com/mixxxdj/mixxx/pull/13070)
  [#14244](https://github.com/mixxxdj/mixxx/pull/14244)
* 将 STEM 文件加入 taglib 查找表 [#13612](https://github.com/mixxxdj/mixxx/pull/13612)
* 修复：将 "stem_group,mute" 设为 powerwindow 按钮
  [#13751](https://github.com/mixxxdj/mixxx/pull/13751)
  [#13749](https://github.com/mixxxdj/mixxx/issues/13749)
* 修复分轨控件测试 [#13960](https://github.com/mixxxdj/mixxx/pull/13960)
* 解决分轨路径中特殊字符的问题 [#13784](https://github.com/mixxxdj/mixxx/pull/13784)
* 在 Windows 上启用 FFmpeg（免费）。 [#14695](https://github.com/mixxxdj/mixxx/pull/14695)
* FFmpeg：使用内部 aac 解码器。如果不可用请给出提示。 [#14645](https://github.com/mixxxdj/mixxx/pull/14645)
* 使用 -DSTEM=OFF 修复构建 [#13948](https://github.com/mixxxdj/mixxx/pull/13948)
* 修复在没有 STEM 支持的情况下构建时的警告 [#14551](https://github.com/mixxxdj/mixxx/pull/14551)
* 修复：排除 QML 波形的分轨采样 [#13655](https://github.com/mixxxdj/mixxx/pull/13655)
* 修复：在分轨波形渲染器上使用通用方法获取组 [#14291](https://github.com/mixxxdj/mixxx/pull/14291)
* 修复：启用时在曲目载入时重置 STEM Quick FX [#15743](https://github.com/mixxxdj/mixxx/pull/15743)
* 允许预混流与分轨流属性不匹配
  [#15246](https://github.com/mixxxdj/mixxx/pull/15246)
  [#14572](https://github.com/mixxxdj/mixxx/issues/14572)
* 修复：克隆碟机时克隆状态
  [#15501](https://github.com/mixxxdj/mixxx/pull/15501)
  [#15093](https://github.com/mixxxdj/mixxx/issues/15093)
  [#15510](https://github.com/mixxxdj/mixxx/pull/15510)
* 修复：正确重置分轨颜色
  [#15494](https://github.com/mixxxdj/mixxx/pull/15494)
  [#14769](https://github.com/mixxxdj/mixxx/issues/14769)
* 修复：在副碟机上跳过 stem 数量断言
  [#15655](https://github.com/mixxxdj/mixxx/pull/15655)
  [#15593](https://github.com/mixxxdj/mixxx/issues/15593)
* 在 effects.xml 中像碟机 QuickEffects 一样命名分轨 QuickEffect 链节点 [#15530](https://github.com/mixxxdj/mixxx/pull/15530)

### 媒体库

* 为调性（Key）列添加颜色编码 [#13390](https://github.com/mixxxdj/mixxx/pull/13390)
* 新增调性配色方案 [#13497](https://github.com/mixxxdj/mixxx/pull/13497)
* 添加小波形概览栏
  [#14140](https://github.com/mixxxdj/mixxx/pull/14140)
  [#15368](https://github.com/mixxxdj/mixxx/pull/15368)
  [#15366](https://github.com/mixxxdj/mixxx/issues/15366)
  [#15431](https://github.com/mixxxdj/mixxx/pull/15431)
* 添加可重新绑定的键盘快捷键来编辑项目以替代 F2 [#13148](https://github.com/mixxxdj/mixxx/pull/13148)
* DeveloperTools：恢复搜索栏快捷键 Ctrl+F
  [#14761](https://github.com/mixxxdj/mixxx/pull/14761)
* CmdlineArgs：新增 `--rescan-library` 参数，在启动时重新扫描媒体库 [#13661](https://github.com/mixxxdj/mixxx/pull/13661)
* 为 Lancelot 键符号添加不区分大小写的解析 [#14318](https://github.com/mixxxdj/mixxx/pull/14318)
* iTunes：使用媒体播放器框架添加 iOS 导入器 [#12690](https://github.com/mixxxdj/mixxx/pull/12690)
* 在曲目表头菜单中添加「随机播放」操作 [#13392](https://github.com/mixxxdj/mixxx/pull/13392)
* 媒体库扫描：记录摘要并显示弹窗（可选择关闭）
  [#13427](https://github.com/mixxxdj/mixxx/pull/13427)
  [#10720](https://github.com/mixxxdj/mixxx/issues/10720)
  [#15089](https://github.com/mixxxdj/mixxx/pull/15089)
  [#15085](https://github.com/mixxxdj/mixxx/issues/15085)
* 搜索：新增 BPM 锁定过滤器 `bpm:locked`
  [#14590](https://github.com/mixxxdj/mixxx/pull/14590)
  [#14583](https://github.com/mixxxdj/mixxx/issues/14583)
* 曲目菜单 → 清除：允许在当前会话中隐藏后续的成功弹窗 [#13807](https://github.com/mixxxdj/mixxx/pull/13807)
* 曲目信息对话框：将元数据按钮移至颜色选择器下方 [#13632](https://github.com/mixxxdj/mixxx/pull/13632)
* 曲目文件导出：新增「应用于全部」复选框，移除「.. All」按钮 [#13614](https://github.com/mixxxdj/mixxx/pull/13614)
* 修复：恢复 BPM 和比特率列宽度 [#13571](https://github.com/mixxxdj/mixxx/pull/13571)
* 从右侧省略调性文本 [#13475](https://github.com/mixxxdj/mixxx/pull/13475)
* 播放列表：添加“全部解锁”和“删除所有解锁”菜单操作
  [#14091](https://github.com/mixxxdj/mixxx/pull/14091)
  [#8960](https://github.com/mixxxdj/mixxx/issues/8960)
* 扫描对话框：添加进度条，以及一些改进 [#15517](https://github.com/mixxxdj/mixxx/pull/15517)
* 更新至 libdjinterop 0.27.0
  [#15958](https://github.com/mixxxdj/mixxx/pull/15958)
  [#15696](https://github.com/mixxxdj/mixxx/pull/15696)
* 媒体库：支持拖放目录
  [#15688](https://github.com/mixxxdj/mixxx/pull/15688)
  [#5100](https://github.com/mixxxdj/mixxx/issues/5100)
* 搜索：新增 `directory` 过滤器 [#15701](https://github.com/mixxxdj/mixxx/pull/15701)
* 搜索：添加过滤器快捷方式，例如。 t|标题，a|艺术家，cm|评论，y|年份
  [#15115](https://github.com/mixxxdj/mixxx/pull/15115)
  [#15101](https://github.com/mixxxdj/mixxx/issues/15101)
* 搜索：新增恒定 BPM 过滤器 `bpm:const`
  [#14642](https://github.com/mixxxdj/mixxx/pull/14642)
  [#11064](https://github.com/mixxxdj/mixxx/issues/11064)
* 搜索：修复“not”运算符
  [#15923](https://github.com/mixxxdj/mixxx/pull/15923)
  [#15918](https://github.com/mixxxdj/mixxx/issues/15918)
* 媒体库：将媒体库字号（!）也应用于曲目表头
  [#15392](https://github.com/mixxxdj/mixxx/pull/15392)
  [#15476](https://github.com/mixxxdj/mixxx/pull/15476)
* Rhythmbox：修复导入
  [#15798](https://github.com/mixxxdj/mixxx/pull/15798)
  [#15770](https://github.com/mixxxdj/mixxx/pull/15770)
* WTrackMenu：在文件浏览器中打开超过 10 个曲目之前发出警告
  [#15828](https://github.com/mixxxdj/mixxx/pull/15828)
  [#15819](https://github.com/mixxxdj/mixxx/issues/15819)
* 调性委托：应用「已播放」颜色 [#15839](https://github.com/mixxxdj/mixxx/pull/15839)
* 曲目信息对话框：恢复列拉伸 [#15037](https://github.com/mixxxdj/mixxx/pull/15037)
* Computer 功能：说明文件视图/模型的限制 [#14934](https://github.com/mixxxdj/mixxx/pull/14934)
* 修复“使用无效索引范围调用 dataChanged()”警告
  [#15937](https://github.com/mixxxdj/mixxx/pull/15937)
  [#14610](https://github.com/mixxxdj/mixxx/issues/14610)
* 修复：使用正确的隐藏设置命名空间 [#15120](https://github.com/mixxxdj/mixxx/pull/15120)
* Engine DJ：添加对播放列表导出的支持 [#14741](https://github.com/mixxxdj/mixxx/pull/14741)
* 修复：显示重新发现的曲目 [#15938](https://github.com/mixxxdj/mixxx/pull/15938)

### 效果

* 压缩器效果：调整补偿时间常数计算 [#13261](https://github.com/mixxxdj/mixxx/pull/13261)
[#13237](https://github.com/mixxxdj/mixxx/issues/13237)
* 修复：防止 QuickFX 模型越界 [#13668](https://github.com/mixxxdj/mixxx/pull/13668)
* WhiteNoise：增强流平度 [#15979](https://github.com/mixxxdj/mixxx/pull/15979)
* WhiteNoise：改进斜坡逻辑 [#15949](https://github.com/mixxxdj/mixxx/pull/15949)
* QuickEffect：修复切换时的噼啪声
  [#15796](https://github.com/mixxxdj/mixxx/pull/15796)
  [#15794](https://github.com/mixxxdj/mixxx/issues/15794)

### 波形

* 简化首选项中的波形组合框
  [#13220](https://github.com/mixxxdj/mixxx/issues/13220)
  [#6428](https://github.com/mixxxdj/mixxx/issues/6428)
  [#13226](https://github.com/mixxxdj/mixxx/issues/13226)
  [#15277](https://github.com/mixxxdj/mixxx/pull/15277)
  [#14801](https://github.com/mixxxdj/mixxx/issues/14801)
  [#15272](https://github.com/mixxxdj/mixxx/issues/15272)
  [#15349](https://github.com/mixxxdj/mixxx/pull/15349)
  [#15338](https://github.com/mixxxdj/mixxx/issues/15338)
* 在水平波形概览上添加分钟标记
  [#13401](https://github.com/mixxxdj/mixxx/pull/13401)
  [#5843](https://github.com/mixxxdj/mixxx/issues/5843)
  [#13648](https://github.com/mixxxdj/mixxx/pull/13648)
  [#13489](https://github.com/mixxxdj/mixxx/pull/13489)
* 将滑动波形添加到纹理/“高细节”类型
  [#14039](https://github.com/mixxxdj/mixxx/pull/14039)
  [#13422](https://github.com/mixxxdj/mixxx/pull/13422)
  [#15837](https://github.com/mixxxdj/mixxx/pull/15837)
  [#15834](https://github.com/mixxxdj/mixxx/issues/15834)
* 使用 OpenGL ES 时禁用纹理波形
  [#13381](https://github.com/mixxxdj/mixxx/pull/13381)
  [#13380](https://github.com/mixxxdj/mixxx/issues/13380)
* 波形概述：按 ReplayGain 缩放
  [#14309](https://github.com/mixxxdj/mixxx/pull/14309)
  [#14331](https://github.com/mixxxdj/mixxx/pull/14331)
* 壮举：改进屏幕渲染框架 [#13737](https://github.com/mixxxdj/mixxx/pull/13737)
* Rendergraph：添加rendergraph库并使用if进行波形渲染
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
* 改善波形上标记的外观 [#13969](https://github.com/mixxxdj/mixxx/pull/13969)
* ControllerRenderingEngine：修复使用 GL ES 时不可用的 API [#13382](https://github.com/mixxxdj/mixxx/pull/13382)
* 修复视觉索引 65K 后高细节波形环绕的问题 [#13491](https://github.com/mixxxdj/mixxx/pull/13491)
* 修复：支持着色器中的新 WaveformData 结构
  [#13474](https://github.com/mixxxdj/mixxx/pull/13474)
  [#13472](https://github.com/mixxxdj/mixxx/issues/13472)
* 修复：删除波形分析仪中的scaleSignal [#13416](https://github.com/mixxxdj/mixxx/pull/13416)
* 修复：防止 DigitsRenderer 上的双重释放 [#13859](https://github.com/mixxxdj/mixxx/pull/13859)
* 修复：波形概览查找
  [#13947](https://github.com/mixxxdj/mixxx/pull/13947)
  [#13946](https://github.com/mixxxdj/mixxx/issues/13946)
* 修复波形标记图像对齐问题
  [#14656](https://github.com/mixxxdj/mixxx/pull/14656)
  [#14037](https://github.com/mixxxdj/mixxx/issues/14037)
* 修复：统一滚动波形的缩放比例
  [#15324](https://github.com/mixxxdj/mixxx/pull/15324)
  [#15808](https://github.com/mixxxdj/mixxx/pull/15808)
  [#15788](https://github.com/mixxxdj/mixxx/issues/15788)

### 自动混音

* 添加过渡模式“跳过静音，以 Xfader 为中心开始” [#13628](https://github.com/mixxxdj/mixxx/pull/13628)
* 关闭时添加crossafder居中选项（默认关闭）
  [#13303](https://github.com/mixxxdj/mixxx/pull/13303)
  [#11571](https://github.com/mixxxdj/mixxx/issues/11571)
* 添加上下文菜单操作以启用/禁用自动混音 [#13593](https://github.com/mixxxdj/mixxx/pull/13593)

### 控制器映射

* Behringer DDM4000 和 BCR2000：从映射中删除 XML 输入声明 [#14285](https://github.com/mixxxdj/mixxx/pull/14285)
* Hercules DJControl Inpulse 500：添加新映射 [#14316](https://github.com/mixxxdj/mixxx/pull/14316)
* Hercules DJControl Starlight：添加 EffectChain 超级旋钮控制 [#14126](https://github.com/mixxxdj/mixxx/pull/14126)
* Midi Fighter Spectra：新增分轨层 [#14932](https://github.com/mixxxdj/mixxx/pull/14932)
* Midi Fighter Twister：新增分轨层 [#14931](https://github.com/mixxxdj/mixxx/pull/14931)
* Numark Mixstream Pro：添加支持 [#15732](https://github.com/mixxxdj/mixxx/pull/15732)
* Numark Mixtrack 3：更新脚本
  [#14193](https://github.com/mixxxdj/mixxx/pull/14193)
  [#14180](https://github.com/mixxxdj/mixxx/pull/14180)
* Numark Mixtrack Platinum：支持分轨 [#15768](https://github.com/mixxxdj/mixxx/pull/15768)
* Numark NS4FX：添加新映射
  [#15829](https://github.com/mixxxdj/mixxx/pull/15829)
  [#15948](https://github.com/mixxxdj/mixxx/pull/15948)
  [#15894](https://github.com/mixxxdj/mixxx/pull/15894)
* Pioneer CDJ-350：修复控制器映射中的错误名称 [#15683](https://github.com/mixxxdj/mixxx/pull/15683)
* Pioneer DDJ-FLX4：修复过时的 hotcue 状态键 [#15555](https://github.com/mixxxdj/mixxx/pull/15555)
* Pioneer DDJ-FLX4：实现 Key Shift [#15674](https://github.com/mixxxdj/mixxx/pull/15674)
* Pioneer DDJ-FLX4：支持分轨 [#15528](https://github.com/mixxxdj/mixxx/pull/15528)
* Reloop Beatmix 2/4：实现shift+滚轮寻道
  [#15575](https://github.com/mixxxdj/mixxx/pull/15575)
  [#12334](https://github.com/mixxxdj/mixxx/issues/12334)
* Traktor Kontrol Z1：修复交叉推子截断
  [#14451](https://github.com/mixxxdj/mixxx/pull/14451)
  [#14450](https://github.com/mixxxdj/mixxx/issues/14450)
* Traktor S3：小更新和修复 [#14340](https://github.com/mixxxdj/mixxx/pull/14340)
* Traktor S4Mk2：检查碟机是否未定义 [#14445](https://github.com/mixxxdj/mixxx/pull/14445)
* Traktor S4Mk3：添加控制器设置颜色 [#15650](https://github.com/mixxxdj/mixxx/pull/15650)
* Traktor S4Mk3：各种改进 [#15216](https://github.com/mixxxdj/mixxx/pull/15216)

### 控制器后端

* 添加屏幕渲染器以支持带有屏幕的控制器
  [#11407](https://github.com/mixxxdj/mixxx/pull/11407)
  [#13334](https://github.com/mixxxdj/mixxx/pull/13334)
* 弃用 `lodash.mixxx.js` 与 `script.deepMerge` [#13460](https://github.com/mixxxdj/mixxx/pull/13460)
* 添加新 CO“beats_translate_half”将beatgrid 移动半拍
  [#14279](https://github.com/mixxxdj/mixxx/pull/14279)
  [#10811](https://github.com/mixxxdj/mixxx/issues/10811)
* 设置：添加文件和颜色控制器设置类型 [#13669](https://github.com/mixxxdj/mixxx/pull/13669)
* 允许在非开发人员会话中启用 MIDI Through Port [#13909](https://github.com/mixxxdj/mixxx/pull/13909)
* 重构：现代化 softtakeover 代码 [#13553](https://github.com/mixxxdj/mixxx/pull/13553)
* 为 `ScriptConnection` 的只读属性补充文档并稍作清理 [#13630](https://github.com/mixxxdj/mixxx/pull/13630)
* 现代化 HID/Bulk 列表 [#13622](https://github.com/mixxxdj/mixxx/pull/13622)
* 通过批量传输防止死锁并减少日志噪音 [#13735](https://github.com/mixxxdj/mixxx/pull/13735)
* 向控制器公开 ConvertCharset 便利函数
  [#13935](https://github.com/mixxxdj/mixxx/pull/13935)
  [#14108](https://github.com/mixxxdj/mixxx/pull/14108)
* 添加打开失败时的 HID 错误消息 [#14184](https://github.com/mixxxdj/mixxx/pull/14184)
* 删除控制器设置定义中的样板和重复内容 [#13920](https://github.com/mixxxdj/mixxx/pull/13920)
* 允许 `powerWindow` 按钮每次释放时都发送反馈 [#14335](https://github.com/mixxxdj/mixxx/pull/14335)
* 控制器设置：改进点击事件过滤器 [#14355](https://github.com/mixxxdj/mixxx/pull/14355)
* 控制器设置：添加可折叠分组框 [#14324](https://github.com/mixxxdj/mixxx/pull/14324)
* 修复：当选项中没有碟机时，JogWheelBasic 不应返回
  [#13425](https://github.com/mixxxdj/mixxx/pull/13425)
  [#14106](https://github.com/mixxxdj/mixxx/pull/14106)
* 控制器引擎：新增便捷函数 `isBrakeActive()`、`isSpinbackActive()` 和 `isSoftStartActive()` [#14925](https://github.com/mixxxdj/mixxx/pull/14925)
* ControllerRenderingEngine：修复显示控制器映射的死锁 [#15524](https://github.com/mixxxdj/mixxx/pull/15524)
* 恢复 eslint 的 common-hid-packet-parser 全局符号异常 [#15961](https://github.com/mixxxdj/mixxx/pull/15961)
* ControllerRenderingEngine：添加 OpenGL ES 用于控制器屏幕渲染 [#15566](https://github.com/mixxxdj/mixxx/pull/15566)
* 修复 ComponentsJS 中修改碟机分轨组的问题
  [#14928](https://github.com/mixxxdj/mixxx/pull/14928)
  [#14764](https://github.com/mixxxdj/mixxx/issues/14764)
* 修复未使用参数警告 [#15313](https://github.com/mixxxdj/mixxx/pull/15313)

### 引擎

* 修复：使用当前 BPM 而不是文件的 BPM 作为同步速率
  [#13671](https://github.com/mixxxdj/mixxx/pull/13671)
  [#12738](https://github.com/mixxxdj/mixxx/issues/12738)
* 同步：优先选择正在播放但静音的碟机，而非已停止且未同步的碟机 [#14580](https://github.com/mixxxdj/mixxx/pull/14580)
* 修复：克隆采样器或预览时防止空 CO 访问 [#13740](https://github.com/mixxxdj/mixxx/pull/13740)
* 在 CoreAudio 上使用正确检测到的通道数 [#14372](https://github.com/mixxxdj/mixxx/pull/14372)
* 修复：恢复到最大。 36个hotcues，解决一次性问题 [#14753](https://github.com/mixxxdj/mixxx/pull/14753)
* QueenMaryBeats：检测速度加快
  [#15127](https://github.com/mixxxdj/mixxx/pull/15127)
  [#15067](https://github.com/mixxxdj/mixxx/pull/15067)
* QueenMaryBeats：钳位节拍计数值 [#15657](https://github.com/mixxxdj/mixxx/pull/15657)
* QueenMaryBeats：修复偏移问题 [#15076](https://github.com/mixxxdj/mixxx/pull/15076)
* RateControl：为采样器将 `m_pVCEnabled` 初始化为 nullptr
  [#15303](https://github.com/mixxxdj/mixxx/pull/15303)
  [#15288](https://github.com/mixxxdj/mixxx/issues/15288)
* 修复：为 libFLAC 1.5 的 `FLAC__STREAM_DECODER_ERROR_STATUS_MISSING_FRAME` 补充文档 [#14876](https://github.com/mixxxdj/mixxx/pull/14876)
* 修复：soundsourceflac.cpp flac api 版本和缺失错误 [#15295](https://github.com/mixxxdj/mixxx/pull/15295)
* 杂务：从 BaseTrackCache 中删除未使用/未定义的声明成员 [#14965](https://github.com/mixxxdj/mixxx/pull/14965)
* 更改音频引擎以在进入刮盘模式时切换到线性缩放器 [#15845](https://github.com/mixxxdj/mixxx/pull/15845)
* AudioUnit：修复由于参数同步中的一对一错误而导致的崩溃 [#15919](https://github.com/mixxxdj/mixxx/pull/15919)

### 偏好设置

* 波形：分组选项、调整制表位、重新排序 ui 文件 [#13615](https://github.com/mixxxdj/mixxx/pull/13615)
* 控制器：使扩展控制器信息可用于设备选择
* 控制器：将内容重新组织到选项卡中
* 混音器：显示「真实」交叉推子配置 [#14124](https://github.com/mixxxdj/mixxx/pull/14124)
* Mixer：修复交叉图表 [#13848](https://github.com/mixxxdj/mixxx/pull/13848)
  [#13896](https://github.com/mixxxdj/mixxx/pull/13896)
  [#14006](https://github.com/mixxxdj/mixxx/pull/14006)
  [#14354](https://github.com/mixxxdj/mixxx/pull/14354)
* 效果：效果列表中的左/右键触发隐藏/取消隐藏 [#14205](https://github.com/mixxxdj/mixxx/pull/14205)
* 声音硬件：打开并选择特定的 I/O 选项卡 [#14346](https://github.com/mixxxdj/mixxx/pull/14346)
* 声音硬件：不要在更新槽中设置 m_settingsModified [#13450](https://github.com/mixxxdj/mixxx/pull/13450)
* 媒体库与曲目搜索：修复误用错误首选项控件的问题 [#13592](https://github.com/mixxxdj/mixxx/pull/13592)
* 控制器：去除前导空格以映射名称显示 [#15844](https://github.com/mixxxdj/mixxx/pull/15844)
* 界面：使用主窗口所在屏幕检测皮肤是否适配
  [#15824](https://github.com/mixxxdj/mixxx/pull/15824)
  [#15823](https://github.com/mixxxdj/mixxx/issues/15823)
* 统计：将 ns 转换为 ms 并添加间距以提高可读性
  [#14978](https://github.com/mixxxdj/mixxx/pull/14978)
  [#14908](https://github.com/mixxxdj/mixxx/issues/14908)
* 控制器：添加 Stem 控件来控制选择器/菜单 [#15158](https://github.com/mixxxdj/mixxx/pull/15158)
* 控制器：添加重新加载按钮以刷新映射列表 [#15627](https://github.com/mixxxdj/mixxx/pull/15627)
* 控件学习：修复分轨控件的碟机偏移 [#15714](https://github.com/mixxxdj/mixxx/pull/15714)
* 控制器：修复 QML=OFF 的选项卡显示 [#15027](https://github.com/mixxxdj/mixxx/pull/15027)
* 控制器：添加缺少的布局 [#14606](https://github.com/mixxxdj/mixxx/pull/14606)

### 皮肤

* 允许通过拖放提示点按钮来交换提示点
  [#13394](https://github.com/mixxxdj/mixxx/pull/13394)
  [#14367](https://github.com/mixxxdj/mixxx/pull/14367)
* 添加按曲目内位置排序提示点的控件
  [#13808](https://github.com/mixxxdj/mixxx/pull/13808)
  [#14423](https://github.com/mixxxdj/mixxx/pull/14423)
* 将提示点或主 Cue 按钮拖放到播放按钮上以锁定 `play`
  [#14179](https://github.com/mixxxdj/mixxx/pull/14179)
  [#14178](https://github.com/mixxxdj/mixxx/pull/14178)
  [#14753](https://github.com/mixxxdj/mixxx/pull/14753)
* 按下 Ctrl 键时始终显示工具提示 [#14078](https://github.com/mixxxdj/mixxx/pull/14078)
* 更新waveforms_container.xml [#13501](https://github.com/mixxxdj/mixxx/pull/13501)
* LegacySkinParser：如果模板无法打开则短路 [#13488](https://github.com/mixxxdj/mixxx/pull/13488)
* 工具提示：修复提示模式设置位置 [#14045](https://github.com/mixxxdj/mixxx/pull/14045)
* Latenight、Tango 和 Deere：添加 STEM 控件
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
* 曲目：清除/隐藏曲目时避免重新排序表格
  [#15872](https://github.com/mixxxdj/mixxx/pull/15872)
  [#12565](https://github.com/mixxxdj/mixxx/issues/12565)
* 曲目：确认自动混音 队列替换操作的对话框
  [#15149](https://github.com/mixxxdj/mixxx/pull/15149)
  [#14956](https://github.com/mixxxdj/mixxx/issues/14952)
* 曲目：添加曲目拖放指示线 [#15228](https://github.com/mixxxdj/mixxx/pull/15228)
* 曲目：右对齐 ReplayGain
  [#15144](https://github.com/mixxxdj/mixxx/pull/15144)
  [#14997](https://github.com/mixxxdj/mixxx/issues/14997)
* 切换提示模式时，更新已暂停碟机上的提示与播放指示器
  [#14930](https://github.com/mixxxdj/mixxx/pull/14930)
  [#9928](https://github.com/mixxxdj/mixxx/issues/9928)
* 时间小部件：使 ShowSeconds 只显示秒，没有额外的区域设置信息
  [#15805](https://github.com/mixxxdj/mixxx/pull/15805)
  [#15804](https://github.com/mixxxdj/mixxx/issues/15804)
* EngineVuMeter：修复构造函数 [#14811](https://github.com/mixxxdj/mixxx/pull/14811)
* 概述比例选项 [#14463](https://github.com/mixxxdj/mixxx/pull/14463)

### 实验特性

* SoundManagerIOS：删除不支持/冗余的选项 [#13487](https://github.com/mixxxdj/mixxx/pull/13487)
* ControllerRenderingEngine：以 Wasm 为目标时禁用 BGRA [#13502](https://github.com/mixxxdj/mixxx/pull/13502)
* BaseTrackTableModel：在 iOS 上禁用内联曲目编辑 [#13494](https://github.com/mixxxdj/mixxx/pull/13494)
* 将 QQuickStyle 设置为“基本” [#13696](https://github.com/mixxxdj/mixxx/pull/13696)
  [#13600](https://github.com/mixxxdj/mixxx/issues/13600)
* 修复：在初始化时触发 QML 波形槽 [#13736](https://github.com/mixxxdj/mixxx/pull/13736)
* CoreServices：在 WASM 和 iOS 上默认以 `~/Music` 作为音乐目录 [#13498](https://github.com/mixxxdj/mixxx/pull/13498)
* CMakeLists：在 iOS 上禁用 `QTlsBackendOpenSSLPlugin` [#14375](https://github.com/mixxxdj/mixxx/pull/14375)
* QML：禁用以修复链接故障并避免未定义的行为 [#14772](https://github.com/mixxxdj/mixxx/pull/14772)

### 目标支持

* 声音偏好：添加缺少的 ifdef 以在没有 Rubberband 的情况下进行构建 [#13577](https://github.com/mixxxdj/mixxx/pull/13577)
* 将 Linux-GitHub 运行程序更新到 Ubuntu 24.04.01 LTS
  [#13781](https://github.com/mixxxdj/mixxx/pull/13781)
  [#13880](https://github.com/mixxxdj/mixxx/pull/13880)
* Debian：添加缺少的 qt6-declarative-private-dev 和 qt6-base-private-dev 软件包
  [#13904](https://github.com/mixxxdj/mixxx/pull/13904)
* RPM：添加缺失的依赖 [#14183](https://github.com/mixxxdj/mixxx/pull/14183)
* 在调试消息中显示转换器文件路径 [#14209](https://github.com/mixxxdj/mixxx/pull/14209)
* 无需测试工具即可构建 [#14268](https://github.com/mixxxdj/mixxx/pull/14268)
* 删除未维护的 shell.nix [#14300](https://github.com/mixxxdj/mixxx/pull/14300)
* 添加适用于 UNIX 的 QGLES2 选项 [#14489](https://github.com/mixxxdj/mixxx/pull/14489)
* 如果 QT_OPENGL_ES_2，则不要设置 GL_BGRA [#14488](https://github.com/mixxxdj/mixxx/pull/14488)
* Windows 和 macOS：更新至 Qt 6.8.3（需要 MSVC 2022） [#14655](https://github.com/mixxxdj/mixxx/pull/14655)
* 停用 Ubuntu Jammy 22.04 [#14784](https://github.com/mixxxdj/mixxx/pull/14784)
* 允许任何标签库 [#14694](https://github.com/mixxxdj/mixxx/pull/14694)
* 添加Flatpak打包文件
  [#15695](https://github.com/mixxxdj/mixxx/pull/15695)
  [#15922](https://github.com/mixxxdj/mixxx/pull/15922)
* 更新至最新 VCPKG，包含 sleef 回溯补丁 [#15783](https://github.com/mixxxdj/mixxx/pull/15783)
* VCPKG 2.6 更新 [#14815](https://github.com/mixxxdj/mixxx/pull/14815)
* 删除“qml6-module-qtquick-nativestyle”
  [#15771](https://github.com/mixxxdj/mixxx/pull/15771)
  [#15440](https://github.com/mixxxdj/mixxx/pull/15440)
* 杂项：自 Qt6.9 起用 `QImage::flip` 替换已弃用的 `QImage::mirror` [#14954](https://github.com/mixxxdj/mixxx/pull/14954)
* 切勿渲染到无效的 OpenGL 窗口中
  [#15951](https://github.com/mixxxdj/mixxx/pull/15951)
  [#15942](https://github.com/mixxxdj/mixxx/issues/15942)
* 如果不是从 Visual Studio 环境运行，则会提前失败 [#14623](https://github.com/mixxxdj/mixxx/pull/14623)
* 缺少 Chromaprint 时详细报错 [#14548](https://github.com/mixxxdj/mixxx/pull/14548)
* 将 Windows buildenv 的下载、SHA256 检查和解压缩从 windows_buildenv.bat 移至 CMakelists.txt [#13306](https://github.com/mixxxdj/mixxx/pull/13306)
* 在调试模式下安装 ucrtbased.dll [#14579](https://github.com/mixxxdj/mixxx/pull/14579)
* 修复：解决冗余捷克语桌面输入字段的警告 [#15720](https://github.com/mixxxdj/mixxx/pull/15720)
* 修复 BUNDLE_DIRS 的设置 [#14550](https://github.com/mixxxdj/mixxx/pull/14550)
* 修复 GitHub 工作流程中的 WiX 错误日志文件生成 [#15045](https://github.com/mixxxdj/mixxx/pull/15045)
* 将 Debian 非自由设置为可选 [#15895](https://github.com/mixxxdj/mixxx/pull/15895)
* MacOS：不要安装已安装的 Ninja [#14499](https://github.com/mixxxdj/mixxx/pull/14499)
* MacOS：使用与 Windows 相同的 CMake 内部 buildenv 下载/解压 [#15033](https://github.com/mixxxdj/mixxx/pull/15033)
* MacOS：zsh 的字符串比较修复 [#15568](https://github.com/mixxxdj/mixxx/pull/15568)
* 修复 qt 6.10 警告
  [#15719](https://github.com/mixxxdj/mixxx/pull/15719)
  [#15698](https://github.com/mixxxdj/mixxx/issues/15698)
* 关注 Ubuntu libstdc++6 和 libgcc-s1 更新 [#15275](https://github.com/mixxxdj/mixxx/pull/15275)

### 杂项重构

* 重构/精简并现代化 ScopeTimer [#13258](https://github.com/mixxxdj/mixxx/pull/13258)
* 改进parented_ptr的使用 [#13411](https://github.com/mixxxdj/mixxx/pull/13411)
* 在basetrackcache中预分配内存以避免多次重新分配 [#13368](https://github.com/mixxxdj/mixxx/pull/13368)
* 将 actions/cache 从 4 升级到 5 [#15756](https://github.com/mixxxdj/mixxx/pull/15756)
* 将 actions/checkout 从 4 升级到 5 [#15186](https://github.com/mixxxdj/mixxx/pull/15186)
* 将 actions/checkout 从 4.1.6 升级到 4.1.7 [#13386](https://github.com/mixxxdj/mixxx/pull/13386)
* 将 actions/checkout 从 4.1.7 升级到 4.2.0 [#13713](https://github.com/mixxxdj/mixxx/pull/13713)
* 将 actions/checkout 从 4.2.0 升级到 4.2.1 [#13726](https://github.com/mixxxdj/mixxx/pull/13726)
* 将 actions/checkout 从 4.2.1 升级到 4.2.2 [#13810](https://github.com/mixxxdj/mixxx/pull/13810)
* 将 actions/checkout 从 5 升级到 6 [#15670](https://github.com/mixxxdj/mixxx/pull/15670)
* 将 actions/github-script 从 7 升级到 8 [#15334](https://github.com/mixxxdj/mixxx/pull/15334)
* 将 actions/labeler 从 5.0.0 升级到 6.0.1 [#15332](https://github.com/mixxxdj/mixxx/pull/15332)
* 将 actions/stale 从 9 升级到 10 [#15333](https://github.com/mixxxdj/mixxx/pull/15333)
* 将 actions/upload-artifact 从 4.3.3 升级到 4.6.0 [#14167](https://github.com/mixxxdj/mixxx/pull/14167)
* 将 actions/upload-artifact 从 4.3.4 升级到 4.3.5 [#13539](https://github.com/mixxxdj/mixxx/pull/13539)
* 将 actions/upload-artifact 从 4.3.5 升级到 4.3.6 [#13562](https://github.com/mixxxdj/mixxx/pull/13562)
* 将 actions/upload-artifact 从 4.3.6 升级到 4.4.0 [#13621](https://github.com/mixxxdj/mixxx/pull/13621)
* 将 actions/upload-artifact 从 4.4.0 升级到 4.4.1 [#13725](https://github.com/mixxxdj/mixxx/pull/13725)
* 将 actions/upload-artifact 从 4.4.1 升级到 4.4.3 [#13765](https://github.com/mixxxdj/mixxx/pull/13765)
* 将 actions/upload-artifact 从 4.6.0 升级到 4.6.1 [#14406](https://github.com/mixxxdj/mixxx/pull/14406)
* 将 actions/upload-artifact 从 4.6.1 升级到 4.6.2 [#14517](https://github.com/mixxxdj/mixxx/pull/14517)
* 将 actions/upload-artifact 从 4.6.2 升级到 5.0.0 [#15539](https://github.com/mixxxdj/mixxx/pull/15539)
* 将 actions/upload-artifact 从 5.0.0 升级到 6.0.0 [#15755](https://github.com/mixxxdj/mixxx/pull/15755)
* 将 azure/trusted-signing-action 从 0.3.20 升级到 0.4.0 [#13500](https://github.com/mixxxdj/mixxx/pull/13500)
* 将 azure/trusted-signing-action 从 0.4.0 升级到 0.5.0 [#13809](https://github.com/mixxxdj/mixxx/pull/13809)
* 将 azure/trusted-signing-action 从 0.5.0 升级到 0.5.1 [#14168](https://github.com/mixxxdj/mixxx/pull/14168)
* 将 azure/trusted-signing-action 从 0.5.1 升级到 0.5.9
  [#15094](https://github.com/mixxxdj/mixxx/pull/15094)
  [#15239](https://github.com/mixxxdj/mixxx/pull/15239)
  [#15509](https://github.com/mixxxdj/mixxx/pull/15509)
* 将 azure/trusted-signing-action 从 0.5.10 升级到 1.0.0 [#15884](https://github.com/mixxxdj/mixxx/pull/15884)
* 将 coverallsapp/github-action 从 2.3.0 升级到 2.3.1 [#13766](https://github.com/mixxxdj/mixxx/pull/13766)
* 将 coverallsapp/github-action 从 2.3.1 升级到 2.3.3 [#13793](https://github.com/mixxxdj/mixxx/pull/13793)
* 将 coverallsapp/github-action 从 2.3.3 升级到 2.3.4 [#13811](https://github.com/mixxxdj/mixxx/pull/13811)
* 将 coverallsapp/github-action 从 2.3.4 升级到 2.3.6 [#14246](https://github.com/mixxxdj/mixxx/pull/14246)
* 将 coverallsapp/github-action 从 2.3.6 升级到 2.3.7 [#15669](https://github.com/mixxxdj/mixxx/pull/15669)
* 将 jwlawson/actions-setup-cmake 从 2.0 升级到 2.1 [#15907](https://github.com/mixxxdj/mixxx/pull/15907)
* 将 peter-evans/repository-dispatch 从 3 升级到 4 [#15458](https://github.com/mixxxdj/mixxx/pull/15458)
* 更新签名可执行文件步骤以支持 trust-signing-action v0.5.10 [#15557](https://github.com/mixxxdj/mixxx/pull/15557)
* 杂务：更新捐赠按钮标签 [#13353](https://github.com/mixxxdj/mixxx/pull/13353)
* WPixmapStore：将 getPixmapNoCache 更改为 std::unique_ptr 并进一步优化 [#13369](https://github.com/mixxxdj/mixxx/pull/13369)
* 从 pixmapsource 中删除未使用的 setSVG 和哈希功能 [#13423](https://github.com/mixxxdj/mixxx/pull/13423)
* 从 Readme.md 中删除常见问题解答 [#13453](https://github.com/mixxxdj/mixxx/pull/13453)
*  [#13452](https://github.com/mixxxdj/mixxx/pull/13452)
* 使 Paintable::DrawMode 成为枚举类 [#13424](https://github.com/mixxxdj/mixxx/pull/13424)
* 可涂漆清理 [#13435](https://github.com/mixxxdj/mixxx/pull/13435)
* 哈希清理 [#13458](https://github.com/mixxxdj/mixxx/pull/13458)
* BaseTrackTableModel：修复 GCC 14.1.1 上的 `-Wimplicit-fallthrough` 警告 [#13505](https://github.com/mixxxdj/mixxx/pull/13505)
* 重构：修复微不足道的 cpp 核心指南违规行为 [#13552](https://github.com/mixxxdj/mixxx/pull/13552)
* 重构 `EngineMixer` [#13568](https://github.com/mixxxdj/mixxx/pull/13568)
* 进一步优化 `ControlDoublePrivate` [#13581](https://github.com/mixxxdj/mixxx/pull/13581)
* 现代化 `ControlValueAtomic` [#13574](https://github.com/mixxxdj/mixxx/pull/13574)
* 优化控制代码 [#13354](https://github.com/mixxxdj/mixxx/pull/13354)
* 修复一些小代码问题 [#13586](https://github.com/mixxxdj/mixxx/pull/13586)
* 静态初始化顺序修复 [#13594](https://github.com/mixxxdj/mixxx/pull/13594)
* 删除参考持有人 [#13240](https://github.com/mixxxdj/mixxx/pull/13240)
* 杂务：添加有关 ConfigKey 命名约定的注释 [#13658](https://github.com/mixxxdj/mixxx/pull/13658)
* 重构：从 `QmlAutoReload` 拆分出 `AutoFileReloader`
  [#13607](https://github.com/mixxxdj/mixxx/pull/13607)
  [#13756](https://github.com/mixxxdj/mixxx/pull/13756)
  [#13755](https://github.com/mixxxdj/mixxx/issues/13755)
* 修复 Clazy v1.12 main 中的错误 [#13770](https://github.com/mixxxdj/mixxx/pull/13770)
* SidebarModel 和 WLibrarySidebar 中的代码清理 [#13816](https://github.com/mixxxdj/mixxx/pull/13816)
* 重构 `MovingInterquartileMean` [#13730](https://github.com/mixxxdj/mixxx/pull/13730)
* 改进了引擎控制中的注释以及跨代码库使用 std::size_t 作为 bufferSize [#13819](https://github.com/mixxxdj/mixxx/pull/13819)
* 重构：使用更高层的基于 `std::span` 的逻辑 [#13654](https://github.com/mixxxdj/mixxx/pull/13654)
* VSyncThread：tsan 修复 pll 变量数据争用 [#13873](https://github.com/mixxxdj/mixxx/pull/13873)
* 控制指示器：使用原子修复 tsan 检测到的眨眼值数据竞争条件 [#13875](https://github.com/mixxxdj/mixxx/pull/13875)
* 修复 infinity() 的未定义行为 [#13884](https://github.com/mixxxdj/mixxx/pull/13884)
* m_bWakeScheduler 使用原子性，使用互斥量保护 m_bQuit [#13898](https://github.com/mixxxdj/mixxx/pull/13898)
* 重构 `ValueTransformer` 与 `WBaseWidget` [#13853](https://github.com/mixxxdj/mixxx/pull/13853)
* 避免 m_pStream 上的数据竞争 [#13899](https://github.com/mixxxdj/mixxx/pull/13899)
* 清理并弃用更多 `util/` 类
  [#13687](https://github.com/mixxxdj/mixxx/pull/13687)
  [#13968](https://github.com/mixxxdj/mixxx/pull/13968)
  [#13965](https://github.com/mixxxdj/mixxx/issues/13965)
  [#14107](https://github.com/mixxxdj/mixxx/pull/14107)
  [#14095](https://github.com/mixxxdj/mixxx/issues/14095)
  [#14087](https://github.com/mixxxdj/mixxx/pull/14087)
  [#14086](https://github.com/mixxxdj/mixxx/issues/14086)
* Github CI（clang-format）：用 4 个空格缩进 Objective-C 块 [#13503](https://github.com/mixxxdj/mixxx/pull/13503)
* Github CI（预提交）：添加 cmake-lint 挂钩 [#13932](https://github.com/mixxxdj/mixxx/pull/13932)
* GitHub CI(labeler)：添加 `developer experience` 议题标签 [#14343](https://github.com/mixxxdj/mixxx/pull/14343)
* GitHub CI(labeler)：将 Dev Tools 加入 `developer experience` [#14475](https://github.com/mixxxdj/mixxx/pull/14475)
* 重构：删除samplew_autogen.h
  [#13988](https://github.com/mixxxdj/mixxx/pull/13988)
  [#14005](https://github.com/mixxxdj/mixxx/pull/14005)
* 修复铿锵整齐的抱怨 [#14029](https://github.com/mixxxdj/mixxx/pull/14029)
* Github CI(dependabot)：针对 2.5 分支而不是主分支打开 PR [#14060](https://github.com/mixxxdj/mixxx/pull/14060)
* 2025 年新年快乐！ [#14098](https://github.com/mixxxdj/mixxx/pull/14098)
* 修复 自动混音 测试中的警告 [#14102](https://github.com/mixxxdj/mixxx/pull/14102)
* 修复：添加带 `QT_VERSION_CHECK` 检查的 `QCheckBox::checkStateChanged` 处理程序 [#14104](https://github.com/mixxxdj/mixxx/pull/14104)
* 删除引入的警告 [#13339](https://github.com/mixxxdj/mixxx/pull/13339) [#14109](https://github.com/mixxxdj/mixxx/pull/14109)
* 修复对 ENV var MIXXX_VCPKG_ROOT 而不是 CMake 设置 MIXXX_VCPKG_ROOT 的错误访问 [#14146](https://github.com/mixxxdj/mixxx/pull/14146)
* WOverview：删除未使用的系数 [#14145](https://github.com/mixxxdj/mixxx/pull/14145)
* 修复 Rotary() 中缺失的初始化 [#14176](https://github.com/mixxxdj/mixxx/pull/14176)
* WPushButton：删除过时的 focusOutEvent() [#14177](https://github.com/mixxxdj/mixxx/pull/14177)
* 修复内存泄漏并在 WTrackMenu 中使用parented_ptr [#14199](https://github.com/mixxxdj/mixxx/pull/14199)
* 修复 main 中的 Clazy 警告 [#14241](https://github.com/mixxxdj/mixxx/pull/14241)
* 修复最近引入的愚蠢警告 [#14336](https://github.com/mixxxdj/mixxx/pull/14336)
* 修复测试用例中 m_resourcePath 的计算 [#14110](https://github.com/mixxxdj/mixxx/pull/14110)
* 添加borrowable_ptr，一个线程安全的回调解决方案 [#1713](https://github.com/mixxxdj/mixxx/pull/1713)
* 包含 QtConcurrentRun [#14303](https://github.com/mixxxdj/mixxx/pull/14303)
* 优化 WBaseWidget 中的工具提示生成 [#13952](https://github.com/mixxxdj/mixxx/pull/13952)
* Github CI（预提交）：qsscheck.py -> 在 open() 中添加 utf-8 [#14320](https://github.com/mixxxdj/mixxx/pull/14320)
* 修正 `BpmControl::slotUpdateRateSlider` 中注释的小语法问题 [#14344](https://github.com/mixxxdj/mixxx/pull/14344)
* 将重要指南的链接添加到 CONTRIBUTING.md [#14342](https://github.com/mixxxdj/mixxx/pull/14342)
* 日志测试修复和重构。 [#14111](https://github.com/mixxxdj/mixxx/pull/14111)
* 杂务：lint CMakeLists.txt [#14369](https://github.com/mixxxdj/mixxx/pull/14369)
* RateControl/Position ScratchController：使用 std::unique_ptr、PollingControlProxy 等。 [#14058](https://github.com/mixxxdj/mixxx/pull/14058)
* 控制器首选项：在没有 HID 的情况下构建时，条件编译出 HID 设置 [#14376](https://github.com/mixxxdj/mixxx/pull/14376)
* 在引擎控制器 API 文档中添加缺失的空格 [#14384](https://github.com/mixxxdj/mixxx/pull/14384)
* 修复更漂亮的预提交 [#14416](https://github.com/mixxxdj/mixxx/pull/14416)
* 在控制器设置中使用 std::shared_ptr 修复内存泄漏 [#14413](https://github.com/mixxxdj/mixxx/pull/14413)
* 清理 README.md [#14471](https://github.com/mixxxdj/mixxx/pull/14471)
* 修复类型安全警告 [#14613](https://github.com/mixxxdj/mixxx/pull/14613)
* CMake：使用enable_language()加入project() [#14577](https://github.com/mixxxdj/mixxx/pull/14577)
* 场景图：QML=ON 的条件 [#14487](https://github.com/mixxxdj/mixxx/pull/14487)
* 使用 Qt 6.9 修复构建 [#14678](https://github.com/mixxxdj/mixxx/pull/14678)
* 修复：导入正确的 QtQml.Models 模块而不是 qmllabs [#14675](https://github.com/mixxxdj/mixxx/pull/14675)
* qmlwaveform：修复 Qt 6.9.0 中的 moc [#14649](https://github.com/mixxxdj/mixxx/pull/14649)
* 添加自动化以帮助发布分支同步
  [#15111](https://github.com/mixxxdj/mixxx/pull/15111)
  [#15052](https://github.com/mixxxdj/mixxx/pull/15052)
  [#15049](https://github.com/mixxxdj/mixxx/pull/15049)
  [#14971](https://github.com/mixxxdj/mixxx/pull/14971)
  [#14881](https://github.com/mixxxdj/mixxx/pull/14881)
  [#14875](https://github.com/mixxxdj/mixxx/pull/14875)
  [#14422](https://github.com/mixxxdj/mixxx/pull/14422)
  [#15634](https://github.com/mixxxdj/mixxx/pull/15634)
  [#15649](https://github.com/mixxxdj/mixxx/pull/15649)
* 杂务：禁用损坏/缓慢的基准测试
  [#15658](https://github.com/mixxxdj/mixxx/pull/15658)
  [#15508](https://github.com/mixxxdj/mixxx/pull/15508)
  [#14846](https://github.com/mixxxdj/mixxx/issues/14846)
* CI：将工作流重构为模块化 action
  [#14964](https://github.com/mixxxdj/mixxx/pull/14964)
  [#15291](https://github.com/mixxxdj/mixxx/pull/15291)
  [#15046](https://github.com/mixxxdj/mixxx/pull/15046)
  [#15551](https://github.com/mixxxdj/mixxx/pull/15551)
  [#15034](https://github.com/mixxxdj/mixxx/pull/15034)
* `/softfix` PR 命令
  [#14966](https://github.com/mixxxdj/mixxx/pull/14966)
  [#14607](https://github.com/mixxxdj/mixxx/pull/14607)
* 当基础分支更改时重新运行 CI [#14564](https://github.com/mixxxdj/mixxx/pull/14564)
* 从 build.yml 中删除所有 VCPKG_DEFAULT_HOST_TRIPLET 条目
  [#15029](https://github.com/mixxxdj/mixxx/pull/15029)
  [#15022](https://github.com/mixxxdj/mixxx/issues/15022)
* CMake查找新VCPKG环境所需的模块 [#14547](https://github.com/mixxxdj/mixxx/pull/14547)
* 修复 `mixxx-test` 构建以找到 `mad.h` [#15803](https://github.com/mixxxdj/mixxx/pull/15803)
* 修复未定义 \__HID__ 时 mixxx-test 中的段错误 [#14988](https://github.com/mixxxdj/mixxx/pull/14988)
* Windows_buildenv.bat：删除杂散命令 [#15237](https://github.com/mixxxdj/mixxx/pull/15237)
* 新增 MMutexLockerDebug 以追踪多线程 [#14428](https://github.com/mixxxdj/mixxx/pull/14428)
* Unitttests：减少 globalTrackCacheTest.concurrentDelete 中的迭代次数
  [#15287](https://github.com/mixxxdj/mixxx/pull/15287)
  [#14833](https://github.com/mixxxdj/mixxx/issues/14833)
  [#14919](https://github.com/mixxxdj/mixxx/issues/14919)
* 删除意外提交的“备份”文件 [#14456](https://github.com/mixxxdj/mixxx/pull/14456)
* （迟来的）2026年新年快乐！ [#15852](https://github.com/mixxxdj/mixxx/pull/15852)
* 如果没有像 Windows-11-arm 上那样预安装，请安装 msys2 [#14836](https://github.com/mixxxdj/mixxx/pull/14836)
* 日志记录：删除多余的类名
  [#15496](https://github.com/mixxxdj/mixxx/pull/15496)
  [#15860](https://github.com/mixxxdj/mixxx/pull/15860)
* 不要对 GitHub 运行程序的并行编译器线程的限制进行硬编码 [#14760](https://github.com/mixxxdj/mixxx/pull/14760)
* 修复破坏竞赛 [#14922](https://github.com/mixxxdj/mixxx/pull/14922)
* 修复网络设备调试 [#15171](https://github.com/mixxxdj/mixxx/pull/15171)
* 修复 2.6 分支的预提交 [#15853](https://github.com/mixxxdj/mixxx/pull/15853)
* 精简碟机数量 [#14112](https://github.com/mixxxdj/mixxx/pull/14112)
* 预提交：为 d.ts 文件运行 Prettier [#15914](https://github.com/mixxxdj/mixxx/pull/15914)
* 自述文件：添加特定于操作系统的构建说明的链接 [#14779](https://github.com/mixxxdj/mixxx/pull/14779)
* 改进缺少 WWidget 像素图的调试输出 [#14473](https://github.com/mixxxdj/mixxx/pull/14473)

## 2.5.7（未发布）

### 控制器映射

* Allen & Heath Xone K3：更新 MIDI 映射（向后移植） [#16453](https://github.com/mixxxdj/mixxx/pull/16453) [#16496](https://github.com/mixxxdj/mixxx/pull/16496)
* Numark Mixtrack 3：修复设置布尔评估 [#16708](https://github.com/mixxxdj/mixxx/pull/16708)
* Vestax VCI-400：修复 VU 表、midi.sendShortMsg() [#16180](https://github.com/mixxxdj/mixxx/pull/16180)

### 媒体库

* 修复已修改曲目的颜色列排序
  [#16662](https://github.com/mixxxdj/mixxx/pull/16662)
* 修复重定位目录：如果新目录是根目录的子目录，则删除旧目录 [#16203](https://github.com/mixxxdj/mixxx/pull/16203)
* 修复媒体库扫描器：清除未完成目录的哈希，以允许恢复已取消的扫描
  [#16300](https://github.com/mixxxdj/mixxx/pull/16300)
  [#16198](https://github.com/mixxxdj/mixxx/issues/16198)
* 修复隐藏、缺失中显示的缺失曲目 [#16419](https://github.com/mixxxdj/mixxx/pull/16419)
* 调整 FocusWidget：GoToItem 模拟 WSearchRelatedTracksMenu 中的空格键 [#13282](https://github.com/mixxxdj/mixxx/pull/13282)
* 修复删除历史记录时上次播放时间被擦除的问题
  [#16178](https://github.com/mixxxdj/mixxx/pull/16178)
  [#14427](https://github.com/mixxxdj/mixxx/issues/14427)
  [#16911](https://github.com/mixxxdj/mixxx/pull/16911)
* 修复误报曲目缺失的问题
  [#16685](https://github.com/mixxxdj/mixxx/pull/16685)
  [#13533](https://github.com/mixxxdj/mixxx/issues/13533)
* Rekordbox：检测隐藏 .PIONEER 目录中的数据库
  [#16895](https://github.com/mixxxdj/mixxx/pull/16895)
  [#16894](https://github.com/mixxxdj/mixxx/issues/16894)

### 目标支持

* 支持Ubuntu Stonking 26.10
  [#16507](https://github.com/mixxxdj/mixxx/pull/16507)
  [#16619](https://github.com/mixxxdj/mixxx/pull/16619)
  [#16614](https://github.com/mixxxdj/mixxx/issues/16614)
* 停用 Ubuntu Questing 25.10 [#16780](https://github.com/mixxxdj/mixxx/pull/16780)
* 支持Windows 11 25H2
  [#16401](https://github.com/mixxxdj/mixxx/pull/16401)
* 添加Arch Linux构建环境脚本 [#16594](https://github.com/mixxxdj/mixxx/pull/16594)
* 修复 Debian 环境脚本中 fonts-ubuntu 检查中的竞争条件 [#16575](https://github.com/mixxxdj/mixxx/pull/16575)
* 修复使用最近的构建环境时的各种警告
  [#16537](https://github.com/mixxxdj/mixxx/pull/16537)
  [#16514](https://github.com/mixxxdj/mixxx/pull/16514)
  [#16592](https://github.com/mixxxdj/mixxx/pull/16592)
  [#16368](https://github.com/mixxxdj/mixxx/pull/16368)
* Flatpak：修复使用 Soundtouch 的构建，更新至 2.4.1
  [#16720](https://github.com/mixxxdj/mixxx/pull/16720)
* Flatpack：防止分支互相删除
  [#16779](https://github.com/mixxxdj/mixxx/pull/16779)
  [#16810](https://github.com/mixxxdj/mixxx/pull/16810)

### 杂项

* macOS：切换渲染和图标后修复首选项中的系统主题
  [#16661](https://github.com/mixxxdj/mixxx/pull/16661)
  [#13643](https://github.com/mixxxdj/mixxx/issues/13643)
* macOS：为导入的播放列表中的文件请求安全范围的书签
  [#16369](https://github.com/mixxxdj/mixxx/pull/16369)
* macOS：一次性发现 Effect 和 MusicEffect AudioUnit [#16287](https://github.com/mixxxdj/mixxx/pull/16287)
* 修复关闭期间终止分析工作线程（可能导致数据丢失）的问题。 [#16064](https://github.com/mixxxdj/mixxx/pull/16064)
* MIDI：防止 makeInputHandler 中的空脚本引擎 [#16003](https://github.com/mixxxdj/mixxx/pull/16003)
* EngineBuffer：指标更新后重置样本计数器 [#16245](https://github.com/mixxxdj/mixxx/pull/16245)
* libfdk_aac：SoundSourceProxyTest.seekBoundaries 修复
  [#16440](https://github.com/mixxxdj/mixxx/pull/16440)
  [#16440](https://github.com/mixxxdj/mixxx/issues/14624)
* FFmpeg：修复间隙错误修复
  [#16439](https://github.com/mixxxdj/mixxx/pull/16439)
  [#10464](https://github.com/mixxxdj/mixxx/issues/10464)
* 修复不稳定的单元测试
  [#16275](https://github.com/mixxxdj/mixxx/pull/16275)
  [#12554](https://github.com/mixxxdj/mixxx/issues/12554)
  [#16332](https://github.com/mixxxdj/mixxx/pull/16332)
  [#16290](https://github.com/mixxxdj/mixxx/pull/16290)
  [#16162](https://github.com/mixxxdj/mixxx/issues/16162)
  [#16693](https://github.com/mixxxdj/mixxx/pull/16693)
* 修复打开首选项时出现警告/违反调试断言（向后移植） [#16257](https://github.com/mixxxdj/mixxx/pull/16257) [#16274](https://github.com/mixxxdj/mixxx/pull/16274)
* 当循环不匹配任何预定义尺寸时，不要将 `beatloop_size` 重置为 1/32
  [#16881](https://github.com/mixxxdj/mixxx/pull/16881)
  [#16880](https://github.com/mixxxdj/mixxx/issues/16880)
* 修复删除历史记录时上次播放时间被擦除的问题
  [#16178](https://github.com/mixxxdj/mixxx/pull/16178)
  [#14427](https://github.com/mixxxdj/mixxx/issues/14427)
* 修复了歌曲开始前 350 小时的 Hotcue，该问题是由量化控制的竞争条件引起的
  [#16743](https://github.com/mixxxdj/mixxx/pull/16743)
  [#16320](https://github.com/mixxxdj/mixxx/issues/16320)
* 皮肤：修复过小的电池图标 [#16801](https://github.com/mixxxdj/mixxx/pull/16801)
* 通过使用正确的使用标志，修复使用 libshout-idjc >= 2.4.6 的广播
  [#16816](https://github.com/mixxxdj/mixxx/pull/16816)
  [#16783](https://github.com/mixxxdj/mixxx/issues/16783)
  [#16592](https://github.com/mixxxdj/mixxx/pull/16592)
* 避免虚假的播放控制更新
  [#16912](https://github.com/mixxxdj/mixxx/pull/16912)
  [#16910](https://github.com/mixxxdj/mixxx/issues/16910)
* 在滑动前启用 `repeat` 时，滑动模式下遵守该设置，与循环一致
  [#16982](https://github.com/mixxxdj/mixxx/pull/16982)
* 单声道模式下的混音耳机和展位输出
  [#17013](https://github.com/mixxxdj/mixxx/pull/17013)
  [#16942](https://github.com/mixxxdj/mixxx/issues/16942)

## [2.5.6](https://github.com/mixxxdj/mixxx/milestone/53) （2026-03-25）

### 媒体库

* 搜索：修复“not”运算符
  [#15923](https://github.com/mixxxdj/mixxx/pull/15923)
  [#15918](https://github.com/mixxxdj/mixxx/issues/15918)
* Rhythmbox：修复导入
  [#15798](https://github.com/mixxxdj/mixxx/pull/15798)
  [#15770](https://github.com/mixxxdj/mixxx/pull/15770)
* WTrackMenu：在文件浏览器中打开超过 10 个曲目之前发出警告
  [#15828](https://github.com/mixxxdj/mixxx/pull/15828)
  [#15819](https://github.com/mixxxdj/mixxx/issues/15819)
* 修复“使用无效索引范围调用 dataChanged()”警告
  [#15937](https://github.com/mixxxdj/mixxx/pull/15937)
  [#14610](https://github.com/mixxxdj/mixxx/issues/14610)
* 历史记录：允许导出轨迹文件 [#16074](https://github.com/mixxxdj/mixxx/pull/16074)
* 历史记录：防止清除曲目后删除当前历史记录 [#15991](https://github.com/mixxxdj/mixxx/pull/15991)
* 曲目：提高恢复大型曲目选择时的性能 [#15973](https://github.com/mixxxdj/mixxx/pull/15973)

### 效果

* 白噪声：消除直流偏移 [#15979](https://github.com/mixxxdj/mixxx/pull/15979)
* 白噪声：提高增益响应 [#15949](https://github.com/mixxxdj/mixxx/pull/15949)
* Echo：修复失真错误
  [#15985](https://github.com/mixxxdj/mixxx/pull/15985)
  [#15835](https://github.com/mixxxdj/mixxx/issues/15835)
* Echo：修复发送和反馈参数的斜坡 [#16006](https://github.com/mixxxdj/mixxx/pull/16006)
* QuickEffect：修复切换时的噼啪声
  [#15796](https://github.com/mixxxdj/mixxx/pull/15796)
  [#15794](https://github.com/mixxxdj/mixxx/issues/15794)
* 小故障：删除不必要的整数转换 [#16068](https://github.com/mixxxdj/mixxx/pull/16068)
* 混响：修复发送参数的斜坡 [#16001](https://github.com/mixxxdj/mixxx/pull/16001)

### 控制器映射

* Numark Mixtrack 3：更新脚本 [#14180](https://github.com/mixxxdj/mixxx/pull/14180)
* Pioneer CDJ-350：修复控制器映射中的错误名称 [#15683](https://github.com/mixxxdj/mixxx/pull/15683)
* Reloop Beatmix 2/4：实现shift+滚轮寻道
  [#15575](https://github.com/mixxxdj/mixxx/pull/15575)
  [#12334](https://github.com/mixxxdj/mixxx/issues/12334)
* Traktor Kontrol Z1：修复交叉推子截断
  [#14451](https://github.com/mixxxdj/mixxx/pull/14451)
  [#14450](https://github.com/mixxxdj/mixxx/issues/14450)
  [#15945](https://github.com/mixxxdj/mixxx/pull/15945)
* Traktor S4Mk2：检查碟机是否未定义 [#14445](https://github.com/mixxxdj/mixxx/pull/14445)

### 引擎

* 修复启用键锁的刮擦并使用 scrap2 进行映射 [#15845](https://github.com/mixxxdj/mixxx/pull/15845)
* AudioUnit：修复由于参数同步中的一对一错误而导致的崩溃 [#15919](https://github.com/mixxxdj/mixxx/pull/15919)
* AudioUnit：通过加载进程外修复启动崩溃 [#16106](https://github.com/mixxxdj/mixxx/pull/16106)
* FX 装置：解决阻止在所有采样器上使用的问题
  [#15971](https://github.com/mixxxdj/mixxx/pull/15971)
  [#15799](https://github.com/mixxxdj/mixxx/issues/15799)
* 修复误报“第一个声音已被移动！”警告日志消息 [#16054](https://github.com/mixxxdj/mixxx/pull/16054)
* 节拍：通过量化和同步修复罕见的差一节拍问题
  [#13262](https://github.com/mixxxdj/mixxx/pull/13262)
  [#16086](https://github.com/mixxxdj/mixxx/pull/16086)

### 偏好设置

* 界面：使用主窗口所在屏幕检测皮肤是否适配
  [#15824](https://github.com/mixxxdj/mixxx/pull/15824)
  [#15823](https://github.com/mixxxdj/mixxx/issues/15823)

### 皮肤

* 时间小部件：使 ShowSeconds 只显示秒，没有额外的区域设置信息 [#15805](https://github.com/mixxxdj/mixxx/pull/15805)
* 搜索相关菜单：修复搜索点击触发 [#15912](https://github.com/mixxxdj/mixxx/pull/15912)
* 曲目：清除/隐藏曲目时避免重新排序表格
  [#15872](https://github.com/mixxxdj/mixxx/pull/15872)
  [#12565](https://github.com/mixxxdj/mixxx/issues/12565)

### 目标支持

* 添加Flatpak打包文件
  [#15695](https://github.com/mixxxdj/mixxx/pull/15695)
  [#15922](https://github.com/mixxxdj/mixxx/pull/15922)
  [#15935](https://github.com/mixxxdj/mixxx/pull/15935)
* 如果不是从 Visual Studio 环境运行，则会提前失败 [#14623](https://github.com/mixxxdj/mixxx/pull/14623)
* 将 Debian 非自由设置为可选 [#15895](https://github.com/mixxxdj/mixxx/pull/15895)
* Debian：删除“qml6-module-qtquick-nativestyle” [#15771](https://github.com/mixxxdj/mixxx/pull/15771)
* Ubuntu：退役 Plucky Puffin 25.04 [#15926](https://github.com/mixxxdj/mixxx/pull/15926)

### 杂项

* 修复 `mixxx-test` 构建以找到 `mad.h` [#15803](https://github.com/mixxxdj/mixxx/pull/15803)
* 精简碟机数量
  [#14112](https://github.com/mixxxdj/mixxx/pull/14112)
  [#16009](https://github.com/mixxxdj/mixxx/pull/16009)

## [2.5.5](https://github.com/mixxxdj/mixxx/milestone/53) （已跳过）

注意：由于发布工作流出现问题，版本 2.5.5 已被跳过。

## [2.5.4](https://github.com/mixxxdj/mixxx/milestone/51) （2025-12-14）

### 控制器映射

* Korg Kaoss DJ：修复左轮刮擦问题
  [#15607](https://github.com/mixxxdj/mixxx/pull/15607)
  [#15121](https://github.com/mixxxdj/mixxx/issues/15121)
* Numark-NS6II：修复 NS6II.PadMode 中的拼写错误 [#15428](https://github.com/mixxxdj/mixxx/pull/15428)
* Pioneer DJ CDJ：修复损坏的启动
  [#15363](https://github.com/mixxxdj/mixxx/pull/15363)
  [#15343](https://github.com/mixxxdj/mixxx/issues/15343)
  [#14731](https://github.com/mixxxdj/mixxx/issues/14731)
* Reloop Beatmix 2/4：修复覆盖持久效果路由
  [#15574](https://github.com/mixxxdj/mixxx/pull/15574)
  [#14917](https://github.com/mixxxdj/mixxx/issues/14917)
* Traktor S4Mk3：如果握住盘片，则不要停止刮擦模式 [#15570](https://github.com/mixxxdj/mixxx/pull/15570)
* Components JogwheelBasic：离开 `vinylMode` 时禁用搓盘 [#15336](https://github.com/mixxxdj/mixxx/pull/15336)

### 皮肤

* LateNight PaleMoon：添加深色 Hotcue 循环图标，优化浅色 SVG
  [#15448](https://github.com/mixxxdj/mixxx/pull/15448)
  [#15339](https://github.com/mixxxdj/mixxx/issues/15339)
* LateNight：修复效果切换按钮的颜色 [#15467](https://github.com/mixxxdj/mixxx/pull/15467)
* LateNight：解决 Qt 6.9.2 中导致黑键按钮文本的样式错误
  [#15404](https://github.com/mixxxdj/mixxx/pull/15404)
  [#15351](https://github.com/mixxxdj/mixxx/issues/15351)
* LateNight：将 xfader 按钮恢复为一个（循环）切换 [#15395](https://github.com/mixxxdj/mixxx/pull/15395)
* Tango：恢复 VU 表迷你后路 [#15544](https://github.com/mixxxdj/mixxx/pull/15544)
* 改进并统一所有皮肤中采样器同步按钮的行为 [#15399](https://github.com/mixxxdj/mixxx/pull/15399)

### 媒体库

* 播放列表：改进用于移动选定曲目的代码 [#15454](https://github.com/mixxxdj/mixxx/pull/15454)
* 播放列表：锁定时禁用所有修改操作 [#15456](https://github.com/mixxxdj/mixxx/pull/15456)
* 播放列表：提高激活播放列表时的性能 [#15465](https://github.com/mixxxdj/mixxx/pull/15465)
* 曲目视图表头：恢复带隐藏列的表头后避免列宽过窄
  [#15331](https://github.com/mixxxdj/mixxx/pull/15331)
  [#10325](https://github.com/mixxxdj/mixxx/issues/10325)
* Computer：修复「刷新目录树」操作 [#15301](https://github.com/mixxxdj/mixxx/pull/15301)
* Computer：当艺人/标题标签均为空时，从文件名解析 [#15302](https://github.com/mixxxdj/mixxx/pull/15302)
* Computer：切换到其他功能时停止填充模型
  [#11445](https://github.com/mixxxdj/mixxx/issues/11445)
  [#15677](https://github.com/mixxxdj/mixxx/pull/15677)
* 媒体库扫描器：让「取消」按钮重新生效
  [#15320](https://github.com/mixxxdj/mixxx/pull/15320)
  [#14940](https://github.com/mixxxdj/mixxx/issues/14940)
* 媒体库扫描器：修复校验剩余曲目时的问题 [#15346](https://github.com/mixxxdj/mixxx/pull/15346)
* 侧边栏：将项目扩展到全宽以最大化点击响应区域 [#15330](https://github.com/mixxxdj/mixxx/pull/15330)
* 通过碟机曲目菜单选择曲目时聚焦曲目视图 [#15543](https://github.com/mixxxdj/mixxx/pull/15543)
* 搜索：保存查询时保持光标位置 [#15512](https://github.com/mixxxdj/mixxx/pull/15512)
* 搜索：添加适当的 DateAddedFilter [#15572](https://github.com/mixxxdj/mixxx/pull/15572)
* 分析视图：避免列出与“新”过滤器不匹配的曲目
  [#15597](https://github.com/mixxxdj/mixxx/pull/15597)
  [#14873](https://github.com/mixxxdj/mixxx/issues/14873)
  [#15693](https://github.com/mixxxdj/mixxx/pull/15693)
* Traktor 功能：修复 Traktor 和 Rekordbox 集合导入器
  [#15645](https://github.com/mixxxdj/mixxx/pull/15645)
  [#15671](https://github.com/mixxxdj/mixxx/pull/15671)
* 修复 Rekordbox USB 可能出现的崩溃和其他问题
  [#15745](https://github.com/mixxxdj/mixxx/pull/15745)
  [#13624](https://github.com/mixxxdj/mixxx/issues/13624)
  [#13309](https://github.com/mixxxdj/mixxx/issues/13309)
  [#10672](https://github.com/mixxxdj/mixxx/issues/10672)
  [#11373](https://github.com/mixxxdj/mixxx/issues/11373)

### 偏好设置

* 媒体库：关闭时不应用而重置媒体库字体/行高 [#15455](https://github.com/mixxxdj/mixxx/pull/15455)
* Decks：修复速率滑块方向和曲目时间显示的恢复默认值
  [#15443](https://github.com/mixxxdj/mixxx/pull/15443)
  [#15444](https://github.com/mixxxdj/mixxx/pull/15444)
* 声音硬件：不允许关闭带有错误声音硬件配置的首选项
  [#14576](https://github.com/mixxxdj/mixxx/pull/14576)
  [#6077](https://github.com/mixxxdj/mixxx/issues/6077)
* 媒体库：修复字体样式显示 [#15382](https://github.com/mixxxdj/mixxx/pull/15382)
* 波形：修复无效概述配置类型的处理 [#15422](https://github.com/mixxxdj/mixxx/pull/15422)
* 广播：处理并修复无效的配置字符串 [#15525](https://github.com/mixxxdj/mixxx/pull/15525)

### 目标支持

* 将用于构建 Mixxx 的 macOS (Intel) 运行程序更新至 macOS Sequoia 15 [#15391](https://github.com/mixxxdj/mixxx/pull/15391)
* 欢迎 Ubuntu 26.04 LTS Resolute Raccoon [#15588](https://github.com/mixxxdj/mixxx/pull/15588)
* 将所有 2.5 版本上传到“Patch Builds” ppa:mixxx/mixxxpatches [#15436](https://github.com/mixxxdj/mixxx/pull/15436)
* CMakeLists.txt：修复自定义 CMAKE_OSX_DEPLOYMENT_TARGET 的处理 [#15356](https://github.com/mixxxdj/mixxx/pull/15356)
* debian_buildenv.sh：bash 的断言
  [#15274](https://github.com/mixxxdj/mixxx/pull/15274)
  [#15273](https://github.com/mixxxdj/mixxx/issues/15273)
* debian_buildenv.sh：使用 /etc/os-release 而不是过时的 /etc/lsb-release [#15298](https://github.com/mixxxdj/mixxx/pull/15298)
* debian_buildenv.sh：修复 Ubuntu Noble (24.10) [#15292](https://github.com/mixxxdj/mixxx/pull/15292)
* 修复没有 X Window 屏幕保护程序的构建 [#15297](https://github.com/mixxxdj/mixxx/pull/15297)
* 使用 FLAC V 1.5 修复建筑
* 支持使用 Qt 6.10 构建：添加 Qt6::GuiPrivate
  [#15502](https://github.com/mixxxdj/mixxx/pull/15502)
  [#15485](https://github.com/mixxxdj/mixxx/issues/15485)
* Windows 11 上的触摸屏：禁用触摸 -> 鼠标事件转换
  [#15547](https://github.com/mixxxdj/mixxx/pull/15547)
  [#15546](https://github.com/mixxxdj/mixxx/issues/15546)
* 修复 Windows Installer 中缺少的 QuickTemplates2
  [#15439](https://github.com/mixxxdj/mixxx/pull/15439)

### 其他

* 封面艺术：修复了从元数据获取封面艺术意外失败时导致无限循环和高 CPU 负载的罕见问题
  [#15451](https://github.com/mixxxdj/mixxx/pull/15451)
  [#15199](https://github.com/mixxxdj/mixxx/issues/15199)
* 网络时钟：修复长时间欠载后写入错误的静音数 [#15400](https://github.com/mixxxdj/mixxx/pull/15400)
* 引擎：在示例缓存未命中的情况下整理调试日志消息 [#14793](https://github.com/mixxxdj/mixxx/pull/14793)
* 引擎：使用正确数量的通道进行下溢补偿 [#15394](https://github.com/mixxxdj/mixxx/pull/15394)
* 效果：修复引擎采样率与曲目采样率不同时的量化问题
  [#15538](https://github.com/mixxxdj/mixxx/pull/15538)
  [#15300](https://github.com/mixxxdj/mixxx/issues/15300)
* 菜单栏：修复通过 Alt 显示/隐藏的问题
  [#15352](https://github.com/mixxxdj/mixxx/pull/15352)
  [#15350](https://github.com/mixxxdj/mixxx/issues/15350)
  [#15396](https://github.com/mixxxdj/mixxx/pull/15396)
  [#15385](https://github.com/mixxxdj/mixxx/issues/15385)
* 修复菜单复选框行为、一致性和清理 [#15365](https://github.com/mixxxdj/mixxx/pull/15365)
* 修复单击并拖动波形时的时间扭曲
  [#15579](https://github.com/mixxxdj/mixxx/issues/15579)
  [#15619](https://github.com/mixxxdj/mixxx/pull/15619)
  [#15610](https://github.com/mixxxdj/mixxx/pull/15610)
* 更新键盘 SVG [#15635](https://github.com/mixxxdj/mixxx/pull/15635)
* SoundSourceFFmpeg：修复打开带有非 ASCII 字符的文件
  [#15700](https://github.com/mixxxdj/mixxx/pull/15700)
  [#15681](https://github.com/mixxxdj/mixxx/issues/15681)
* 修复了由于波形代码中除以零而可能发生的崩溃
  [#15738](https://github.com/mixxxdj/mixxx/pull/15738)
  [#15737](https://github.com/mixxxdj/mixxx/issues/15737)

## [2.5.3](https://github.com/mixxxdj/mixxx/milestone/50) （2025-09-02）

### 控制器映射

* Icon P1-Nano MIDI 1：新映射 [#14602](https://github.com/mixxxdj/mixxx/pull/14602)
* Traktor Kontrol S2 Mk1：修复应用程序启动时的效果灯 [#15102](https://github.com/mixxxdj/mixxx/pull/15102)
* Traktor Kontrol S4 Mk3：每台碟机的速度偏移 [#14882](https://github.com/mixxxdj/mixxx/pull/14882)
* Traktor Kontrol S4 Mk3：不要重复beatloop_activate行为 [#14992](https://github.com/mixxxdj/mixxx/pull/14992)
* Traktor Kontrol S3：允许完整的媒体库导航 [#14980](https://github.com/mixxxdj/mixxx/pull/14980)
* Traktor Kontrol S3：修复提示点颜色输出 [#15185](https://github.com/mixxxdj/mixxx/pull/15185)
* Numark NS6II：将 Shift 按钮消息映射到碟机 1/3 和 2/4 [#15229](https://github.com/mixxxdj/mixxx/pull/15229)

### 引擎

* 默认开启碟机量化按钮 [#15245](https://github.com/mixxxdj/mixxx/pull/15245)
* 在使用波形或旋转刮盘时加载新曲目时避免引擎冻结
  [#15086](https://github.com/mixxxdj/mixxx/pull/15086)
  [#15082](https://github.com/mixxxdj/mixxx/issues/15082)
* 防止空曲目指针导致崩溃 [#15114](https://github.com/mixxxdj/mixxx/pull/15114)
* 将 Metronom 修复为 96 kHz 引擎采样率 [#15130](https://github.com/mixxxdj/mixxx/pull/15130)
* 波形：使用空波形时，不要在鼠标按下/移动时刮擦
  [#15143](https://github.com/mixxxdj/mixxx/pull/15143)
  [#15088](https://github.com/mixxxdj/mixxx/issues/15088)
* 混响效果：修复内存泄漏 [#15262](https://github.com/mixxxdj/mixxx/pull/15262)
* 仅为碟机创建 Vinyl Control 控件与代理 [#15175](https://github.com/mixxxdj/mixxx/pull/15175)

### 乙烯基控制

* 不要尝试在绝对模式下“纠正”漂移。 [#14960](https://github.com/mixxxdj/mixxx/pull/14960)
* 修复与“passthrough”和“scratch_position_enable”控件的连接。
  [#15173](https://github.com/mixxxdj/mixxx/pull/15173)
  [#15167](https://github.com/mixxxdj/mixxx/issues/15167)
  [#15174](https://github.com/mixxxdj/mixxx/pull/15174)
* 修复获取采样率
  [#15195](https://github.com/mixxxdj/mixxx/pull/15195)
  [#13974](https://github.com/mixxxdj/mixxx/issues/13974)
* 删除曲目选择模式
  [#15189](https://github.com/mixxxdj/mixxx/pull/15189)
* 修复“vinylcontrol_enabled”的处理导致乙烯基旋转鼠标控件冻结的问题
  [#15168](https://github.com/mixxxdj/mixxx/pull/15168)
  [#15165](https://github.com/mixxxdj/mixxx/issues/15165)
* 音调滤波器的改进 [#15230](https://github.com/mixxxdj/mixxx/pull/15230)
* 新增正交相位追踪器
  [#15217](https://github.com/mixxxdj/mixxx/pull/15217)
  [#15283](https://github.com/mixxxdj/mixxx/pull/15283)

### 目标支持

* Windows：将构建环境更新为 Visual Studio 2022 [#15006](https://github.com/mixxxdj/mixxx/pull/15006)
* 停用 Ubuntu Oracle 24.10 [#15100](https://github.com/mixxxdj/mixxx/pull/15100)
* 将 qt6-svg-plugins 添加到 Debian 软件包
  [#15124](https://github.com/mixxxdj/mixxx/pull/15124)
  [#15117](https://github.com/mixxxdj/mixxx/issues/15117)
* 缺少包含 cstdlib [#15132](https://github.com/mixxxdj/mixxx/pull/15132)
* 改进 macos_buildenv.sh 的 zsh 兼容性
  [#15097](https://github.com/mixxxdj/mixxx/pull/15097)
  [#15091](https://github.com/mixxxdj/mixxx/issues/15091)
  [#15092](https://github.com/mixxxdj/mixxx/issues/15092)
* CMake：在ExternalProject_Add()中设置前缀
  [#15170](https://github.com/mixxxdj/mixxx/pull/15170)
* 允许在启用 GCC 15 和 LTO 的情况下进行构建
  [#15238](https://github.com/mixxxdj/mixxx/pull/15238)

### 其他

* 广播首选项：使设置字符串可翻译
  [#15023](https://github.com/mixxxdj/mixxx/pull/15023)
  [#15013](https://github.com/mixxxdj/mixxx/issues/15013)
* 在弹出按钮工具提示中添加缺少的翻译
  [#15113](https://github.com/mixxxdj/mixxx/pull/15113)
  [#15105](https://github.com/mixxxdj/mixxx/issues/15105)
* 声音硬件首选项：在手册中添加 (?) 链接到声音 API [#14935](https://github.com/mixxxdj/mixxx/pull/14935)
* 声音硬件首选项：为碟机与总线输出的拾取位置添加提示 [#15255](https://github.com/mixxxdj/mixxx/pull/15255)
* 修复列标题文本分配 [#14944](https://github.com/mixxxdj/mixxx/pull/14944)
* 删除运行时断言以避免崩溃风险 [#15000](https://github.com/mixxxdj/mixxx/pull/15000)
* 曲目：模型（播放列表）锁定时防止使用 Alt 键重新排序 [#15135](https://github.com/mixxxdj/mixxx/pull/15135)

## [2.5.2](https://github.com/mixxxdj/mixxx/milestone/49) （2025-06-13）

### 媒体库

* 修复名称包含点时的播放列表导出问题 [#14737](https://github.com/mixxxdj/mixxx/pull/14737)
* 修复使用符号链接时通过拖放加载错误的曲目
  [#13708](https://github.com/mixxxdj/mixxx/pull/13708)
  [#13706](https://github.com/mixxxdj/mixxx/issues/13706)
* 修复：从 rekordbox 导入的 hotcue 注释中的字节顺序
  [#14808](https://github.com/mixxxdj/mixxx/pull/14808)
  [#14789](https://github.com/mixxxdj/mixxx/issues/14789)
* 曲目表：ReplayGain 最多显示 2 位小数，工具提示中显示完整精度
  [#14868](https://github.com/mixxxdj/mixxx/pull/14868)
  [#14867](https://github.com/mixxxdj/mixxx/issues/14867)
* 在 Linux 上修复非 ASCII 字符的键盘映射
  [#14843](https://github.com/mixxxdj/mixxx/pull/14843)
  [#14734](https://github.com/mixxxdj/mixxx/issues/14734)
* Computer 功能：填充期间启用初始排序 [#14688](https://github.com/mixxxdj/mixxx/pull/14688)
* Computer 功能：避免将非目录链接误判为「有子级」
  [#14907](https://github.com/mixxxdj/mixxx/pull/14907)
* 修复使用外部媒体库时的列标题映射 [#13782](https://github.com/mixxxdj/mixxx/pull/13782)
* 修复了从文件重新加载元数据时单轨封面重新加载的问题
  [#14494](https://github.com/mixxxdj/mixxx/pull/14494)
  [#14409](https://github.com/mixxxdj/mixxx/issues/14409)

### 控制器映射

* Arturia KeyLab Mk1：初始映射 [#14502](https://github.com/mixxxdj/mixxx/pull/14502)
* Denon MC7000：切片器模式类型错误 [#14804](https://github.com/mixxxdj/mixxx/pull/14804)
* Denon MC7000：交叉推子曲线使用了错误参数 [#14803](https://github.com/mixxxdj/mixxx/pull/14803)
* DJ TechTools MIDI Fighter Twister：支持 4 台碟机 [#14557](https://github.com/mixxxdj/mixxx/pull/14557)
* Hercules DJControl Inpulse 500：交叉推子向右无法达到 100%
  [#14722](https://github.com/mixxxdj/mixxx/pull/14722)
* Icon Pro Audio iControls：初始映射 [#14591](https://github.com/mixxxdj/mixxx/pull/14591)
* Numark Mixtrack Platinium FX：修复 4 步浏览问题 [#14778](https://github.com/mixxxdj/mixxx/pull/14778)
* Traktor Kontrol S3：使用 GUI 配置进行设置 [#14904](https://github.com/mixxxdj/mixxx/pull/14904)
* Traktor S2 MK3：修复了 LED 问题 [#14717](https://github.com/mixxxdj/mixxx/pull/14717)
* Traktor S4 MK2：使用引擎设置 API 进行配置 [#14781](https://github.com/mixxxdj/mixxx/pull/14781)
* Traktor S4 MK3：防止同步锁定，添加速度中心捕捉设置
  [#14735](https://github.com/mixxxdj/mixxx/pull/14735)
  [#14721](https://github.com/mixxxdj/mixxx/issues/14721)

### 控制器后端

* 控制选择器：允许学习 MIDI Aux/Mic 启用控制
  [#14720](https://github.com/mixxxdj/mixxx/pull/14720)
  [#14718](https://github.com/mixxxdj/mixxx/issues/14718)
* 使 `[Main],headSplit` 控制对象在重启后保持 [#14817](https://github.com/mixxxdj/mixxx/pull/14817)
* 修复 MIDI 控制器按钮学习
  [#14816](https://github.com/mixxxdj/mixxx/pull/14816)
  [#14805](https://github.com/mixxxdj/mixxx/issues/14805)
* 选择“无映射”修复学习 [#14829](https://github.com/mixxxdj/mixxx/pull/14829)
* engine.beginTimer 的单元测试 [#12437](https://github.com/mixxxdj/mixxx/pull/12437)
* engine-api.d.ts：brake()/spinback() 文档
  [#14929](https://github.com/mixxxdj/mixxx/pull/14929)

### 目标支持

* 使用 CMake 多配置设置修复构建 [#14614](https://github.com/mixxxdj/mixxx/pull/14614)
* 使用 LTO 和 clang >= 19 (fpclassify) 修复 gcc >= 14 的构建
  [#14749](https://github.com/mixxxdj/mixxx/pull/14749)
  [#14716](https://github.com/mixxxdj/mixxx/issues/14716)
* 修复：fidlib 中 gcc 的 `-Warray-bounds=` 警告，改用柔性成员 [#14798](https://github.com/mixxxdj/mixxx/pull/14798)
* 将 Linux Mint 代号添加到 debian_buildenv.sh [#14709](https://github.com/mixxxdj/mixxx/pull/14709)
* 新增隐藏设置 `[Config],notify_max_dbg_time`，减少开发者模式下的警告 [#14015](https://github.com/mixxxdj/mixxx/pull/14015)
* 安装 buildenv 时如果不支持，则检测 arch 并尽早失败 [#14478](https://github.com/mixxxdj/mixxx/pull/14478)

### 其他

* 乙烯基控制：减少贴纸漂移 [#14435](https://github.com/mixxxdj/mixxx/pull/14435)
* 修复“未配置 Vinyl|Mic|Aux|直通输入”对话框的无限数量弹出窗口
  [#14841](https://github.com/mixxxdj/mixxx/pull/14841)
  [#14837](https://github.com/mixxxdj/mixxx/issues/14837)
* 通过 Trace 日志消息降低 CPU 占用
  [#14862](https://github.com/mixxxdj/mixxx/pull/14862)
  [#14791](https://github.com/mixxxdj/mixxx/issues/14791)
* 修复仅在请求播放器时采用 ReplayGain 后调整 Gain 的问题
  [#14812](https://github.com/mixxxdj/mixxx/pull/14812)
  [#14806](https://github.com/mixxxdj/mixxx/pull/14806)
* 皮肤：为 Deere、Shade、Tango 新增循环锚点开关
  [#14890](https://github.com/mixxxdj/mixxx/pull/14890)
  [#14173](https://github.com/mixxxdj/mixxx/issues/14173)
* 声音硬件首选项：添加麦克风监听模式的手动链接
  [#14889](https://github.com/mixxxdj/mixxx/pull/14889)
* 解决有关检测当前键盘布局的 Ubuntu、Ibus 或 Qt 问题。
  [#14883](https://github.com/mixxxdj/mixxx/pull/14883)
  [#14838](https://github.com/mixxxdj/mixxx/issues/14838)
  [#14797](https://github.com/mixxxdj/mixxx/issues/14797)
* 修复 3/2 情况下的 BPM 舍入问题 [#14751](https://github.com/mixxxdj/mixxx/pull/14751)
* 切换提示模式时，更新已暂停碟机上的提示与播放指示器
  [14930](https://github.com/mixxxdj/mixxx/pull/14930)
  [9928](https://github.com/mixxxdj/mixxx/issues/9928)

## [2.5.1](https://github.com/mixxxdj/mixxx/milestone/45) （2025-04-27）

### 控制器映射

* Behringer DDM4000 和 BCR2000：将映射更新至 2.5
  [#14232](https://github.com/mixxxdj/mixxx/pull/14232)
  [#14349](https://github.com/mixxxdj/mixxx/pull/14349)
* DJ TechTools MIDI Fighter Spectra：添加控制器映射
  [#14559](https://github.com/mixxxdj/mixxx/pull/14559)
* Hercules DJControl Inpulse 300：添加音色播放、切片器和节拍匹配功能
  [#14051](https://github.com/mixxxdj/mixxx/pull/14051)
  [#14057](https://github.com/mixxxdj/mixxx/pull/14057)
* Hercules DJControl Inpulse 500：新映射
  [#14491](https://github.com/mixxxdj/mixxx/pull/14491)
  [#14510](https://github.com/mixxxdj/mixxx/pull/14510)
* Hercules DJ Console Mk1：修复弯音按钮 [#14447](https://github.com/mixxxdj/mixxx/pull/14447)
* M-Vave SMC-Mixer：添加控制器映射
  [#14411](https://github.com/mixxxdj/mixxx/pull/14411)
  [#14448](https://github.com/mixxxdj/mixxx/pull/14448)
  [#14457](https://github.com/mixxxdj/mixxx/pull/14457)
  [#14458](https://github.com/mixxxdj/mixxx/pull/14458)
* M-Vave SMK-25 II：钢琴键盘映射
  [#14412](https://github.com/mixxxdj/mixxx/pull/14412)
  [#14484](https://github.com/mixxxdj/mixxx/pull/14484)
* Numark Mixtrack Platinum：修复 VU 表 [#14575](https://github.com/mixxxdj/mixxx/pull/14575)
* Numark NS6II：新映射 [#11075](https://github.com/mixxxdj/mixxx/pull/11075)
* Numark Platinum FX：新映射 [#12872](https://github.com/mixxxdj/mixxx/pull/12872)
* Pioneer-DDJ-SB3：修复滑动模式并添加缺失的旋钮控制 [#11307](https://github.com/mixxxdj/mixxx/pull/11307)
* Reloop Digital Jockey 2 IE：新映射
  [#4614](https://github.com/mixxxdj/mixxx/pull/4614)
  [#14328](https://github.com/mixxxdj/mixxx/pull/14328)
* Traktor S4mk3：设置 4 台碟机，避免碟机 3/4 出现 CO 警告（例如电平表）
  [#14249](https://github.com/mixxxdj/mixxx/pull/14249)
* Traktor S4mk3：Const Power 模式的平滑 xfader 曲线
  [#14305](https://github.com/mixxxdj/mixxx/pull/14305)
  [#14329](https://github.com/mixxxdj/mixxx/pull/14329)
  [#14103](https://github.com/mixxxdj/mixxx/issues/14103)
* Traktor S4mk3：曲目播放结束/停止时，停止缓动轮 LED 闪烁
  [#14028](https://github.com/mixxxdj/mixxx/pull/14028)
  [#13995](https://github.com/mixxxdj/mixxx/issues/13995)
* Traktor Kontrol S3：按照手册中的说明使用俯仰绝对模式 [#14123](https://github.com/mixxxdj/mixxx/pull/14123)
* Stanton SCS.1m/d；Keith McMillen QuNeo；EKS Otus：使用 `playposition`，替换不存在的 `visual_playposition`
  [#14609](https://github.com/mixxxdj/mixxx/pull/14609)
  [#14603](https://github.com/mixxxdj/mixxx/issues/14603)

### 控制器后端

* 控制器：避免按钮释放时发出计时器警告 [#14323](https://github.com/mixxxdj/mixxx/pull/14323)
* 控制器首选项：修复关闭首选项时挂起更改的通知 [#14234](https://github.com/mixxxdj/mixxx/pull/14234)
  [#14220](https://github.com/mixxxdj/mixxx/issues/14220)
* 控制器首选项：修复损坏的覆盖对话框（“另存为..”不起作用） [#14263](https://github.com/mixxxdj/mixxx/pull/14263)
* 控制器首选项：不要破坏支持链接文本 [#14079](https://github.com/mixxxdj/mixxx/pull/14079)
* 控制器首选项：修复由 MidiController::makeInputHandler() 导致的错误映射更改确认请求
  [#14281](https://github.com/mixxxdj/mixxx/pull/14281)
  [#14280](https://github.com/mixxxdj/mixxx/issues/14280)
  [#14292](https://github.com/mixxxdj/mixxx/pull/14292)
* 控制器映射信息：修复裁剪的描述文本
  [#14332](https://github.com/mixxxdj/mixxx/pull/14332)
  [#14117](https://github.com/mixxxdj/mixxx/issues/14117)
* MIDI 控制器学习：使控制盒搜索可用 [#14260](https://github.com/mixxxdj/mixxx/pull/14260)
* MIDI 控制器学习：学习后不重新加载映射 [#14253](https://github.com/mixxxdj/mixxx/pull/14253)
* MIDI 控制器学习：修正麦克风/辅助部分的皮肤控件 [#14221](https://github.com/mixxxdj/mixxx/pull/14221)
* MIDI 控制器学习：为采样器添加更多提示控件
  [#14419](https://github.com/mixxxdj/mixxx/pull/14419)
* MIDI控制器学习：最大学习时间结束后继续 [#14429](https://github.com/mixxxdj/mixxx/pull/14429)
* 在 `MidiController::makeInputHandler()` 中允许 `midino` 为 0
  [#14266](https://github.com/mixxxdj/mixxx/pull/14266)
  [#14265](https://github.com/mixxxdj/mixxx/issues/14265)
* 修复：向 MIDI sysex 映射提供 `incomingData`
  [#14368](https://github.com/mixxxdj/mixxx/pull/14368)
  [#13133](https://github.com/mixxxdj/mixxx/issues/13133)
* 修复使用 Midi 进行光照贴图时的日志垃圾邮件
  [#14326](https://github.com/mixxxdj/mixxx/issues/14326)
  [#14327](https://github.com/mixxxdj/mixxx/pull/14327)
  [#14333](https://github.com/mixxxdj/mixxx/pull/14333)
  [#14338](https://github.com/mixxxdj/mixxx/pull/14338)
  [#14371](https://github.com/mixxxdj/mixxx/pull/14371)
* 修复 `midi-components-0.0.js` 中的 `TypeError`
  [#14203](https://github.com/mixxxdj/mixxx/pull/14203)
  [#14197](https://github.com/mixxxdj/mixxx/issues/14197)
* 修复 MidiController 中并发访问导致的崩溃 [#14159](https://github.com/mixxxdj/mixxx/pull/14159)

### 皮肤

* Deere/LateNight（64 个采样器）：在常规视图中恢复媒体库
  [#14101](https://github.com/mixxxdj/mixxx/pull/14101)
  [#14097](https://github.com/mixxxdj/mixxx/issues/14097)
  [#14700](https://github.com/mixxxdj/mixxx/issues/14700)
* 修复在 Deere 中隐藏波形时的崩溃问题
  [#14170](https://github.com/mixxxdj/mixxx/pull/14170)
* 波形概述：如果光标在有效区域之外释放，则中止播放位置拖动
  [#13741](https://github.com/mixxxdj/mixxx/pull/13741)
  [#13732](https://github.com/mixxxdj/mixxx/issues/13732)
* 波形总览：由曲目菜单或分析功能触发时也显示分析进度 [#14150](https://github.com/mixxxdj/mixxx/pull/14150)
* 切换皮肤时不显示「隐藏菜单栏」对话框 [#14254](https://github.com/mixxxdj/mixxx/pull/14254)
* 键轮：移至“视图”菜单并使其成为浮动工具窗口
  [#14256](https://github.com/mixxxdj/mixxx/pull/14256)
  [#14239](https://github.com/mixxxdj/mixxx/pull/14239)
* 中心效果参数名称 [#14598](https://github.com/mixxxdj/mixxx/pull/14598)
* 曲目菜单：悬停复选框时高亮行
  [#14636](https://github.com/mixxxdj/mixxx/pull/14636)
  [#14680](https://github.com/mixxxdj/mixxx/pull/14680)

### 媒体库

* 添加 Ctrl+Shift+C 来复制所选单元格的内容（Ctrl+C 的 Mxxx 2.4 行为）。
  [#14114](https://github.com/mixxxdj/mixxx/pull/14114)
  [#14065](https://github.com/mixxxdj/mixxx/issues/14065)
* 修复 Windows 和 macOS 上的 MusicBrainz 查找 [#14216](https://github.com/mixxxdj/mixxx/pull/14216)
* 媒体库扫描器：文件重新被发现时更新缓存的「缺失」标记
  [#14250](https://github.com/mixxxdj/mixxx/pull/14250)
* 隐藏曲目：允许通过曲目上下文菜单“加载到” [#14077](https://github.com/mixxxdj/mixxx/pull/14077)
* 更新至 libdjinterop 0.24.3 - 支持 Engine 4.1/4.2
  [#14172](https://github.com/mixxxdj/mixxx/pull/14172)
  [#14289](https://github.com/mixxxdj/mixxx/pull/14289)
* 修复通过符号链接写入元数据 [#13711](https://github.com/mixxxdj/mixxx/pull/13711)
* 媒体库菜单：将「Engine DJ Prime」改为「Engine DJ」
  [#14248](https://github.com/mixxxdj/mixxx/pull/14248)
  [#14682](https://github.com/mixxxdj/mixxx/pull/14682)
* 修复播放列表导出期间的文件扩展名处理 [#14381](https://github.com/mixxxdj/mixxx/pull/14381)
* 修复曲目属性对话框中的手动调性元数据编辑
  [#14022](https://github.com/mixxxdj/mixxx/pull/14022)
  [#14400](https://github.com/mixxxdj/mixxx/issues/14400)
  [#14295](https://github.com/mixxxdj/mixxx/pull/14295)
  [#14294](https://github.com/mixxxdj/mixxx/issues/14294)
* 历史记录：不允许加入锁定的先前播放列表
  [#14401](https://github.com/mixxxdj/mixxx/pull/14401)
  [#14399](https://github.com/mixxxdj/mixxx/issues/14399)
* 曲目信息对话框：固定封面标签（最大）尺寸 [#14418](https://github.com/mixxxdj/mixxx/pull/14418)
* 曲目菜单：将曲目文件移入回收站后重置 `eject` [#14402](https://github.com/mixxxdj/mixxx/pull/14402)
* 修复自动混音的「移除 Crate」操作
  [#14426](https://github.com/mixxxdj/mixxx/pull/14426)
  [#14425](https://github.com/mixxxdj/mixxx/issues/14425)
* 修复封面图列可见的滚动问题
  [#13719](https://github.com/mixxxdj/mixxx/pull/13719)
  [#14631](https://github.com/mixxxdj/mixxx/pull/14631)
* 开发者工具：多词搜索，控件表中无选项卡导航 [#14474](https://github.com/mixxxdj/mixxx/pull/14474)
* 分析功能：搜索时尊重新/所有选择
  [#14660](https://github.com/mixxxdj/mixxx/pull/14660)
  [#14659](https://github.com/mixxxdj/mixxx/issues/14659)
* Mixxx 需要关闭时停止填充 Computer 媒体库功能 [#14573](https://github.com/mixxxdj/mixxx/pull/14573)
* 曲目：将已播放/缺失的文本颜色也应用于选定曲目 [#13583](https://github.com/mixxxdj/mixxx/pull/13583)
* 曲目：在指定索引位置调用 `show_track_menu` [#14385](https://github.com/mixxxdj/mixxx/pull/14385)
* 搜索相关菜单：改进复选框单击 UX [#14637](https://github.com/mixxxdj/mixxx/pull/14637)
* 避免因数据库不一致而误报曲目缺失
  [#14615](https://github.com/mixxxdj/mixxx/pull/14615)
  [#14513](https://github.com/mixxxdj/mixxx/issues/14513)
* 修复搜索栏文本的自动修剪
  [#14497](https://github.com/mixxxdj/mixxx/pull/14497)
  [#14486](https://github.com/mixxxdj/mixxx/issues/14486)
* 删除快速链接后避免崩溃
  [#14556](https://github.com/mixxxdj/mixxx/pull/14556)
  [#8270](https://github.com/mixxxdj/mixxx/issues/8270)

### 其他修复

* 使用 Rubberband 4.0.0 API 版本号启用 R3 时间伸缩 [#14100](https://github.com/mixxxdj/mixxx/pull/14100)
* 首选项 → 效果：在效果标签页中添加隐藏/取消隐藏（移动）按钮 [#13329](https://github.com/mixxxdj/mixxx/pull/13329)
* 首选项 → 效果：效果列表中的左/右方向键触发隐藏/取消隐藏 [#14205](https://github.com/mixxxdj/mixxx/pull/14205)
* 修复镶边效果中的节拍同步 [#14351](https://github.com/mixxxdj/mixxx/pull/14351)
* 将人声闪避（Talkover）应用在主效果之后，以便使用压缩器效果
  [#13844](https://github.com/mixxxdj/mixxx/pull/13844)
  [#12451](https://github.com/mixxxdj/mixxx/issues/12451)
* 修复关闭 Mixxx 或切换声音设备时偶发的死锁
  [#14208](https://github.com/mixxxdj/mixxx/pull/14208)
  [#14055](https://github.com/mixxxdj/mixxx/issues/14055)
* PositionScratchController：修复循环回绕的情况 [#14379](https://github.com/mixxxdj/mixxx/pull/14379)
* 允许在波形搓盘时跳转到提示点
  [#14357](https://github.com/mixxxdj/mixxx/pull/14357)
  [#13981](https://github.com/mixxxdj/mixxx/issues/13981)
* 切换提示类型后关闭时重置已保存循环
  [#14661](https://github.com/mixxxdj/mixxx/pull/14661)
  [#14657](https://github.com/mixxxdj/mixxx/issues/14657)
* 修复 fid_design() 的泄漏
  [#14567](https://github.com/mixxxdj/mixxx/pull/14567)
  [#9470](https://github.com/mixxxdj/mixxx/issues/9470)

### 目标支持

* 允许使用 git "showSignature = true" 进行构建
  [#14115](https://github.com/mixxxdj/mixxx/pull/14115)
  [#12997](https://github.com/mixxxdj/mixxx/issues/12997)
* 支持使用 Qt 6.8/6.9 构建
  [#14080](https://github.com/mixxxdj/mixxx/pull/14080)
  [#14071](https://github.com/mixxxdj/mixxx/issues/14071)
  [#14200](https://github.com/mixxxdj/mixxx/pull/14200)
  [#14204](https://github.com/mixxxdj/mixxx/pull/14204)
  [#14440](https://github.com/mixxxdj/mixxx/pull/14440)
  [#14518](https://github.com/mixxxdj/mixxx/pull/14518)
* 欢迎 Ubuntu Plucky Puffin；再见曼蒂克牛头怪
  [#14148](https://github.com/mixxxdj/mixxx/pull/14148)
  [#14158](https://github.com/mixxxdj/mixxx/pull/14158)
* 向 Linux 桌面文件添加更多翻译
  [#14153](https://github.com/mixxxdj/mixxx/pull/14153)
  [#14169](https://github.com/mixxxdj/mixxx/pull/14169)
* Debian：推荐 qt6-translations-l10n [#14147](https://github.com/mixxxdj/mixxx/pull/14147)
* 更新 FindFFTW3.cmake 以找不到版本 2
  [#13937](https://github.com/mixxxdj/mixxx/pull/13937)
  [#13931](https://github.com/mixxxdj/mixxx/issues/13931)
* 允许通过新 CMake 选项 BUILD_TESTING 和 BUILD_BENCH 不构建测试工具
  [#14269](https://github.com/mixxxdj/mixxx/pull/14269)
* 修复并改进“missing env”错误消息 [#14321](https://github.com/mixxxdj/mixxx/pull/14321)
* Qt 6.8：确保 Mixxx 在 Windows 上使用「windowsvista」Qt 样式 [#14228](https://github.com/mixxxdj/mixxx/pull/14228)
* 将 macOS 最低版本提升至 11（Qt 6.5 要求）。 [#14440](https://github.com/mixxxdj/mixxx/pull/14440)
* 在 WSL 上构建时早期失败 [#14481](https://github.com/mixxxdj/mixxx/pull/14481)
* 删除无用的 udev 规则 [#14630](https://github.com/mixxxdj/mixxx/pull/14630)
* 处理 taglib 2.0 中的新“/”
  [#12854](https://github.com/mixxxdj/mixxx/pull/12854)
  [#12790](https://github.com/mixxxdj/mixxx/issues/12790)

## [2.5.0](https://github.com/mixxxdj/mixxx/issues?q=milestone%3A2.5.0) （2024-12-24）

### 现代化平台：升级至 Qt6

* Mixxx 现在使用 Qt6，提供改进的性能并增强与现代系统的兼容性。
  [#11863](https://github.com/mixxxdj/mixxx/pull/11863)
  [#11892](https://github.com/mixxxdj/mixxx/pull/11892)
* 构建系统默认为 Qt6。 Mixxx 2.6 将取消 Qt5 构建支持
  [#11934](https://github.com/mixxxdj/mixxx/pull/11934)
* 放弃对 macOS 11 之前版本的支持
* 放弃对早于 Windows 10 build 1809 的 Windows 版本的支持
* 放弃对早于 22.04 的 Ubuntu 版本的支持
* 需要 C++20 编译器
* 支持海湾合作委员会14
  [#13504](https://github.com/mixxxdj/mixxx/pull/13504)
  [#13467](https://github.com/mixxxdj/mixxx/issues/13467)
* DlgAbout：将 Qt 版本添加到对话框 [#11862](https://github.com/mixxxdj/mixxx/pull/11862)
* WWidget：禁用 macOS 上的触摸事件（修复 Qt 6 上的触控板问题） [#11870](https://github.com/mixxxdj/mixxx/pull/11870)
* 若干皮肤调整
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
* 若干媒体库调整
  [#12380](https://github.com/mixxxdj/mixxx/pull/12380)
  [#12478](https://github.com/mixxxdj/mixxx/pull/12478)
  [#13035](https://github.com/mixxxdj/mixxx/pull/13035)
  [#13033](https://github.com/mixxxdj/mixxx/issues/13033)
  [#12488](https://github.com/mixxxdj/mixxx/pull/12488)
  [#12216](https://github.com/mixxxdj/mixxx/pull/12216)
  [#13448](https://github.com/mixxxdj/mixxx/pull/13448)

### 引擎

* 节拍：允许撤消最后一次 BPM/节拍更改 [#12954](https://github.com/mixxxdj/mixxx/pull/12954)
  [#12774](https://github.com/mixxxdj/mixxx/issues/12774)
  [#10138](https://github.com/mixxxdj/mixxx/issues/10138)
  [#13339](https://github.com/mixxxdj/mixxx/pull/13339)
* 添加节拍循环锚点以从开始或结束处设置和调整循环
  [#12745](https://github.com/mixxxdj/mixxx/pull/12745)
  [#13241](https://github.com/mixxxdj/mixxx/pull/13241)
* 添加费率点击按钮 [#12104](https://github.com/mixxxdj/mixxx/pull/12104)
* 切换滚动循环时存储/恢复常规循环
  [#12475](https://github.com/mixxxdj/mixxx/pull/12475)
  [#8947](https://github.com/mixxxdj/mixxx/issues/8947)
* 新增 `beats_translate_move` 控制编码器 [#12376](https://github.com/mixxxdj/mixxx/pull/12376)
* 循环/Beatjump：如果曲目没有节拍，则使用秒
  [#12961](https://github.com/mixxxdj/mixxx/pull/12961)
  [#11124](https://github.com/mixxxdj/mixxx/issues/11124)
* 在媒体库、碟机和采样器中新增曲目配色循环控件 `track_color_next` 和 `track_color_prev`
  [#13066](https://github.com/mixxxdj/mixxx/pull/13066)
  [#12905](https://github.com/mixxxdj/mixxx/issues/12905)
* 添加速度锁定控件
  [#13041](https://github.com/mixxxdj/mixxx/pull/13041)
  [#13041](https://github.com/mixxxdj/mixxx/pull/13041)
  [#13038](https://github.com/mixxxdj/mixxx/issues/13038)
  [#13199](https://github.com/mixxxdj/mixxx/pull/13199)
* 录音：修复重新启动录音后 CUE 表中的虚假时间戳
  [#13966](https://github.com/mixxxdj/mixxx/pull/13966)
  [#13964](https://github.com/mixxxdj/mixxx/issues/13964)
* 改进 Taglib/SoundSource 日志记录 [#13541](https://github.com/mixxxdj/mixxx/pull/13541)

### 皮肤 / 界面

* 按一次 Alt 键即可切换菜单栏（自动隐藏）
  [#11526](https://github.com/mixxxdj/mixxx/pull/11526)
  [#13301](https://github.com/mixxxdj/mixxx/pull/13301)
* 全屏切换返工
  [#11566](https://github.com/mixxxdj/mixxx/pull/11566)
  [#13189](https://github.com/mixxxdj/mixxx/pull/13189)
  [#13030](https://github.com/mixxxdj/mixxx/issues/13030)
* 允许在碟机中通过延迟双击直接编辑曲目标题和艺人
  [#11755](https://github.com/mixxxdj/mixxx/pull/11755)
  [#13930](https://github.com/mixxxdj/mixxx/pull/13930)
* 开始拖放曲目前需要最小移动距离 [#12903](https://github.com/mixxxdj/mixxx/pull/12903)
* 添加类型切换到提示弹出窗口 [#13215](https://github.com/mixxxdj/mixxx/pull/13215)
* 拖动到波形和旋转时处理不支持的文件
  [#13206](https://github.com/mixxxdj/mixxx/issues/13206)
* 工具提示：改进 `rate_up/down` 关于音高与速度的说明 [#12590](https://github.com/mixxxdj/mixxx/pull/12590)
* 工具提示：添加展开/折叠采样器按钮的描述
  [#13005](https://github.com/mixxxdj/mixxx/pull/13005)
  [#12998](https://github.com/mixxxdj/mixxx/issues/12998)
* 曲目标签控件：仅为主碟机设置 `show_track_menu` [#12978](https://github.com/mixxxdj/mixxx/pull/12978)
* MacOS：播放曲目的应用程序代理图标到窗口标题 [#12116](https://github.com/mixxxdj/mixxx/pull/12116)
* 自动混音：若即将使用碟机 3/4，则强制显示 [#13455](https://github.com/mixxxdj/mixxx/pull/13455)
* 自动混音：如果一首曲目不存在，则添加新的随机曲目 [#13551](https://github.com/mixxxdj/mixxx/pull/13551)
* 允许为每个配色方案设置 LaunchImage 样式 [#13731](https://github.com/mixxxdj/mixxx/pull/13731)
* 重新加载/加载皮肤时显示等待光标（启动期间除外） [#13747](https://github.com/mixxxdj/mixxx/pull/13747)
* LateNight：合并黑胶控制开关和状态灯
  [#12947](https://github.com/mixxxdj/mixxx/pull/12947)
  [#10192](https://github.com/mixxxdj/mixxx/issues/10192)
* LateNight、Deere、Tango：如果 BPM 被锁定，则停用 Beatgrid 编辑控件
  [#13320](https://github.com/mixxxdj/mixxx/pull/13320)
  [#13323](https://github.com/mixxxdj/mixxx/pull/13323)
  [#13325](https://github.com/mixxxdj/mixxx/pull/13325)
* LateNight：添加/调整 CueDelete 图标
  [#13495](https://github.com/mixxxdj/mixxx/pull/13495)
  [#13492](https://github.com/mixxxdj/mixxx/issues/13492)
* LateNight：对于 64 个采样器版本也使用经典启动图像样式 [#13796](https://github.com/mixxxdj/mixxx/pull/13796)
* 调整部分皮肤控件，以支持点选映射
  [#13906](https://github.com/mixxxdj/mixxx/pull/13906)
* PreviewDeckN,LoadSelectedTrackAndPlay 如果曲目已加载则切换播放/暂停
  [#12920](https://github.com/mixxxdj/mixxx/pull/12920)
  [#9819](https://github.com/mixxxdj/mixxx/issues/9819)
* 命令行界面：根据 `TERM` 变量决定是否对输出着色
  [#13486](https://github.com/mixxxdj/mixxx/pull/13486)
* 命令行界面：新增 `--start-autodj` 选项，在 Mixxx 启动后立即开始自动混音。
  [#13017](https://github.com/mixxxdj/mixxx/pull/13017)
  [#10189](https://github.com/mixxxdj/mixxx/issues/10189)
* 日志记录：默认情况下在消息中包含时间戳 [#11861](https://github.com/mixxxdj/mixxx/pull/11861)
* 日志记录：将 mixxx.log 大小限制为 100 MB 或通过 --log-max-file-size
  [#13684](https://github.com/mixxxdj/mixxx/pull/13684)
  [#13660](https://github.com/mixxxdj/mixxx/issues/13660)
* 修复更改配色方案后皮肤重新加载的问题 [#13847](https://github.com/mixxxdj/mixxx/pull/13847)

### 效果

* 添加压缩器效果 [#12523](https://github.com/mixxxdj/mixxx/pull/12523)
* 添加故障效果 [#11329](https://github.com/mixxxdj/mixxx/pull/11329)
* 在 macOS 上添加音频单元 (AU) 插件的后端
  [#12112](https://github.com/mixxxdj/mixxx/pull/12112)
  [#13938](https://github.com/mixxxdj/mixxx/pull/13938)
  [#13887](https://github.com/mixxxdj/mixxx/pull/13887)
* 效果元旋钮：从默认元位置绘制弧线
  [#12638](https://github.com/mixxxdj/mixxx/pull/12638)
  [#12634](https://github.com/mixxxdj/mixxx/issues/12634)
* 显示新添加的效果，读/写 HiddenEffects
  [#13326](https://github.com/mixxxdj/mixxx/pull/13326)
  [#11343](https://github.com/mixxxdj/mixxx/issues/11343)

### 媒体库

* 用于曲目列表管理的快捷键剪切、复制、粘贴
  [#12020](https://github.com/mixxxdj/mixxx/pull/12020)
  [#13361](https://github.com/mixxxdj/mixxx/issues/13361)
  [#13364](https://github.com/mixxxdj/mixxx/pull/13364)
  [#13958](https://github.com/mixxxdj/mixxx/pull/13958)
  [#13100](https://github.com/mixxxdj/mixxx/issues/13100)
* 播放列表：使用 Alt + Up/Down/PageUp/PageDown/Home/End 移动曲目
  [#13092](https://github.com/mixxxdj/mixxx/pull/13092)
  [#10826](https://github.com/mixxxdj/mixxx/issues/10826)
  [#13098](https://github.com/mixxxdj/mixxx/pull/13098)
* 搜索：添加特殊的 BPM 过滤器
  [#12072](https://github.com/mixxxdj/mixxx/pull/12072)
  [#8191](https://github.com/mixxxdj/mixxx/issues/8191)
* 搜索：添加“OR”搜索运算符
  [#12061](https://github.com/mixxxdj/mixxx/pull/12061)
  [#8881](https://github.com/mixxxdj/mixxx/issues/8881)
* 搜索：添加“类型”过滤器
  [#13338](https://github.com/mixxxdj/mixxx/issues/13338)
* 搜索：添加“id”过滤器 [#13694](https://github.com/mixxxdj/mixxx/pull/13694)
* 搜索相关曲目菜单：允许同时使用多个过滤器
  [#12213](https://github.com/mixxxdj/mixxx/pull/12213)
  [#12211](https://github.com/mixxxdj/mixxx/issues/12211)
* 曲目菜单：将「重置」改述为「清除」 [#12955](https://github.com/mixxxdj/mixxx/pull/12955)
* 曲目菜单：添加对按不同比例缩放 BPM 的支持
  [#12934](https://github.com/mixxxdj/mixxx/pull/12934)
  [#9133](https://github.com/mixxxdj/mixxx/issues/9133)
* 曲目菜单：从磁盘删除：停止并弹出所有受影响的碟机 [#13214](https://github.com/mixxxdj/mixxx/pull/13214)
* 曲目菜单：添加星级
  [#12700](https://github.com/mixxxdj/mixxx/pull/12700)
  [#10652](https://github.com/mixxxdj/mixxx/issues/10652)
* 曲目菜单：在缺失和隐藏视图中显示属性 [#13426](https://github.com/mixxxdj/mixxx/pull/13426)
* 添加多轨属性编辑器/批量标签编辑器
  [#12548](https://github.com/mixxxdj/mixxx/pull/12548)
  [#9023](https://github.com/mixxxdj/mixxx/issues/9023)
  [#13299](https://github.com/mixxxdj/mixxx/pull/13299)
  [#13609](https://github.com/mixxxdj/mixxx/pull/13609)
  [#13597](https://github.com/mixxxdj/mixxx/issues/13597)
  [#13631](https://github.com/mixxxdj/mixxx/pull/13631)
* 曲目属性编辑器：聚焦与当前焦点列对应的曲目属性编辑字段
  [#13841](https://github.com/mixxxdj/mixxx/pull/13841)
  [#14036](https://github.com/mixxxdj/mixxx/pull/14036)
* Computer 功能：新增侧边栏操作「刷新目录树」 [#12908](https://github.com/mixxxdj/mixxx/pull/12908)
* 添加对目录操作的反馈（添加、删除、重新链接）
  [#12436](https://github.com/mixxxdj/mixxx/pull/12436)
  [#10481](https://github.com/mixxxdj/mixxx/issues/10481)
* 添加将外部播放列表导入为 crate 的功能 [#11852](https://github.com/mixxxdj/mixxx/pull/11852)
* 添加“随机播放列表”侧边栏操作
  [#12498](https://github.com/mixxxdj/mixxx/pull/12498)
  [#6988](https://github.com/mixxxdj/mixxx/issues/6988)
* 播放列表：添加曲目后更新播放列表标签 [#12866](https://github.com/mixxxdj/mixxx/pull/12866) [#12761](https://github.com/mixxxdj/mixxx/issues/12761)
* 曲目：缺失曲目的自定义颜色 [#12895](https://github.com/mixxxdj/mixxx/pull/12895)
* 曲目：播放曲目的自定义文本颜色 (qss)
  [#12744](https://github.com/mixxxdj/mixxx/pull/12744)
  [#5911](https://github.com/mixxxdj/mixxx/issues/5911)
  [#12912](https://github.com/mixxxdj/mixxx/pull/12912)
  [#13538](https://github.com/mixxxdj/mixxx/pull/13538)
* 历史记录：在侧边栏中显示曲目数量和持续时间
  [#12811](https://github.com/mixxxdj/mixxx/pull/12811)
  [#12788](https://github.com/mixxxdj/mixxx/issues/12788)
* 不允许将曲目粘贴到锁定的播放列表/包或历史记录中 [#12926](https://github.com/mixxxdj/mixxx/pull/12926)
* 优化媒体库滚动 [#13358](https://github.com/mixxxdj/mixxx/pull/13358)
* 保持元数据调性文本不变，将其作为信息来源
  [#11096](https://github.com/mixxxdj/mixxx/pull/11096)
  [#11095](https://github.com/mixxxdj/mixxx/issues/11095)
  [#13650](https://github.com/mixxxdj/mixxx/pull/13650)
  [#14011](https://github.com/mixxxdj/mixxx/pull/14011)
  [#14008](https://github.com/mixxxdj/mixxx/pull/14008)
  [#14020](https://github.com/mixxxdj/mixxx/pull/14020)
* 日期值居中，右对齐 Track # [#13674](https://github.com/mixxxdj/mixxx/pull/13674)
* 分析：修复分析包/播放列表时的停止按钮 [#13902](https://github.com/mixxxdj/mixxx/pull/13902)
* 添加一条调试消息，当 Mixxx 应用程序中的事件循环处理花费很长时间时会显示该消息
  [#12094](https://github.com/mixxxdj/mixxx/pull/12094)
  [#13900](https://github.com/mixxxdj/mixxx/pull/13900)
  [#13889](https://github.com/mixxxdj/mixxx/pull/13889)
  [#13903](https://github.com/mixxxdj/mixxx/pull/13903)
  [#14012](https://github.com/mixxxdj/mixxx/pull/14012)

### 偏好设置

* 新增载入点选项「第一个提示点」
  [#12869](https://github.com/mixxxdj/mixxx/pull/12869)
  [#12740](https://github.com/mixxxdj/mixxx/issues/12740)
* MIDI 输入编辑器：允许选择多个选项 [#12348](https://github.com/mixxxdj/mixxx/pull/12348)
* 仅在按颜色首选项中的“应用”后应用更改 [#13302](https://github.com/mixxxdj/mixxx/pull/13302)
* 在媒体库和波形首选项中添加/重排制表位
  [#13846](https://github.com/mixxxdj/mixxx/pull/13846)
* 在界面首选项中添加缺少的间隔符 [#13094](https://github.com/mixxxdj/mixxx/pull/13094)
* 修复声卡采样率的获取
  [#11951](https://github.com/mixxxdj/mixxx/pull/11951)
  [11949](https://github.com/mixxxdj/mixxx/issues/11949)

### 控制器映射

* Denon MC7000：向控制器映射添加可选的滚轮加速 [#4684](https://github.com/mixxxdj/mixxx/pull/4684)
* Denon MC7000：统一参数按钮逻辑并添加可自定义模式 [#13589](https://github.com/mixxxdj/mixxx/pull/13589)
* Denon MC7000：将采样器选项添加到映射设置 [#13950](https://github.com/mixxxdj/mixxx/pull/13950)
* MIDI for light：实施新的 Active Deck 启发式 [#13513](https://github.com/mixxxdj/mixxx/pull/13513)
* 灯光 MIDI：添加设置 GUI [#13721](https://github.com/mixxxdj/mixxx/pull/13721)
* Numark Scratch：添加控制器设置 [#13404](https://github.com/mixxxdj/mixxx/pull/13404)
* Pioneer DDJ-FLX4：映射改进 [#12842](https://github.com/mixxxdj/mixxx/pull/12842)
* Traktor Kontrol S4 MK3：添加设置定义 [#12995](https://github.com/mixxxdj/mixxx/pull/12995)
* Traktor Kontrol S4 MK3：软件混音器支持和默认打击垫布局自定义 [#13059](https://github.com/mixxxdj/mixxx/pull/13059)
* Traktor Kontrol S4 Mk3：重做缓动轮速度计算与电动转盘 [#13393](https://github.com/mixxxdj/mixxx/pull/13393)
* Traktor Kontrol S4 Mk3：恢复 QuickEffect 预设偏移 [#13997](https://github.com/mixxxdj/mixxx/pull/13997)
* Traktor Kontrol S4 Mk3：正确的车轮时间戳环绕 [#14016](https://github.com/mixxxdj/mixxx/pull/14016)

### 控制器后端

* 将 sysex 发送给所有处理程序 [#12827](https://github.com/mixxxdj/mixxx/pull/12827)
* 加快 MIDI sysex 接收速度
  [#12843](https://github.com/mixxxdj/mixxx/pull/12843)
* 新增用于显示碟机曲目菜单的控件 [#10825](https://github.com/mixxxdj/mixxx/pull/10825)
* 删除了旧示例 HID 键盘和 HID 触控板 [#12977](https://github.com/mixxxdj/mixxx/pull/12977)
* 使用 HID 设备减少日志噪音
  [#13010](https://github.com/mixxxdj/mixxx/pull/13010)
  [#13125](https://github.com/mixxxdj/mixxx/pull/13125)
* 允许控制器映射放弃轮询 [#12558](https://github.com/mixxxdj/mixxx/pull/12558)
* 添加对映射用户设置的支持
  [#11300](https://github.com/mixxxdj/mixxx/pull/11300)
  [#13046](https://github.com/mixxxdj/mixxx/pull/13046)
  [#13057](https://github.com/mixxxdj/mixxx/pull/13057)
  [#13045](https://github.com/mixxxdj/mixxx/pull/13045)
  [#13656](https://github.com/mixxxdj/mixxx/pull/13656)
  [#13738](https://github.com/mixxxdj/mixxx/pull/13738)
  [#13979](https://github.com/mixxxdj/mixxx/pull/13979)
  [#13990](https://github.com/mixxxdj/mixxx/pull/13990)
* 从 Javascript 注册 MIDI 输入处理程序
  [#12781](https://github.com/mixxxdj/mixxx/pull/12781)
  [#13089](https://github.com/mixxxdj/mixxx/pull/13089)
* 控制器 IO 表：修复操作/控制委托的显示文本 [#13188](https://github.com/mixxxdj/mixxx/pull/13188)
* 删除 ComponentJS 中的 lodash 依赖 [#12779](https://github.com/mixxxdj/mixxx/pull/12779)
* 支持 Windows 和 Mac 上的批量设备 [#13008](https://github.com/mixxxdj/mixxx/pull/13008)
* 选择“无映射”后修复对旧映射的挂起引用 [#13907](https://github.com/mixxxdj/mixxx/pull/13907)
* 修复当没有应用程序窗口获得焦点时 GoToItem 崩溃的问题 [#13657](https://github.com/mixxxdj/mixxx/pull/13657)

### 波形

* 通过分割波形可视化滑动模式位置（仅限 RGB GLSL）
  [#13002](https://github.com/mixxxdj/mixxx/pull/13002)
  [#13256](https://github.com/mixxxdj/mixxx/pull/13256)
  [#10063](https://github.com/mixxxdj/mixxx/issues/10063)
* 显示波形中下一个标记之前的节拍和时间
  [#12994](https://github.com/mixxxdj/mixxx/pull/12994)
  [#13311](https://github.com/mixxxdj/mixxx/pull/13311)
  [#13953](https://github.com/mixxxdj/mixxx/pull/13953)
  [#13314](https://github.com/mixxxdj/mixxx/issues/13314)
* 不要省略提示点标签
  [#13219](https://github.com/mixxxdj/mixxx/pull/13219)
  [#10722](https://github.com/mixxxdj/mixxx/issues/10722)
* 使用波形数据纹理的 Allshader RGB、滤波和堆叠波形
  [#13151](https://github.com/mixxxdj/mixxx/pull/13151)
  [#12641](https://github.com/mixxxdj/mixxx/issues/12641)
* 允许更改波形总览类型而不重新加载皮肤
  [#13273](https://github.com/mixxxdj/mixxx/pull/13273)
* 概述：当标准化选项或全局增益更改时立即更新
  [#13634](https://github.com/mixxxdj/mixxx/pull/13634)
* 概述：打开提示菜单时清晰显示拾音器位置
  [#13693](https://github.com/mixxxdj/mixxx/pull/13693)

### 实验特性

* QML Skin：可以通过 --qml 命令行选项进行测试
  [#13152](https://github.com/mixxxdj/mixxx/pull/13152)
  [#12139](https://github.com/mixxxdj/mixxx/pull/12139)
  [#13152](https://github.com/mixxxdj/mixxx/pull/13152)
* QML 皮肤相关变更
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
* iOS 支持：Mixxx 可以为 iOS 构建
  [#12672](https://github.com/mixxxdj/mixxx/pull/12672)
* iOS 支持相关更改
  [#12689](https://github.com/mixxxdj/mixxx/pull/12689)
  [#12714](https://github.com/mixxxdj/mixxx/pull/12714)
  [#12716](https://github.com/mixxxdj/mixxx/pull/12716)
  [#12698](https://github.com/mixxxdj/mixxx/pull/12698)
  [#12676](https://github.com/mixxxdj/mixxx/pull/12676)
  [#12688](https://github.com/mixxxdj/mixxx/pull/12688)
  [#13379](https://github.com/mixxxdj/mixxx/pull/13379)
  [#13378](https://github.com/mixxxdj/mixxx/issues/13378)
  [#13383](https://github.com/mixxxdj/mixxx/pull/13383)
* Emscripten/WebAssembly 支持，在浏览器中独立运行 Mixxx 硬件
  [#12918](https://github.com/mixxxdj/mixxx/pull/12918)
* Emscripten/WebAssembly 相关更改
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

### 目标支持

* 维持 GL ES 支持 [#13485](https://github.com/mixxxdj/mixxx/pull/13485)
* 工具：新增 `rpm_buildenv.sh` 以在 Fedora 上构建 [#13069](https://github.com/mixxxdj/mixxx/pull/13069)
* 宽松的 taglib 2.0 防护 [#12793](https://github.com/mixxxdj/mixxx/pull/12793)
* MixxxApplication：支持在 Linux 上静态链接 Qt [#12284](https://github.com/mixxxdj/mixxx/pull/12284)
* FindSndFile：在静态构建中链接 mpg123 [#13087](https://github.com/mixxxdj/mixxx/pull/13087)
* FindPortMidi：在 Linux 上的静态构建中链接 ALSA [#12292](https://github.com/mixxxdj/mixxx/pull/12292) [#12291](https://github.com/mixxxdj/mixxx/pull/12291)
* FindLibudev：在 Linux 上的静态构建中将 hidapi 和 libusb 与 libudev 链接 [#12294](https://github.com/mixxxdj/mixxx/pull/12294)
* FindVorbis：在静态构建中链接 ogg [#12297](https://github.com/mixxxdj/mixxx/pull/12297)
* FindSleef：在静态构建中使用 OpenMP [#12295](https://github.com/mixxxdj/mixxx/pull/12295)
* macOS 打包：在临时打包（即非公证）捆绑包中启用应用程序沙箱 [#12101](https://github.com/mixxxdj/mixxx/pull/12101)
* CMakeLists：匹配任意 `arm64-osx` 三元组 [#11933](https://github.com/mixxxdj/mixxx/pull/11933)
* 禁用 lib/apple 代码中的警告 [#13522](https://github.com/mixxxdj/mixxx/pull/13522)
* GitHub CI：使用 CPack 的重试循环来解决 macOS 问题 [#13991](https://github.com/mixxxdj/mixxx/pull/13991)
* GitHub CI：在 macOS 上也启用 `WARNINGS_FATAL` [#11905](https://github.com/mixxxdj/mixxx/pull/11905)

## [2.4.2](https://github.com/mixxxdj/mixxx/milestone/43?closed=1) （2024-11-26）

### 控制器映射

* Denon MC7000：通过仅处理按钮按下事件来修复星号向上/向下逻辑 [#13588](https://github.com/mixxxdj/mixxx/pull/13588)
* Intech TEK2：添加初始映射 [#13521](https://github.com/mixxxdj/mixxx/pull/13521)
* Korg Kaoss DJ：更新脚本 [#12683](https://github.com/mixxxdj/mixxx/pull/12683)
* MIDI for light：修复不健全的计时器处理 [#13117](https://github.com/mixxxdj/mixxx/pull/13117)
* Novation Dicer：使用快速效果切换删除镶边映射
  [#13196](https://github.com/mixxxdj/mixxx/pull/13196)
  [#13134](https://github.com/mixxxdj/mixxx/issues/13134)
* Novation Launchpad X：修复 macOS 上的检测
  [#13691](https://github.com/mixxxdj/mixxx/pull/13691)
  [#13633](https://github.com/mixxxdj/mixxx/issues/13633)
* Numark PartyMix：修复 EQ（脚本绑定）显示名称 [#13255](https://github.com/mixxxdj/mixxx/pull/13255)
* Numark Scratch：添加初始映射
  [#4834](https://github.com/mixxxdj/mixxx/pull/4834)
  [#13375](https://github.com/mixxxdj/mixxx/pull/13375)
* Pioneer DDJ-400 和 DDJ-FLX4：删除敲击节拍映射以解决与切换量化的冲突并修复 Shift + Play
  [#13815](https://github.com/mixxxdj/mixxx/pull/13815)
  [#13813](https://github.com/mixxxdj/mixxx/issues/13813)
  [#13857](https://github.com/mixxxdj/mixxx/pull/13857)
* Reloop Beatmix 2/4：修复卸载曲目时弹出按钮和缓动 LED 亮起的问题
  [#13601](https://github.com/mixxxdj/mixxx/pull/13601)
  [#13605](https://github.com/mixxxdj/mixxx/pull/13605)
* Reloop Mixage MK1、MK2、控制器版本：添加初始映射 [#12296](https://github.com/mixxxdj/mixxx/pull/12296)
* 索尼 SIXAXIS：修复映射 [#13319](https://github.com/mixxxdj/mixxx/pull/13319)

### 修复

* 拖动到波形和旋转时处理不支持的文件
  [#13208](https://github.com/mixxxdj/mixxx/pull/13208)
  [#13271](https://github.com/mixxxdj/mixxx/pull/13271)
  [#13275](https://github.com/mixxxdj/mixxx/pull/13275)
* 通过仅对 SQL 字符串使用单引号来修复 Sqlite 3.45 构建
  [#13247](https://github.com/mixxxdj/mixxx/pull/13247)
  [#13257](https://github.com/mixxxdj/mixxx/pull/13257)
* LateNight：为采样器总览使用默认颜色（与主碟机一致） [#13274](https://github.com/mixxxdj/mixxx/pull/13274)
* 媒体库：允许将文件拖放到不支持或没有文件扩展名的碟机
  [#13209](https://github.com/mixxxdj/mixxx/pull/13209)
  [#13204](https://github.com/mixxxdj/mixxx/issues/13204)
* 使用 libdjinterop 0.21.0 更新构建环境 [#13288](https://github.com/mixxxdj/mixxx/pull/13288)
* 移至 GitHub 工作流运行器 macos-12
  [#13296](https://github.com/mixxxdj/mixxx/pull/13296)
  [#13248](https://github.com/mixxxdj/mixxx/issues/13248)
* 录制：使用空配置，立即保存默认分割大小
  [#13304](https://github.com/mixxxdj/mixxx/pull/13304)
* 添加对 Ubuntu Oracular Oriole 的支持并删除 Lunar Lobster
  [#13348](https://github.com/mixxxdj/mixxx/pull/13348)
* Recordbox：修复字符串解码问题
  [#13293](https://github.com/mixxxdj/mixxx/pull/13293)
  [#13291](https://github.com/mixxxdj/mixxx/issues/13291)
* 混音器首选项：应用时不要更新 EQ/QuickEffects [#13333](https://github.com/mixxxdj/mixxx/pull/13333)
* 硬件首选项：修复应用配置时设备缺失/繁忙的用户体验
  [#13312](https://github.com/mixxxdj/mixxx/pull/13312)
* 修复 64 位 CPU 性能小问题 [#13355](https://github.com/mixxxdj/mixxx/pull/13355)
* 修复循环进入导入时循环输出处的咔嗒声 [#13294](https://github.com/mixxxdj/mixxx/pull/13294)
* 修复由 `components.Pot` 引起的启动时音高值错误
  [#11814](https://github.com/mixxxdj/mixxx/issues/11814)
  [#13463](https://github.com/mixxxdj/mixxx/pull/13463)
* Engine Prime：修复构建失败 [#13397](https://github.com/mixxxdj/mixxx/pull/13397)
* Engine Prime：如果导出失败，会出现更友好的错误消息 [#13524](https://github.com/mixxxdj/mixxx/pull/13524)
* macOS：通过不捕获 num 键修饰符来修复键盘快捷键
  [#13481](https://github.com/mixxxdj/mixxx/pull/13481)
  [#13305](https://github.com/mixxxdj/mixxx/issues/13305)
* 皮肤：修复时间显示以支持 AM/PM
  [#13430](https://github.com/mixxxdj/mixxx/pull/13430)
  [#13421](https://github.com/mixxxdj/mixxx/issues/13421)
* 如果曲目未以静音结束，则修复检测最后一个声音的问题。
  [#13545](https://github.com/mixxxdj/mixxx/pull/13545)
  [#13449](https://github.com/mixxxdj/mixxx/issues/13449)
* 移除与媒体库列相关的误报严重警告
  [#13165](https://github.com/mixxxdj/mixxx/pull/13165)
  [#13164](https://github.com/mixxxdj/mixxx/issues/13164)
* 修复读取具有错误扩展名的文件的元数据
  [#13218](https://github.com/mixxxdj/mixxx/pull/13218)
  [#13205](https://github.com/mixxxdj/mixxx/issues/13205)
* 历史记录：删除已清除的曲目，自动删除空播放列表
  [#13579](https://github.com/mixxxdj/mixxx/pull/13579)
  [#13578](https://github.com/mixxxdj/mixxx/issues/13578)
* 将自动混音的下一台碟机与队列最上方曲目同步
  [#12909](https://github.com/mixxxdj/mixxx/pull/12909)
  [#8956](https://github.com/mixxxdj/mixxx/issues/8956)
* 播放列表：将曲目拖入播放列表时更新侧边栏中的播放持续时间和粗体状态
  [#13591](https://github.com/mixxxdj/mixxx/pull/13591)
  [#13590](https://github.com/mixxxdj/mixxx/issues/13590)
  [#13575](https://github.com/mixxxdj/mixxx/pull/13575)
* 播放列表：排序时保持正确的曲目选择（#位置）
  [#13103](https://github.com/mixxxdj/mixxx/pull/13103)
* 曲目文件导出：多项修复
  [#13610](https://github.com/mixxxdj/mixxx/pull/13610)
* 控制器引擎：统一/改进日志记录，展开错误对话框的详细信息框
  [#13626](https://github.com/mixxxdj/mixxx/pull/13626)
* 修复效果引擎中的量化（节拍器效果）
  [#13636](https://github.com/mixxxdj/mixxx/pull/13636)
  [#13733](https://github.com/mixxxdj/mixxx/pull/13733)
* Musicbrainz：改进的消息
  [#13672](https://github.com/mixxxdj/mixxx/pull/13672)
  [#13673](https://github.com/mixxxdj/mixxx/pull/13673)
* 修复短曲目情况下的 ReplayGain 检测
  [#13680](https://github.com/mixxxdj/mixxx/pull/13680)
  [#13676](https://github.com/mixxxdj/mixxx/issues/13676)
  [#13702](https://github.com/mixxxdj/mixxx/issues/13702)
  [#13703](https://github.com/mixxxdj/mixxx/pull/13703)
* 曲目菜单：避免 track 为 nullptr 时崩溃和用户体验问题
  [#13685](https://github.com/mixxxdj/mixxx/pull/13685)
* 在 Computer 功能视图中禁用「属性」快捷键
  [#13698](https://github.com/mixxxdj/mixxx/pull/13698)
* 波形概览：添加有关左键拖动的工具提示信息
  [#13739](https://github.com/mixxxdj/mixxx/pull/13739)
* 将 `hotcue_focus_color_next`/`_prev` 控制对象改为 `ControlPushButton`，以便直接映射
  [#13764](https://github.com/mixxxdj/mixxx/pull/13764)
* 缩放 svg 缓存以加快 hidpi 模式下的绘制速度 [#13679](https://github.com/mixxxdj/mixxx/pull/13679)
* 更新至 libdjinterop 0.22.1 以支持 Enigine Prime 4.0.1 [#13790](https://github.com/mixxxdj/mixxx/pull/13790)
* HID：发生错误时避免 hid_write()/hid_read() 重复出现错误消息
  [#13692](https://github.com/mixxxdj/mixxx/pull/13692)
  [#13660](https://github.com/mixxxdj/mixxx/issues/13660)
* 修复媒体库中封面导致的不必要重绘 [#13715](https://github.com/mixxxdj/mixxx/pull/13715)
* 修复启动自动混音时对无关碟机正在播放的检查
  [#13762](https://github.com/mixxxdj/mixxx/pull/13762)
  [#13734](https://github.com/mixxxdj/mixxx/issues/13734)
* 修复了抓取过程中 m_bufferInt 之前的读取问题
  [#13917](https://github.com/mixxxdj/mixxx/pull/13917)
  [#13916](https://github.com/mixxxdj/mixxx/issues/13916)
* 修复波形 EQ 高中可视化
  [#13923](https://github.com/mixxxdj/mixxx/pull/13923)
  [#13922](https://github.com/mixxxdj/mixxx/issues/13922)

## [2.4.1](https://github.com/mixxxdj/mixxx/milestone/41?closed=1) （2024-05-08）

### 控制器映射

* Behringer DDM4000 和 BCR2000：修复 JS 代码中的异常 [#12969](https://github.com/mixxxdj/mixxx/pull/12969)
* Denon DJ MC6000MK2：修复滤波器旋钮/按钮的映射 [#13166](https://github.com/mixxxdj/mixxx/pull/13166)
* Denon DJ MC7000：修复冗余参数并迁移至 `hotcue_x_status`
  [#13113](https://github.com/mixxxdj/mixxx/pull/13113)
  [#13121](https://github.com/mixxxdj/mixxx/pull/13121)
* Hercules Inpulse 200：配置 Shift+浏览器旋钮以滚动媒体库（快速） [#12932](https://github.com/mixxxdj/mixxx/pull/12932)
* Nintendo Wii Remote：修复有关 addOutput 的 hid 脚本 [#12973](https://github.com/mixxxdj/mixxx/pull/12973)
* Pioneer CDJ：修复与 addOutput 相关的 HID 脚本 [#12973](https://github.com/mixxxdj/mixxx/pull/12973)
* Pioneer DDJ-FLX4：添加波形缩放和其他映射改进
  [#12896](https://github.com/mixxxdj/mixxx/pull/12896)
  [#12842](https://github.com/mixxxdj/mixxx/pull/12842)
* Traktor Kontrol F1：修复了 hid-parser 和相关脚本 [#12876](https://github.com/mixxxdj/mixxx/pull/12876)
* Traktor S2 Mk1：修复警告 [#13145](https://github.com/mixxxdj/mixxx/pull/13145)
* Traktor S3：修复 macOS 上的地图崩溃问题 [#12840](https://github.com/mixxxdj/mixxx/pull/12840)
* 控制器 I/O 表：按显示字符串对操作列进行排序 [#13039](https://github.com/mixxxdj/mixxx/pull/13039)

### 目标支持

* 修复各种小构建问题
  [#12853](https://github.com/mixxxdj/mixxx/pull/12853)
  [#12847](https://github.com/mixxxdj/mixxx/pull/12847)
  [#12822](https://github.com/mixxxdj/mixxx/pull/12822)
  [#12892](https://github.com/mixxxdj/mixxx/pull/12892)
  [#13079](https://github.com/mixxxdj/mixxx/pull/13079)
  [#12989](https://github.com/mixxxdj/mixxx/pull/12989)
* CMakeLists：在 macOS 上始终更喜欢 OpenGL 框架
  [#13080](https://github.com/mixxxdj/mixxx/pull/13080)
* 在 Windows 安装程序和开始菜单中使用大写的 Mixxx
  [#13178](https://github.com/mixxxdj/mixxx/pull/13178)

### 皮肤

* Deere：使采样器行保持持久化 [#12928](https://github.com/mixxxdj/mixxx/pull/12928)
* Tango：删除不需要的波形 Singleton [#12938](https://github.com/mixxxdj/mixxx/pull/12938)
* Tango 64：修复主 VU 表
* 防止使用并行波形的自定义皮肤可能崩溃
  [#13043](https://github.com/mixxxdj/mixxx/pull/13043)
  [#12580](https://github.com/mixxxdj/mixxx/issues/12580)
  [#13136](https://github.com/mixxxdj/mixxx/pull/13136)
* 滑块工具提示：考虑向上/向下快捷工具提示的方向 + 添加对 WKnobComlated 的支持 [#13088](https://github.com/mixxxdj/mixxx/pull/13088)
* 工具提示：使用保存的循环功能更新“hotcue” [#12875](https://github.com/mixxxdj/mixxx/pull/12875)
* 动画长按同步按钮的锁定
  [#12990](https://github.com/mixxxdj/mixxx/pull/12990)
  [#13212](https://github.com/mixxxdj/mixxx/pull/13212)
* 波兰效果链控制 [#12805](https://github.com/mixxxdj/mixxx/pull/12805)
* 波形：在正确位置绘制循环渐变
  [#13061](https://github.com/mixxxdj/mixxx/pull/13061)
  [#13060](https://github.com/mixxxdj/mixxx/issues/13060)
* 波形/旋转：不要将键盘焦点放在点击上
  [#13174](https://github.com/mixxxdj/mixxx/pull/13174)
  [#13211](https://github.com/mixxxdj/mixxx/pull/13211)

### 媒体库

* 侧边栏：显示历史播放列表的曲目数量和持续时间
  [#13020](https://github.com/mixxxdj/mixxx/pull/13020)
  [#13019](https://github.com/mixxxdj/mixxx/issues/13019)
  [#12788](https://github.com/mixxxdj/mixxx/issues/12788)
  [#12880](https://github.com/mixxxdj/mixxx/issues/12880)
  [#12882](https://github.com/mixxxdj/mixxx/pull/12882)
* Computer 功能：在 Linux 上更新可移动设备 [#12893](https://github.com/mixxxdj/mixxx/pull/12893) [#12891](https://github.com/mixxxdj/mixxx/issues/12891)
* 播放列表：防止从锁定的播放列表中删除曲目 [#12927](https://github.com/mixxxdj/mixxx/pull/12927)
* 历史记录功能：修复导出后删除已删除曲目的问题
  [#13016](https://github.com/mixxxdj/mixxx/pull/13016)
  [#13000](https://github.com/mixxxdj/mixxx/issues/13000)
* BPM 显示使用所选区域设置的小数分隔符 [#13067](https://github.com/mixxxdj/mixxx/pull/13067) [#13051](https://github.com/mixxxdj/mixxx/issues/13051)
* 修复在 Linux/macOS 和 Windows 之间迁移时重新链接目录 [#12878](https://github.com/mixxxdj/mixxx/pull/12878)
* 允许在监视目录缺失时添加新目录
  [#12937](https://github.com/mixxxdj/mixxx/pull/12937)
  [#10481](https://github.com/mixxxdj/mixxx/issues/10481)
* 开始拖放曲目前需要最小移动距离
  [#13135](https://github.com/mixxxdj/mixxx/pull/13135)
  [#12902](https://github.com/mixxxdj/mixxx/issues/12902)
  [#12979](https://github.com/mixxxdj/mixxx/pull/12979)
* iTunes/Serato/Traktor/Rhythmbox：无法打开媒体库文件时打印错误
  [#13012](https://github.com/mixxxdj/mixxx/pull/13012)
* 播放列表：改进删除（清除）曲目文件后的表更新
  [#13127](https://github.com/mixxxdj/mixxx/pull/13127)
* 修复颜色列宽度问题 [#12852](https://github.com/mixxxdj/mixxx/pull/12852)
* 曲目：单击预览按钮时选择曲目行（仅在开始预览时）
  [#12791](https://github.com/mixxxdj/mixxx/pull/12791)
* 媒体库曲目菜单：在播放列表和 Crates 中也显示隐藏操作 [#11901](https://github.com/mixxxdj/mixxx/pull/11901)
* iTunes：在访问 iTunes XML 之前获取 FileAccess [#13013](https://github.com/mixxxdj/mixxx/pull/13013)

### 杂项

* 在打磨新样式之前，删除不必要的样式未打磨操作 [#12445](https://github.com/mixxxdj/mixxx/pull/12445)
* 开发人员工具：最初按组名称升序对控件进行排序 [#12884](https://github.com/mixxxdj/mixxx/pull/12884)
* 波形：修复跨越循环边界的划痕 [#13007](https://github.com/mixxxdj/mixxx/pull/13007)
* 碟机播放时禁止取消替换 [#13023](https://github.com/mixxxdj/mixxx/pull/13023) [#12906](https://github.com/mixxxdj/mixxx/issues/12906)
* 曲目属性对话框：快速连续应用两次时防止清除元数据
  [#12965](https://github.com/mixxxdj/mixxx/pull/12965)
  [#12963](https://github.com/mixxxdj/mixxx/issues/12963)
* 自动混音：修复关于碟机 3/4 正在播放的错误消息之后的按钮状态
  [#12976](https://github.com/mixxxdj/mixxx/pull/12976)
  [#12975](https://github.com/mixxxdj/mixxx/issues/12975)
* Tagfetcher：缓存获取的封面
  [#12301](https://github.com/mixxxdj/mixxx/pull/12301)
  [#11084](https://github.com/mixxxdj/mixxx/issues/11084)
* 避免 Beats 迭代器在 Beats::iteratorFrom 中一次性出现和 DEBUG_ASSERT
  [#13150](https://github.com/mixxxdj/mixxx/pull/13150)
  [#13149](https://github.com/mixxxdj/mixxx/issues/13149)
* 如果 CMakeCache.txt 中的资源路径不存在则显示提示
  [#12929](https://github.com/mixxxdj/mixxx/pull/12929)
* 始终计算彩色控制台输出的自动值 [#13153](https://github.com/mixxxdj/mixxx/pull/13153)
* 修复 macOS 和 Windows 上的 FLAC 录制问题
  [#10880](https://github.com/mixxxdj/mixxx/issues/10880)
  [#13154](https://github.com/mixxxdj/mixxx/pull/13154)
* LV Mix EQ：修复启用效果机架时的爆音
  [#13055](https://github.com/mixxxdj/mixxx/issues/13055)
  [#13073](https://github.com/mixxxdj/mixxx/pull/13073)
* 修复隐藏addOutput

## [2.4.0](https://github.com/mixxxdj/mixxx/milestone/15?closed=1) （2024-02-16）

### 音乐库：曲目表与曲目菜单

* 切换媒体库功能时记住曲目选择，修复初始选择等
  [#4177](https://github.com/mixxxdj/mixxx/pull/4177)
  [#4536](https://github.com/mixxxdj/mixxx/pull/4536)
  [#12321](https://github.com/mixxxdj/mixxx/pull/12321)
  [#12064](https://github.com/mixxxdj/mixxx/issues/12064)
  [#11196](https://github.com/mixxxdj/mixxx/pull/11196)
  [#11130](https://github.com/mixxxdj/mixxx/pull/11130)
* 新增显示曲目上次播放时间的媒体库列
  [#3140](https://github.com/mixxxdj/mixxx/pull/3140)
  [#3457](https://github.com/mixxxdj/mixxx/pull/3457)
  [#3494](https://github.com/mixxxdj/mixxx/pull/3494)
  [#3596](https://github.com/mixxxdj/mixxx/pull/3596)
  [#3740](https://github.com/mixxxdj/mixxx/pull/3740)
* 新增键盘快捷键 Ctrl+Enter 打开曲目属性 [#4347](https://github.com/mixxxdj/mixxx/pull/4347)
* Home/End 键跳转到第一行/最后一行 [#4850](https://github.com/mixxxdj/mixxx/pull/4850)
* 仅当未按下 Shift 时，才会在底部/顶部环绕选择内容
  [#11090](https://github.com/mixxxdj/mixxx/pull/11090)
  [#11100](https://github.com/mixxxdj/mixxx/pull/11100)
  [#12391](https://github.com/mixxxdj/mixxx/pull/12391)
* 允许通过按删除键隐藏/删除库中的曲目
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
* 修复记录表刷新问题 [#4648](https://github.com/mixxxdj/mixxx/pull/4648)
* 除了时间戳列中的日期之外还显示时间
  [#4900](https://github.com/mixxxdj/mixxx/pull/4900)
  [#10726](https://github.com/mixxxdj/mixxx/issues/10726)
  [#11020](https://github.com/mixxxdj/mixxx/pull/11020)
* 仅显示添加日期/上次播放日期列中的日期。将一天中的时间移至工具提示 [#3945](https://github.com/mixxxdj/mixxx/pull/3945)
* 右对齐 BPM、持续时间和比特率值 [#11634](https://github.com/mixxxdj/mixxx/pull/11634) [#11668](https://github.com/mixxxdj/mixxx/pull/11668) [#11657](https://github.com/mixxxdj/mixxx/issues/11657)
* 从播放计数器显示中删除括号 [#11357](https://github.com/mixxxdj/mixxx/pull/11357)
* 编辑皮肤控件后重新聚焦媒体库 [#11767](https://github.com/mixxxdj/mixxx/pull/11767)
* 修复大型播放列表的性能 [#11851](https://github.com/mixxxdj/mixxx/pull/11851) [#11724](https://github.com/mixxxdj/mixxx/issues/11724)
* 为评论栏添加多行编辑器委托 [#11752](https://github.com/mixxxdj/mixxx/pull/11752)
* 当视图垂直缩小时保持当前项目可见 [#11273](https://github.com/mixxxdj/mixxx/pull/11273)
* macOS 滚动条：确保最后一首曲目显示在库中 [#11669](https://github.com/mixxxdj/mixxx/pull/11669) [#9495](https://github.com/mixxxdj/mixxx/issues/9495)
* 添加操作以选择库中加载的曲目 [#4740](https://github.com/mixxxdj/mixxx/pull/4740)
* 添加分析和重新分析菜单
  [#4806](https://github.com/mixxxdj/mixxx/pull/4806)
  [#11873](https://github.com/mixxxdj/mixxx/pull/11873)
  [#11872](https://github.com/mixxxdj/mixxx/issues/11872)
* 添加对基于每个曲目的可变/恒定 BPM 的覆盖分析设置的支持 [#10931](https://github.com/mixxxdj/mixxx/pull/10931)
* 添加用于在 Discogs、SoundCloud 和 LastFM 上查找曲目元数据的菜单 [#4772](https://github.com/mixxxdj/mixxx/pull/4772) [#4836](https://github.com/mixxxdj/mixxx/pull/4836)
* 新增「删除曲目文件」操作，在 Qt >= 5.15 下执行「移至回收站」
  [#4560](https://github.com/mixxxdj/mixxx/pull/4560)
  [#4831](https://github.com/mixxxdj/mixxx/pull/4831)
  [#10763](https://github.com/mixxxdj/mixxx/issues/10763)
  [#11580](https://github.com/mixxxdj/mixxx/pull/11580)
  [#11577](https://github.com/mixxxdj/mixxx/issues/11577)
  [#11583](https://github.com/mixxxdj/mixxx/pull/11583)
  [#3212](https://github.com/mixxxdj/mixxx/pull/3212)
  [#11842](https://github.com/mixxxdj/mixxx/pull/11842)
* 允许清除评论字段
  [#4722](https://github.com/mixxxdj/mixxx/pull/4722)
  [#10615](https://github.com/mixxxdj/mixxx/issues/10615)
* 允许重置循环，也可以通过“[ChannelN]，loop_remove”控制对象
  [#4802](https://github.com/mixxxdj/mixxx/pull/4802)
  [#10748](https://github.com/mixxxdj/mixxx/issues/10748)
  [#12392](https://github.com/mixxxdj/mixxx/pull/12392)
  [#12521](https://github.com/mixxxdj/mixxx/pull/12521)
* 将「更新 ReplayGain」碟机操作加入曲目菜单 [#4031](https://github.com/mixxxdj/mixxx/pull/4031) [#4719](https://github.com/mixxxdj/mixxx/pull/4719)
* 恢复历史记录中的“从播放列表中删除” [#11591](https://github.com/mixxxdj/mixxx/pull/11591) [#10974](https://github.com/mixxxdj/mixxx/issues/10974)
* 如果任何选定的曲目 BPM 已解锁，则启用锁定 BPM 操作 [#12385](https://github.com/mixxxdj/mixxx/pull/12385)
* 按因素对 BPM 操作进行排序，显示预览（对于单轨） [#12701](https://github.com/mixxxdj/mixxx/pull/12701) [#10128](https://github.com/mixxxdj/mixxx/issues/10128)
* 在所有碟机的曲目菜单中提供相同功能 [#12214](https://github.com/mixxxdj/mixxx/pull/12214)
* 曲目表头：切换复选框后保持菜单打开 [#12218](https://github.com/mixxxdj/mixxx/pull/12218)

### 音乐库：侧边栏与搜索栏

* 添加 F2 和 Del/Backspace 快捷键，用于重命名和删除播放列表和包
  [#11172](https://github.com/mixxxdj/mixxx/pull/11172)
  [#11235](https://github.com/mixxxdj/mixxx/pull/11235)
  [#4697](https://github.com/mixxxdj/mixxx/pull/4697)
  [#4700](https://github.com/mixxxdj/mixxx/pull/4700)
  [#10294](https://github.com/mixxxdj/mixxx/issues/10294)
* 改进历史记录媒体库树的呈现
  [#2996](https://github.com/mixxxdj/mixxx/pull/2996)
  [#4298](https://github.com/mixxxdj/mixxx/pull/4298)
  [#10533](https://github.com/mixxxdj/mixxx/issues/10533)
* 历史记录：修复侧边栏上下文菜单操作
  [#4384](https://github.com/mixxxdj/mixxx/pull/4384)
  [#4297](https://github.com/mixxxdj/mixxx/pull/4297)
  [#10529](https://github.com/mixxxdj/mixxx/issues/10529)
* 历史记录：添加清理选项
  [#4726](https://github.com/mixxxdj/mixxx/pull/4726)
  [#9259](https://github.com/mixxxdj/mixxx/issues/9259)
  [#10714](https://github.com/mixxxdj/mixxx/issues/10714)
* 历史记录：修复删除曲目后播放计数的更新
  [#12258](https://github.com/mixxxdj/mixxx/pull/12258)
  [#12046](https://github.com/mixxxdj/mixxx/issues/12046)
  [#12256](https://github.com/mixxxdj/mixxx/issues/12256)
* 添加、重命名、删除、复制等后通过右键单击和选择来改善用户体验。
  [#11208](https://github.com/mixxxdj/mixxx/pull/11208)
  [#4193](https://github.com/mixxxdj/mixxx/pull/4193)
  [#10488](https://github.com/mixxxdj/mixxx/issues/10488)
  [#11574](https://github.com/mixxxdj/mixxx/pull/11574)
  [#11208](https://github.com/mixxxdj/mixxx/pull/11208)
  [#11712](https://github.com/mixxxdj/mixxx/pull/11712)
* 映射左箭头键跳转到父节点并激活它
  [#4253](https://github.com/mixxxdj/mixxx/pull/4253)
* Crates：仅存储或激活有效的同级 crate
  [#11770](https://github.com/mixxxdj/mixxx/pull/11770)
  [#11769](https://github.com/mixxxdj/mixxx/issues/11769)
* 将最近的搜索添加到搜索框的下拉菜单中
  [#3171](https://github.com/mixxxdj/mixxx/pull/3171)
  [#3262](https://github.com/mixxxdj/mixxx/pull/3262)
  [#4505](https://github.com/mixxxdj/mixxx/pull/4505)
* 重新启动时保存搜索查询
  [#4458](https://github.com/mixxxdj/mixxx/pull/4458)
  [#10517](https://github.com/mixxxdj/mixxx/issues/10517)
  [#10561](https://github.com/mixxxdj/mixxx/issues/10561)
  [#4571](https://github.com/mixxxdj/mixxx/pull/4571)
* 在浏览和录制视图中启用搜索 [#11014](https://github.com/mixxxdj/mixxx/pull/11014) [#11012](https://github.com/mixxxdj/mixxx/issues/11012) [#4382](https://github.com/mixxxdj/mixxx/pull/4382)
* 禁用搜索时更新清除按钮 [#4447](https://github.com/mixxxdj/mixxx/pull/4447)
* 修复首选项中搜索超时重置为默认值的问题 [#4504](https://github.com/mixxxdj/mixxx/pull/4504) [#10589](https://github.com/mixxxdj/mixxx/issues/10589)
* 在聚焦搜索框中按 Ctrl+F 选择整个搜索字符串 [#4515](https://github.com/mixxxdj/mixxx/pull/4515)
* 改进按键处理，修复弹出窗口中的故障，去除空格 [#4658](https://github.com/mixxxdj/mixxx/pull/4658)
* 若已发送搜索查询，按 Enter 跳转至曲目表 [#4844](https://github.com/mixxxdj/mixxx/pull/4844)
  将完成条目推至顶部，使上/下行为自然
* 移除 ESC 快捷键，改用新的 `[Library],focused_widget` [#4571](https://github.com/mixxxdj/mixxx/pull/4571)
  [#11030](https://github.com/mixxxdj/mixxx/pull/11030)
  [#10975](https://github.com/mixxxdj/mixxx/issues/10975)
* 在播放列表和包之间切换时恢复之前的搜索词
  [#11129](https://github.com/mixxxdj/mixxx/pull/11129)
  [#11015](https://github.com/mixxxdj/mixxx/issues/11015)
  [#11477](https://github.com/mixxxdj/mixxx/pull/11477)
  [#11476](https://github.com/mixxxdj/mixxx/issues/11476)
* 添加选项以禁用自动完成和历史记录 [#10942](https://github.com/mixxxdj/mixxx/pull/10942) [#10634](https://github.com/mixxxdj/mixxx/issues/10634)
* 需要输入或右键才能搜索自动完成的字符串
  [#11207](https://github.com/mixxxdj/mixxx/pull/11207)
  [#11289](https://github.com/mixxxdj/mixxx/pull/11289)
  [#11287](https://github.com/mixxxdj/mixxx/issues/11287)
* 允许使用 := 和引号来查找精确匹配 [#12063](https://github.com/mixxxdj/mixxx/pull/12063) [#10699](https://github.com/mixxxdj/mixxx/issues/10699)

### 音乐库：后端与数据库

* 添加新的“[AutoDJ],add_random_track”以使控制器可以访问此功能 [#3076](https://github.com/mixxxdj/mixxx/pull/3076)
* 不要在 Mixxx 数据库中存储或更新缺失曲目的元数据，以避免与文件标签不一致 [#3811](https://github.com/mixxxdj/mixxx/pull/3811)
* 将媒体库架构更新至 37，以便在元数据导入/导出时同步文件修改时间与曲目来源
  [#3978](https://github.com/mixxxdj/mixxx/pull/3978)
  [#4012](https://github.com/mixxxdj/mixxx/pull/4012)
* 曲目元数据：修复文件标签的同步（导入/导出）
  [#4628](https://github.com/mixxxdj/mixxx/pull/4628)
  [#4631](https://github.com/mixxxdj/mixxx/pull/4631)
  [#4847](https://github.com/mixxxdj/mixxx/pull/4847) [#10782](https://bugs.launchpad.net/bugs/1981106)
* 曲目元数据：不要覆盖未变更的多值字段 [#12613](https://github.com/mixxxdj/mixxx/pull/12613) [#12587](https://github.com/mixxxdj/mixxx/issues/12587)
* 若文件标签缺失，可选择在重新导入时重置元数据（通过「[Library] ResetMissingTagMetadataOnImport 1」启用）。 [#4873](https://github.com/mixxxdj/mixxx/pull/4873)
* 日志记录：抑制预期且无害的架构迁移错误 [#4248](https://github.com/mixxxdj/mixxx/pull/4248)
* 修复未定义 BPM 值的处理
  [#4062](https://github.com/mixxxdj/mixxx/pull/4062)
  [#4063](https://github.com/mixxxdj/mixxx/pull/4063)
  [#4100](https://github.com/mixxxdj/mixxx/pull/4100)
  [#4154](https://github.com/mixxxdj/mixxx/pull/4154)
  [#4165](https://github.com/mixxxdj/mixxx/pull/4165)
  [#4168](https://github.com/mixxxdj/mixxx/pull/4168)
* 自动分析和优化数据库 [#4199](https://github.com/mixxxdj/mixxx/pull/4199)
* 加载曲目时修改文件后重新导入和更新元数据 [#4218](https://github.com/mixxxdj/mixxx/pull/4218)
* 编辑控件后重新启用快捷方式
  [#4360](https://github.com/mixxxdj/mixxx/pull/4360)
  [#10184](https://github.com/mixxxdj/mixxx/issues/10184)
  [#10523](https://github.com/mixxxdj/mixxx/issues/10523)
* 允许从磁盘中删除磁道 [#3212](https://github.com/mixxxdj/mixxx/pull/3212) [#4639](https://github.com/mixxxdj/mixxx/pull/4639)
* 修复数据库中播放计数器的偶尔重置 [#4578](https://github.com/mixxxdj/mixxx/pull/4578) [#10617](https://github.com/mixxxdj/mixxx/issues/10617)
* 实验性：修复未定义的 MusicBrainz 录音 ID 的写入 [#4694](https://github.com/mixxxdj/mixxx/pull/4694)
* Traktor 媒体库：修复导入曲目调性 [#4701](https://github.com/mixxxdj/mixxx/pull/4701)
* 修复使用 URL 格式导出带有曲目和特殊字符的 m3u 文件 [#4752](https://github.com/mixxxdj/mixxx/pull/4752)
* 媒体库扫描器：在添加前对文件排序 [#10919](https://github.com/mixxxdj/mixxx/pull/10919)
* Library Scanner：修复曲目重定位查询 [#12462](https://github.com/mixxxdj/mixxx/pull/12462)
* 菜单栏：添加重新扫描媒体库的快捷键 [#11136](https://github.com/mixxxdj/mixxx/pull/11136)
* 播放列表：简化导入功能，在#后缀前添加空格 [#12246](https://github.com/mixxxdj/mixxx/pull/12246)
* EngineRecord 停止后销毁 PlayerInfo 以修复调试断言 [#12341](https://github.com/mixxxdj/mixxx/pull/12341) [#12242](https://github.com/mixxxdj/mixxx/issues/12242)
* iTunes：模块化导入器，并在 macOS 上使用 `iTunesLibrary` 以兼容 `Music.app`
  [#11353](https://github.com/mixxxdj/mixxx/pull/11353)
  [#11256](https://github.com/mixxxdj/mixxx/issues/11256)
  [#11446](https://github.com/mixxxdj/mixxx/pull/11446)
  [#11444](https://github.com/mixxxdj/mixxx/pull/11444)
  [#11503](https://github.com/mixxxdj/mixxx/pull/11503)
  [#11500](https://github.com/mixxxdj/mixxx/pull/11500)
  [#11509](https://github.com/mixxxdj/mixxx/pull/11509)
* iTunes：修复单元测试期间由于未初始化引用而导致的偶发崩溃。 [#11666](https://github.com/mixxxdj/mixxx/pull/11666)
* iTunes：通过 id（而不是名称）识别播放列表，允许重复的播放列表名称 [#11794](https://github.com/mixxxdj/mixxx/pull/11794)
* iTunes：重新启用测试，并在模型中新增 `composer`、`playCount`、`lastPlayedAt` 和 `dateAdded` [#11948](https://github.com/mixxxdj/mixxx/pull/11948)
* 修复设置错误的默认提示颜色 [#11554](https://github.com/mixxxdj/mixxx/pull/11554) [#11260](https://github.com/mixxxdj/mixxx/issues/11260)
* 确保重新分析 BPM 无效的曲目 [#2776](https://github.com/mixxxdj/mixxx/pull/2776)
* 支持将 crates、播放列表和媒体库导出到 Engine Prime 及 Denon 独立控制器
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
* Rekordbox：保存所有循环并纠正 CoreAudio 的 AAC 时序偏移 [#2779](https://github.com/mixxxdj/mixxx/pull/2779)
* Rekordbox：修复因子 ID 无效导致播放列表缺失的问题 [#10955](https://github.com/mixxxdj/mixxx/pull/10955)
* Rekordbox：修复解析损坏的 PDB 文件时未处理的异常
  [#10452](https://github.com/mixxxdj/mixxx/issues/10452)
  [#4040](https://github.com/mixxxdj/mixxx/pull/4040)
* 改进架构迁移期间的日志消息 [#2979](https://github.com/mixxxdj/mixxx/pull/2979)
* 在集合中搜索相关曲目
  [#3181](https://github.com/mixxxdj/mixxx/pull/3181)
  [#3213](https://github.com/mixxxdj/mixxx/pull/3213)
  [#2796](https://github.com/mixxxdj/mixxx/pull/2796)
  [#4207](https://github.com/mixxxdj/mixxx/pull/4207)

### 同步

* 添加对为同步锁定设置显式领导者的支持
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
* 修复克隆曲目时动态曲目与同步的音高问题
  [#12515](https://github.com/mixxxdj/mixxx/pull/12515)
* 修复使用同步时半/双 BPM 计算的问题
  [#3899](https://github.com/mixxxdj/mixxx/pull/3899)
  [#3706](https://github.com/mixxxdj/mixxx/pull/3706)
* 同步锁定：禁用同步时不寻找相位 [#4169](https://github.com/mixxxdj/mixxx/pull/4169)
* 同步锁定：修复单人同步的问题
  [#4155](https://github.com/mixxxdj/mixxx/pull/4155)
  [#4389](https://github.com/mixxxdj/mixxx/pull/4389)
* 刮擦后重新同步到领导者 [#4005](https://github.com/mixxxdj/mixxx/pull/4005)
* 修复从零淡出或淡入零时的音频伪影 [#4363](https://github.com/mixxxdj/mixxx/pull/4363)
* EngineBuffer：在同步播放期间加载新曲目时修复断言 [#4682](https://github.com/mixxxdj/mixxx/pull/4682)

### 音频编解码器

* 添加对 m4v 文件的支持 [#4088](https://github.com/mixxxdj/mixxx/pull/4088)
* 修复从 FAAD2 解码问题中恢复的问题 [#2850](https://github.com/mixxxdj/mixxx/pull/2850)
* MP3：将可恢复的错误记录为信息而不是警告 [#4365](https://github.com/mixxxdj/mixxx/pull/4365)
* MP3：垃圾检测修复 [#12464](https://github.com/mixxxdj/mixxx/pull/12464)
* MP3：提高 Windows 上的解码精度 [#11911](https://github.com/mixxxdj/mixxx/pull/11911) [#11888](https://github.com/mixxxdj/mixxx/issues/11888)
* AAC 编码器：修复内存泄漏 [#4386](https://github.com/mixxxdj/mixxx/pull/4386) [#4408](https://github.com/mixxxdj/mixxx/pull/4408)
* 通过考虑内容的实际 MIME 类型来提高文件类型检测的稳健性。 [#7970](https://github.com/mixxxdj/mixxx/issues/7970) [#4356](https://github.com/mixxxdj/mixxx/pull/4356) [#4357](https://github.com/mixxxdj/mixxx/pull/4357)
* 通过从内容确定 MIME 类型，修复文件扩展名错误时的文件类型检测
  [#4602](https://github.com/mixxxdj/mixxx/pull/4602)
  [#4600](https://github.com/mixxxdj/mixxx/pull/4600)
  [#4615](https://github.com/mixxxdj/mixxx/pull/4615)
  [#7970](https://github.com/mixxxdj/mixxx/issues/7970)
  [#10624](https://github.com/mixxxdj/mixxx/issues/10624)
  [#4683](https://github.com/mixxxdj/mixxx/pull/4683)
  [#10669](https://github.com/mixxxdj/mixxx/issues/10669)
* 修复 AIFF 文件的类型检测 [#4364](https://github.com/mixxxdj/mixxx/pull/4364)
* 修复 ModPlug 文件的同步时间戳 [#4826](https://github.com/mixxxdj/mixxx/pull/4826) [#10758](https://github.com/mixxxdj/mixxx/issues/10758)
* ID3v2解析：改进日志警告 [#4610](https://github.com/mixxxdj/mixxx/pull/4610)
* ID3v2解析：修复评论字段导入不一致的问题 [#11249](https://github.com/mixxxdj/mixxx/pull/11249)
* 在 macOS 上启用 Modpug 和 Wavpack 支持 [#11182](https://github.com/mixxxdj/mixxx/pull/11182) [#11119](https://github.com/mixxxdj/mixxx/issues/11119)
* 修复文件元数据错误消息中缺少文件名的问题 [#11965](https://github.com/mixxxdj/mixxx/pull/11965) [#11964](https://github.com/mixxxdj/mixxx/issues/11964)
* 验证“第一个声音”作为分析健全性检查
  [#4773](https://github.com/mixxxdj/mixxx/pull/4773)
  [#11887](https://github.com/mixxxdj/mixxx/pull/11887)
  [#11946](https://github.com/mixxxdj/mixxx/pull/11946)
  [#11940](https://github.com/mixxxdj/mixxx/issues/11940)
* 在 Linux 上修复第一个 m4a 块中的零 [#11879](https://github.com/mixxxdj/mixxx/pull/11879)
* 使用 ffmpeg 解码 m4a 文件时修复重叠缓冲区 [#11760](https://github.com/mixxxdj/mixxx/pull/11760) [#11545](https://github.com/mixxxdj/mixxx/issues/11545)
* 修复带有嵌入式封面艺术的 opus 文件可能发生的崩溃，并需要 TagLib 1.11 或更高版本
  [#4251](https://github.com/mixxxdj/mixxx/pull/4251)
  [#4252](https://github.com/mixxxdj/mixxx/pull/4252) [#10500](https://github.com/mixxxdj/mixxx/issues/10500)

### 音频引擎

* 添加对已保存循环的支持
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
* 修复同时按下多个提示按钮时的问题 [#3382](https://github.com/mixxxdj/mixxx/pull/3382)
* 修复主提示点/位置的同步
  [#4137](https://github.com/mixxxdj/mixxx/pull/4137)
  [#10478](https://github.com/mixxxdj/mixxx/issues/10478)
  [#4153](https://github.com/mixxxdj/mixxx/pull/4153)
* 调整 ReplayGain：允许用户根据碟机预增益值更新 ReplayGain 值 [#4031](https://github.com/mixxxdj/mixxx/pull/4031)
* 为beatjump大小添加一半/双重控制 [#4269](https://github.com/mixxxdj/mixxx/pull/4269)
* 再次按弹出实现取消弹出
  [#4668](https://github.com/mixxxdj/mixxx/pull/4668)
  [#11246](https://github.com/mixxxdj/mixxx/pull/11246)
* 通过双击弹出实现取消替换
  [#11246](https://github.com/mixxxdj/mixxx/pull/11246)
* 允许通过beatloop_activate取消活动循环 [#4328](https://github.com/mixxxdj/mixxx/pull/4328) [#9950](https://github.com/mixxxdj/mixxx/issues/9950)
* 滑动模式：离开滑动模式时保留活动（常规）循环 [#11435](https://github.com/mixxxdj/mixxx/pull/11435) [#6993](https://github.com/mixxxdj/mixxx/issues/6993)
* 修复弹出曲目时可能出现的段错误 [#4362](https://github.com/mixxxdj/mixxx/pull/4362) [#10497](https://github.com/mixxxdj/mixxx/issues/10497)
* 修复从控制器弹出曲目时可能发生的崩溃 [#11884](https://github.com/mixxxdj/mixxx/pull/11884) [#11819](https://github.com/mixxxdj/mixxx/issues/11819)
* 修复循环在曲目开始之前的断言 [#4383](https://github.com/mixxxdj/mixxx/pull/4383) [#10556](https://github.com/mixxxdj/mixxx/issues/10556)
* 修复并改进各种情况下的节拍捕捉 [#4366](https://github.com/mixxxdj/mixxx/pull/4366) [#10541](https://github.com/mixxxdj/mixxx/issues/10541)
* 不要立即擦除不适用的声音配置 [#4544](https://github.com/mixxxdj/mixxx/pull/4544)
* Rubberband：支持版本 3“更精细”（接近高保真质量）设置，在 Windows 和 MacO 上以及在 Linux 上可用时
  [#4853](https://github.com/mixxxdj/mixxx/pull/4853)
  [#4855](https://github.com/mixxxdj/mixxx/pull/4855)
  [#11047](https://github.com/mixxxdj/mixxx/pull/11047)
* Rubberband：补上缺失的填充，避免吞掉起始瞬态 [#11120](https://github.com/mixxxdj/mixxx/pull/11120)
* Rubberband：提高 R3“更精细”的单兼容性 [#11418](https://github.com/mixxxdj/mixxx/pull/11418)
* 修复弹出曲目时可能发生的崩溃 [#11334](https://github.com/mixxxdj/mixxx/pull/11334) [#11257](https://github.com/mixxxdj/mixxx/issues/11257)
* 添加beatjump_size的范围限制为512 [#11248](https://github.com/mixxxdj/mixxx/pull/11248) [#11203](https://github.com/mixxxdj/mixxx/issues/11203)
* 自动混音：在没有定义前奏的情况下提示曲目后修复尖锐的剪切过渡 [#11629](https://github.com/mixxxdj/mixxx/pull/11629) [#11621](https://github.com/mixxxdj/mixxx/issues/11621)
* 自动混音：不要使用已删除的前奏结束和后奏开始制作器，而是使用过渡时间 [#11830](https://github.com/mixxxdj/mixxx/pull/11830)
* 自动混音：修复更新许多选定曲目的持续时间时 GUI 冻结的问题
  [#12530](https://github.com/mixxxdj/mixxx/pull/12530)
  [#12520](https://github.com/mixxxdj/mixxx/issues/12520)
  [#12537](https://github.com/mixxxdj/mixxx/pull/12537)
* KeyControl：修复按键锁定/解锁错误，重置音高调整 [4710](https://github.com/mixxxdj/mixxx/pull/4710)
* 循环：修复循环移动的断言 [#11735](https://github.com/mixxxdj/mixxx/pull/11735)
* 循环：弹出时重置loop_end_pos [#12224](https://github.com/mixxxdj/mixxx/pull/12224) [#12223](https://github.com/mixxxdj/mixxx/issues/12223)
* 修复 Loop_out 不回溯的问题 [#12739](https://github.com/mixxxdj/mixxx/pull/12739) [#12742](https://github.com/mixxxdj/mixxx/pull/12742)
* ReadAheadManager：修复循环环绕读取器条件 [#11717](https://github.com/mixxxdj/mixxx/pull/11717)
* 滑动模式：仅当在滑动之前启用时才考虑背景位置的循环 [#11848](https://github.com/mixxxdj/mixxx/pull/11848) [#11844](https://github.com/mixxxdj/mixxx/issues/11844)
* 使碟机的交叉推子分配保持持久化 [#12074](https://github.com/mixxxdj/mixxx/pull/12074) [#10122](https://github.com/mixxxdj/mixxx/issues/10122)
* 修复克隆曲目的增益问题 [#12435](https://github.com/mixxxdj/mixxx/pull/12435) [#10550](https://github.com/mixxxdj/mixxx/issues/10550)

### 控制器映射

* 新：Hercules DJControl MIX 控制器映射 [#11279](https://github.com/mixxxdj/mixxx/pull/11279)
* 新：基于 DDJ-400 的 Pioneer DDJ-FLX4 控制器映射 [#11245](https://github.com/mixxxdj/mixxx/pull/11245)
* 新：Traktor Kontrol S4 Mk3 控制器映射 [#11284](https://github.com/mixxxdj/mixxx/pull/11284)
* 新：Traktor Kontrol Z1 HID 控制器映射 [#12366](https://github.com/mixxxdj/mixxx/pull/12366) [#12426](https://github.com/mixxxdj/mixxx/pull/12426)
* 新：Yaeltex MiniMixxx 控制器映射 [#4350](https://github.com/mixxxdj/mixxx/pull/4350)
* Behringer DDM4000 调音台：更新控制器映射 [#4262](https://github.com/mixxxdj/mixxx/pull/4262) [#4799](https://github.com/mixxxdj/mixxx/pull/4799)
* Hercules DJ Console RMX：用itch_set_default替换未定义的CO名称pitch_reset [#12441](https://github.com/mixxxdj/mixxx/pull/12441)
* Korg nanoKONTROL2：不要尝试配置超过 4 台主碟机 [#12322](https://github.com/mixxxdj/mixxx/pull/12322) [#12317](https://github.com/mixxxdj/mixxx/issues/12317)
* Korg nanoKONTROL2：与 Mixco 脚本一起删除 [#2682](https://github.com/mixxxdj/mixxx/pull/2682)
* MAudio Xponent：与 Mixco 脚本一起删除 [#2682](https://github.com/mixxxdj/mixxx/pull/2682)
* MIDI4lights：为 beginTimer 回调提供匿名函数表达式形式 [#12048](https://github.com/mixxxdj/mixxx/pull/12048)
* Novation Twitch：与 Mixco 脚本一起删除 [#2682](https://github.com/mixxxdj/mixxx/pull/2682)
* Novation Launchpad：更新控制器脚本 [#2600](https://github.com/mixxxdj/mixxx/pull/2600) [#11914](https://github.com/mixxxdj/mixxx/pull/11914)
* Numark DJ2GO2 Touch：修复采样器、hotcue、beatloop 按钮 [#4287](https://github.com/mixxxdj/mixxx/pull/4287) [#11595](https://github.com/mixxxdj/mixxx/pull/11595)
* Numark MixTrack Pro 3：修复 beginTimer 回调语法 [#12401](https://github.com/mixxxdj/mixxx/pull/12401) [#12369](https://github.com/mixxxdj/mixxx/issues/12369)
* Roland DJ-505：使闪烁灯同步闪烁以及其他改进 [#4159](https://github.com/mixxxdj/mixxx/pull/4159) [#4517](https://github.com/mixxxdj/mixxx/pull/4517)
* Traktor Kontrol S2 MK1：添加校准和重构 [#11237](https://github.com/mixxxdj/mixxx/pull/11237)
* Traktor Kontrol S2 MK2 修复加载链条预设 CO [#11823](https://github.com/mixxxdj/mixxx/pull/11823) [#10667](https://github.com/mixxxdj/mixxx/issues/10667)
* Traktor Kontrol S2 MK3：使用 FX 选择按钮设置快速效果预设
  [#11702](https://github.com/mixxxdj/mixxx/pull/11702)
* Traktor Kontrol S3：脚本改进、类似普通的 FX 行为、控制初始化、更好的搓盘等等
  [#11199](https://github.com/mixxxdj/mixxx/pull/11199)
  [#10645](https://github.com/mixxxdj/mixxx/issues/10645)
  [#12409](https://github.com/mixxxdj/mixxx/pull/12409)
  [#12510](https://github.com/mixxxdj/mixxx/pull/12510)
* 多个映射：修复 `waveform_zoom` 范围 [#12393](https://github.com/mixxxdj/mixxx/pull/12393)
* 各种映射：确保创建所需的采样器 [#12769](https://github.com/mixxxdj/mixxx/pull/12769)

### 控制器后端

* 如果控制器映射尝试访问不存在的控制对象，切勿引发致命错误 [#2947](https://github.com/mixxxdj/mixxx/pull/2947)
* 添加对访问 HID FeatureReports 的支持
  [#11326](https://github.com/mixxxdj/mixxx/pull/11326)
  [#10828](https://github.com/mixxxdj/mixxx/issues/10828)
  [#11664](https://github.com/mixxxdj/mixxx/pull/11664)
* 添加请求 HID InputReports 的函数，以确定启动时的控制器状态 [#3317](https://github.com/mixxxdj/mixxx/pull/3317)
* 排除HID设备：义隆触摸屏 [#11324](https://github.com/mixxxdj/mixxx/pull/11324) [#11323](https://github.com/mixxxdj/mixxx/issues/11323)
* 在开发者模式下显示隐藏的 HID 设备 [#11317](https://github.com/mixxxdj/mixxx/pull/11317)
* 在 Linux 上使用 hidapi 的 hidraw 后端代替 libusb [#4054](https://github.com/mixxxdj/mixxx/pull/4054)
* 修复损坏的 HID 控制器映射 Traktor Kontrol S2 MK3 等 [#11470](https://github.com/mixxxdj/mixxx/pull/11470) [#11461](https://github.com/mixxxdj/mixxx/issues/11461)
* HID 映射：现代化并编写 common-hid-packet-parser.js 文档 [#4718](https://github.com/mixxxdj/mixxx/pull/4718) [#4894](https://github.com/mixxxdj/mixxx/pull/4894)
* HID 映射：common-hid-packet-parser.js 的小修复 [#11925](https://github.com/mixxxdj/mixxx/pull/11925)
* HID 映射：将 [Main] 添加到有效组列表中 [#12102](https://github.com/mixxxdj/mixxx/pull/12102) [#12406](https://github.com/mixxxdj/mixxx/pull/12406)
* 始终使用“映射”而不是“预设”来引用控制器映射 [#3472](https://github.com/mixxxdj/mixxx/pull/3472)
* 引入新控制对象 `[Library],show_track_menu`，用于打开/关闭曲目菜单 [#4465](https://github.com/mixxxdj/mixxx/pull/4465)
* 引入新控制对象 `[Library],sort_focused_column` [#4749](https://github.com/mixxxdj/mixxx/pull/4749) [#4763](https://github.com/mixxxdj/mixxx/pull/4763) [#10719](https://github.com/mixxxdj/mixxx/issues/10719)
* 引入新控制对象 `[Master],indicator_250millis` 和 `[Master],indicator_500millis` [#4157](https://github.com/mixxxdj/mixxx/pull/4157)
* 引入新控制对象 `[Library],clear_search` [#4331](https://github.com/mixxxdj/mixxx/pull/4331)
* 引入新控制对象 `[Library],focused_widget`，直接聚焦媒体库 [#4369](https://github.com/mixxxdj/mixxx/pull/4369) [#4490](https://github.com/mixxxdj/mixxx/pull/4490)
* 引入新控制对象 `LoadTrackFromDeck` 和 `LoadTrackFromSampler` [#11244](https://github.com/mixxxdj/mixxx/pull/11244)
* 如果之前已禁用控制器，则不会自动启用控制器 [#4244](https://github.com/mixxxdj/mixxx/pull/4244) [#10503](https://github.com/mixxxdj/mixxx/issues/10503)
* 为控制器日志记录启用 Qt 日志记录类别 [#4523](https://github.com/mixxxdj/mixxx/pull/4523)
* 修复 Mixxx 关闭期间由于控制器连接失效而出现的段错误 [#4476](https://github.com/mixxxdj/mixxx/pull/4476) [#10553](https://github.com/mixxxdj/mixxx/issues/10553)
* 组件 JS：修复同步按钮 [#4329](https://github.com/mixxxdj/mixxx/pull/4329)
* 组件 JS：为欧氏模添加 script.posMod [#11415](https://github.com/mixxxdj/mixxx/pull/11415)
* 组件 JS：使 JogWheelBasic 正确切换其控制的碟机 [#11913](https://github.com/mixxxdj/mixxx/pull/11913) [#11867](https://github.com/mixxxdj/mixxx/issues/11867)
* 为映射连接添加 Trace，以允许 JS 分析 [#4766](https://github.com/mixxxdj/mixxx/pull/4766)
* 控制器首选项：允许在选择“无映射”的情况下创建新映射
  [#4905](https://github.com/mixxxdj/mixxx/pull/4905)
  [#10540](https://github.com/mixxxdj/mixxx/issues/10540)
  [#10539](https://github.com/mixxxdj/mixxx/issues/10539)
* 为引擎和控制器脚本 API 添加 TypeScript 声明，以在映射开发过程中改进 IDE 代码完成 [#4759](https://github.com/mixxxdj/mixxx/pull/4759)
* 退役 Mixco 脚本 [#2682](https://github.com/mixxxdj/mixxx/pull/2682)
* 放宽 `ControllerScriptInterfaceLegacy` 方法的严格性。 [#11474](https://github.com/mixxxdj/mixxx/pull/11474) [#11473](https://github.com/mixxxdj/mixxx/issues/11473)
* 不在开发人员工具窗口中显示 ControlObject 别名 [#12265](https://github.com/mixxxdj/mixxx/pull/12265)
* 不要在 C++ 代码/键盘映射/皮肤中使用已弃用的控制对象 [#11990](https://github.com/mixxxdj/mixxx/pull/11990)
* 修复采样器 `end_of_track` 控制对象的创建 [#12305](https://github.com/mixxxdj/mixxx/pull/12305) [#12304](https://github.com/mixxxdj/mixxx/issues/12304)
* 添加测试 SoftTakeoverTest.CatchOutOfBounds [#12114](https://github.com/mixxxdj/mixxx/pull/12114) [#12011](https://github.com/mixxxdj/mixxx/issues/12011)
* 使用 MIDI 向导使 WHotcueButton 变得易于学习 [#12252](https://github.com/mixxxdj/mixxx/pull/12252)
* 控件选择器菜单：新增 `waveform_zoom_set_default` [#12247](https://github.com/mixxxdj/mixxx/pull/12247)
* CO重命名
  [#12022](https://github.com/mixxxdj/mixxx/pull/12022)
  [#12021](https://github.com/mixxxdj/mixxx/pull/12021)
  [#11998](https://github.com/mixxxdj/mixxx/pull/11998)
  [#11996](https://github.com/mixxxdj/mixxx/pull/11996)
  [#11980](https://github.com/mixxxdj/mixxx/pull/11980)
  [#12007](https://github.com/mixxxdj/mixxx/pull/12007)
* 从外观中删除已弃用的 ControlObject [#12030](https://github.com/mixxxdj/mixxx/pull/12030)
* 如果使用已弃用的控件，则记录警告 [#11972](https://github.com/mixxxdj/mixxx/pull/11972)
* ControlObject 别名改进 [#11973](https://github.com/mixxxdj/mixxx/pull/11973)
* 键盘映射：如果按住按键，则重复某些控制操作 [#12474](https://github.com/mixxxdj/mixxx/pull/12474)
* 键盘映射：返回触发双击，将预览功能移动到 P / Shift+P [#12639](https://github.com/mixxxdj/mixxx/pull/12639)
* 键盘映射：各种修复 [#12730](https://github.com/mixxxdj/mixxx/pull/12730)
* 更新键盘表 [#12578](https://github.com/mixxxdj/mixxx/pull/12578)
* 日志：支持 `QT_MESSAGE_PATTERN` 环境变量
  [#3204](https://github.com/mixxxdj/mixxx/pull/3204)
  [#3518](https://github.com/mixxxdj/mixxx/pull/3518)
* 避免 `stars_up/_down` 控制对象的问题 [#12591](https://github.com/mixxxdj/mixxx/pull/12591)
* hotcue_X_color 控制：修复未存储在提示中的颜色 [#12733](https://github.com/mixxxdj/mixxx/pull/12733)

### 皮肤

* 添加谐波键轮窗口
  [#1695](https://github.com/mixxxdj/mixxx/pull/1695)
  [#3622](https://github.com/mixxxdj/mixxx/pull/3622)
  [#3624](https://github.com/mixxxdj/mixxx/pull/3624)
* 允许在首选项中缩放皮肤
  [#3960](https://github.com/mixxxdj/mixxx/pull/3960)
  [#11588](https://github.com/mixxxdj/mixxx/pull/11588)
  [#11586](https://github.com/mixxxdj/mixxx/issues/11586)
* 修复 HiDPI/Retina 屏幕上的图标渲染 [#12407](https://github.com/mixxxdj/mixxx/pull/12407) [#12361](https://github.com/mixxxdj/mixxx/issues/12361)
* 增加 pixmapCache 大小限制并使其依赖于 devicePixelRatio（对于 HiDPI/Retina 显示器） [#12416](https://github.com/mixxxdj/mixxx/pull/12416)
* 让节拍指示器控制行为更加自然 [#3608](https://github.com/mixxxdj/mixxx/pull/3608)
* 修复无可用皮肤时的崩溃
  [#3918](https://github.com/mixxxdj/mixxx/pull/3918)
  [#3939](https://github.com/mixxxdj/mixxx/pull/3939)
* 修复启动时皮肤目录无效导致的崩溃 [#4575](https://github.com/mixxxdj/mixxx/pull/4575) [#10461](https://github.com/mixxxdj/mixxx/issues/10461)
* 修复泄漏的控件 [#4213](https://github.com/mixxxdj/mixxx/pull/4213) [#10293](https://github.com/mixxxdj/mixxx/issues/10293)
* 修复从 Shade 切换到其他皮肤的问题 [#4421](https://github.com/mixxxdj/mixxx/pull/4421) [#10558](https://github.com/mixxxdj/mixxx/issues/10558)
* 使用双击重置旋钮和滑块 [#4509](https://github.com/mixxxdj/mixxx/pull/4509) [#9947](https://github.com/mixxxdj/mixxx/issues/9947)
* 皮肤控制对象使用 info 而非 warning 日志 [#4525](https://github.com/mixxxdj/mixxx/pull/4525)
* Spinny：允许在运行时切换封面艺术 [#4565](https://github.com/mixxxdj/mixxx/pull/4565) [#10015](https://github.com/mixxxdj/mixxx/issues/10015)
* 直通：改善 UI / UX [#4794](https://github.com/mixxxdj/mixxx/pull/4794)
* 旋钮：隐藏滚轮事件上的光标 0.8 秒 [#11077](https://github.com/mixxxdj/mixxx/pull/11077)
* 将皮肤控件 hack 移入 C++（缓动盘/封面控件、麦克风/闪避控件） [#11183](https://github.com/mixxxdj/mixxx/pull/11183)
* LateNight：将徽标移至右侧 [#4677](https://github.com/mixxxdj/mixxx/pull/4677)
* LateNight：使用正确的工具提示进行按键控制切换 [#4696](https://github.com/mixxxdj/mixxx/pull/4696)
* LateNight：添加切换以显示循环和节拍跳跃控件 [#4713](https://github.com/mixxxdj/mixxx/pull/4713)
* LateNight：从迷你采样器中删除闪烁的播放指示器 [#4807](https://github.com/mixxxdj/mixxx/pull/4807)
* LateNight：添加缓冲区下溢指示器 [#4906](https://github.com/mixxxdj/mixxx/pull/4906) [#10978](https://github.com/mixxxdj/mixxx/pull/10978)
* LateNight：修复采样器和辅助单元中的 xfader 图标 [#12477](https://github.com/mixxxdj/mixxx/pull/12477)
* LateNight：使用默认 RGB 波形颜色 [#12712](https://github.com/mixxxdj/mixxx/pull/12712)
* 添加 LateNight（64 个采样器） [#11715](https://github.com/mixxxdj/mixxx/pull/11715)
* Deere：修复皮肤/媒体库布局（Qt6 默认视图中缺少媒体库） [#11912](https://github.com/mixxxdj/mixxx/pull/11912)
* Deere：滑块（音量 + 音高）使用碟机的波形颜色 [#12129](https://github.com/mixxxdj/mixxx/pull/12129) [#10240](https://github.com/mixxxdj/mixxx/issues/10240)
* 阴影：删除现在可访问的效果控件的初始设置 [#4398](https://github.com/mixxxdj/mixxx/pull/4398) [#10557](https://github.com/mixxxdj/mixxx/issues/10557)
* 阴影：音频延迟计修复 [#11601](https://github.com/mixxxdj/mixxx/pull/11601)
* Tango：允许独立于混音器切换交叉推子 [#12703](https://github.com/mixxxdj/mixxx/pull/12703) [#12654](https://github.com/mixxxdj/mixxx/issues/12654)
* 修复过时的工具提示
  [#11387](https://github.com/mixxxdj/mixxx/pull/11387)
  [#11384](https://github.com/mixxxdj/mixxx/issues/11384)
  [#11860](https://github.com/mixxxdj/mixxx/pull/11860)
* 将设置目录链接添加到帮助菜单 [#11670](https://github.com/mixxxdj/mixxx/pull/11670) [#11667](https://github.com/mixxxdj/mixxx/issues/11667)
* 修复侧边栏项目样式
  [#11975](https://github.com/mixxxdj/mixxx/pull/11975)
  [#11957](https://github.com/mixxxdj/mixxx/issues/11957)
* 修复在 Windows 上将鼠标按住标题栏时整个事件循环的 500 毫秒阻塞 [#12359](https://github.com/mixxxdj/mixxx/pull/12359) [#12358](https://github.com/mixxxdj/mixxx/issues/12358) [#12433](https://github.com/mixxxdj/mixxx/pull/12433) [#12458](https://github.com/mixxxdj/mixxx/pull/12458)
* 更改 SKIN_WARNING 以首先显示外观文件和行，然后显示 c++ 上下文 [#12253](https://github.com/mixxxdj/mixxx/pull/12253)
* 修复 Windows 上所选 QComboBox 项目的样式 [#12339](https://github.com/mixxxdj/mixxx/pull/12339) [#12323](https://github.com/mixxxdj/mixxx/issues/12323)
* 修复在 Windows 上阅读 Spinny 封面的问题 [#12103](https://github.com/mixxxdj/mixxx/pull/12103) [#11131](https://github.com/mixxxdj/mixxx/issues/11131)
* 修复用户界面中不一致/错误的音乐键 [#12051](https://github.com/mixxxdj/mixxx/pull/12051) [#12044](https://github.com/mixxxdj/mixxx/issues/12044)
* 新增 `skins:` 路径别名 [#12463](https://github.com/mixxxdj/mixxx/pull/12463)
* 移除 `Text`，改用 `TrackProperty` 或 `Label` [#12004](https://github.com/mixxxdj/mixxx/pull/12004)
* Beat spinBox/AutoDJ spinbox：Enter 和 Esc 也会将焦点移至媒体库 [#4617](https://github.com/mixxxdj/mixxx/pull/4617) [#4845](https://github.com/mixxxdj/mixxx/pull/4845)
* 向 Deere 添加效果链菜单按钮，在 Tango 中进行完善 [#12735](https://github.com/mixxxdj/mixxx/pull/12735)
* 皮肤：在（重新）加载皮肤时重新加载 default.qss [#12219](https://github.com/mixxxdj/mixxx/pull/12219)

### 波形和 GL 小部件

* 基于 QOpenGlWindow 的波形检修，并引入基于完整 GLSL 着色器的波形、vumeters 和 spinnies。这主要修复了 macOS 上的几个性能问题。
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
* 默认为 60 Hz 波形刷新率 [#11918](https://github.com/mixxxdj/mixxx/pull/11918)
* 引入锁相环驱动的VSsync模式 [#12469](https://github.com/mixxxdj/mixxx/pull/12469)
* 将 VSync 模式 0 设为默认模式，并将 ST_PLL 设为 macOS 上的默认模式，否则设为 ST_TIMER [#12489](https://github.com/mixxxdj/mixxx/pull/12489)
* 使用 WaveformWidgetType::AllShaderRGBWaveform 作为 autoChooseWidgetType [#11822](https://github.com/mixxxdj/mixxx/pull/11822)
* 添加新的“RGB Stacked”波形 [#3153](https://github.com/mixxxdj/mixxx/pull/3153)
* 修复从夹紧位置偏移到垂直同步间隔的微抖动 [#12470](https://github.com/mixxxdj/mixxx/pull/12470)
* 调整大小时避免闪烁 [#12487](https://github.com/mixxxdj/mixxx/pull/12487)
* 反转滚轮波形缩放方向以适应其他应用 [#4195](https://github.com/mixxxdj/mixxx/pull/4195)
* 波形滚动：使用设置间隔设置来修复 AMD 图形适配器的性能下降问题 [#11681](https://github.com/mixxxdj/mixxx/pull/11681) [#11617](https://github.com/mixxxdj/mixxx/issues/11617)
* 修复波形缩放 [#11650](https://github.com/mixxxdj/mixxx/pull/11650) [#11626](https://github.com/mixxxdj/mixxx/issues/11626)
* 修复 OpenGL 版本检测 [#11673](https://github.com/mixxxdj/mixxx/pull/11673)
* 修复没有 GL 上下文可用时的崩溃问题 [#11963](https://github.com/mixxxdj/mixxx/pull/11963) [#11929](https://github.com/mixxxdj/mixxx/issues/11929)
* 修复了黑胶控制时停止的波形渲染 [#11977](https://github.com/mixxxdj/mixxx/pull/11977) [#10764](https://github.com/mixxxdj/mixxx/issues/10764)
* 修复与循环相关的视觉播放位置
  [#11840](https://github.com/mixxxdj/mixxx/pull/11840)
  [#11836](https://github.com/mixxxdj/mixxx/issues/11836)
  [#12538](https://github.com/mixxxdj/mixxx/pull/12538)
  [#12506](https://github.com/mixxxdj/mixxx/issues/12506)
  [#12513](https://github.com/mixxxdj/mixxx/issues/12513)
* 修复了在激活的循环之外刮擦时的视觉位置 [#12281](https://github.com/mixxxdj/mixxx/pull/12281) [#12274](https://github.com/mixxxdj/mixxx/issues/12274)
* Spinny：修复非方形封面艺术的绘制 [#11971](https://github.com/mixxxdj/mixxx/pull/11971) [#11967](https://github.com/mixxxdj/mixxx/issues/11967)
* Spinny/VU-Meter：修复绘图 [#12010](https://github.com/mixxxdj/mixxx/pull/12010) [#11930](https://github.com/mixxxdj/mixxx/issues/11930)
* VU-Meter：默认情况下不使用 OpenGL [#11722](https://github.com/mixxxdj/mixxx/pull/11722)
* 改进 GLSL 预卷三角形 [#12100](https://github.com/mixxxdj/mixxx/pull/12100) [#12015](https://github.com/mixxxdj/mixxx/issues/12015)
* 使 GLSL RGB 和 RGB L/R 波形幅度的缩放与简单波形一致 [#12205](https://github.com/mixxxdj/mixxx/pull/12205) [#12356](https://github.com/mixxxdj/mixxx/pull/12356)
* 改进波形标记的渲染 [#12203](https://github.com/mixxxdj/mixxx/pull/12203) [#12237](https://github.com/mixxxdj/mixxx/pull/12237)
* 避免标记重叠 [#12273](https://github.com/mixxxdj/mixxx/pull/12273)
* 如果波形高度减小，则逐渐“压缩”标记 [#12501](https://github.com/mixxxdj/mixxx/pull/12501)
* 修复在零位置左侧绘制波形时索引的钳位 [#12411](https://github.com/mixxxdj/mixxx/pull/12411)
* 修复关闭 Mixxx 时可能发生的崩溃 [#12314](https://github.com/mixxxdj/mixxx/pull/12314) [#11737](https://github.com/mixxxdj/mixxx/issues/11737)
* 修复 EGL 支持
  [#11982](https://github.com/mixxxdj/mixxx/pull/11982)
  [#11641](https://github.com/mixxxdj/mixxx/issues/11641)
  [#11935](https://github.com/mixxxdj/mixxx/pull/11935)
  [#11985](https://github.com/mixxxdj/mixxx/pull/11985)
  [#11982](https://github.com/mixxxdj/mixxx/pull/11982)
  [#11995](https://github.com/mixxxdj/mixxx/pull/11995)
  [#11994](https://github.com/mixxxdj/mixxx/pull/11994)
  [#12607](https://github.com/mixxxdj/mixxx/pull/12607)
* 首选项：选择概览类型时调用正确的波形类型
  [#12231](https://github.com/mixxxdj/mixxx/pull/12231)
  [#12226](https://github.com/mixxxdj/mixxx/issues/12226)

### 封面艺术

* 防止由于哈希冲突而导致错误的封面艺术显示 [#2524](https://github.com/mixxxdj/mixxx/pull/2524) [#4904](https://github.com/mixxxdj/mixxx/pull/4904)
* 添加背景颜色以进行快速封面艺术预览 [#2524](https://github.com/mixxxdj/mixxx/pull/2524)
* 如果封面未缓存，则修复封面艺术工具提示 [#12087](https://github.com/mixxxdj/mixxx/pull/12087)
* 将封面艺术获取器添加到 Musicbrainz 对话框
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
* CoverArtCache 重构 + 修复更新 Mixxx 后的滚动延迟 [#12009](https://github.com/mixxxdj/mixxx/pull/12009)

### 效果

* 效果重构：效果链保存/加载、参数隐藏/重新排列、效果首选项检修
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
* 添加噪音效果 [#2921](https://github.com/mixxxdj/mixxx/pull/2921)
* 添加变调效果
  [#4775](https://github.com/mixxxdj/mixxx/pull/4775)
  [#7389](https://github.com/mixxxdj/mixxx/issues/7389)
  [#4810](https://github.com/mixxxdj/mixxx/pull/4810)
  [#4901](https://github.com/mixxxdj/mixxx/pull/4901)
  [#10858](https://github.com/mixxxdj/mixxx/pull/10858)
  [#12481](https://github.com/mixxxdj/mixxx/pull/12481)
* 添加扭曲效果 [#10932](https://github.com/mixxxdj/mixxx/pull/10932)
* 效果参数旋钮：在参数名称小部件中简要显示参数值
  [#11032](https://github.com/mixxxdj/mixxx/pull/11032)
  [#9022](https://github.com/mixxxdj/mixxx/issues/9022)
  [#11034](https://github.com/mixxxdj/mixxx/pull/11034)
* 效果参数旋钮：实现 ValueScaler::Integral，将值捕捉到 int [#11061](https://github.com/mixxxdj/mixxx/pull/11061)
* 在参数名称标签中显示效果参数单位 [#11041](https://github.com/mixxxdj/mixxx/pull/11041) [#11194](https://github.com/mixxxdj/mixxx/pull/11194)
* 修复 Moog 滤波器的增益补偿 [#11177](https://github.com/mixxxdj/mixxx/pull/11177)
* 修复 AutoPan 中的内存泄漏 [#11346](https://github.com/mixxxdj/mixxx/pull/11346)
* EngineFilterDelay：限制错误的延迟值 [#4869](https://github.com/mixxxdj/mixxx/pull/4869)
* 修复更改效果单元路由时的崩溃问题 [#4707](https://github.com/mixxxdj/mixxx/pull/4707) [#9331](https://github.com/mixxxdj/mixxx/issues/9331)
* 弹出曲目后清除效果缓冲区 [#10692](https://github.com/mixxxdj/mixxx/issues/10692)
* 加载空 (QuickEffect) 链预设时的中心超级旋钮 [#12320](https://github.com/mixxxdj/mixxx/pull/12320)
* 启动时不要重置“超级”和“混合”旋钮 [#11781](https://github.com/mixxxdj/mixxx/pull/11781) [#11773](https://github.com/mixxxdj/mixxx/issues/11773)
* 添加缺失的提前返回 [#11809](https://github.com/mixxxdj/mixxx/pull/11809) [#111808](https://github.com/mixxxdj/mixxx/issues/11808)
* 根据加载的效果更新 EffectSlot 元默认值 [#12480](https://github.com/mixxxdj/mixxx/pull/12480) [#12479](https://github.com/mixxxdj/mixxx/issues/12479)

### 目标支持

* 添加了对 M1/M2 Apple 芯片上构建的 macOS ARM 的支持 [#11398](https://github.com/mixxxdj/mixxx/pull/11398)
* 设置 app_id 修复 Wayland 上的 Mixxx 窗口图标 [#12635](https://github.com/mixxxdj/mixxx/pull/12635)
* 需要 C++20 但保留 Ubuntu Focal 支持
  [#4889](https://github.com/mixxxdj/mixxx/pull/4889)
  [#4895](https://github.com/mixxxdj/mixxx/pull/4895)
  [#11204](https://github.com/mixxxdj/mixxx/pull/11204)
  [#4832](https://github.com/mixxxdj/mixxx/pull/4832)
  [#4803](https://github.com/mixxxdj/mixxx/pull/4803)
  [#11551](https://github.com/mixxxdj/mixxx/issues/11551)
  [#11573](https://github.com/mixxxdj/mixxx/pull/11573)
* 放弃 Ubuntu Bionic 支持，需要 Qt 5.12
  [#3687](https://github.com/mixxxdj/mixxx/pull/3687)
  [#3735](https://github.com/mixxxdj/mixxx/pull/3735)
  [#3736](https://github.com/mixxxdj/mixxx/pull/3736)
  [#3985](https://github.com/mixxxdj/mixxx/pull/3985)
* 由于 EOL 而放弃 Ubuntu Groovy 和 Impish 支持
  [#4283](https://github.com/mixxxdj/mixxx/pull/4283)
  [#4849](https://github.com/mixxxdj/mixxx/pull/4849)
  [#12353](https://github.com/mixxxdj/mixxx/pull/12353)
* 支持 Ubuntu Noble 和 Jammy
  [#4780](https://github.com/mixxxdj/mixxx/pull/4780)
  [#4857](https://github.com/mixxxdj/mixxx/pull/4857)
  [#12353](https://github.com/mixxxdj/mixxx/pull/12353)
* 添加 NixOS 支持
  [#2820](https://github.com/mixxxdj/mixxx/pull/2820)
  [#2828](https://github.com/mixxxdj/mixxx/pull/2828)
  [#2836](https://github.com/mixxxdj/mixxx/pull/2836)
  [#2827](https://github.com/mixxxdj/mixxx/pull/2827)
  [#2827](https://github.com/mixxxdj/mixxx/pull/2827)
  [#2828](https://github.com/mixxxdj/mixxx/pull/2828)
  [#3113](https://github.com/mixxxdj/mixxx/pull/3113)
  [#3089](https://github.com/mixxxdj/mixxx/pull/3089)
  [#3545](https://github.com/mixxxdj/mixxx/pull/3545)
* Windows 打包：使用 Azure 使用时间戳和 sha256 对 exe、msi 和所有 dll 进行签名
  [#12465](https://github.com/mixxxdj/mixxx/pull/12465)
  [#4824](https://github.com/mixxxdj/mixxx/pull/4824)
  [#4825](https://github.com/mixxxdj/mixxx/pull/4825)
* macOS 打包：修复签名并将脚本迁移至 `notarytool`
  [#12123](https://github.com/mixxxdj/mixxx/pull/12123)
  [#12089](https://github.com/mixxxdj/mixxx/issues/12089)
  [#12095](https://github.com/mixxxdj/mixxx/pull/12095)
* macOS打包：启用应用程序沙箱并修复相关问题
  [#12138](https://github.com/mixxxdj/mixxx/pull/12138)
  [#12457](https://github.com/mixxxdj/mixxx/pull/12457)
  [#12137](https://github.com/mixxxdj/mixxx/issues/12137)
  [#11552](https://github.com/mixxxdj/mixxx/issues/11552)
  [#4018](https://github.com/mixxxdj/mixxx/pull/4018)
  [#10373](https://github.com/mixxxdj/mixxx/issues/10373)
* macOS：使用圆形 Mixxx 图标来遵循 Apple 风格指南
  [#4545](https://github.com/mixxxdj/mixxx/pull/4545)
  [#10958](https://github.com/mixxxdj/mixxx/pull/10958)
* macOS 打包：将包和可执行文件名称大写 (Mixxx.app)
  [#12656](https://github.com/mixxxdj/mixxx/pull/12656)
* OpenBSD：允许构建 Mixxx [#11083](https://github.com/mixxxdj/mixxx/pull/11083)
* 改进 Linux 启动器
  [#11826](https://github.com/mixxxdj/mixxx/pull/11826)
  [#11820](https://github.com/mixxxdj/mixxx/issues/11820)
  [#11805](https://github.com/mixxxdj/mixxx/pull/11805)
  [#12424](https://github.com/mixxxdj/mixxx/pull/12424)
* 实验性 iOS 支持
  [#12665](https://github.com/mixxxdj/mixxx/pull/12665)
  [#12666](https://github.com/mixxxdj/mixxx/pull/12666)
  [#12662](https://github.com/mixxxdj/mixxx/pull/12662)
  [#12663](https://github.com/mixxxdj/mixxx/pull/12663)
  [#12661](https://github.com/mixxxdj/mixxx/pull/12661)
  [#12650](https://github.com/mixxxdj/mixxx/pull/12650)
* 如果发现 Taglib 2.0，则尽早失败 [#12709](https://github.com/mixxxdj/mixxx/pull/12709)

### 曲目属性

* 修复调试断言后的 SIGSEGV [#4316](https://github.com/mixxxdj/mixxx/pull/4316)
* 通过热键保存时也应用挂起的更改 [#4562](https://github.com/mixxxdj/mixxx/pull/4562) [#10612](https://github.com/mixxxdj/mixxx/issues/10612)
* 修复尝试缩放 0.0 BPM 时的崩溃问题 [#4587](https://github.com/mixxxdj/mixxx/pull/4587) [#1955853](https://github.com/mixxxdj/mixxx/issues/10625)
* 新增曲目颜色选择器 [#11436](https://github.com/mixxxdj/mixxx/pull/11436) [#10324](https://github.com/mixxxdj/mixxx/issues/10324)
* 更新星级时不清除未保存的属性 [#11565](https://github.com/mixxxdj/mixxx/pull/11565) [#11540](https://github.com/mixxxdj/mixxx/issues/11540)
* 修复星级评定中的故障 [#12582](https://github.com/mixxxdj/mixxx/pull/12582) [#12576](https://github.com/mixxxdj/mixxx/issues/12576)
* 焦点双击属性字段进行编辑
  [#11764](https://github.com/mixxxdj/mixxx/pull/11764)
  [#11804](https://github.com/mixxxdj/mixxx/pull/11804)
  [#11802](https://github.com/mixxxdj/mixxx/issues/11802)
* 显示采样率 [#12418](https://github.com/mixxxdj/mixxx/pull/12418)

### 偏好设置

* 始终显示工具提示 [#4198](https://github.com/mixxxdj/mixxx/pull/4198) [#9716](https://github.com/mixxxdj/mixxx/issues/9716)
* 新增在载入曲目时让碟机继续播放的选项 [#10944](https://github.com/mixxxdj/mixxx/pull/10944) [#10548](https://github.com/mixxxdj/mixxx/issues/10548)
* 始终启用 Alt 快捷键 [#11145](https://github.com/mixxxdj/mixxx/pull/11145) [#10413](https://github.com/mixxxdj/mixxx/issues/10413)
* 声音硬件：自动选择空闲设备通道 [#11859](https://github.com/mixxxdj/mixxx/pull/11859) [#10163](https://github.com/mixxxdj/mixxx/issues/10163)
* 各种布局和用户体验修复
  [#12429](https://github.com/mixxxdj/mixxx/pull/12429)
  [#12399](https://github.com/mixxxdj/mixxx/pull/12399)
  [#11663](https://github.com/mixxxdj/mixxx/pull/11663)
  [#11926](https://github.com/mixxxdj/mixxx/pull/11926)
  [#12057](https://github.com/mixxxdj/mixxx/pull/12057)
* macOS：将首选项对话框标题设置为所选页面标题 [#11696](https://github.com/mixxxdj/mixxx/pull/11696)
* macOS：修复首选项菜单并打开设置目录 [#11679](https://github.com/mixxxdj/mixxx/pull/11679)
* macOS：修复首选项对话框中的滑块样式 [#11647](https://github.com/mixxxdj/mixxx/pull/11647)
* 乙烯基控制：提高质量指标 [#3279](https://github.com/mixxxdj/mixxx/pull/3279)
* Mixer：仅在 slotApply() 中应用和保存设置，修复错误，改进用户体验 [#11527](https://github.com/mixxxdj/mixxx/pull/11527)
* 混音器：修复 EQ 自动重置复选框的重置 [#11818](https://github.com/mixxxdj/mixxx/pull/11818) [#11817](https://github.com/mixxxdj/mixxx/issues/11817)
* 界面：避免不必要的皮肤重新加载，并做清理 [#11853](https://github.com/mixxxdj/mixxx/pull/11853)
* 媒体库：在手册中添加设置文件信息的链接 [#4367](https://github.com/mixxxdj/mixxx/pull/4367)
* 控制器：将搜索栏添加到映射表 [#11165](https://github.com/mixxxdj/mixxx/pull/11165)
* 添加 13 种新翻译语言 [#4785](https://github.com/mixxxdj/mixxx/pull/4785) [#9702](https://github.com/mixxxdj/mixxx/issues/9702)
* 将法语翻译加入“fr”并删除所有未翻译的英语字符串。 [#12699](https://github.com/mixxxdj/mixxx/pull/12699)
* 按“应用”时应用所有页面的更改（例如按“确定”时） [#12194](https://github.com/mixxxdj/mixxx/pull/12194)

### 已知问题

* 使用 M4A/AAC 文件时，Windows 上的音量/响度会出现峰值。
  最后已知的工作版本是 Windows 10 build 17763。
  受影响的版本是 Windows 10 build 19041 和 Windows 11 build 22000。
  [#12289](https://github.com/mixxxdj/mixxx/issues/12289)
  [#11094](https://github.com/mixxxdj/mixxx/issues/11094)
* macOS：媒体库条目现使用依语言而定的 Unicode 排序算法 (UCA) 排序。
  [#12517](https://github.com/mixxxdj/mixxx/issues/12517)
* macOS：主 EQ 滑块出现视觉故障
  [#12517](https://github.com/mixxxdj/mixxx/issues/12630)
* Linux：启用 MIDI 控制器时可能会崩溃 [#12001](https://github.com/mixxxdj/mixxx/issues/12001)
  随 Qt 5.15.5 引入，在 Qt 5.15.17 和 Qt 6.6.3 中修复
* 当在保存的采样器库中找到额外的采样器时，会在启动期间创建额外的采样器 [#12657](https://github.com/mixxxdj/mixxx/pull/12657) [#12809](https://github.com/mixxxdj/mixxx/pull/12809)

## 较旧的变更日志

在 [2.5.0 变更日志](https://github.com/mixxxdj/mixxx/blob/2.5.0/CHANGELOG.md) 中查找更早的变更日志条目。
