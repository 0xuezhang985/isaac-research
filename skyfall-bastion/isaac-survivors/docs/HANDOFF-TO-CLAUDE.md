# 以撒 × Skyfall 独立游戏：交给 Claude 的移交文档

更新日期：2026-10-16（Asia/Shanghai）。状态：**用户主动暂停；Codex 长期目标与每小时自动续做均已 PAUSED。**

> 2026-10-18 接手更新：Claude 已发布 0.16.0（48/115/336 与普通 Boom Fly）、0.17.0（原生属性总表，58 道具）、0.18.0（原版以撒风格 HUD）和 0.19.0（共用发弹模式与炸弹苍蝇变体，17 普通怪；81 workUnits，accepted 仍 0）。详见 docs/PLAYABLE-0.17.0.md、docs/NATIVE-ITEM-STATS.md、docs/PLAYABLE-0.18.0.md、docs/PLAYABLE-0.19.0.md 与 docs/NATIVE-PROJECTILES.md。下文是 0.15.4 移交时的快照；Codex 自动化仍保持暂停。

## 0. 接手先看这段

1. **用户最新方向是优先游戏性：道具、怪物、Boss 等实际可玩的内容。不要再把主要时间全部投入原生初始化取证，也不要继续只围绕硫磺火。** 用户随后要求暂停并移交 Claude；本次仅整理文档，没有继续开发。
2. 当前独立试玩版 **0.15.4**：**5 个角色配置、29 件有实际效果的道具、8 种普通怪、3 种 Boss、2 层各 8 个连通房间**。这是部分重实现，不是全部内容或原版完整引擎。
3. 原版源码**没有全量恢复**，完整原版引擎**没有移植完成**，不保证 1:1 手感。大量 `native-*` 文件是隔离验证/参考模块，不等于已接到 Game。
4. 固定五阶段验收仍 **0 / 5**，台账有 **77 个已登记工作单元**。这不意味着 demo 没做，而是严格的原生核心验收尚未通过；不能把工作单元数、贴图数或测试数换算成完成百分比。
5. 本轮曾开始研究 Cupid’s Arrow / Ouija Board / Dead Onion / Boom Fly，**尚未改入游戏**；不要说已经有 32 件道具或 9 种小怪。另有未封存的原生皮肤替换取证，详见第 7 节。
6. **没有 Git 仓库**。不要执行 reset/clean、覆盖整个目录或假设存在可回滚提交。先备份将改的文件，保留旧 QA 证据。

## 1. 位置、入口和暂停状态

| 用途 | 位置 / 状态 |
|---|---|
| 唯一可写游戏工作目录 | `F:\xuhuohua\skyfall-bastion\isaac-survivors` |
| 原 Skyfall（只读参考） | `F:\xuhuohua\skyfall-bastion`；不能修改其运行代码或存档 |
| 以撒安装（只读） | `D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth` |
| 已有逆向产物（只读） | `F:\xuhuohua\isaac-re-analysis` |
| 当前试玩 | http://127.0.0.1:8162/?v=0.15.4 |
| 完整移植任务网页 | http://127.0.0.1:8162/migration.html |
| 本地健康检查 | http://127.0.0.1:8162/health |
| 独立单文件 | `F:\xuhuohua\skyfall-bastion\isaac-survivors\SKYFALL-DESCENT.html` |
| 双击启动入口 | `F:\xuhuohua\skyfall-bastion\isaac-survivors\PLAY.cmd` |
| 自动化 | ID `automation`，名称“以撒独立移植每小时续做”，已通过 Codex 工具设为 `PAUSED`；不要自行恢复 |
| 长期目标 | 当前 Codex 会话的目标已 `paused`，不是完成或失败 |

移交时本机服务 PID **57428**，健康检查返回 `ok:true, version:0.15.4`；保留服务方便查看，没有创建重复进程。原生取证 Python PID **28264** 仍保留，等待输入，不再推进；活跃协作任务只有根任务，无后台子代理在改代码。PID 会变化，之后必须重新核对，不凭本文数字杀进程。

本次没有启动新测试局、重建单文件或新发版。当前单文件重新计算的身份：

```text
版本：0.15.4
大小：3,886,764 bytes
SHA-256：1cda47b212cb9b04e1d1286f292e53f6171e3c60f345e750975751862b9b4dd2
```

## 2. 用户要求：必须保留与实现

### 已明确的游戏方向

