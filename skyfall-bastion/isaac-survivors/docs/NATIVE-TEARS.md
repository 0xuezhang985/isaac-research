# 原生玩家泪弹系统（0.20.0）

按系统移植：先移植玩家射击共用的三个函数（命中参数、多发参数、多发位置/速度），再接入外观、缩放、碰撞与 4 件新道具（87 洛基的角、153 变异蜘蛛、245 完美视力、358 蠢巫帽），让原有内眼、妈妈的眼睛、普通感冒等改用同一套判定。所有分支来自本机 `isaac-ng.exe`（SHA-256 `3bdfc8ba…616b`）的受控执行与指令读取；运行时代码在 `native-tears.js`，重放测试在 `test/native-tears.test.mjs` 与 `test/tear-system.test.mjs`。

单位：原生单位每帧（30 Hz）。Demo 桥接沿用既有换算：位置 ×0.8 像素（`ENEMY_UNIT`），速度 ×0.8×30 像素/秒。

## 1. 证据链与执行方式

| 项 | 值 |
|---|---|
| 目标 PE | `F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe`，SHA-256 `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b` |
| 生成器 | `scripts/extract-native-tears.py`，SHA-256 `1c70a367…a30a` |
| 运行器 | `scripts/native_stat_runner.py`（受控映射 PE，执行到 RET），SHA-256 `bda68dce…1f52` |
| 样本 | `qa/native-tears/evidence.json`，SHA-256 `ca6e01aa…c8d0`；1,800 个 tearCases、900 个 multiShotCases，`errors` 为空 |
| 函数 | GetTearHitParams `0x7bf6c0`、GetMultiShotParams `0x781b90`、GetMultiShotPositionVelocity `0x782160`、泪弹贴图 `0x677780`、FireTear `0x790af0`、射击循环 `0xa0a720`、TearParams 构造 `0x5cd690` |
| 伪代码哈希 | 上述 7 个地址逐份记录 `pseudocodeSha256` |
| JS 重放 | 1,800 个命中样本逐位（变体、11 个颜色字段、128 位标志、伤害、缩放、高度、击退、速度、眼睛、随机数消耗次数、三个 RNG 种子、共 6,068 次随机数消耗）与 900 个多发样本（泪数、车道、眼睛、眼夹角、四段扩散、十字眼、后射/侧射/随机方向、共 929 次随机数消耗，以及 5,555 组位置/速度）全部一致；样本覆盖 9 种武器类型与 473 个不同运气值 |

替换调用（`hooks`，显式夹具，不是原生完整环境）：`0x41af60` 房间实体查询、`0x6eef60` 全局 Random、`0x7706e0`/`0x770ca0` 收藏品查询、`0x771550`/`0x7cb6e0` 饰品查询与倍率、`0x499d60` atan2f、`0x4e4690` powf、`0xaf08e7/0xaf08f9/0xaf0905/0xaf090b` cos/log/sin/sqrt、`0x92dc30`/`0x956780` 跳过（不参与泪弹判定）、`0xa112c0` 日志。

> 样本里的 `errors` 为空只说明该批采样未记录错误；JS 侧独立重放通过才是 1,800/900 全并通过的依据，不能混为一谈。

## 2. GetTearHitParams 0x7bf6c0

返回结构就是 FireTear 读取的 TearParams 字段：

| 字段 | 含义 | 初值 |
|---|---|---|
| variant | 外观变体（决定贴图与碰撞半径） | 0（普通），血液/石头等分支改写 |
| color[0..3] | tint RGBA | 玩家眼泪颜色（默认白） |
| color[4..7] | colorize RGBA | 0 |
| color[8..10] | 偏移 RGB | 0 |
| flags | 128 位泪弹标志（4×uint32） | 玩家 `+0x1488` |
| damage | 伤害 | `damageScale × player.damage` |
| scale | 缩放 | 1 |
| height | 高度 | 玩家 `+0x1470`（Demo 固定 −23.75） |
| knockback | 击退 | 1 |
| field16 | 浮点字段（部分道具用于 3 倍系数） | 1.7 |
| velocity | 速度倍率 | 1 |
| eye | 左右眼（−1/0/1） | 由眼睛交替决定 |

求值顺序就是原生顺序，几个关键点：

