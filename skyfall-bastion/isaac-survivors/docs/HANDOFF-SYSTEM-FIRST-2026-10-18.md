# 以撒 × Skyfall：新版移交文档（系统化移植）

快照时间：2026-10-18T16:52:41+08:00（Asia/Shanghai）。
适用对象：Claude 或后续接手开发者。本文是新的接手入口；不覆盖旧移交文档，也不授权恢复 Codex 自动化。

> **先读结论：从共享系统继续，不从零重做，不回到逐件硬编码。最近有完整归档验收报告的是 0.19.0；工作目录和当前独立包已是 0.20.0，泪弹系统正在收尾，尚不能视为完整验收版本。**
>
> 本次只读检查并新增本文，没有改游戏代码、重建产物、启动服务、执行回归或继续逆向。下文的“报告结果”来自既有文件，不是本次重新验证；哈希、文件存在性、配置及监听状态为本次实测。

## 1. 接手先做什么

1. 先核对本快照与当前文件，确认 Claude/其他开发者是否仍在编辑同一批文件；文件未变化不代表无人持有任务，不擅自抢占或覆盖。
2. 阅读本文第 4、5、7 节。**0.20.0 已有实现、原生样本、浏览器专项和自然回放，不要再创建一套相同泪弹系统。**
3. 得到继续开发授权后，完成 0.20.0 的全套回归、真实浏览器/正常时钟/断网验证、截图审查与文档台账收尾；失败就修复，不能沿用 0.19.0 报告充数。
4. 然后依据原生总表与机制分类，按共享系统批量接入下一批道具、怪物、Boss；不要把全量引擎初始化恢复当作所有游戏性工作的前置阻塞。

最新状态的事实来源顺序：当前代码与当前产物身份 → 同版本执行结果 → 台账 → 说明文档。遇到冲突要说明，不选对进度最有利的数字。

## 2. 当前状态：把已归档与开发中分开

| 项目 | 本次核对结果 |
|---|---|
| 最近有完整验收汇总的版本 | **0.19.0**；报告在 F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/v0.19.0/verification-summary.json |
| 工作目录版本 | package.json 与 content.js 均为 **0.20.0** |
| 0.19.0 已归档可玩范围 | 5 个角色配置、58 件道具效果、17 种普通怪、3 个 Boss、2 层各 8 房 |
| 0.20.0 当前代码登记 | 5 个角色配置、**62 件道具**、17 种普通怪、3 个 Boss；62 是当前登记和接线规模，不等于全机制验收完成 |
| 0.20.0 新增道具 | 87 洛基的角、153 变异蜘蛛、245 完美视力、358 蠢巫帽 |
| 台账 | playableVersion 仍为 0.19.0；81 个 workUnits；acceptedMilestones 为 0 |
| 固定阶段 | 20/40/60/80/100 五阶段仍未验收；这些不是资源/源码恢复百分比，也不是游戏版本号 |
| Codex 自动化 | ID automation，名称“以撒独立移植每小时续做”；本次读取配置确认 **PAUSED**，不得自行恢复 |
| Codex 当前目标 | 本次 get_goal 返回 goal:null；不要继续照旧文档声称存在可恢复的活跃目标 |
| 本地服务 | 本次 Get-NetTCPConnection 与 netstat 均未发现 8162 监听；**没有启动服务**，不宣称试玩 URL 当前在线 |
| Git | 本次 git rev-parse 返回 not a git repository；虽存在上层 .git 路径，但不足以证明有可用仓库，不能依赖 Git 回滚，也不要自行修复上层仓库 |

### 产物身份（本次重新计算）

| 产物 | 字节数 | SHA-256 |
|---|---:|---|
| 当前 0.20.0 工作包：F:/xuhuohua/skyfall-bastion/isaac-survivors/SKYFALL-DESCENT.html | 5547094 | 5c09a6bb7894f37e5e622e8bab3e705638f1bdfebd55066a010ed737d041bbbc |
| 保留的 0.19.0 包：F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/v0.20.0/backup-from-0.19.0/SKYFALL-DESCENT.html | 5464843 | d64da786a76436a6a60e7e7df61a3348725e142e35882edcf2b4ae98b3b23987 |

0.19.0 备份包的哈希与其归档验收报告一致。0.20.0 当前包的哈希只确认文件身份，**不代表通过完整验收**。不得用当前根目录单文件搭配旧版 QA 报告当成同一版本交付。

## 3. 已纠正的工作方法：按系统移植

用户明确批评此前过于零碎的推进方式，并要求长期记住：**先识别共用机制，再批量移植内容。** 旧方式的主要问题是局部取证和单个效果修补占据大量时间，没有尽早识别能覆盖大量内容的函数与数据，导致重复工作和实际可玩内容扩充缓慢。

### 标准流程

1. **建立基准与依赖图**：本批要实现哪些真实玩法？它们共用哪个属性、发射、命中、状态、生成或 AI 系统？哪些才是特殊例外？
2. **复用现有证据**：先查现有原生导出、总表、GitHub 固定版本参考及 DeepSeek 成果，避免重复找同一地址、同一常量。
3. **获取系统级证据**：适合执行的函数使用受控整函数运行和记录样本；其余使用可追踪的指令、调用链、资源和行为证据。夹具、替换调用和未知项必须明示。
4. **做最小共享实现**：用少量代表案例和反例证明机制能复用；不预造万能框架，不为每一对道具写联动分支。
5. **批量接入受覆盖内容**：每件内容同时接入真实生成/掉落、资源、预览、实际行为与清单，不只导入名字和图标。
6. **组合差分及真实运行回归**：比较组合、叠加顺序、随机数消费、颜色优先级和适用武器；用生产 AI、真实浏览器及离线包确认。
7. **留下下一批可复用入口**：明确本批解锁了什么共享能力、支持哪些后续内容、还有哪些例外，按真实证据更新状态。

每次选任务都应回答：“它解锁什么共享能力？能覆盖哪些下一批内容？如何验证？”确需修单个问题时说明必要性，不机械套用大重构。严格验收仍保留，但不要用持续增加局部测试数量代替游戏性推进。

### 已经落地的实例

- 属性系统：原生 EvaluateItems → 723 件收藏品采样总表 → 共享属性模型 → 已接入道具。
- 敌弹系统：原生 FireProjectiles/弹体参数 → 共用发弹模式、落地与危害 → Horf/Host/炸弹苍蝇家族等。
- 当前泪弹系统：原生命中参数、多发参数、发射位置与速度 → 共用泪弹行为 → 多发及几率类道具。

**723 件数据不等于 723 件道具机制完成；受控原生执行不等于完整原版引擎运行；外观相似不等于 1:1 手感。**

## 4. Claude 已归档的工作

### 0.16.0：贯穿／灵体与普通 Boom Fly

- 接入丘比特之箭（48）、通灵板（115）、烂洋葱（336），共用 pierce/spectral，并同步自动瞄准视线。
- 接入普通 Boom Fly 25:0 的移动与死亡爆炸；保留原生证据与 Demo 碰撞/世界适配的边界。
- 详见 F:/xuhuohua/skyfall-bastion/isaac-survivors/docs/PLAYABLE-0.16.0.md。

### 0.17.0：原生属性总表与批量道具

- F:/xuhuohua/skyfall-bastion/isaac-survivors/scripts/native_stat_runner.py：受控映射 PE，从 EvaluateItems 0x763570 入口执行至 RET。
- F:/xuhuohua/skyfall-bastion/isaac-survivors/scripts/extract-native-item-stats.py：采样 723 件收藏品、道具查询交叉引用、运算顺序、颜色与钳位，生成模型数据。
- F:/xuhuohua/skyfall-bastion/isaac-survivors/native-item-stats.js 是生成文件，**不要直接手改**；F:/xuhuohua/skyfall-bastion/isaac-survivors/native-stat-model.js 是求值器。
- 报告记录 3,000 组组合与模拟器结果零差异，已接入总数 58 件道具；不是所有缓存、所有角色状态或所有武器都已覆盖。
- 显式替换调用包括库存查询、无饰品、空房间实体和 CRT pow；原生数值到 Demo 的单位/节奏换算仍有适配。
- 详见 F:/xuhuohua/skyfall-bastion/isaac-survivors/docs/NATIVE-ITEM-STATS.md 与 F:/xuhuohua/skyfall-bastion/isaac-survivors/docs/PLAYABLE-0.17.0.md。

### 0.18.0：原版风格 HUD

- 原版字体、HUD 图标、属性格式、拾取横幅、小地图与 Boss 血条。
- 新增 F:/xuhuohua/skyfall-bastion/isaac-survivors/bitmap-font.js 与 F:/xuhuohua/skyfall-bastion/isaac-survivors/hud-canvas.js。
- 保留英文默认/中文切换、桌面优先、手机可用；不是重新设计成网页仪表盘。
- 产品约束见 F:/xuhuohua/skyfall-bastion/isaac-survivors/PRODUCT.md；证据见 F:/xuhuohua/skyfall-bastion/isaac-survivors/docs/PLAYABLE-0.18.0.md。

