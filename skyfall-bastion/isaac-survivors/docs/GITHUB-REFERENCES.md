# GitHub 参考源筛选与接入边界

核查日期：2026-10-16（Asia/Shanghai）。用户要求先查现成以撒相关项目，可参考的优先参考。

## 当前实际使用状态（0.15.4）

以下区分运行接入、逆向参考与尚未接入；后文最初采集时的“此轮未接入”是历史结论，不覆盖这些后续验证。

| 参考项目 | 已发生的实际使用 | 尚未完成 / 不计入的内容 |
| --- | --- | --- |
| Basement Suite | `animation-timeline.js` 与 `render.js` 已接入；参考其时间轴、RGB 字段和裁切/轴点处理，以本机验证的离散 float32 图层记录实现；MIT 归属保留在模块及独立包 | 根颜色合成、颜色偏移绘制、完整动画时钟仍未完成，不是整个编辑器或动画引擎移植 |
| REPENTOGON | ANM2 Load/LoadGraphics/GetLayer 和图层字段用于原生定位；由当前版本指令及血液、CrownOfLight、图层配置证据交叉验证 | 属于逆向参考，未把 GPL 实现合并进游戏；完整 Player.Init 和原版引擎仍未恢复 |
| isaac-highfps | 提供正常/插值更新、时钟和位置字段候选；12 处原版指令窗口/常量已复核 | 仅有限静态验证，完整调度与回滚未接入；未安装或运行其 DLL |
| Isaac.LuaDecomps、StageAPI 等 | 已固定来源并筛选可参考模块，详见下文 | 不把采集或空 Stub 算实现；尚无这些项目对应的完整运行模块接入证据 |

本次使用状态复核：`animation-timeline`、`native-animation-metadata`、`native-crown-resource`、`native-graphics-init` 四份规则文件共 50 项通过；44 份选定源文件的 SHA-256/Git blob 与固定提交清单一致，12 处指令窗口/常量再次匹配。此处是现有成果复验，不新增可玩内容、workUnit 或 accepted 节点，也不宣称重新进行了浏览器或自然启动测试。

后续选模块先查已有参考：资源/图层优先查 REPENTOGON 与 Basement Suite；正常时钟/插值优先查 isaac-highfps；机制转写先查 LuaDecomps 的非空实现。只有实际引用、实现位置、验证证据和许可都登记后，才将该项从“参考”更新为“已接入”。

## 结论

检索并核对 10 个仓库的提交、完整文件树及可见许可证；保存 44 份选定源码/说明/许可文件，逐份 SHA-256 和 Git blob SHA-1 均匹配。对 isaac-highfps 提供的 12 处指令窗口/常量做本机原版文件只读抽查，全部匹配。

这能帮助定位原生调度、结构、输入和动画，但不是完整引擎恢复，也不是这些第三方项目已通过本机运行验收。本次没有安装 DLL、执行第三方代码、启动原作、改原安装/存档、下载发布二进制、公开部署或发版；所有阶段仍 pending。

来源目录：`F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/github-references/2026-10-16/`。
其中仓库 JSON 保存 GitHub API 元数据和未截断 tree，`source-manifest.json` 保存固定提交 raw URL 与文件哈希，`verification.json` 保存逐项校验，`verify-references.py` 为自写只读复验脚本。`sources/` 是第三方研究快照，不导入运行时或离线包。

## 优先采用

### 1. isaac-highfps：同版本调度/插值证据