- **独立运行，不依赖以撒安装或 Steam，不接受仅做成 Mod。** 当前载体为浏览器单文件；不是独立 Windows 原生 EXE，也不是恢复出来的原版引擎。
- 保留以撒角色、道具池、普通怪、Boss、原始美术/动画与房间设计特征；融合吸血鬼幸存者式持续战斗、雨中冒险式时间压力。
- WASD 移动、自动瞄准射击；自动远征参考原 Skyfall，人工移动可接管。
- **升级只回满当前红心，不弹三选一，不增加基础属性，不凭空补回魂心/黑心。**
- 主动道具随游戏时间冷却/充能；击杀、清房和升级不代替时间充能。
- 场上已有以及新生成的普通怪/Boss 随时间增强；暂停和终局冻结游戏时钟。
- 多房间同一连续世界、走廊连通且持续可见；宽窄走廊、大房间和响应式画布。
- 接触开箱、接触拾取；靠近道具显示真实效果/增量，左侧显示实际角色属性。E 仍用于首领法阵/下层，不用于开箱拾取。
- 硫磺火持续喷吐；弯勺使泪弹/束流变紫并追踪，束流沿路径弯曲；内眼的多发属性应作用到硫磺火，不为每对道具单独写特殊分支。
- 怪物死亡有动画/血雾/碎块/淡出，不直接删除；自由调刷怪倍率与数量上限。
- UI 默认 English，明确提供中文切换；与用户沟通用中文。
- 全道具、全角色、全小怪、全 Boss、全房间仍是长期范围，不能因开发困难自行缩小分母。

### 边界

只在独立目录开发；原作、原 Skyfall、存档只读。不绕过 DRM、不分发原 EXE、不公开部署、不新增花费。原作资源版权仍属原作者，当前单文件仅本地研究使用，不意味着获得公开再分发授权。

工作区规则入口：`F:\xuhuohua\AGENTS.md` 与 `F:\xuhuohua\skyfall-bastion\isaac-survivors\AGENTS.md`。写代码优先遵守 `C:\Users\PC\.codex\skills\karpathy-guidelines\SKILL.md`；网页游戏验证见 `C:\Users\PC\.codex\skills\develop-web-game\SKILL.md`；联网先用 `C:\Users\PC\.codex\skills\web-access\SKILL.md`。不得猜测，把原生证据、社区参考、Demo 调校与未知分开记录。

## 3. 当前真正能玩的内容

| 分类 | 当前范围 |
|---|---|
| 角色 | Isaac、Cain、Magdalene、Judas、Samson；属性/起始被动或主动与原始皮肤已有接线，但完整原作特性与形态未齐 |
| 普通怪 | Gaper、Fly、Pooter、Clotty、Hopper、Horf、Charger、Host |
| Boss | Monstro、Duke of Flies、Chub；Chub 为头/中/尾分段、冲撞、尾部产怪、吞弹与一次奖励 |
| 主动道具 | 34 彼列之书、45 美味的心、58 暗影之书；时间冷却属于用户指定改造 |
| 所有已接线道具 ID | `1,2,3,4,5,7,8,12,16,28,32,34,45,46,55,58,64,103,108,118,138,157,182,203,216,223,232,237,428` |
| 生命 | 当前普通红心/魂心/黑心子集、圣饼减伤、纵火狂爆炸回血/免火、普通伤害冷却与护盾；特殊心种、角色生命模式、复活未齐 |
| 世界与流程 | 2 层、每层 8 房；默认大房间 704×448；连续走廊与摄像机；首领法阵充能+击杀后下层；两层结束 |
| 道具池 | 原 XML 的 treasure/shop/boss/devil/angel/secret 六池，**仅已实现道具子集** |
| 构筑/联动 | 多发、追踪、返回、贯穿镰刀、中毒、跟班、束流、折扣、金币、血量/增伤等；不代表所有原作相互作用或数值已还原 |
| 设置与远征 | 刷怪倍率 0–20×、普通怪上限 0–500；balanced/explore/rush 三路线，生产 AI 可探索、拿道具与挑战首领 |
| 资源/渲染 | 当前 36 个 actor；0.15.4 接入原生派生的离散图层帧表、RGB 插值和短弧旋转；仍不是完整 ANM 引擎 |

运行代码是事实来源；README 的若干历史“当前范围”段落仍写旧数量，**不可沿用旧的 4 角色、28 道具或 7 小怪**。当前最可靠的条目来自 `F:\xuhuohua\skyfall-bastion\isaac-survivors\content.js`，资产来自 `F:\xuhuohua\skyfall-bastion\isaac-survivors\assets\data.json`。