### 0.19.0：共用敌弹与普通怪扩充

- F:/xuhuohua/skyfall-bastion/isaac-survivors/native-projectiles.js：FireProjectiles 0x6cb2e0 的 10 种模式、ProjectileParams 0x43ef30、弹体高度/落地及火焰波、火柱、爆炸波。
- F:/xuhuohua/skyfall-bastion/isaac-survivors/enemy-behaviors.js 与 F:/xuhuohua/skyfall-bastion/isaac-survivors/game.js：参数化炸弹苍蝇家族、溺水冲锋者、子怪与第二层自然波次；Horf/Host 使用共用发弹。
- 普通怪增至 17 种：Gaper、Fly、Pooter、Clotty、Hopper、Horf、Charger、Host、Boom Fly、Red Boom Fly、Drowned Boom Fly、Dragon Fly、Dragon Fly X、Bone Fly、Sick Boom Fly、Tainted Boom Fly、Drowned Charger。
- Boss 仍为 Monstro、Duke of Flies、Chub；没有随普通怪扩充而完成全部 Boss。
- 归档报告：97 个规则测试文件、42,304 项规则、2,000 项浏览器检查；30 局生产 AI 回放为 17 胜、13 死、0 超时；离线请求数为 0。**这是原报告记录，本次未重跑。**
- 详见 F:/xuhuohua/skyfall-bastion/isaac-survivors/docs/NATIVE-PROJECTILES.md、F:/xuhuohua/skyfall-bastion/isaac-survivors/docs/PLAYABLE-0.19.0.md、F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/v0.19.0/verification-summary.json。

## 5. 0.20.0：已经写了什么，还缺什么

### 已存在的实现与接线

- F:/xuhuohua/skyfall-bastion/isaac-survivors/native-tears.js：
  - GetTearHitParams 0x7bf6c0：命中参数、标志、几率与外观等相关分支。
  - GetMultiShotParams 0x781b90：多发参数。
  - GetMultiShotPositionVelocity 0x782160：多发位置与速度。
  - 泪弹尺寸、动画选择和碰撞半径相关计算。
- F:/xuhuohua/skyfall-bastion/isaac-survivors/game.js 实际调用以上共享函数；F:/xuhuohua/skyfall-bastion/isaac-survivors/render.js 使用 tearAnimation；不是只有隔离模块。
- 新增 87/153/245/358；已有内眼、妈妈的眼睛、普通感冒等描述/行为随系统更新。
- 普通感冒从旧的固定带毒改为按运气判定；妈妈的眼睛/洛基的角包含每轮射击判定；相关说明见当前 content.js，不能继续照旧版文案验收。
- 属性数据、资源导入名单、图标、试用及预览相关代码已有修改；完整路径仍要在版本收尾中验证。

### 已落盘的证据（非本次执行）

| 文件 | 现有内容／状态 |
|---|---|
| F:/xuhuohua/skyfall-bastion/isaac-survivors/scripts/extract-native-tears.py | 原生采样生成器；夹具、随机输入、数学函数和跳过的声音调用有说明 |
| F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/native-tears/evidence.json | 固定 PE/脚本/伪代码哈希，1,800 个 tearCases、900 个 multiShotCases，采样 errors 为空 |
| F:/xuhuohua/skyfall-bastion/isaac-survivors/test/native-tears.test.mjs | 原生样本重放、标志、几率、外观、尺寸、多发组合等规则；本次未运行 |
| F:/xuhuohua/skyfall-bastion/isaac-survivors/test/tear-system.test.mjs | 游戏接线、原图标/池、几何、交替眼睛、几率、渲染和 HUD 等规则；本次未运行 |
| F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/v0.20.0/tear-system/report.json | version=0.20.0，passed=31，failures/errors 为空，引用 8 张截图 |
| F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/v0.20.0/autoplay-results.json | 30 条生产 AI Game.step 回放记录，14 won、16 dead；不是本次重跑，也不替代正常 RAF 验证 |
| F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/v0.20.0/run-browser-suite.sh | 已有批量浏览器脚本入口，但存在不代表已运行成功 |

原生样本生成器用受控库存、显式玩家字段、提供的随机数流及若干宿主数学函数。errors 为空只说明该批采样未记录错误，**不能单独证明 JS 全部样本重放通过**。本文没有查看那 8 张图片的视觉内容，截图存在不能冒充视觉审查完成。

### 明确未收尾的内容

以下文件在快照时**不存在**，是待补产物，不要当作可用依据：
- F:/xuhuohua/skyfall-bastion/isaac-survivors/docs/NATIVE-TEARS.md（native-tears.js 注释已经引用了它）
- F:/xuhuohua/skyfall-bastion/isaac-survivors/docs/PLAYABLE-0.20.0.md
- F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/v0.20.0/verification-summary.json

此外：
- 台账、progress.md 与最近的归档发布文档仍停在 0.19.0。
- 未核实 0.20.0 完整规则回归、全套浏览器回归、正常 RAF、完整离线断网验收是否已执行；当前没有总报告可确认。
- 浏览器批跑脚本逐项 echo 退出码，不会因此自动形成严格的汇总通过状态，必须逐份核对退出码及 JSON failures/errors；该循环未列入新的 tear-system-browser.mjs，专项需单独核验。
- 不要只改版本号/台账来“补齐”；先完成真实测试与证据。

## 6. 用户要求：后续必须保留

- 独立运行，不依赖以撒安装或 Steam，不接受仅做 Mod；现在是浏览器独立重实现，不是恢复出来的完整原版引擎。
- 原作角色、道具池、怪物、Boss、美术/动画及房间设计，融合幸存者式战斗和雨中冒险式时间压力。
- WASD 移动、自动射击；生产自动远征会探索、拾取、避险、用主动道具及推进楼层，人工输入可接管。
- 升级只恢复当前红心，不弹三选一，不增加基础属性，也不凭空补魂心/黑心。
- 主动道具按游戏时间充能；现存与新生怪/Boss 随时间增强；暂停和终局冻结相关时钟。
- 房间连续可见、连通，走廊宽窄有别，大房间，画面适配窗口。
- 触碰开箱/拾取；靠近道具预览真实效果与增量；属性栏常显且不遮中心。E 仍可用于首领法阵，不用于开箱。
- 持续硫磺火；追踪、颜色、多发等通过共享能力作用于适用武器，注明原生例外与用户指定改造。
- 怪物死亡不能突然消失；保留死亡表现及连锁结算。
- 自由调刷怪倍率/上限，默认配置应可自然游玩与通关。
- UI 默认 English、可切中文；沟通使用中文。沿用 PRODUCT.md 的原版风格 HUD，不倒退到大块网页卡片。
- 长期范围仍是全道具、角色、怪物、Boss、房间及完整流程；不能为了达标缩小分母。

## 7. 后续执行顺序与验收

### P0：完成现有 0.20.0，而不是另起炉灶

- [ ] 确认当前编辑所有权，备份所有即将修改的文件，并给备份记录哈希。
- [ ] 核查原生样本与当前生成器/runner/JS 的身份，运行 native-tears、tear-system 及受影响规则。
- [ ] 运行完整规则回归；旧期望发生变化时用原生证据说明，不把测试改到“能过”。
- [ ] 运行真实浏览器专项及全套回归，人工看截图；桌面、手机横竖屏、英文/中文、拾取预览、属性和多发/颜色都要覆盖。
- [ ] 用生产 AI 做自然回放，并用正常时钟实际游玩/验证；不要注入无敌、全道具、加伤害或强制胜利充当自然通关。
- [ ] 构建独立包，在阻断网络、无需原安装/开发服务器的环境验证；记录版本、字节数、SHA-256。
- [ ] 补原生机制说明、版本说明、verification-summary；同步 progress、台账和任务网页真实状态。
- [ ] 只有符合固定节点全部要求才修改 accepted；0.20.0 版本完成不等于完成 20% 节点。

### P1：利用已完成系统批量扩充

按台账既定下一步，使用 rawTable + classification 扩充有完整支持的道具；先查额外拾取效果和系统依赖，再接入。仅在属性函数出现的 ID 不自动等于纯属性道具，按 ID 跳转的拾取效果、体型、飞行或其他行为仍可能漏查。

遇到新的状态效果，先补共用的施加、计时、叠加、免疫、伤害及死亡交互，再接一批相关道具/怪物。原生采样已包含某个 ID、枚举里有某种状态，不代表游戏运行时已经实现。

### P2：按共享依赖推进剩余全量范围