- 仓库：[hunchcldev/isaac-highfps](https://github.com/hunchcldev/isaac-highfps)。固定提交 `ba6e3a4c2235972e35ebab7ad5fd64be45d07fea`，MIT。
- [src/offsets.h](https://github.com/hunchcldev/isaac-highfps/blob/ba6e3a4c2235972e35ebab7ad5fd64be45d07fea/src/offsets.h) 明确针对 Repentance+ 1.9.7.17 J460，和当前分析对象版本线相同；提供实体位置/摩擦/时钟字段、正常更新/预览插值入口、相机和像素取整线索。
- [src/dllmain.cpp](https://github.com/hunchcldev/isaac-highfps/blob/ba6e3a4c2235972e35ebab7ad5fd64be45d07fea/src/dllmain.cpp) 是修改原游戏运行循环的 DLL，并非独立引擎。只能把它的结构解释作为待交叉验证证据，不能将提帧补丁原样用来替代原版调度。
- 已从源码提取 9 项 Expect 保护条件，加上奇偶分支、1/60 double、0.5 float 共 12 项，与本机 PE `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b` 匹配。只是有限静态抽查，不代表所有偏移、整个 DLL、实机手感或完整更新链已验证。
- 下一使用点：围绕 `0x954cd0` 正常/插值双相、`0x6b0eb0` 位置预览及回滚、Room 相机投影建立新的闭环测试；与本地原始指令逐项对照。保留现有独立 demo 和已验证运动模块，不通过安装该 DLL 来绕过只读边界。

### 2. Isaac.LuaDecomps：机制重建参考，而非完整游戏

- 仓库：[Guantol-Lemat/Isaac.LuaDecomps](https://github.com/Guantol-Lemat/Isaac.LuaDecomps)。固定提交 `052daaee682c8ee1c0de012503640b76457f9397`，Unlicense。
- 值得对照：[移动控制](https://github.com/Guantol-Lemat/Isaac.LuaDecomps/blob/052daaee682c8ee1c0de012503640b76457f9397/_Legacy/Mechanics/Player/Movement.lua)、`_Legacy/Entity/Player/Input.lua`、`General/ANM2/Render.lua`、`Isaac/Core/Entity/Tear/TearUpdate.lua`、拾取/碰撞等已写出的分支。
- 明确缺口：`main.lua` 只有空 interface 函数；`Isaac/Linker/Entity_Player.lua` 的 `EvaluateItems`、`Update` 仍绑定空 Stub，所读文件有 505 个单行空 Stub；`Entity_NPC.lua` 有 119 个，Update 也为空。`_Legacy/Entity/Common/Update.lua` 的 Update 为空、碰撞调用被注释。数字只描述这两份文件，不是全仓库覆盖率。
- `_Legacy` 与新 Core/Interface/Linker 混合，不能假定全部依赖闭合、版本一致或可独立运行。使用方式是“已有实现定位候选 → 本机伪代码/汇编核验 → 有边界的转写与测试”，不批量导入空壳，也不把社区实现直接标为原生证明。

### 3. Basement Suite：贴近当前 Canvas 技术栈的动画参考

- 仓库：[laughable-9/basement-suite](https://github.com/laughable-9/basement-suite)。固定提交 `534b47e36eece11bbb922510c5352f21224547a4`。
- API 对许可证返回 NOASSERTION，但已实际读取 [LICENSE](https://github.com/laughable-9/basement-suite/blob/534b47e36eece11bbb922510c5352f21224547a4/LICENSE)，正文为 MIT，并明确不授予原游戏素材权利。
- 可用文件：`src/lib/anm2/parse.ts`、[timeline.ts](https://github.com/laughable-9/basement-suite/blob/534b47e36eece11bbb922510c5352f21224547a4/src/lib/anm2/timeline.ts)、`compose.ts`、`src/features/player/render.ts`、`src/test/timeline.test.ts`。纯时间轴与 Canvas 参考不必引入整个 Tauri/React 编辑器。
- 已与本地 `render.js` 比较：当前已有位置/缩放/旋转/Alpha 插值，不应重复声称尚未实现插值；RGB 插值没有接入。当前导入的 31 个 actor 中有 34 处声明插值且下一关键帧 RGB 改变，见 `animation-review.json`。Delay=0 的处理也与此项目不同，但当前子集没有零延时帧。二者是可测试的差异线索，不是原生语义已经确认的结论。
- 下一使用点：原作颜色/图层/根变换核验、RGB 插值与测试用例；如实际复用源码，保留 MIT 版权和许可，先增加回归再接渲染。此轮未修改动画运行逻辑。

### 4. REPENTOGON：原生结构、函数签名与语义入口

- 正确维护者仓库：[TeamREPENTOGON/REPENTOGON](https://github.com/TeamREPENTOGON/REPENTOGON)，固定提交 `35b927cbb0fcece5e73be43dccedebcd19aad1a1`。
- 已读 `libzhl/functions/Entity.zhl`、`Manager.zhl`、`Camera.zhl`、`ANM2.zhl` 与 README/许可证。可辅助把 Ghidra 的地址、字段和调用对应到实体、动画、相机与管理器含义。
- 它是依赖原作的脚本扩展/原生 Hook，不是完整引擎源码。仓库 README 所述目标版本和本机 J460 不完全相同；不能照搬偏移或仅凭唯一特征匹配认定函数名称。isaac-highfps 还指出部分旧 Manager 签名在 J460 会误命中窗口处理函数。
- 主项目 GPL-2.0；LibZHL 一般部分 MIT，但 README 明确 `libzhl/functions/` 和 `libzhl/IsaacRepentance_static.cpp` 不属该 MIT 例外。不要把函数签名目录误标 MIT。此轮不把 GPL 实现合并进 demo，后续引入代码前逐文件登记许可及分发要求。

## 重要备选路线：静态重编译

- [0xl0cal/repentogxm](https://github.com/0xl0cal/repentogxm)，固定提交 `8f931dd1f22ad866ea7e3311407d4a4522991ee3`。项目自身代码 GPL-2.0-or-later，第三方各自条款。
- 它提供 x86 到 C 再到 Vita ARM 的转换工具和平台适配层，作者报告已能运行部分原版流程；这表明“保留编译后的行为、替换平台层”是一条值得单独评估的路线，而不一定需要手写每个道具。
- 但是 [README](https://github.com/0xl0cal/repentogxm/blob/8f931dd1f22ad866ea7e3311407d4a4522991ee3/README.md) 明确仅接受 Repentance 1.7.9b 的特定 unpacked PE：8,650,240 bytes，SHA-256 `31846486979cfa07c8c968221553052c3ff603518681ca11912d445f96ca9404`。与本机 Repentance+ J460 的 9,362,440 bytes/hash 不符，不能直接用于当前输入。
- 仓库不包含完整生成后的游戏 C 源码。作者也明确未验证完整最终 Boss 通关，存在加载、堆和性能限制；本轮没有进行 Vita 或 PC 运行验收。仓库的可运行声称不能转写成我们已经验证。
- 当前不能承诺它适配浏览器/WebAssembly、当前版本或连续地图。若继续评估，先只读审查版本绑定/平台接口/指令覆盖，不能跳过目标版本校验、获取来历不明的游戏文件、绕过 DRM 或下载/分发带游戏机器码的发布包。

## 辅助参考及不宜直接复制的项目

| 项目 / 固定提交 | 可参考内容 | 使用边界 |
| --- | --- | --- |
| [IsaacScript/isaacscript](https://github.com/IsaacScript/isaacscript) `e4c193c35428d833cf9f2d64e31537748eac9335` | 类型/枚举、辅助逻辑、测试组织；可帮助梳理 API 和组合 | TypeScript 最终用于 Lua Mod，不能当独立浏览器引擎。已查 common 包 GPL-3.0；polyfill 为测试目的，不是全游戏实现 |
| [Meowlala/BOIStageAPI15](https://github.com/Meowlala/BOIStageAPI15) `905738748f1c57998d468e90f219c8f0d4756a6a` | 自定义房间、章节、状态持久化、STB/XML 转 Lua | Unlicense；依赖原游戏。地图/房间 API 不证明能够多房间同时模拟、连续可见，不能直接等价我们的连续世界 |
| [wofsauge/IsaacDocs](https://github.com/wofsauge/IsaacDocs) `e05b1fd90e33608a7a7a8dcb70a89cef908cc41a` | API 参数、事件、XML/ANM2 格式查阅 | 是社区文档不是引擎；所查 tree 未见明确根许可证，先链接查阅，不据公开可见就批量复制 |
| [Basement-Renovator/basement-renovator](https://github.com/Basement-Renovator/basement-renovator) `c2ae4956764096238f47615face6d67325489cbc` | 房间编辑流程、STB/XML 结构对照 | `LICENSE.md` 实际写 All Rights Reserved，不以 README 的 open-source 描述代替许可。仅查阅，不转抄实现/搬素材 |
| [gibbed/Gibbed.Rebirth](https://github.com/gibbed/Gibbed.Rebirth) `8454c449cc60d680d57e3edb27ea9e56009c024a` | ARCH 解包、房间和动画文件格式 | zlib；本地解包工程已经参考相同提交，沿用原归属记录，不重复算新成果 |

## 后续工作纪律

1. 先查上述已固定的实现/结构线索，再沿本地原始机器码补证据，避免只靠模糊伪代码重复探索。
2. 同版本也只视为候选证据；字节抽查和 API 文档不替代整条运行回放。不同版本保留单独来源，不混用地址。
3. 每个真正转写模块注明来源、版本、许可证、原生证据和有意玩法差异；未实现依赖保留 unknown，不用默认值/空函数冒充完成。
4. 继续维护独立交付边界，不擅自切换为 Mod 或 Vita 路线。不因发现社区仓库调整固定验收分母或 accepted 状态。

## 0.15.4 实际接入更新

Basement Suite时间轴/Canvas参考已用于本轮渲染修复，不再仅停留采集：在其指出的RGB字段缺口和裁切/轴点保持规则基础上，接入本机已验证的nativeAnmLayerFrames；实际代码animation-timeline.js、render.js，规则与浏览器证据见docs/PLAYABLE-0.15.4.md。没有照搬社区连续lerp，原生离散float32与短弧优先；MIT归属留在模块及离线包。旧31actor/34处差异是采集时统计，本轮实际36actor/1105图层轨道可编译；根色合成与RGB偏移绘制仍未完成，不应扩大为完整动画引擎。

## 血液动画绑定实际使用更新

REPENTOGON 的 ANM2.zhl 已用于 Load/LoadGraphics、图层与 loaded 字段定位，并由当前 J460 原指令及两次干净回放核对。原始绑定器已真实返回 Player.Init，详见 docs/NATIVE-BLOOD-SPRITE.md；不是引入 GPL 引擎，也不是仅下载未读。完整初始化与自然启动仍未知。

## 第二份多图层资源验证

REPENTOGON动画结构定位与本机原指令复核扩展到CrownOfLight第二资源；现有Basement Suite参考帧适配器完成6轨道25记录及浏览器绘制对照。不是新增道具效果或完整动画引擎，见docs/NATIVE-CROWN-RESOURCE.md。

## 图层选择与图形依赖更新

REPENTOGON ANM2 GetLayer(int)、层数组/数量字段继续用于原版定位；原0x40b220及六组真实调用已验证，连同图形构造/像素查找证据见docs/NATIVE-GRAPHICS-INIT.md。不是复制GPL引擎或完成完整渲染。

## 连续资源执行器接入更新

REPENTOGON ANM2的Load/LoadGraphics/GetLayer/loaded结构线索继续用于当前原版核验；同一通用执行器已连续验证DarkPrincesCrown与chargebar，285原生帧记录通过既有Basement Suite参考Renderer的浏览器对照。属于原生资源管线取证，不是新增道具或完整引擎；详见docs/NATIVE-RESOURCE-SEQUENCE.md。

## 原生缓存实际使用更新

延续REPENTOGON的ANM2结构线索与Basement Suite参考适配器，已验证动画暖缓存、五个ANM共用Image/PNG，并真实退出七槽初始化循环；见docs/NATIVE-RESOURCE-CACHE.md。未把充能条资源当道具行为、角色实现或完整引擎。

## 主角色动画实际使用更新

REPENTOGON的Load/LoadGraphics与图层结构线索用于核查真实Load(false)返回；Basement Suite参考适配器对39动画、585轨道、670原生记录完成浏览器差分。拒绝顶层数量相符但内容为空的prepared缓存，并显式记录绝对路径条件。见docs/NATIVE-PLAYER-MAIN-ANIMATION.md；不是自然启动、贴图加载或完整引擎。

## 角色首帧与外观前缀

继续利用REPENTOGON动画结构线索与Basement Suite参考适配器，核对原始WalkDown/HeadDown首帧及浏览器分层预览；不是原生最终GPU绘制。皮肤配置静态来源与不同包PNG候选另行登记，不因参考资料省略本机版本、资源选择与实际执行验证。见docs/NATIVE-PLAYER-ANIMATION-START.md。

## 原生角色配置加载实际使用更新

新增使用固定REPENTOGON提交的EntityConfig.zhl与EntityConfig_Player.zhl两份结构参考（单独清单qa/native-player-config-github/source-manifest.json，不混入最初44文件统计）。原版0x6998d0已实际完成两次41条配置/40发型路径加载，并填充现存管理器后到首个皮肤消费者；字符串与字段经独立源/内存/浏览器核对。不是直接搬入GPL实现、41个可玩角色或全引擎，详见docs/NATIVE-PLAYER-CONFIG-LOAD.md。


## 2026-10-24：共用 ANM2 播放规则
已使用固定参考目录 TeamREPENTOGON__REPENTOGON/libzhl/functions/ANM2.zhl 对齐 AnimationState、AnimationData 与 ANM2 字段；由本机 J460 原指令验证 Play/Update/Seek/事件/游标并接入 Dark Esau。未复制 GPL 实现，也未把字段参考当原生调度证明。见 docs/NATIVE-ANIMATION-PLAYBACK.md。