## 4. 代码入口：开发游戏性时从这里下手

以下文件均位于 `F:\xuhuohua\skyfall-bastion\isaac-survivors`，不要误改父目录同名模块。

| 文件绝对路径 | 职责 / 接手要点 |
|---|---|
| `F:\xuhuohua\skyfall-bastion\isaac-survivors\content.js` | 版本、角色、道具双语说明、敌人基础属性；不是全道具机制注册表 |
| `F:\xuhuohua\skyfall-bastion\isaac-survivors\game.js` | stats、拾取、生成、射击、伤害、死亡、升级、波次与阶段；当前最主要接线点 |
| `F:\xuhuohua\skyfall-bastion\isaac-survivors\world.js` | 连续房间/走廊、岩石、门锁、站位碰撞、视线、寻路 |
| `F:\xuhuohua\skyfall-bastion\isaac-survivors\enemy-behaviors.js` | Charger/Host/Horf 等有证据支持的行为；现有固定 tick 适配，不是完整 NPC 引擎 |
| `F:\xuhuohua\skyfall-bastion\isaac-survivors\chub.js` | 分段 Boss 状态/队列/身体与吞弹 |
| `F:\xuhuohua\skyfall-bastion\isaac-survivors\beam-path.js` | 束流路径、弯曲追踪、沿路径命中；多束流共用属性，不写道具对表 |
| `F:\xuhuohua\skyfall-bastion\isaac-survivors\active-items.js` | 三主动效果与时间冷却 |
| `F:\xuhuohua\skyfall-bastion\isaac-survivors\autonomy.js` | 生产自动远征策略；自然回放必须用它，不用作弊测试驾驶员 |
| `F:\xuhuohua\skyfall-bastion\isaac-survivors\difficulty.js` / `F:\xuhuohua\skyfall-bastion\isaac-survivors\spawn-settings.js` | 时间成长与刷怪配置；新增怪需真正进入普通波次并遵守上限 |
| `F:\xuhuohua\skyfall-bastion\isaac-survivors\render.js` / `F:\xuhuohua\skyfall-bastion\isaac-survivors\animation-timeline.js` | 绘制、原动画采样、颜色；必须截图检查，不能只验证数值 |
| `F:\xuhuohua\skyfall-bastion\isaac-survivors\hud.js` / `F:\xuhuohua\skyfall-bastion\isaac-survivors\main.js` | 属性/预览、试用菜单、输入、RAF、测试入口与设置 |
| `F:\xuhuohua\skyfall-bastion\isaac-survivors\scripts\import-assets.py` | 离线只读导入原图/ANM2/道具/池；wanted 列表和 actor 定义需要与真实新增同步 |
| `F:\xuhuohua\skyfall-bastion\isaac-survivors\scripts\build-portable.mjs` | 单 HTML 构建；模块列表是显式顺序，新模块必须检查作用域碰撞和打包接线 |

**共享属性优先，特殊例外才单独处理。** 现有 `stats` 已有 count/homing/projectileColor/pierce/returning 等；应让普通泪弹、适用的束流与未来武器明确消费共享能力，避免 N×N 道具组合表。哪些属性对某武器无效、哪些本来内置，必须注明并测反例。

## 5. 推荐下一批：仅研究候选，尚未实现

这是暂停前选出的一个小而可验证的方向，不是用户指定必须做这四项，也不是已验收计划。优先做一小批完整可玩内容，再扩展，别先造大型万能框架。

### 道具：贯穿 / 灵体泪弹

- **48 Cupid’s Arrow**：原 XML `cache="tearflag"`；现有枚举将 TEAR_PIERCING 描述为 Cupid’s Arrow 类型的穿敌效果。
- **115 Ouija Board**：原 Repentance XML cache 包含 `tearflag tearcolor firedelay`，不能只加穿障漏掉射速；当前未核实该源版本的准确射速增量。GitHub EID 中不同语言结果存在 +0.5 / +0.4 冲突，需固定版本/英文源与原始指令交叉核对，**不可随选一个数**。
- **336 Dead Onion**：原 XML cache 包含 `tearcolor tearflag range shotspeed`，准确完整数值仍待核实；不能只拼穿透和灵体就称完整移植。
- 已有 237 死神之触使 `pierce=true`；目前没有完整公共 `spectral` 属性。建议从共享穿敌/穿岩石机制与对应测试入手。
- 参考源：`F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\items.xml` 和 `F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\afterbirthp\resources\scripts\enums.lua`。
- 原属性计算指令已保存在 `F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\native-brimstone\config-source-instructions.json`，键 `00763570`；不存在同名 `native_full/pseudocode/00763570.c` 文件，不要反复找错入口。
- LuaDecomps 的 `TearUpdate.lua` 相关 spectral 分支是空 Stub，不能拿它当已实现算法。此前误想到 309=射手座已纠正：309 是 Pisces，不在本批候选。