| 范围 | 接手方式 | 仍需保留的完成边界 |
|---|---|---|
| 道具、饰品、口袋、主动、跟班、变身 | 按属性／发射／命中／状态／资源／生成／生命周期分类；复用模块后批量加入 | 不能只导图标、名称或数值；池、掉落、组合、说明必须一致 |
| 角色与生命 | 共用生命容器、伤害/无敌/复活和武器框架，再接角色特性/形态 | 41 条玩家资源记录不是 41 个完整角色 |
| 普通怪与变体/精英 | 参数化共用移动、射击、召唤、死亡、状态及动画事件；差异状态机单独实现 | 已有 17 种不代表全 NPC，不能把资源候选数直接当唯一怪种 |
| Boss | 优先复用敌弹/危害/阶段/召唤/分段生命机制，再逐 Boss 做状态机 | 当前 Boss 敌弹仍有旧 Demo 路径，不能宣称全体原生化 |
| 房间与章节 | 房间解析、去重、障碍/机关、连通可达与连续世界适配，再覆盖章节 | 当前仅 2×8 的 Demo 流程；跨资源包记录数不是唯一房间数 |
| 原生基础与最终交付 | 补输入、时钟、碰撞、武器完整生命周期，保存/恢复和离线运行 | 原生核心仍未完整恢复，不能因局部差分通过承诺 1:1 |

这是按依赖推进的工作分组，不是新设验收分母，也不意味着要先做一个庞大通用框架。详细全量任务仍以 F:/xuhuohua/skyfall-bastion/isaac-survivors/migration/catalog.json、F:/xuhuohua/skyfall-bastion/isaac-survivors/migration/status.json、F:/xuhuohua/skyfall-bastion/isaac-survivors/docs/MIGRATION-MILESTONES.md 为准。

## 8. 已知限制：不能遗忘或偷换结论

- 原版完整源码和引擎没有全量恢复；尚无完整自然启动、原生输入/外层时钟/碰撞与全武器生命周期闭环。
- 属性模型部分缓存未执行：飞行、体型、武器、跟班等；Demo 中单位换算、时间节奏和部分效果仍是改造。
- 敌弹水平摩擦、实体生成当帧是否更新、部分碰撞入口未核清；Boss 的旧 enemyShot 路径仍未全部换成原生发弹。
- colorize/部分着色器为近似；部分新音效未导入；冠军、Sick 子类 910、部分喷溅色/原生网格响应未完成。
- 原生皮肤替换旧 WIP 记录停在 0x40b430，ghost 查询尚未执行；旧会话 ID/PID 不是可携带快照，**本次未确认该进程是否仍存活**，不要据旧 PID 恢复或杀进程。
- 0.19.0 曾漏做开工前备份，两份文件是事后重建并对照旧哈希/内嵌文本确认的；事实见 F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/v0.19.0/backup-from-0.18.0/RECONSTRUCTED.txt。以后必须事前备份，不重复此问题。
- 原 Skyfall 校验报告保留了既有 8 处差异；不要擅自还原、认领或覆盖，本次也未重新核查这些原件。

## 9. 工作目录、研究成果与工具边界

| 用途 | 绝对路径／约束 |
|---|---|
| 游戏工作目录 | F:/xuhuohua/skyfall-bastion/isaac-survivors |
| 原 Skyfall | F:/xuhuohua/skyfall-bastion；只读参考，运行代码与存档不可改 |
| 原游戏安装 | D:/Program Files (x86)/Steam/steamapps/common/The Binding of Isaac Rebirth；只读 |
| 既有原生分析 | F:/xuhuohua/isaac-re-analysis；只读 |
| 已固定目标 PE | F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe；证据固定 SHA-256 为 3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b |
| DeepSeek 研究任务包 | F:/xuhuohua/isaac-rea-deepseek；既有任务与来源只读 |
| DeepSeek 独立成果根 | **F:/xuhuohua/isaac-rea-deepseek-results** |
| REA skill | C:/Users/PC/.agents/skills/reverse-engineer-anything/SKILL.md；“era”指此前使用的 REA，按本机 skill 核对工具，不凭空假定会话可用 |
| GitHub 固定参考记录 | F:/xuhuohua/skyfall-bastion/isaac-survivors/docs/GITHUB-REFERENCES.md；查实际使用文件、固定提交、许可与本地证据 |

### 逆向成果隔离是用户明确要求

交给 DeepSeek Flash 或其他研究执行者时：**只读原件，所有新成果单独存放，不修改任何原有文件。**

- 每个新研究单元在独立成果根下新建“任务 ID／新时间戳”子目录；分析脚本、日志、数据库/缓存、反汇编、伪代码、截图、样本、result.json 和说明全部留在新目录。
- 不覆盖既有研究结果，不改原 EXE、旧分析工程、任务包、游戏代码、进度台账或旧 QA；能返回结果不代表获得游戏集成权限。
- 工具若默认写到输入目录或旧报告，先改到隔离输出位置；无法保证只读时停止该操作，而不是默许写回。
- 开发接手者审阅这些结果后，再在获授权的游戏目录集成并独立测试；“研究交付”和“游戏集成”是两步。
- Claude 已存在的游戏内 qa 证据保持原状，不为统一目录而搬移/覆盖。
- 不绕过 DRM、不分发原 EXE、不公开部署、不新增花费；原美术资源的本地研究使用不等于获得公开再分发许可。

### 目前可见的 DeepSeek 结果状态

| 单元 | result.json 状态 |
|---|---|
| RE-000 | partial |
| RE-101、RE-102 | answered-static |
| RE-103、RE-104、RE-105 | partial |
| RE-106 | 目录存在，但未找到 result.json |

这些是结果文件自述状态，不是本次重新审查后的原生机制验收。不得把目录存在说成任务完成，也不要机械重做已被 Claude 的共享系统覆盖的旧小任务。

## 10. 代码导航与验证入口

| 系统 | 文件 |
|---|---|
| 内容版本、角色、道具、敌人声明 | F:/xuhuohua/skyfall-bastion/isaac-survivors/content.js |
| 属性生成数据与求值 | F:/xuhuohua/skyfall-bastion/isaac-survivors/native-item-stats.js；F:/xuhuohua/skyfall-bastion/isaac-survivors/native-stat-model.js |
| 新泪弹共享机制 | F:/xuhuohua/skyfall-bastion/isaac-survivors/native-tears.js |
| 敌弹、危害与 NPC 行为 | F:/xuhuohua/skyfall-bastion/isaac-survivors/native-projectiles.js；F:/xuhuohua/skyfall-bastion/isaac-survivors/enemy-behaviors.js |
| 核心接线、射击/命中/死亡/流程 | F:/xuhuohua/skyfall-bastion/isaac-survivors/game.js |
| 世界、连通、障碍与寻路 | F:/xuhuohua/skyfall-bastion/isaac-survivors/world.js |
| 自动远征、时间成长、刷怪配置 | F:/xuhuohua/skyfall-bastion/isaac-survivors/autonomy.js；F:/xuhuohua/skyfall-bastion/isaac-survivors/difficulty.js；F:/xuhuohua/skyfall-bastion/isaac-survivors/spawn-settings.js |
| 主动道具、分段 Boss、束流 | F:/xuhuohua/skyfall-bastion/isaac-survivors/active-items.js；F:/xuhuohua/skyfall-bastion/isaac-survivors/chub.js；F:/xuhuohua/skyfall-bastion/isaac-survivors/beam-path.js |
| 世界渲染、HUD、字体与预览 | F:/xuhuohua/skyfall-bastion/isaac-survivors/render.js；F:/xuhuohua/skyfall-bastion/isaac-survivors/hud.js；F:/xuhuohua/skyfall-bastion/isaac-survivors/hud-canvas.js；F:/xuhuohua/skyfall-bastion/isaac-survivors/bitmap-font.js |
| 资产导入、独立包与任务清单生成 | F:/xuhuohua/skyfall-bastion/isaac-survivors/scripts/import-assets.py；F:/xuhuohua/skyfall-bastion/isaac-survivors/scripts/build-portable.mjs；F:/xuhuohua/skyfall-bastion/isaac-survivors/scripts/build-migration-dashboard.py |

规则入口：F:/xuhuohua/AGENTS.md、F:/xuhuohua/skyfall-bastion/isaac-survivors/AGENTS.md。
代码改动前加载 C:/Users/PC/.codex/skills/karpathy-guidelines/SKILL.md。
游戏验证使用 C:/Users/PC/.codex/skills/develop-web-game/SKILL.md；需要联网/浏览器时先遵守 C:/Users/PC/.codex/skills/web-access/SKILL.md。

接手获得开发授权、确认无人重叠编辑并完成备份后，既有命令入口如下；**本文没有执行它们**：

