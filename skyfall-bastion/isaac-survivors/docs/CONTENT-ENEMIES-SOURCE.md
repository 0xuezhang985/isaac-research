# 新增敌人来源核查：Charger / Host / Chub

核查日期：2026-10-16。只读既有提取物、原生导出与目标副本；没有启动游戏、修改共享分析数据库或改动运行层。本文件是接线证据，不是三种敌人已完成移植的声明。

## 结论与范围

建议采用 **Charger（轴向冲刺）+ Host（开盖暴露 / 三发弹幕）+ Chub（分节身体 / 长距离冲撞 / 尾部产怪）**。三者都有原始资产与可定位的 AI，区别不只是外观。若 Chub 仅做一个圆形头部并定时召唤小怪，应标注“原资产 / 原生核心规则参考的玩法改编”，不能叫完整 Chub AI 移植。

本轮只核对普通 `variant=0, subtype=0`。变体、冠军、特殊状态、控制敌人的道具、联网以及整局时序不在完整覆盖内。全部原生地址绑定本项目的 `isaac-ng.exe` 基准 SHA-256 `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`，首选基址 `0x400000`，不是运行时 ASLR 地址。

## 1. 实体数据与资产选择

配置证据：

- `F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3/entities2.xml`
- `F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/afterbirthp/resources/entities2.xml`

两份配置的下面三项一致。Host 的早期 `config/resources/entities2.xml` 是 HP 15，而上述两包是 14；不要混用再声称唯一原值。

| 候选 | id / variant | baseHP / stageHP | collisionRadius | collisionDamage | collisionMass | numGridCollisionPoints |
|---|---|---|---|---|---|---|
| Charger | 23 / 0 | 20 / 0 | 13 | 1 | 7 | 12 |
| Host | 27 / 0 | 14 / 0 | 13 | **0** | 15 | 12 |
| Chub | 28 / 0 | 350 / 0 | 18 | 2 | 20 | 12 |

三者 XML friction=1。Chub boss=1、bossID=3；其余 boss=0。以上是源配置单位，不直接等于当前原型像素半径、每秒速度、每次碰撞扣几颗心；Chub 的运行时分节还会修改属性，不能把 18 自动当全部分节最终半径。

当前 `F:/xuhuohua/skyfall-bastion/isaac-survivors/scripts/import-assets.py` 明确选用 afterbirthp → afterbirth → graphics 的原型资源搜索顺序，不是对原游戏挂载优先级的证明。依此规则，实际可读取路径如下：

### Charger

- ANM2：`F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/afterbirthp/resources/gfx/023.000_charger.anm2`
- 图：`F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/graphics/resources/gfx/Monsters/Classic/Monster_113_Charger.png`
- ANM2 SHA-256：`82702b6e3e5d4c8a90f755c7d10e35d6b1bde4629bd5bdc81a4ed0e5dbf1da53`
- PNG SHA-256：`d558cfebb79ff3d3de8ba37e690b8f584f0d7fadf740959f6c2a477fdd813106`

### Host

- ANM2：`F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/afterbirthp/resources/gfx/027.000_host.anm2`
- 图：`F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/graphics/resources/gfx/Monsters/Classic/Monster_122_Host.png`
- ANM2 SHA-256：`067dfdf002dbd24346f0db22215b9bcb63f3ff3e442cf3d9e37e55ee34d5e91b`
- PNG SHA-256：`62d1093a40c3150a058a3a7918a5bce2bcd3ab72ed910f1b5bb76a38dae59e36`

### Chub

- ANM2：`F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/afterbirthp/resources/gfx/028.000_chub.anm2`
- 图：`F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/afterbirthp/resources/gfx/Bosses/Classic/Boss_032_Chub.png`
- ANM2 SHA-256：`a2fb5e42bf8f50fb70737292013ae53c1e531ce6d1aeb25ceed65781f0ac9433`
- PNG SHA-256：`ea9302b48be117e6ffaca09763e35e570d7c581a23383bc632d60a15d9465924`