- **眼睛**：Cain（type 2）、`+0x13f1` 为 0、或持 0x1bc/0x13c/0x2c4 等时只抽一次随机数决定左右眼；否则用调用方传入的 eye（Demo 由 `0xa0a720` 的 `+0x1578` 交替给出，Cain 固定 +1）。
- **运气判定**（`roll(n, min)`：n 先夹到 min，`n==0` 或 `random()%n==0` 即命中）：
  - 普通感冒 103：N = 4 − trunc(luck/4)，至少 1 → 运气 0 是 1/4，运气 12 起每发必中；命中后 tint 变绿（0.4, 0.97, 0.5）。
  - 同类 1/N 判定还包括：0x59 减速、0x67 毒、200 魅惑、0xc9 混乱、0x1f0 冰冻、0x1cb、0x229、0x191、0x18e、0x103 恐惧、0x1cd、0x1f7、0x269、0x26a、0x27d、0x25e，以及饰品 0x1e/0x1f/0x62/0x81/0x90/0x99/0x60。
  - 妈妈的眼睛 55 与洛基的角 87 不在这里判定，它们属于多发函数（见第 3 节）；这里的 `0x37` 只出现在“临时效果列表”的血液判定里。
- **颜色合成** `combineColor 0x6831c0`：tint 相乘；colorize 若目标未设置则直接取，否则两两平均；偏移相加。
- **缩放** `0x7c2911`：`scale = (0.23√d + (0.55m + 0.01d)) × factor`，其中 `d` 是**倍率之前的伤害**，`m` 是倍率，`m>1` 时先换成 `ln(m)+1`（烂洋葱 336 的 ×1.5 由此进入）。所有运算用 float32（`Math.fround`）。
- **血液/变体转换**：先按道具设置 variant，最后若 `blood` 为真则按映射表 0→1、0xb→0xc、0xd→0x17、0xe→0xf、0x10→0x11、0x18→0x19、0x21→0x22 改写；殉道者之血 7、朱达的彼列之书（临时效果 34）、死神的触 237 等都在这一层。
- **水果蛋糕 0x1a2**：抽一个 0..83 的位，但 28/29/35/36/41/42 只在原本已置位时才保留。
- **杏仁奶 0x231**：先在 0..4 之间抽附加效果数量，泪弹与硫磺火/科技类使用不同位表；Playdough Cookie 0x23a 用 11−0.2×luck 的骰子选效果。

`native-tears.js` 的 `tearHitParams(s, {weaponType, damageScale, eye, source}, random)` 只读 `player`、`items`、`effects`（临时效果表 +0x1508，种类 1/3/4）、`trinkets`、`heldTrinkets` 与三个 RNG 对象（+0x1e0 / +0x1f0 / +0x900，位移三元组分别为 (2,7,9)、(5,9,7)、(1,3,10)）。未移植的分支显式抛错，而不是静默返回默认值：黄道十二宫 392（`0x7c7960`）、武器修改器类型 5/6（`0x780560`）、饰品 0x7f 的跟班路径（`0x633ea0`）。

## 3. GetMultiShotParams 0x781b90

| 输入 | 加成 |
|---|---|
| 复制类道具 0x44/0x72/0x34/0xa8/0x149/0x18b 的额外份数 | 每份 +1 泪，A += 2.167°，B += 2.333° |
| 肺 0xe5 的额外份数 | 每份 +5 泪，A += 2.4°，B += 2.7° |
| 变异蜘蛛 153（0x99） | `k = spider×2 + 1 + inner`；每份 k 使 tears += k，A += 2.17°×k，B += 2.33°×k |
| 内眼 2、玩家 0xe、临时效果 2 | 计入 `inner`（每个 +1），与蜘蛛共用同一个 k |
| 20/20（0xf5） | tears +1；A ×0.8，B +2；与蜘蛛/内眼同时持有时 tears −1 |
| 蠢巫帽 358（0x166） | eyes +1（上限 8），B +3，eyeAngle = min(45°, 55°)，并让泪数补齐到 eyes 的整数倍 |
| 十字眼 | 非 0x202c/0x20a9 且 `+0x17f8 > 2` 时 +2 泪 |
| 上限 | 总泪数 >16 截到 16；A/B/C 各自上限 90° |
| 妈妈的眼睛 55（0x37） | 每发按 U < 0.5 + 0.1×luck 追加一颗向后泪弹 |
| 洛基的角 87（0x57） | 每发按 U < 0.25 + 0.05×luck 追加向后 + 左右各一颗 |
| 随机方向 0x22e、肺的副射 | `randomTears`：0x22e 用两次随机数的低 2 位相加；肺在武器 6/2/9 下追加 2–5 颗 |