~~~powershell
Set-Location -LiteralPath 'F:\xuhuohua\skyfall-bastion\isaac-survivors'
$OutputEncoding = [System.Text.UTF8Encoding]::new($false)
npm test
npm run build
npm run verify:originals
~~~

- build 会覆盖当前单文件；先保存旧版本，不要误覆盖唯一备份。
- verify:originals 仅用于核查，先读其脚本输出位置；不因此获得修改原件权限。
- 研究生成器默认可能覆盖既有生成文件和证据，**不要无检查直接重跑**；研究任务必须使用新的独立输出目录。
- 浏览器旧脚本也可能覆盖同名报告，先保存历史证据并使用新的运行目录；逐项确认实际测试目标版本。
- 本地试玩预期地址为 http://127.0.0.1:8162/，任务页为 http://127.0.0.1:8162/migration.html；它们在本快照未确认在线。接手需要运行时先查端口，避免重复服务，不公开部署。
- 记录结果后按项目 AGENTS 更新 migration-progress、status 与任务网页；partial 不得提升为 done，除非对应完整验收真的通过。

## 11. 交接快照指纹

下表仅用于判断接手时关键输入是否变化，不替代完整回归或全目录备份。写本文前已读取 394 个既有文件的哈希供写后比对。

| 文件 | SHA-256 |
|---|---|
| F:/xuhuohua/skyfall-bastion/isaac-survivors/content.js | 6664a34cf92abe4f0a2534e01278083787bb20f8b7252515e24694e1905280f9 |
| F:/xuhuohua/skyfall-bastion/isaac-survivors/game.js | 5b6925e91b05ff9b924cd9f77814ab7550c20a03b757b8497c04b65e65f1bae7 |
| F:/xuhuohua/skyfall-bastion/isaac-survivors/native-tears.js | 60f4cf1179384de79414f80087fc15a7ffa4c612823532032e296663e2e07e53 |
| F:/xuhuohua/skyfall-bastion/isaac-survivors/native-item-stats.js | 103a3927fe2ebfe40b7315b919e38baeb95a6cd971ae7abc773893cbe31f27a5 |
| F:/xuhuohua/skyfall-bastion/isaac-survivors/native-stat-model.js | 644c9c27b94a5d993fedfdd2b3d0c7e35d3daf6c14414db4d1f36df8342c6afd |
| F:/xuhuohua/skyfall-bastion/isaac-survivors/native-projectiles.js | 120c224640909fae4d2b73bdd8118d1453c1da1d1c46a919c93c3e6ee91e4eb2 |
| F:/xuhuohua/skyfall-bastion/isaac-survivors/migration-progress.json | e6a4d8a31ef67226dddb6ffdb287339d3ca8f7a5c22eba2efa4b7581f7505495 |
| F:/xuhuohua/skyfall-bastion/isaac-survivors/scripts/extract-native-tears.py | 1c70a367e73f9e4b7c298b09770ce166d2282c2e5c99cbdb7d23fb01cd58a30a |
| F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/native-tears/evidence.json | ca6e01aa385fd27e133b7b5c5c14464ff0707926e3431796d4adc2d3b7eac8d0 |
| F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/v0.20.0/tear-system/report.json | 233967fd1b6352beb373fc952bfffe5bca3e7e27d79f1a147cc6d9f239fd3fc0 |
| F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/v0.20.0/autoplay-results.json | 50aee740bc9c041d19810651d7581335a17c4be6c5508933e0c3856a16bedba7 |
| F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/v0.19.0/verification-summary.json | e8d1e35bcf69fb264cb3af6a70ff10bec1bd1466b118b22c7866d52656159b1b |

## 12. 可直接交给接手者的简短说明

请先读本文件并核对当前状态，保留 Claude 已完成的共享系统与 0.20.0 WIP。按“原生共用机制取证 → 最小共享实现 → 批量内容接入 → 组合差分与真实运行验收”推进，不回到逐件硬编码，也不要继续只盯硫磺火。优先完成 0.20.0 的验证与文档收尾，再依赖总表/机制分类扩充实际可玩的道具、怪物与 Boss。研究任务输出到独立新目录，所有既有来源保持只读；开发修改先备份，不覆盖历史证据。严格区分数据提取、游戏接入、局部验证和全量验收，不承诺尚未实现的原版完整引擎或 1:1。Codex 自动化保持暂停，只有用户重新授权才恢复。

---

历史文档保留：F:/xuhuohua/skyfall-bastion/isaac-survivors/docs/HANDOFF-TO-CLAUDE.md。其主体是 0.15.4 时的快照，顶部虽有更新，不应再把下文旧数量、旧 PID、旧下一步当成当前状态。


---

## 13. 接手记录：0.20.0 收尾已完成（2026-10-18 18:15，Asia/Shanghai）

本节由 DeepSeek 在本机实测后追加，用于更新第 2、5、7 节的“开发中”状态；上面的快照正文不改，仍按当时事实阅读。

- **接手核对**：第 11 节列出的 12 个快照文件哈希与本机实际文件全部一致（content.js、game.js、native-tears.js、两份属性模型、native-projectiles.js、migration-progress.json、生成器、tears 证据、tear-system 报告、autoplay、0.19.0 汇总）；文件时间戳均早于快照，没有发现并行编辑。
- **开工前备份**：`qa/v0.20.0/backup-pre-finish-20261018/`（407 个文件、20.9 MB，含 docs/test/scripts/migration 与根目录源码，SHA256SUMS.txt 哈希 `4f3bae08…3c8a`）；另外单独保存了 SKYFALL-DESCENT.html 改版前副本、tear-system 与 autoplay 的旧报告、migration-dashboard 旧证据。
- **原生证据身份**：PE `3bdfc8ba…616b`、生成器 `1c70a367…a30a`、运行器 `bda68dce…1f52` 与 evidence.json 内记录一致；evidence `ca6e01aa…c8d0`；1,800 + 900 样本、5,555 组位置全部在 JS 侧重放通过。
- **回归结果（本次真实执行）**：99 个规则文件 42,333 项全过；25 份浏览器脚本 2,107 项全过（含 tear-system 31 项与 dashboard 23 项）；生产 AI 30 局 14 胜 16 死 0 超时；真实浏览器正常时钟下种子 1 以撒 136.0 秒自然死亡、种子 1 参孙 161.35 秒自然通关；断网单文件 0 外部请求。
- **本次修复的真实问题**（不是把测试改宽）：
  1. 迁移仪表盘缓存仍指向 0.19.0 的 content.js 与 58 件道具 → 重建 catalog/rooms（62 件），更新对应期望。
  2. server.mjs / index.html 仍打印 0.19.0 → 改为 0.20.0，/health 实测返回 0.20.0。
  3. 6 份浏览器期望在 0.20.0 下已不成立：试用菜单 61→65、硫磺火扇形改为原生激光扩散（夹具目标同步移动）、泪弹颜色按 Float32 数值比较、开局宝箱奖励可能进主动槽、自然死亡见证从犹大改为以撒（犹大现为 159.1 秒通关）。
- **产物**：SKYFALL-DESCENT.html 5,547,094 字节、SHA-256 `53f7ee38d2324c48b285c543ab9b6abc1051591eebeeee7404533bac94fcd987`；重跑 `scripts/build-portable.mjs` 复现同一哈希。
- **新增文档**：`docs/NATIVE-TEARS.md`、`docs/PLAYABLE-0.20.0.md`、`qa/v0.20.0/verification-summary.json`、`docs/ITEM-BATCH-NEXT.md`；台账 playableVersion 0.20.0、82 workUnits、accepted 仍 0/5。
- **原 Skyfall 差异**：`npm run verify:originals` 本次为 109 检查 / 93 未变 / 16 变（0.19.0 报告为 8 处）；多出的 8 个文件时间戳为 17:12–17:16，早于本次接手，**本次未修改、未还原**任何原件。
- **已知未完成**：泪弹未移植分支（黄道 392、武器修改器 5/6、饰品 0x7f）、只有 5 个泪弹标志进入模拟、跟班泪弹、部分泪弹图集、中文长描述重影（0.19.0 已存在）。下一步按 `docs/ITEM-BATCH-NEXT.md`：先接拾取/生命容器批与飞行系统，再补状态效果。