## 2. AI 身份不是根据动画名猜测

公共分派器：`F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/006c2990.c`。

已直接读取目标 PE 的分派表字节，并与分派器机器指令交叉核对：`0x6c29fb` 从 `0x6c45a4 + (entityType-10)` 读取索引，`0x6c2a02` 跳转 `0x6c41dc[index]`。

| entityType | 表地址 / 字节 | AI 入口 | callsite |
|---|---|---|---|
| 23 | 0x6c45b1 / 09 | **0x52db50** | 0x6c2caa |
| 27 | 0x6c45b5 / 0e | **0x5111b0** | 0x6c3c6f |
| 28 | 0x6c45b6 / 0f | **0x47a360** | 0x6c2d46 |

这些 AI 函数也服务其他实体或变体；必须保留实体类型判断，不能无条件复制整份函数的所有技能。

## 3. Charger：轴向靠近后冲刺

源：`F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/0052db50.c`。

### 动画

ANM2 声明 Fps=30。没有任何 Event / Trigger，不应人为宣称某个 Shoot 或 Charge 事件来自源动画。

| 动画名（保留空格） | 帧数 | loop |
|---|---|---|
| Move Hori | 12 | true |
| Move Down / Move Up | 各 24 | true |
| Attack Hori / Attack Down / Attack Up | 各 3 | true |
| Appear | 25 | false |

### 已确认普通分支

- 状态字段 `+0xb64`：初始化 0→4；4 是移动路径；8 是冲刺路径。见源 184–210、544–545、881–1030 行。
- 普通移动调用 `0x7e5340(0.6,0)`；这是共享寻路 / 推进助手的参数，不是“恒速 0.6 像素每帧”。另有速度衰减、时间缩放、路径网格及状态修正。见 281、325–338、895–918 行。
- 冲刺检查经过 `0x6ac710(4, npc+0x20字段)`。该助手实际判断 `(globalFrame + phaseValue) % 4 == 0`，且有冻结/状态门控；`+0x20` 字段的语义本轮未命名，不能称为随机种子。见 927–934 行及 `006ac710.c`。
- 瞄准包含目标速度的随机前瞻和几何处理。普通分支要求至少一个轴的差值严格 `<20`、目标差向量长度平方严格 `<40000`（200 单位范围）及 LOS helper `0x7f0df0` 通过。不是“只要玩家靠近就一直追踪冲刺”。见 939–975 行。
- 用 `0x67f170` 将方向选为四个轴之一，保存 `1.3 * cardinalDirection` 到 `+0xbb0/+0xbb4`，转 state=8 并清计数。`0x67f170` 直接按绝对值较大的分量选择轴；水平负向还需要 FlipX。见 992–1030 行及 `0067f170.c`。
- 冲刺期间使用保存方向，不每帧转向玩家。普通分支 `+0x36c *= 0.8`，再由 `0x4314b0` 做推进；还对垂直于冲刺轴的偏离进行修正。**1.3 是推进输入，不是最终恒定冲刺速度。** 见 648–689 行。
- 每次比较上次位置；缩放后的位移平方 `<2` 时累计停滞计数，达到 6 不再继续冲刺；还有碰撞字节和特殊状态门控。停止后重置寻路相关状态并回 state=4。见 629–648、736–740 行及 `LAB_00530388`。不应写成原生“固定冲刺 0.6 秒”。

### 适合原型的明确改编边界

可直接采用四向锁定 + 近轴视线触发 + 撞障碍结束。若简化前瞻/寻路、改用固定像素速度或额外预警时间，必须记录为原型设计，不是本轮恢复出的原生精确时序。

## 4. Host：开盖窗口、三发定向弹幕

源：`F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/005111b0.c`。

### 动画与事件

ANM2 声明 Fps=30，Shoot 为 **61 帧、非循环**；Idle=2、Appear=20、Bombed=2，均非循环。