输出：`{numTears, lanes, spread:[A,B,C,D], eyes, eyeAngle, crossEyed, backwards, sideways, randomTears}`。`lanes = trunc(泪数/eyes)`，`numTears = lanes × eyes`（所以蠢巫帽的泪数是“补齐后”的整数倍）。

实测值（单元测试锁定）：内眼 3 发、扇形 ±4.34°（A=2.17×2）；变异蜘蛛 4 发、±6.51°（A=2.17×3）；20/20 2 发平行、B=2°；蠢巫帽 2 眼、±45°、单车道；内眼+变异蜘蛛 5 发。

## 4. GetMultiShotPositionVelocity 0x782160

- 眼睛夹角：`a = (2×eyeAngle×t − eyeAngle)`，t 由眼睛序号归一化到 0..1；十字眼时最后两发固定 ±45°。
- 车道偏移：`lanes>1` 时对武器 1/9/5 额外计算 `b = (t×180−90)°`，位置 = (cos b × 1.15 × |v|, sin b × 0.8 × |v|)，再按基速方向旋转；其它武器只有角度扩散。
- 扩散角：泪弹取 A、激光取 B、武器 9 取 C、武器 4 取 D、武器 10 取 3D；`r = ((2×spread)×t − spread)×deg2rad`，即 −spread、0、+spread 均匀分布。
- 速度 = 旋转后的基速 × shotSpeed。

Demo 里 `game.js` 的基速是 `aim×10`（原生每帧）再乘 `k = shotSpeed/10`，位置乘 `ENEMY_UNIT` 到像素；自动瞄准对多眼武器按“最接近中间的眼的夹角”转向，让该眼正对目标（**Demo 适配**：原版由玩家手动对准）。

## 5. 贴图、缩放与碰撞

- 贴图选择 `0x677780`：普通族用阈值表 `0xb64e30 = [0.25, 0.5, 0.625, 0.75, 0.875, 1, 1.125, 1.375, 1.625, 1.875, 2.125, 2.5]`，比较时加 0.05 的垫值，选出 `RegularTear1–13`；血泪用 `BloodTear1–13`，牙齿泪用 `Tooth1–6Move`，石头泪用 `Stone1–6Move`，变体 20 用 `Rotate1–6`。缩放超过 2.5 时改用 `scale/2.75`。
- 镰刀（变体 8）和石头（变体 42）走自己的阈值 `0xb64e90 = [0.556, 1, 1.333, 1.667, 2.5]`，贴图为 `Rotate1–6`；镰刀的碰撞半径在选完帧后再 ×2。
- 碰撞半径来自 `entities2.xml`：变体 39/41–44/46–47/49–50 为 8，40 为 24，45 为 12，其余 7；再乘缩放。
- 细精灵缩放：`i<13` 且带标志 7 或 127 时为 `scale/阈值`，否则为 1。

## 6. Demo 接入

| 位置 | 作用 |
|---|---|
| `game.js: stats()` | 用 `multiShotParams` 决定 HUD 的“前向泪弹/束流数量”，用 `tearHitParams` 决定预览里的变体与镰刀标记；预览用 `0x7fffffff` 作随机数，只保留必然命中的效果 |
| `game.js: shoot()` | 每发先算多发参数；额外泪弹（后射、侧射、随机方向）从基准点发出；单发时按当前眼位偏移；每发调用 `tearHitParams` 取变体、颜色、标志、伤害、缩放、碰撞半径；激光按束流调用一次（武器类型 2） |
| `render.js` | 用 `tearAnimation(variant, scale, flags)` 选贴图，`TEAR_ACTORS` 映射 0/1/8/11/12 到原版图集；未导入的变体退回普通泪弹贴图并保留 tint |
| `hud.js` | 属性栏“前向泪弹/束流数量”、运气说明、逐发/逐泪判定说明、泪弹专属道具对激光无效的提示 |
| `native-tears.js` | 全部共享实现；未移植分支抛 `RangeError` |