### 普通怪：Boom Fly（25:0）

- 仅普通变体 0；不能把其余变体 1–6 一起算完成。
- 原配置：baseHP 8、stageHP 3、collisionDamage 1、radius 13、mass 7、gridCollision="walls"、标签含 fly/explosive_soul。如何映射本模式缩放和时间成长仍需明确。
- 源 ANM2：`F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\afterbirthp\resources\gfx\025.000_Boom Fly.anm2`；Fly 循环 2 帧、Appear 28 帧，无 Death/Die 动画与事件。不能虚构“原版死亡动画”；可用现有血雾/碎块与明确适配的短淡出。
- 当前 J460 NPC 分派核对：25:0 所在分派目标 `0x6c2d14`，`0x6c2d16` 调用 `0x50f280`；伪代码 `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\0050f280.c`。
- 文件约 427 行的普通变体死亡分支调用 `0x700060`，参数 `0x42200000`=40。前面 state9 分支中的 80 是其他分支，**不能混作普通苍蝇伤害**。爆炸半径、玩家伤害、抑制标志、具体死亡调用时序未完整验证。
- 应能越过岩石、碰墙反弹；不能直接复用地面 `world.move`。本轮仅查了初始化随机方向和部分死亡分支，完整移动逻辑待核对。

### 实现前应写的验收用例

1. 普通 / 贯穿 / 灵体 / 两者叠加，穿岩石但不穿外墙或锁门；非贯穿一击结束、贯穿不在同一命中周期重复伤同敌。
2. 灵体自动瞄准的视线规则同步更新；不能子弹能过岩石，自动瞄准却永远看不到岩石后敌人。
3. 与紫色追踪、多发、回旋、中毒、镰刀、硫磺火组合；已内置贯穿的束流不能无依据多倍增伤；跟班是否继承需显式定义。
4. 新怪真实波次生成、刷怪上限、暂停/秒表、30/60/144 Hz 稳定、走廊/锁门/岩石、时间成长。
5. 死亡爆炸只结算一次、连锁爆炸防重入、Boss 分段/Host 防御/纵火狂/黑心爆发兼容；玩家被炸死之后不能又靠击杀升级回血复活。
6. 原图标/动画导入、自然池掉落、菜单试用、双语预览、实际属性、离线包全部接通；不只测试夹具能生成。

## 6. GitHub 资源：哪些用过，怎么继续用

权威记录：`F:\xuhuohua\skyfall-bastion\isaac-survivors\docs\GITHUB-REFERENCES.md`。固定提交/选定源码/许可/哈希：`F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\github-references\2026-10-16`。

- **Basement Suite**（MIT）：已经实际用于图层时间轴/RGB/裁切轴点参考，接线在 animation-timeline 与 Renderer。最终采用本地原始指令验证的离散 float32 / 短弧，不是照搬 JS 连续 lerp。许可保留在模块与单文件。
- **REPENTOGON**：用于 ANM2、实体/配置结构和函数定位；不是完整引擎。`libzhl/functions` 不能误标为 MIT；目前没有把其 GPL 实现并入游戏。新增角色配置参考另见 `F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\native-player-config-github`。
- **isaac-highfps**：J460 正常/插值调度与字段线索，12 处指令/常量静态复核；没有安装 DLL，也未完成外层时钟移植。
- **Isaac.LuaDecomps**：可参考非空实现，但大量 Stub；EvaluateItems/Update 等不能直接当引擎。逐模块确认实现和依赖闭合。
- **StageAPI / IsaacScript / IsaacDocs / Gibbed / Basement Renovator**：房间、枚举、格式和机制辅助，具体许可不同；不要把依赖原游戏的 Mod/API 当独立运行实现。
- **repentogxm**：静态重编译方向的研究候选，绑定不同旧版 PE，不适配本机输入；未验证 PC/网页运行，更不能下载不明游戏二进制来凑输入。

参考优先于重复摸索，但必须留下：固定提交、实际用到的文件、许可、独立实现位置、验证和剩余差异。GitHub 下载量不是移植进度。

## 7. 原生逆向现场：保留，但暂不作为主开发方向