| Shoot 事件 | EventId | AtFrame | 按声明 FPS 换算的时间位置 |
|---|---|---|---|
| Open | 0 | 9 | 0.300 秒 |
| Shoot | 2 | 24 | 0.800 秒 |
| Close | 1 | 55 | 1.833 秒 |

这些是动画时间轴位置；暂停、播放速度和游戏调度会改变墙钟时间。不能沿用 afterbirth 包同名 ANM2：那个文件没有这三个事件。

### 状态、护甲及攻击

- 初始化进入 state=3；攻击进入 state=8，播放 Shoot；动画结束返回 3/Idle。见 66–81、230–287、313–346、480–487 行。
- 普通 Host 不走 `entityType=0x35b` 的移动分支；它提供与追逐怪不同的固定射击/开盖目标。
- 在 idle，或 Open 尚未发生，或 Close 已经发生时，逐条清零待处理伤害；**flag `0x8000` 例外，不清零**。包内 `afterbirthp/resources/scripts/enums.lua` 将该位命名为 `DAMAGE_POISON_BURN`。因此已有毒/灼烧不能被一个“盖上时所有伤害为零”规则错误屏蔽。见 83–117 行。
- 被盖挡住的普通攻击还会影响开盖延迟和 Bombed 动画（单次待处理合计严格 `>20` 的相关分支）。原代码存在其他掩码过滤；本轮不声称完全恢复每类伤害的互动。
- 目标距离平方严格 `<57600`（240 单位）且满足视线 / 特殊状态条件才开盖。检查由 `0x6ac710(7,npc+0x20字段)` 门控，不是随机定时。`+0xba0` 在攻击触发时设为 7，之后只在通过该模 7 门控的 idle 检查中递减；不能把 7 解释为“冷却 7 帧”或“7 秒”。见 236–269 行。
- 在 Shoot 事件读取目标方向，正规化后乘 **7**，调用 `0x6cb2e0(position,velocity,2,projectileParams)`。普通 variant=0 使用 mode=2，variant=1 使用 mode=5，不能混淆。见 210–217、448–470 行。
- 弹幕助手 `F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/006cb2e0.c` 的 case 2（114–142 行）生成三颗：中心速度 `v`；两侧速度 `0.9*(0.961*v ± 0.276*perp(v))`，默认 spread multiplier=1。侧弹不是与中心等速，也不是随意的 ±30°。初始化 multiplier=1 的来源是 `0043ef30.c` 的 `+0x28`。

事件判定助手交叉证据：`0040add0.c` 查当前事件位图，`0040ae70.c` 查已触发位图；`0040b030.c` / `0040b090.c` 是相应带活动状态检查的包装。

## 5. Chub：保留多节身体才接近原敌人

源：`F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/0047a360.c`。该函数的后部存在严重反编译污染，见下节；以下结论只使用明确归属的前部逻辑和已核对的真实指令。

### 动画

ANM2 Fps=30：

- WalkNormalHori / WalkNormalUp / WalkNormalDown、WalkBody01 / WalkBody02：各20帧循环。
- AppearHead / AppearBody01 / AppearBody02：各26帧非循环。
- WalkAttack01Hori / WalkAttack01Down、WalkAttack02Hori / WalkAttack02Down、WalkAttackUp：各20帧循环。
- WalkChubbyHori / WalkChubbyDown、WalkSadHori / WalkSadDown：各20帧循环。
- PoopSide / PoopUp / PoopDown：各16帧非循环，**没有事件**。
- SpitHori / SpitDown / SpitUp：各20帧非循环，Shoot(EventId=2) 位于帧12。
- DeathHead / DeathBody01 / DeathBody02：74 / 39 / 23帧；BloodStart(EventId=1) 均在帧0，Explosion(EventId=0) 分别在65 / 31 / 14帧。

### 已确认核心逻辑