Demo 实际参与模拟的标志只有 5 个：spectral（穿岩石，视线同步）、piercing（穿透，每敌一次）、homing（追踪）、poison（命中后持续 3 秒掉血）、boomerang（回旋）。其余标志（freeze/slow/charm/confusion/fear/balloon 等）只被计算并影响颜色/变体，敌人还没有对应的状态机。

## 7. 本批接入的道具分支

`native-tears.js` 引用的判定 ID 分两类：97 个收藏品/临时效果 ID（其中 79 个走收藏品计数 `has/count`，35 个走临时效果表 `effect/nullEffect`）和 12 个饰品 ID。当前 62 件道具里，13 件真正进入泪弹判定，其余是纯属性道具（经 `EvaluateItems` 进入，见 `docs/NATIVE-ITEM-STATS.md`）：

| ID | 道具 | 进入的函数与分支 |
|---|---|---|
| 2 | 内眼 | GetMultiShotParams：`inner` 计数，3 发扇形，中间车道在前 1.15× |
| 7 | 殉道者之血 | GetTearHitParams：血液变体 |
| 48 | 丘比特之箭 | GetTearHitParams：变体 11（血泪 12）+ 穿刺 |
| 55 | 妈妈的眼睛 | GetMultiShotParams：每发后射判定 |
| 87 | 洛基的角 | GetMultiShotParams：后射 + 双侧射判定 |
| 103 | 普通感冒 | GetTearHitParams：逐泪带毒判定与绿色 tint |
| 118 | 硫磺火 | 激光武器类型 2：多发车道、B/C 扩散与上限 |
| 138 | 圣痕 | GetTearHitParams：血液名单（`q.has(0x8a)`） |
| 153 | 变异蜘蛛 | GetMultiShotParams：`spider` k 值，4 发，±6.51° |
| 237 | 死神的触 | GetTearHitParams：镰刀变体 8 + 穿刺 |
| 245 | 完美视力 | GetMultiShotParams：`twenty` 平行双发 |
| 336 | 烂洋葱 | GetTearHitParams：缩放 ×1.5 经 `ln(1.5)+1` 进入 |
| 358 | 蠢巫帽 | GetMultiShotParams：`wiz` 双眼 ±45° |

另有只读临时效果表的分支（`q.effect`/`q.nullEffect`）：彼列之书 34 是 Demo 唯一会写入的临时效果（`player+0x1508` 种类 1），因此“临时效果 34 → 血泪”在当前版本可用；其余如 129 等只作为效果 ID 出现在血液名单里，Demo 不会凭空写入。

ID 31（妈妈的口红）、129（桶装猪油）等虽然数值上与本文件里的某些分支常量相同，但那些常量是饰品 ID（0x1f、0x81），不能据此说它们影响泪弹判定。仅出现在属性函数里的 ID 也不自动等于纯属性道具：按 ID 跳转的拾取效果、体型、飞行等行为仍可能漏查。

## 8. 未覆盖与保守边界

- **未移植分支显式报错**：黄道十二宫 392、武器修改器类型 5/6、饰品 0x7f 的跟班路径。Demo 不会走到这些分支；接入这些道具前必须先补。
- **跟随者（Brother Bobby）**仍是旧的单发泪弹，没有走原生泪弹参数（跟班框架未完成）。
- **`book of belial` 只实现临时效果 34**；挑战、合作幽灵、`0x13f1` 之外的角色状态没有逐一采样。
- **颜色着色**是 Demo 近似（灰度 × colorize，按其透明度混合），原版着色器未反汇编核实。
- **音效**未导入泪弹相关音效（FireTear 内的声音调用在采样中被跳过）。
- **贴图回退**：只导入了 0/1/8/11/12 五类图集，其它变体（牙齿、石头、硬币、pop 等）暂时画成普通泪弹并保留 tint；这不等于外观已对齐。
- **单位换算**仍是 Demo 桥接（位置 ×0.8、速度 ×0.8×30）；原生屏幕投影未恢复。
- **多眼自动瞄准**是用户指定的改造（原版手动瞄准），已在代码内注明。
- 受控原生执行只覆盖这三个函数与它们直接读写的字段，不等于完整玩家射击循环；`0xa0a720` 里除眼睛交替以外的部分（蓄力、连发计时、武器分支）仍由 Demo 实现。