目标 PE（只读分析副本）：`F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe`，SHA-256：

```text
3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b
```

### 已封存的第 77 单元

- 文档：`F:\xuhuohua\skyfall-bastion\isaac-survivors\docs\NATIVE-PLAYER-CONFIG-LOAD.md`。
- 最终记录：`F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\native-player-config-load\verification-summary.json` 及 `unit-files.json`。
- 原 `0x6998d0` 在两个**显式依赖栈**完成选定 DLC3 players.xml；41 配置记录与 40 Eden 发型路径逐项匹配。**41 条配置不是 41 个可玩角色。** 真实配置字符串被后续原 Player.Init 消费。
- 该单元真实停在 `0x40bf30`（第一次皮肤替换请求），尚未执行替换；这是历史封存边界，不能回写旧报告。
- 存在人工准备状态、绝对路径替换、受限宿主 CRT/OS/GPU 适配。不是从入口自然启动，不是完整 Player.Init，也不是原版正常帧。

### 新增但未封存的 WIP

- 脚本：`F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\native-player-skin-replace.py`。
- 输出：`F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\native-player-skin-replace`，包含 input/layers-before/layers-after/calls/result/status 和 player-before.bin。
- 该探针已经执行 15 层原皮肤字符串替换，result.json 记录通过，停在 **`0x40b430`，下一查找参数为 `ghost`，查找尚未执行**。零新增文件/GPU调用，Player 主字节区保持。
- **没有独立规则/浏览器专项/完整回归/封存单元，未登记第 78 单元；不要算作已验收。** 暂停前没有新增游戏道具或怪物，也没有改变 0.15.4 单文件。
- Codex exec session **29328** / Python PID **28264**，原 Player `0x1901c000`。活对象包括 `h,M,runner,R,nextModule,skinProbe`；寄存器枚举经 `M.X.UC_X86_REG_EIP`，不是 `h.x`。
- 活记录器在 `F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\native-player-config-load\next-skin-bind`；`configCompletedRunner` 及旧 `F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\native-player-animation-start\next-skin-init` 已冻结，禁止复用输出覆盖旧证据。
- **会话 ID 只对当前 Codex 工具会话有效，Claude 不能把它当可移植 checkpoint。** 当前输出并不是完整模拟器内存/寄存器/宿主资源快照；若进程丢失，需要检查已有重放脚本并重建显式依赖，不能声称可直接从 JSON 恢复。没有在移交时强行杀掉该进程，以免丢失现场。
- 两个资源包里的同名 Character_001_Isaac.png 内容不同；原生挂载优先级未核清。导入器显式选择只是 Demo 适配，不是已恢复原生优先级。

已验证的局部移动/伤害/动画/资源/配置链可继续利用，但完整设备输入、外层时钟、完整碰撞/武器生命周期、自然初始化与原版引擎仍未闭环。后续若优先游戏性，应把对应原生子集当证据和测试基准，不把整个引擎恢复设为每一批新增内容的前置条件。

## 8. 测试与交付：已有结果和接手后要重跑的部分

### 已有结果（不是本次移交新跑）

| 记录 | 已有结果 / 边界 |
|---|---|
| `F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\v0.15.4\verification-summary.json` | 当时 81 规则文件 / 42,025 测试、1,196 浏览器检查；生产 AI 30 局 11 胜 19 死，无超时；正常时钟、断网单文件、截图已验证 |
| `F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\native-player-config-load\verification-summary.json` | 最近封存记录：90 规则文件 / 42,149 测试，11 宿主反例、45 浏览器检查、标准客户端两轮；没有新自然通关，游戏仍 0.15.4 |
| 原 Skyfall 基准 | 最近记录核对 109 文件，101 不变、8 个既有历史差异；不要声称原项目所有文件未变，不要回滚这 8 个文件 |
| Claude 审阅 | 尚未进行外部 Claude 审阅；本文是首次移交准备，不伪称已审阅通过 |

8 个历史差异相对原 Skyfall：`src/catalog.js`、`src/expedition.js`、`src/floors.js`、`src/survival.js`、`src/pixel/pixel-game-view.js`、`src/pixel/pixel-view.js`、`index.html`、`package.json`。原验证脚本发现它们会返回非零；应比较名单是否新增，不能静默改基准使其变绿。

### 启动和基础检查