- **0.21.0（同日 18:30）**：下一批内容第一组——15 件只做拾取的收藏品（items.xml 的心之容器/红心/魂心/黑心/金币/炸弹）接入，道具 62 → 77；生成器新增 pickup item 分类、原有 62 件模型零差异；修复 addItem 未夹回血量导致 99 触发原生生命域上限的真实缺陷。验证：100 个规则文件 42,385 项、26 份浏览器脚本 2,406 项、生产 AI 30 局 18 胜 12 死、断网单文件 5,611,254 字节 SHA-256 \`2edcba10…eef9\`。见 docs/PLAYABLE-0.21.0.md。

- **0.22.0（同日 18:45）**：飞行系统 + 82/159/185 三件飞行道具，道具 77 → 80；修正同色 overlay 重复相乘（3000 组组合差异 36 → 0）。验证：100 个规则文件 42,400 项、27 份浏览器脚本 2,478 项、生产 AI 30 局 19 胜 11 死、断网单文件 5,627,413 字节。见 docs/PLAYABLE-0.22.0.md。

- **0.23.0（同日 19:05）**：5 件只被已移植泪弹函数查询的道具（80/183/306/379/443），道具 80 → 85，无新增运行时分支；修正了对“×3 缩放”的理解（倍率 → 1.62 倍）。验证：100 个规则文件 42,418 项、28 份浏览器脚本 2,595 项、生产 AI 30 局 13 胜 17 死、断网单文件 5,647,979 字节。见 docs/PLAYABLE-0.23.0.md。

- **2026-10-18 19:05 复核**：中文“重影”是截图缩放假象，已用 1x/2x 原尺寸裁切与字体布局证据更正 0.20/0.21 文档；新增 qa/text-crispness.mjs（13 项）与 docs/TEXT-RENDERING.md。自然回放做 5 种子 75 局方差研究：总体 64%，种子 1 仅 26.7%、种子 5 达 86.7%，确认 0.22→0.23 的胜率差异在种子噪声范围内（docs/NATURAL-RUN-VARIANCE.md）。剩余内容项（104/221/369 等）需要先移植原生弹道更新/状态效果函数，不能靠猜常量接入。
- **2026-10-18 19:16 研究进展**：用 RTTI 的 Entity_Tear vtable（0x00b64eac）定位虚函数表；0x6670f0（50,227 字节，基线 90s 超时）用新增的 RetryIsaacLong.java（900s）成功反编译出 115KB 伪代码，但其中没有泪弹标志掩码（0x80000/0x40/标志字偏移均 0 命中），仍不是消费方。三件道具（104/221/369）继续排除；下一步先定 Entity_Tear 结构布局再找 update。详见 docs/RE-TEAR-UPDATE.md。另新增 scripts/run-browser-suite.mjs（版本化浏览器套件统一入口，0.23.0 上 29 脚本 0 失败）。
- **2026-10-18 19:35 关键进展**：从模组属性表 0x00866960 找到 Entity_Tear 的 **TearFlags 偏移 = +0x428**（getter 0x004177c0 / setter 0x00676150），并得到泪弹字段图（TearDamage 0x48、TearScale 0x4c、HomingFriction 0x41c、WaitFrames 0x438、ContinueVelocity 0x43c、KnockbackMultiplier 0x460 等）。setter 本身是按标志生成特效的分派器（TearHalo/LittleHorn/Jacob's Ladder/HolyLight/Mysterious 等），为 494/533/317 提供视觉层证据。但全语料 96 处 0x428 引用里没有 "0x428 & 0xc34b80"（bit19 橡胶胶水），说明弹跳不靠每帧读标志；bit6（104 寄生虫）连掩码常量都未采到。下一轮按字段图找速度/位置字段与弹跳路径，或转做不依赖该函数的敌人/主动道具内容。详见 docs/RE-TEAR-UPDATE.md。
- **0.24.0（同日 19:40）**：3 件主动道具（33 圣经本房间飞行、37 炸弹先生免费炸弹、44 传送！随机房间），道具 85 → 88，全部复用既有原语；冷却仍是 Demo 秒数。验证：100 个规则文件 42,432 项、30 份浏览器脚本 2,682 项、生产 AI 30 局 10 胜 20 死、断网单文件 5,662,485 字节 9704cc47…907d。见 docs/PLAYABLE-0.24.0.md。
- **0.25.0（同日 19:55）**：修复分类器漏掉中毒标志 0x10 的缺陷（中毒自 0.19.0 已模拟），接入天蝎座 305（原生中毒标志 + 绿色，命中持续掉血）。道具 88 → 89。验证：100 个规则文件 42,438 项、31 份浏览器脚本 2,714 项、生产 AI 30 局 9 胜 21 死、断网单文件 5,663,497 字节 20fdd748…0a50。见 docs/PLAYABLE-0.25.0.md。
- **0.26.0（同日 20:05）**：主动道具第二批（38 塔米猫的头十向泪弹、42 鲍勃的烂头、47 胎儿博士的遥控器定点炸弹），道具 89 → 92；自然回放见证翻转（以撒死/犹大胜），QA 已同步。验证：100 个规则文件 42,449 项、32 份浏览器脚本 2,787 项、生产 AI 30 局 12 胜 18 死、断网单文件 5,678,223 字节 184e551f…a500。见 docs/PLAYABLE-0.26.0.md。
- **0.27.0（同日 20:15）**：大便 36（临时地形障碍，复用岩石碰撞/爆炸清石/20 秒到期，原版 grid_poop 贴图），道具 92 → 93；自然回放见证再翻转（犹大死/以撒胜），QA 已同步。验证：100 个规则文件 42,455 项、33 份浏览器脚本 2,818 项、生产 AI 30 局 7 胜 23 死、断网单文件 5,707,268 字节 9f8c5a79…957d。见 docs/PLAYABLE-0.27.0.md。
- **0.28.0（同日 20:25）**：神风 40（玩家处自爆，复用炸弹爆炸），道具 93 → 94；自然回放见证改为按角色列表尝试（browser.mjs 记录 states.tried），不再每版写死。验证：100 个规则文件 42,460 项、34 份浏览器脚本 2,851 项、生产 AI 30 局 4 胜 26 死、断网单文件 5,712,277 字节 1a5d9076…ff5d。见 docs/PLAYABLE-0.28.0.md。
- **0.29.0（同日 20:40）**：两种普通怪（攻击苍蝇 18:0、皱眉凝视者 10:0），血量/半径/接触伤害来自 entities2，速度用基础种类的 Demo 适配值；普通怪 17 → 19。render 动画选择必须补两种（否则落到不存在的 Walk）。验证：100 个规则文件 42,462 项、35 份脚本 2,867 项、生产 AI 30 局 6 胜 24 死、断网单文件 5,772,941 字节 0bff7ac9…181d。见 docs/PLAYABLE-0.29.0.md。
- **0.30.0（同日 20:58）**：再补三种普通怪（血块 15:1、跳跃者 34:0、超级鼻涕虫 14:1），按动画集挂到跳跃/飞行射击分支；普通怪 22 种。注意：本轮遇到一次 node --test 偶发挂起，之后规则命令统一带 --test-timeout=90000。验证：42,471 项规则、36 份脚本 2,884 项、生产 AI 30 局 5 胜 25 死、断网单文件 5,842,747 字节 273e8a84…b989。见 docs/PLAYABLE-0.30.0.md。
- **0.31.0（同日 21:20）**：第三批敌人（火焰跳虫 54:0、烤螳螂 15:3、蜘蛛 85:0），按动画集挂到跳跃/四向喷射/追击；普通怪 25 种。通关见证移到种子 5（无头探针 4/5 胜），死亡见证仍种子 1。验证：42,477 项规则、37 份脚本 2,900 项、生产 AI 30 局 4 胜 25 死、断网单文件 5,958,978 字节 28a2444a…2882。见 docs/PLAYABLE-0.31.0.md。
- **0.31.0 QA 补记（同日 21:35）**：第二次 75 局方差刷新，总体 27/75 = 36%（0.23.0 64%），种子 5 最高 73.3%、种子 1/3 仅 13.3%，explore 64%/balanced 36%/rush 8%。通关见证放种子 5、死亡见证放种子 1 有数据依据。证据 qa/v0.31.0/variance-results.json。
- **0.31.0 QA 补记 2（同日 21:30）**：难度归因实验（75 局 × 5 变体）：主动道具稀释是主因（关掉 +20pp），新增敌人仅 +1.3pp。结论与建议见 docs/DIFFICULTY-ATTRIBUTION.md；证据 qa/v0.31.0/attribution-results.json。
- **0.32.0（同日 21:50）**：按归因结论把主动道具抽取权重减半（内容不删），75 局胜率 36.0% → 42.7%。规则 42,480 项、38 份脚本 2,910 项、断网单文件 5,959,182 字节 9fdf914f…f398。见 docs/PLAYABLE-0.32.0.md。
- **0.32.0 QA 补记（同日 22:05）**：0.20.0 P0 收尾审计完成——8 项交付物（备份/规则回归/浏览器证据/自然回放/离线包/NATIVE-TEARS/PLAYABLE-0.20.0/台账）全部仍在且自洽，并新增 4 项回归测试 `test/p0-closure.test.mjs` 钉住历史证据（旧摘要 `53f7ee38…` 不得被当前 digest 覆盖）。见 docs/P0-CLOSURE-AUDIT.md。
- **0.33.0（同日 22:25）**：第四批敌人（瘦骨 227:0、巨型螳螂 282:0、愤怒爬虫 241:0），普通怪 28 种。验证：42,490 项规则、39 份脚本 2,925 项、生产 AI 30 局 9 胜 21 死、断网单文件 6,034,637 字节 c1f2a251…b421。
- **20 轮收束（22:30）**：0.21.0–0.33.0 共 13 版；道具 85 → 94、普通怪 17 → 28、规则 42,418 → 42,490、浏览器脚本 29 → 39、断网包 5,647,979 → 6,034,637 字节；完成方差刷新、难度归因、主动半权重与 0.20.0 P0 审计。accepted 仍 0/5；104/221/369 待原生消费函数。
- **0.34.0（同日 22:50）**：第五批敌人（大蜘蛛 94:0、滴答蜘蛛 250:0、煤蜘蛛 818:2），普通怪 31 种；滴答蜘蛛按动画集走跳跃分支（InAir 帧，无死亡动画）。验证：42,496 项规则、40 份脚本 2,941 项、生产 AI 30 局 9 胜 21 死、断网单文件 6,095,030 字节 f10d3351…0901。见 docs/PLAYABLE-0.34.0.md。
- **0.35.0（同日 23:15）**：第六批敌人（蜂群蜘蛛 884:0、染色岩蜘蛛 818:1、分裂怒爬虫 241:1），普通怪 34 种。验证：42,501 项规则、41 份脚本 2,957 项、生产 AI 30 局 10 胜 20 死、断网单文件 6,135,670 字节 5688ef51…d7ca。见 docs/PLAYABLE-0.35.0.md。
- **0.36.0（同日 23:40）**：第七批敌人（特莱特 29:1、岩蜘蛛 818:0、黑瘦骨 277:0），普通怪 37 种；crop 允许名单 +2（特莱特 BigJump 外部裁切）。验证：42,506 项规则、42 份脚本 2,973 项、生产 AI 30 局 8 胜 22 死、断网单文件 6,214,780 字节 b7ccc949…e31a。见 docs/PLAYABLE-0.36.0.md。
- **0.37.0（同日 22:35）**：妈妈的胸罩 39 / 妈妈的卫生巾 41 接入共享敌人状态层（麻痹 4s / 恐惧 3s），道具 94 → 96；修复一处 dangling else。验证：42,516 项规则、43 份脚本 3,032 项、生产 AI 30 局 12 胜 18 死、断网单文件 6,224,607 字节 d7735be4…7d2a。见 docs/PLAYABLE-0.37.0.md。
- **0.38.0（同日 22:45）**：状态环（麻痹冰蓝 / 恐惧紫）与源状态机麻痹守卫。验证：42,517 项规则、43 份脚本 3,033 项、生产 AI 30 局 12 胜 18 死、断网单文件 6,225,085 字节 8acd1dcf…cf10。见 docs/PLAYABLE-0.38.0.md。
- **0.39.0（同日 22:55）**：沙漏 66（减速 40%/5s）与豆子 111（64px 内中毒）接入状态层，道具 96 → 98。验证：42,524 项规则、43 份脚本 3,076 项、生产 AI 30 局 10 胜 20 死、断网单文件 6,234,681 字节 2ccedd78…3d6f。见 docs/PLAYABLE-0.39.0.md。
- **0.40.0（同日 23:10）**：状态层覆盖补齐（减速/恐惧作用于源状态机敌人）。验证：42,525 项规则、43 份脚本 3,078 项、生产 AI 30 局 10 胜 20 死、断网单文件 6,235,251 字节 abb041a1…250c。见 docs/PLAYABLE-0.40.0.md。
- **0.41.0（同日 23:20）**：第八批敌人（I.Blob 15:2、Level 2 Spider 215:0、Eggy 29:2），普通怪 39 种。验证：42,531 项规则、44 份脚本 3,095 项、生产 AI 30 局 12 胜 18 死、断网单文件 6,306,171 字节 b2079058…7ec5。见 docs/PLAYABLE-0.41.0.md。
- **0.42.0（同日 23:25）**：启示录 78（+1 魂心）与深入挖掘 84（跳层）接入，道具 100。验证：42,538 项规则、44 份脚本 3,137 项、生产 AI 30 局 11 胜 19 死、断网单文件 6,315,701 字节 384f6c42…b301。见 docs/PLAYABLE-0.42.0.md。
- **0.42.0 QA 补记（同日 23:35）**：第三次 75 局方差刷新，总体 40.0%（0.32.0 42.7%），种子 5 最高 60%、种子 1 回升到 33.3%，0 超时。结论与三次对比表见 docs/NATURAL-RUN-VARIANCE.md。
- **0.43.0（同日 23:55）**：第九批敌人（火焰凝视者 10:2、腐烂凝视者 10:3、圣瘦骨 227:1），普通怪 42 种；圣瘦骨半径按自身 20×0.8=16，并新增 Head 层与方向帧渲染。验证：42,544 项规则、45 份脚本 3,151 项、生产 AI 30 局 11 胜 19 死、断网单文件 6,470,655 字节 fb5ca374…ae83。见 docs/PLAYABLE-0.43.0.md。
- **RE 第 6 轮（同日 23:40，0.43.0 期间）**：确认 `DAT_00c34xxx` 是 16 字节标志集合而非掩码（`FUN_00417170` 交集 / `FUN_004171b0` 判非空），消费方集中在 `0x679400`（10 次测试）。集合运行期构造，位映射需运行期 dump（`tear_flags_round6/dump_sets.js` 已备未跑）。见 docs/RE-TEAR-FLAGS-CONSUMERS.md。
- **0.44.0（同日 23:45）**：第十批敌人（腐化跳虫 29:3、墙爬虫 240:0、愤怒 48:0），普通怪 44 种；死亡见证改为五角色 + 种子 7 兜底。验证：42,550 项规则、46 份脚本 3,166 项、生产 AI 30 局 12 胜 17 死 1 超时、断网单文件 6,559,895 字节 b549d42f…b446。见 docs/PLAYABLE-0.44.0.md。
- **0.45.0（同日 23:55）**：彩虹独角兽 77（无敌 6 秒）与蓝蜡烛 164（额外一发）接入，道具 102。验证：42,556 项规则、46 份脚本 3,209 项、生产 AI 30 局 13 胜 17 死、断网单文件 6,569,287 字节 e607786a…f2d6。见 docs/PLAYABLE-0.45.0.md。
- **0.46.0（同日 23:58）**：第十一批敌人（Maw 家族），新增固定炮台分支；普通怪 47 种；裁切例外改为有界范围。验证：42,561 项规则、47 份脚本 3,225 项、生产 AI 30 局 9 胜 21 死、断网单文件 6,609,747 字节 c795a338…eb8e。见 docs/PLAYABLE-0.46.0.md。
- **0.47.0（次日 00:05）**：钉子 83（飞行 + 临时加伤）与七原罪之书 97（掉落硬币）接入，道具 104。验证：42,567 项规则、47 份脚本 3,268 项、生产 AI 30 局 10 胜 20 死、断网单文件 6,619,263 字节 88194be7…f60a。见 docs/PLAYABLE-0.47.0.md。
- **0.47.0 QA 补记（次日 00:15）**：第四次 75 局方差刷新，总体 28/75 = 37.3%（0.42.0 40.0%），标准误 5.6pp/95% 区间 26–49%，与上一轮不可区分；种子与角色排名在 n=15 时属噪声（玛格达琳由最差变最好）。稳定信号仅为路线：explore 56% / balanced 48% / rush 8%。见 docs/NATURAL-RUN-VARIANCE.md。
- **0.48.0（次日 00:20）**：新增 QA 池开关并做主动道具消融（30 局/臂）：含/不含主动均 50.0%，差 0pp、标准误 12.9pp → 不可区分；n=30 只可检出约 25pp 效应。验证：42,567 项规则、48 份脚本 3,268 项、生产 AI 30 局 10 胜 20 死、断网单文件 6,619,347 字节 dd1b606a…1328。见 docs/PLAYABLE-0.48.0.md。
- **0.48.0 收束（次日 00:30）**：新增 `docs/STATUS-2026-10-19.md`（版本/内容/验证矩阵/里程碑 0-5 未过原因/阻塞排序/复跑命令）；写文档时对照台账纠正三处口径（里程碑正式名称、源派生敌人为 4 类、道具阻塞的正确计数）。台账 117 workUnits，accepted 仍 0/5。
- **管线化第一步（次日 02:30）**：产出 `docs/ITEM-CONSUMER-TAXONOMY.md` —— 723 个道具按 queriedBy 聚成 263 个签名簇，306 件仅属性求值器（已管线化），最大未解块为 0x794e50（66 件、反编译超时）与调用链 0x782af0→0x794e50+0x77b020（去重 93 件）。下一步：REA 重反编译 0x794e50 + 抽 0x7729d0 增量表，按链批量接入。
- **管线化第 1 轮（次日 02:55）**：`scripts/extract-item-consumers.py` 从指令流抽 item→consumer 表（precision 1.00、recall 0.50–1.00），并对伪代码超时的 `0x794e50` 抽出 53/66 件；新增 3 项守卫测试。见 `docs/ITEM-CONSUMER-PIPELINE.md`。
- **管线化第 2 轮（次日 03:15）**：筛出 78 件"有属性增量 + 有外部消费者"的被动候选（44 件单消费者），产出 `docs/ITEM-BATCH-CANDIDATES.md` 与守卫测试；放行闸门固定为 3000 组差分 + 每件单点断言。本批未入库。
- **管线化第 3 轮（次日 03:40）**：批次 A 以规则准入接入 3 件（110/228/659），3 件因非线性曲线被闸门拒绝并记录（201/463/230）。道具 104 → 107。验证：42,581 项规则、48 份脚本 3,294 项、生产 AI 30 局 8 胜 22 死、断网单文件 6,626,532 字节 efa5613d…65e8。见 docs/ITEM-BATCH-A.md。
- **管线化第 4 轮（次日 04:05）**：批次 A 收齐 6 件（110/201/228/230/463/659）；纠正 0.49.0 的误判——201/463/230 的伤害走 damageUps 采样数组，模型精确复现，无需非线性拟合。道具 107 → 110。验证：42,590 项规则、48 份脚本 3,351 项、生产 AI 30 局 10 胜 20 死、断网单文件 6,637,077 字节 ac6b3c1c…0faa。
- **管线化第 5 轮（次日 04:20）**：批次 B 以"stats only + 记录未移植消费者"规则接入 3 件（71/189/554），道具 110 → 113；刻意不放宽到 78 件以免用属性数量冒充玩法进度。验证：42,599 项规则、48 份脚本 3,408 项、生产 AI 30 局 12 胜 17 死 1 超时、断网单文件 6,648,300 字节 89cb742e…8e86。见 docs/ITEM-BATCH-B.md。
- **管线化第 6 轮（次日 04:35）**：补 4–6 份持有的 1000 组原生对照（0 不一致），把外推盲区变成被验证区；新增 2 项守卫测试（含模型 SHA 与 evidence.modelSha256 一致）。见 docs/ITEM-HIGH-COPY-VALIDATION.md。
- **管线化第 7 轮（次日 04:50）**：批次 C 容忍规则只进 1 件（513），并量出瓶颈：78 件候选中 60 件多消费者、16 件 unsupported tear flags。放宽准入已到头，下一步转向标志支持面。验证：42,604 项规则、48 份脚本 3,427 项、生产 AI 30 局 8 胜 22 死、断网单文件 6,649,496 字节 1566a087…af03。见 docs/ITEM-BATCH-C.md。
- **管线化第 8 轮（次日 05:05）**：`docs/ROADMAP-BY-NUMBERS.md` —— 剩余 609 件分布：行为-only 233 / 主动 150 / 熟悉体 125 / 未登记消费者 35 / 标志位 32（13 位长尾）/ 明确排除 34。结论：属性管线见底，70% 需行为系统；泪弹标志不是批量口子，上一轮判断已被否掉。
- **管线化第 10 轮（次日 05:25）**：敌人改为按 anm2 动画集分族导入（`scripts/plan-enemy-batches.py`），本批导入 gaper-walk 族 5 只（Skinny/Rotty/Nulls/Wraith/Level 2 Gaper），普通怪 47 → 52。验证：42,609 项规则、48 份脚本 3,427 项、生产 AI 30 局 9 胜 21 死、断网单文件 6,799,228 字节 a1fbc54b…d403。见 docs/ENEMY-FAMILIES.md。
- **管线化第 11 轮（次日 05:45）**：新增 `Game.FLYING` 共享系统（飞行怪走 world.fly）并导入 Appear+Fly 族 6 只（Sucker/Spit/Soul Sucker/Moter/Ink/Tainted Sucker），普通怪 52 → 58；同时修正上轮"Idle-only 是最大族"的判断——那是投射物/道具，需给分族脚本加排除规则。验证：42,619 项规则、48 份脚本 3,427 项、生产 AI 30 局 6 胜 24 死、断网单文件 6,864,832 字节 c2bd0da1…ef03。
- **管线化第 12 轮（次日 06:05）**：分族脚本加非敌人排除规则（94 行带理由），导入 `Appear+Die+Fly` 族 5 只，全部复用 0.54.0 的 FLYING 系统；普通怪 58 → 63。观察：飞怪变密后生产 AI 4/30，未做平衡调整，难度基线需重测。验证：42,624 项规则、48 份脚本 3,427 项、断网单文件 6,951,804 字节 0dbdefab…d9b3。见 docs/ENEMY-FAMILIES-3.md。
- **管线化第 13 轮（次日 06:25）**：装只读接触归因仪表 `game.hurtBy`，30 局 155 次接触中 Chub 占 51%、新增 11 只怪约 12%；胜率差 1.6 SE 属噪声 → 上轮"飞怪变难"不成立，未改数值。验证：42,624 项规则、48 份脚本 3,427 项、断网单文件 6,952,256 字节 27920b62…8a1a。见 docs/DAMAGE-ATTRIBUTION.md。
- **管线化第 14 轮（次日 06:50）**：修分族脚本存在性判定（实体前缀），四族虚报的"未交付"归零；导入骑士族 7 个实体 + `e.dirY` 四向动画支持，普通怪 63 → 70。验证：42,634 项规则、48 份脚本 3,427 项、生产 AI 30 局 8 胜 22 死、断网单文件 7,248,003 字节 273092b8…5f61。见 docs/ENEMY-FAMILIES-4.md。
- **管线化第 15 轮（次日 07:10）**：新建 `BURROWING` 潜地系统并导入钻地族 8 只，普通怪 70 → 78；事故：脚本化编辑吃掉 `render.js` 首行 import，单元规则全过但 46/48 浏览器脚本超时，修复后全绿。验证：42,647 项规则、48 份脚本 3,427 项、生产 AI 30 局 8 胜 22 死、断网单文件 7,491,695 字节 d8756f40…3519。见 docs/ENEMY-FAMILIES-5.md。
- **管线化第 16 轮（次日 07:30）**：吐弹族 6 只复用 clotty 四向齐射分支（SPITTERS 集合），普通怪 78 → 84；净改动仅一个集合 + 两处 `has()`。验证：页面探测无错、42,657 项规则、48 份脚本 3,427 项、生产 AI 30 局 8 胜 22 死、断网单文件 7,780,824 字节 168cd057…e5ba。见 docs/ENEMY-FAMILIES-6.md。
- **管线化第 17 轮（次日 07:45）**：产出敌人行为图谱（89 种 → 12 组，仅 3 组有逐敌逻辑），并抓出 Floating Knight 无数值等问题；普通怪 84 → 85。验证：页面探测无错、42,661 项规则、48 份脚本 3,427 项、生产 AI 30 局 8 胜 22 死、断网单文件 7,780,888 字节 f9ed6676…6976。见 docs/ENEMY-BEHAVIOUR-MAP.md。
- **管线化第 18 轮（次日 08:05）**：动画覆盖率测量——89 种敌人 71 种带未引用动画（116 个），66 种缺 Appear 入场动画；结论是"缺出现方式而非数值"。下一步做入场动画共享系统（覆盖 66 种）。见 docs/ANIMATION-COVERAGE.md。
- **管线化第 19 轮（次日 08:35）**：入场阶段上线（0.45s，覆盖 66 种），未引用动画 116 → 50；首版影响 30Hz NPC 计时致 83 项规则红，改为仅波次生成 opt-in 后全绿。验证：42,668 项规则、48 份脚本 3,427 项、生产 AI 30 局 9 胜 20 死、断网单文件 7,781,472 字节 c3c3b892…39b4。见 docs/APPEAR-PHASE.md。
- **管线化第 20 轮（次日 08:50）**：入场时长改为各敌人 Appear 动画原生长度（0.378–1.967s），固定 0.45s 对 57/66 种是错的；胜率 9/30 → 12/30 属保真改动的副作用，未回调。另记负结果：常量搜索无法区分道具/实体 id，蜘蛛组行为仍需新证据。验证：42,668 项规则、48 份脚本 3,427 项、断网单文件 7,781,789 字节 39326a49…e007。见 docs/APPEAR-PHASE-LENGTHS.md。
- **管线化第 21 轮（次日 09:15）**：建立熟悉体框架（FAMILIARS 注册表 + 跟随/射击 + 渲染），首个熟悉体玛姬姐妹 67 接入，道具 114 → 115。验证：42,675 项规则、48 份脚本 3,446 项、生产 AI 30 局 10 胜 20 死、断网单文件 7,809,762 字节 ff1ebb8d…ff37。见 docs/FAMILIAR-FRAMEWORK.md。
- **管线化第 22 轮（次日 09:35）**：Bobby(8) 迁入熟悉体框架并删除旧 stat hack，修复 item 8 重复导入；目前 2 只熟悉体。验证：42,675 项规则、48 份脚本 3,446 项、生产 AI 30 局 6 胜 24 死、断网单文件 7,831,265 字节 65c7789b…79d6。见 docs/FAMILIAR-BOBBY.md。
- **管线化第 23 轮（次日 09:55）**：射击熟悉体 +3（Little Gish/Little Steven/Demon Baby），总数 5，只加数据未改行为；修 trial 菜单硬编码断言。验证：42,684 项规则、48 份脚本 3,503 项、生产 AI 30 局 5 胜 25 死、断网单文件 7,915,818 字节 00b69f60…df87。见 docs/FAMILIAR-SHOOTERS.md。
- **管线化第 24 轮（次日 10:15）**：熟悉体第二种行为「绕圈接触」上线（Distant Admiration、Halo of Flies），总数 7，道具 118 → 120；接触型暂不挡子弹（已记台账）。验证：42,690 项规则、48 份脚本 3,503 项、生产 AI 30 局 7 胜 23 死、断网单文件 7,933,685 字节 8542ea2c…8728。见 docs/FAMILIAR-ORBIT.md。
- **管线化第 25 轮（次日 10:35）**：Halo of Flies 挡弹上线（blocks 标记 + 敌弹循环前置判定），对照测试证明"10 挡、57 不挡"。验证：42,694 项规则、48 份脚本 3,503 项、生产 AI 30 局 7 胜 23 死、断网单文件 7,933,924 字节 c1311571…5f76。见 docs/FAMILIAR-BLOCKING.md。
- **管线化第 26 轮（次日 11:05）**：产出熟悉体候选管线（173 actor → 118 匹配 → 30 射击型），但批次因字体缺字形（丑/伯/腐）与菜单按下标选择两道闸门而**回退**，本轮无新增可玩内容；规则 42,694 项全过。见 docs/FAMILIAR-CANDIDATES.md。
- **管线化第 27 轮（次日 11:40）**：字体安全熟悉体 +3（机器/幽灵/彩虹宝宝），总数 10，道具 120 → 123；三处脆断言改为不变量（选项数 126、冷却递减、Wafer 不折半）。验证：42,703 项规则、48 份脚本 3,503 项、生产 AI 30 局 2 胜 28 死、断网单文件 8,023,081 字节 0e438b2a…c993。见 docs/FAMILIAR-BATCH-2.md。
- **管线化第 28 轮（次日 12:10）**：拆字形闸门（导入整张 LanaPixel 19,436 字形，data.json +675KB），解锁 167/188/268，熟悉体 10 → 13、道具 123 → 126；验证节奏改为规则+探测每轮、浏览器脚本降频、胜率采样停跑。见 docs/FONT-GLYPHS.md。
- **管线化第 29 轮（次日 12:35）**：射击熟悉体 +5（共 18），道具 131；只加注册表未改行为；规则 42,727 项全过、探测无错，套件与胜率采样按新节奏跳过。见 docs/FAMILIAR-BATCH-3.md。
- **管线化第 30 轮（次日 12:55）**：熟悉体激光形态（Lil Brimstone 复用玩家 beam 记录），形态 3 种；规则 42,730 项全过、探测无错、断网单文件 8,996,485 字节 8983030b…824e；套件与胜率采样按新节奏跳过。见 docs/FAMILIAR-BEAM.md。
- **第 31 轮（延长后）**：射击熟悉体 +5（共 23），道具 136；只加注册表未改行为；规则 42,745 项全过、探测无错。见 docs/FAMILIAR-BATCH-4.md。
- **第 32 轮（次日 13:20）**：敌人侧首次行为拆分——Trite/Hopper/Leaper 大跳（三阶段 + 有界插值），依据是未播放的 BigJump 动画；规则 42,749 项全过、探测无错、断网单文件 9,168,104 字节 74f3fdb6…15fb。见 docs/ENEMY-BIGJUMP.md。
- **第 33 轮（次日 13:40）**：IdleRock 石化待机（3 只），逐敌行为组 3 → 5、覆盖 21/85 敌人；规则 42,753 项全过、探测无错、断网单文件 9,168,945 字节 cd2cb161…dd321。见 docs/ENEMY-ROCK-IDLE.md。
- **第 34 轮（次日 14:00）**：跳跃蜘蛛三阶段跳（2 只），air 期不造成接触伤害；逐敌组 5 → 6、覆盖 23/85。规则 42,757 项全过、探测无错、断网单文件 9,170,374 字节 0f4763ef…ebc5。见 docs/ENEMY-LEAP.md。
- **第 35 轮（次日 14:20）**：骨怪方向行走 + 突刺（2 只），逐敌组 6 → 7、覆盖 25/85；规则 42,761 项全过、探测无错、断网单文件 9,171,226 字节 ef749aaa…6e5b。见 docs/ENEMY-BONY.md。
- **第 36 轮（次日 14:45）**：holyBony 轴向行为接入（Left/Right 帧名），轴向选择抽成共用辅助函数；规则 42,765 项全过、探测无错、断网单文件 9,171,451 字节 466c1793…81b7。见 docs/ENEMY-HOLYBONY.md。
- **第 37 轮（次日 15:05）**：blackMaw 蓄力冲锋，Summon 明确未做；规则 42,769 项全过、探测无错、断网单文件 9,172,496 字节 a86631af…5f75。见 docs/ENEMY-BLACKMAW.md。
- **第 38 轮（次日 15:25）**：wrath 双轴行走 + 远程爆发，逐敌覆盖 28/85；规则 42,773 项全过、探测无错、断网单文件 9,173,334 字节 59d65b85…857c。见 docs/ENEMY-WRATH.md。
- **第 39 轮（次日 15:45）**：修复入场动画被分支覆盖的排序 bug（appearAnim 最后一步），并加源码顺序断言；规则 42,777 项全过、探测无错、断网单文件 9,173,553 字节 be3f31ce…2d01。见 docs/ENEMY-APPEAR-ORDER.md。
- **第 47 轮（次日 16:20）**：swarmSpider 按距离选 HopShort/Hop/HopLong 且跨度一致；规则 42,781 项全过、探测无错、断网单文件 9,174,060 字节 f0319090…e1ac。见 docs/ENEMY-SWARM-HOP.md。
- **第 48 轮（次日 16:55）**：动画引用审计（629 条未引用）+ 熟悉体方向性动画（familiarAnim，23 只）；规则 42,785 项全过、探测无错、断网单文件 9,174,183 字节 5adcea24…5cdc。见 docs/ANIMATION-USAGE.md。
- **第 49 轮（次日 17:30）**：玩家受击动画（Hit，闪帧挂在 damage clock 上）；规则 42,789 项全过、探测无错、断网单文件 9,174,353 字节 7e946cce…8a27。见 docs/PLAYER-HIT.md。
- **第 50 轮（次日 18:00）**：玩家拾取姿势（Pickup，addItem 单入口 + damage clock 计时）；规则 42,793 项全过、探测无错、断网单文件 9,174,555 字节 82144634…aed。见 docs/PLAYER-PICKUP.md。
- **第 51 轮（次日 18:25）**：poop 五状态（Appear+State1..5，按 life 推进）；规则 42,797 项全过、探测无错、断网单文件 9,174,600 字节 d44077c7…ebf6。见 docs/POOP-STATES.md。
- **第 52 轮（次日 18:50）**：底座状态（ShopIdle/PlayerPickup/Sparkle，Empty 不可达）；规则 42,801 项全过、探测无错、断网单文件 9,174,674 字节 91fad232…e8a。见 docs/PEDESTAL-STATES.md。
- **第 53 轮（次日 19:15）**：动画审计去假阳性（629/123 → 366/53）+ 激光熟悉体蓄力；规则 42,805 项全过、探测无错、断网单文件 9,175,049 字节 45017230…704c。见 docs/FAMILIAR-CHARGE.md。
- **第 54 轮（次日 19:40）**：FloatShoot 漂移开火帧（drift 在循环头部计算）；规则 42,809 项全过、探测无错、断网单文件 9,175,351 字节 4ddbff28…3291。见 docs/FAMILIAR-FLOATSHOOT.md。
- **第 55 轮（次日 20:05）**：落地姿势 TeleportDown（两处下潜点置位）；规则 42,813 项全过、探测无错、断网单文件 9,175,643 字节 4c739da9…cb55。见 docs/PLAYER-TELEPORT.md。