- 初始化查找/连接同类型实体，必要时补至三节；用 Parent/Child 链，分别播放 AppearHead、AppearBody01、AppearBody02。角色号存在 `+0xbc0`，头=0、中节=1、尾=2。见 222–469 行（创建调用 `0x428b20`，动画配置380–400行）。不是一张 Chub sprite 表示整个碰撞身体。
- 分节使用前节路径历史；角色1、2分别读取相隔15、13个历史采样的位置，历史样本按约2单位路径步长生成。不能把样本差直接说成固定15/13帧延迟。见 516–597、1410–1473 行。
- 头部 state=4 调用寻路参数1.5，计数自增；严格 `>50` 后检查目标速度前瞻、轴差 `<20`、视线及状态门控，成功锁定四向，清计数，进入 state=8。普通分支此处没有 Charger 的200单位范围检查。见 934–1002 行。
- state=8 使用 WalkAttack01，`+0x36c *= 0.9` 并通过推进助手加入 `3.7 * savedCardinalDirection`；遇碰撞字节、特殊格子或状态门控时回到4并清方向。**3.7 是推进量，不是最终速度**。见1141–1177行及 `004314b0.c`。
- 另有 state=13 的分节产怪过程：头部普通移动分支有 `%100==0` 的随机门控和计数限制，进入13；头部10次更新后切 WalkAttack02，严格超过30后回4。尾节角色2在state13第1次更新启动对应方向 Poop 动画，第5次更新走产怪分支。见 1007–1056、1269–1310、598–815 行。
- 普通 `variant=0, subtype=0` 的产怪类型选择为 **23（Charger）**；生成支路还有 `%3==0` 门控及特殊状态数量限制。这不是 Spit 动画的 Shoot 事件，也不是每轮必定产一只。尾部原型实现若改成固定定时/必出，必须标注改编。
- 有保存被吞实体的状态16及吐出状态12；可见炸弹计数器24/18和37更新门限等分支，但本次没有追完触发链/特殊种子条件。**不要据此直接宣称已经完整移植吞炸弹、吐炸弹或炸弹伤害机制。**

### 必须避开的伪代码陷阱

`functions.jsonl` 将 Chub 范围记录为 `0x47a360..0x47c84f`。真实主返回在 **0x47c821 RET**；之后 `0x47c822 CALL 0x499550` 是异常/终止路径，`0x47c828` 起包含跳转表数据。自动反编译错误穿过这些数据，约从文本1475行开始产生不合理指针写，并把后续 `0x47c850` 函数的 Attack%d / FaceAttack 等内容混入输出。

**不得把 `0047a360.c` 后部的 Attack%d、FaceAttackAppear 或那些后续发射行为当成 Chub 技能。** 独立核查用原始 PE 字节 + Capstone，只验证字节/控制流，不执行原程序；没有修改已有伪代码以掩盖问题。

## 6. 接线与测试建议（设计建议，不伪称原生行为）

1. Charger：用 Move / Attack 方向动画区分状态；轴向预判满足才冲刺，碰撞/停滞退出。测试不要依赖不存在的 ANM2 事件。
2. Host：用源事件驱动开盖、发弹、关盖；至少测试帧8/9、23/24、54/55以及跨帧跳步不漏事件。普通弹被盖挡住、开盖受伤，已有毒伤按例外处理；接触伤害原配置为0。
3. Chub：至少可见头+两身体，三处身体应有明确碰撞/受伤归属；冲刺与普通移动不同，尾部产怪与Spit事件分开。若没有完整路径历史/吞食逻辑，迁移清单保持 partial，不以完成标记覆盖。

新增常量采用原配置还是原型平衡值，应在内容表中明确区分。原游戏坐标、伤害单位、全局帧调度不能未经现有运行层的尺度转换直接拼进去。

## 核查限制

未进行实际原游戏敌人行为录制、完整 AI 的机器码差分或多敌人运行验证。本文件没有修改 `game.js`、`render.js`、`content.js`、资源导入脚本或资产。未使用百科记忆替代源证据；无法闭环的资格判断、字段含义和特殊分支均保留为未知。