```powershell
$OutputEncoding = [System.Text.UTF8Encoding]::new($false)
$env:PYTHONIOENCODING = 'utf-8'
$env:PYTHONDONTWRITEBYTECODE = '1'
Set-Location 'F:\xuhuohua\skyfall-bastion\isaac-survivors'
$node = 'D:\Program Files\nodejs\node.exe'
$python = 'C:\Users\PC\AppData\Local\Programs\Python\Python312\python.exe'

# 先确认现有 8162 服务；已存在就复用，不开第二份。
Get-NetTCPConnection -LocalPort 8162 -State Listen
Invoke-RestMethod 'http://127.0.0.1:8162/health'
# 仅在服务不存在时：& $node server.mjs

# 接手改代码后的规则测试，不能把旧记录当新版本测试。
& $node --test 'test/*.test.mjs'
& $node --test test/migration-dashboard.test.mjs

# 只有真正更新可玩版本时构建；新增模块检查打包列表与变量作用域。
& $node scripts/build-portable.mjs
Get-FileHash .\SKYFALL-DESCENT.html -Algorithm SHA256
```

Playwright 已有安装位置：`C:\Users\PC\.codex\skills\develop-web-game\node_modules\playwright`，无需先下载依赖。标准客户端：`C:\Users\PC\.codex\skills\develop-web-game\scripts\web_game_playwright_client.js`。

浏览器/自然回放模板在 `F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\v0.15.4`。**不要原地运行会覆盖该目录结果的历史脚本**：拷贝到新的同层版本 QA 目录后，更新版本断言和输出位置再运行；autoplay.mjs 使用生产 autonomy.js，不给角色额外血量/道具来强行通关。正常 RAF 验证与加速 step 回放分开，file:// 独立副本验证必须阻断网络。所有截图实际打开检查，不只生成。

新增可玩版本同步版本、CHANGELOG、UI/缓存参数、server health、离线包；全量规则、受影响浏览器、自然流程、正常时钟、独立断网包都通过才能称交付。局部取证不新增内容时不要无意义升游戏版本。

## 9. 任务网页和进度纪律

- 计划：`F:\xuhuohua\skyfall-bastion\isaac-survivors\docs\MIGRATION-MILESTONES.md`。
- 单一真实台账：`F:\xuhuohua\skyfall-bastion\isaac-survivors\migration-progress.json`。
- 逐条内容状态：`F:\xuhuohua\skyfall-bastion\isaac-survivors\migration\status.json`；条目需 stable ID、evidence、reviewedAt、完成的验收步骤；完整行为未完成只能 partial。
- 当前范围目录：`F:\xuhuohua\skyfall-bastion\isaac-survivors\migration\catalog.json` 和 `F:\xuhuohua\skyfall-bastion\isaac-survivors\migration\rooms.json`。候选记录、跨包房间重复、解析失败都不能直接当唯一已实现内容。
- 维护说明：`F:\xuhuohua\skyfall-bastion\isaac-survivors\docs\MIGRATION-DASHBOARD.md`。真实内容/资源/版本变化后运行 `F:\xuhuohua\skyfall-bastion\isaac-survivors\scripts\build-migration-dashboard.py`。
- 固定 20/40/60/80/100 节点需要连续全验收，当前仍全 pending。用户最新选择改变的是开发优先级，**没有授权降低验收标准或把 0/5 改成虚构百分比**。
- 后续真正实现每批内容，写对应证据与 progress，更新网页；本次暂停移交不增加 workUnit，不接受新阶段。

## 10. 给 Claude 的直接接手指令

> 请先读本文件和工作区 AGENTS。用户最新要求优先游戏性移植：道具、怪物和 Boss，而不是继续主要研究原生初始化。当前 0.15.4 的 5 角色、29 道具、8 小怪、3 Boss 是部分独立重实现；原版引擎未恢复、五阶段 0/5。先备份将改的文件，核对运行服务和已有 GitHub/原生证据，选一小批真实可玩内容完成“机制、共享联动、资源、自然池/波次、双语预览、试用、测试和独立包”的闭环。保留全部用户已指定玩法，不修改父目录 Skyfall 或原作，不覆盖历史 QA，不恢复 Codex 自动化，不把空 Stub 或图标当完成。暂停前拟研究的贯穿/灵体道具与普通 Boom Fly 尚未实现，原生皮肤替换 WIP 尚未封存；按需参考，不必先完成整个引擎。

本次移交的实时状态及文件哈希见：`F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\handoff-to-claude-20261016.json`。历史完整进度另见 `F:\xuhuohua\skyfall-bastion\isaac-survivors\progress.md`；不要从头重复所有旧取证。
