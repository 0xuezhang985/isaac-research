# 道具全量接线审计 — 1.03.4 / 2026-10-22

## 结论与范围

逐件检查当前 164 件道具（110 被动、24 主动、30 跟班）及 8 件饰品。**能拾取不等于效果完整；没有任何一件在本轮获得原版全行为完成认证。**

| 分类 | 数量 |
|---|---:|
| 没有额外玩法效果 | 5 |
| 已确认功能缺口 | 72 |
| 改编/局部或原生待验 | 23 |
| 观察到主要 demo 输出 | 72 |

无额外玩法效果的 5 项：妈妈的盒子（439）、Pulse Worm（饰品 9）、Flat Worm（12）、Blister（77）、Brain Worm（144）。小马/白马有飞行，但 **Q 主动使用无效果**，所以不计入整件无效果。

其余 72 项只表示受控场景观察到主要 demo 输出，**不是**原生机制、数值、全联动、叠加或视觉验收通过。23 项属于明确改编、局部表现或专属原生数值未核验，不与确定 bug 混算。

原作清单中尚未导入：被动 315、主动 146、跟班 96、饰品 180；完整 ID 清单见 `qa/item-audit-1034/audit.json`。原作总量以本地源记录为准，不用 EID 的空编号当内容。

5 个角色只检查启动与开局配置；365 个敌人/Boss 仅核对登记数，本轮没有逐个战斗行为审计，不能称它们全部接好。

## 方法与证据

- 当前版本指纹先通过 `scripts/verify-version-record.mjs`；不读取私人迁移目录，不修改原作、原 Skyfall 或任何素材。
- `scripts/audit-item-runtime.mjs`：164 次真实碰触拾取；24 个主动 useActive 前后排除冷却、提示、库存等伪变化；110 被动各发射 128 次并进入真实命中路径；8 饰品与无饰品弹体行为对照。
- 固定 GitHub EID 提交 `8b59d00c6828e333294639ad2b2b6875eae821cb` 的 AB+ 基础说明叠加 Repentance 覆盖，164 项全部匹配。仅作为社区功能清单，不替代原生调用链。来源、行号与 SHA-256 在 references/manifest.json 和逐项 JSON。
- 浏览器用实际试用菜单、WASD、Q 验证；运行结果见 `qa/item-audit-1034/browser/report.json`。部分反例是显式准备状态，不冒充自然通关。
- 旧 43,916 项规则通过不证明全内容完成：已有饰品测试只锁定写入标志位，甚至明确记载八位无消费者；空主动分支仍能 useActive 返回 true。

## P1：优先修复及 diff 方向

| 优先级 | 文件:行 | 可复现证据 | diff 建议 |
|---|---|---|---|
| P1 | `active-effects.js:4-6`; `game.js:100,276-283,315-330` | 130/181/439 的 Q 无玩法变化；439 实际幸运 0。 | 分开主动动作和持有缓存；显式用 activeSlot 参与持有属性计算，不能把 activeSlot 伪塞成永久被动；新增冲刺/光柱/饰品生成消费者。空动作不得显示成成功技能。 |
| P1 | `game.js:640-644,928-934,1018` | 铁棒 bit14 不产生混乱；冻结/减速/恐惧泪在硫磺火路径丢失。 | 共享命中效果消费者并由明确武器能力表过滤，泪弹、光束、跟班共用；测试必须检查敌人状态/运动，不只看 bit。 |
| P1 | `game.js:1004-1021` | 硫酸泪撞石后石头仍在，产生 acidPool。 | 将酸泪的地形破坏与其他液迹效果分开；按真实旗标消费者接破石/门，避免语义误映射。 |
| P1 | `game.js:304-312`; `active-effects.js:21` | 圣心无加血容器/满血；亚巴顿无黑心转换；挤压玩具无魂心掉落；启示录仅给半心。 | 补共享拾取奖励事务，明确半心单位、容器变化和可拾取物生成；对每个声明奖励逐字段测。 |
| P1 | `game.js:339-359,423-449` | 吸血鬼护符击杀 13 只不回血，2Spooky 近身恐惧为 0，冠军腰带不影响精英判定。 | 在现有死亡、受伤、邻近更新和刷怪决策点挂入对应共享机制；不要再把 stat delta 当全部效果。 |
| P1 | `active-effects.js:10-28`; `game.js:327-330` | 蜡烛普通泪替代火焰；独角兽仅无敌；钉子/腐头/塔米猫缺主要专属行为。 | 按火焰/冲刺接触/投掷毒爆/额外伤害行为族接入；保留用户要求的时间充能，不回退清房充能。 |
| P1 | `trinket-flags.js:3-11`; `game.js:621,640-644,1011-1018` | 8 饰品中 4 个无额外行为，4 个仅灵体；曲线/扁平/击退/直角追踪缺失。 | 先实现弹道变换与命中击退消费者，再让表驱动 ID 接入；不再只测试 flag OR。 |
| P1 | `content.js:204-236`; `game.js:957-989` | 16 跟班仍缺主要专属机制。 | 按激光、冲刺、召唤、液迹、镜像/编队和成长系统补消费者，见逐项清单；本轮没有把普通射泪替代品升级为完成。 |

## P2：表现、文案与证据缺口

- `render.js:14,234-236` 仅 5 种泪弹 actor；苹果剃刀（4 倍伤害确实有效）、宽泪、冰泪等会回退普通泪弹外观。
- `native-tears.js:196` 已产出击退参数，`game.js` 的实际弹体/命中没有保留；订书机发射点仍左右交替。
- 71/340/438 等玩家体型变化缺失；不能用泪弹 scale 冒充玩家体型。
- 89/259/393/596 已有正权重道具池，描述仍声称没有道具池条目。
- `scripts/audit-active-semantics.mjs` 仍描述旧清房/换房充能，和当前时间充能相反；本轮未运行它，以免覆盖新证据。
- 宝箱折扣、击杀金币、直接下层属于当前模式适配；它们不等于原作经济/房间完整移植。

## 每一件道具与饰品

| ID / 类型 | 名称 | 状态 | 实际观察 / 缺口 |
|---|---|---|---|
| collectible:1 / passive | 悲伤洋葱 / The Sad Onion | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:2 / passive | 内眼 / The Inner Eye | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:3 / passive | 弯勺魔术 / Spoon Bender | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:4 / passive | 柯吉猫的头 / Cricket’s Head | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:5 / passive | 我的镜像 / My Reflection | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:7 / passive | 殉道者之血 / Blood of the Martyr | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:8 / familiar | 波比兄弟 / Brother Bobby | 改编/局部或原生待验 | 删除重复攻击/重复身体，保留单一跟班实体。 完整专属数值、原生更新链及重复拾取规则仍未核验。 |
| collectible:10 / familiar | 苍蝇光环 / Halo of Flies | 改编/局部或原生待验 | 普通射泪或绕圈/挡弹已接入；专属数值与原生更新链尚未核验。 完整专属数值、原生更新链及重复拾取规则仍未核验。 |
| collectible:12 / passive | 魔法蘑菇 / Magic Mushroom | 已确认功能缺口 | 拾取时只增加两单位红心；受伤状态下未回满，玩家体型变化也未接入。 |
| collectible:14 / passive | 过量类固醇 / Roid Rage | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:15 / passive | <3 / <3 | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:16 / passive | 生肝 / Raw Liver | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:19 / passive | 轰！ / Boom! | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:22 / passive | 午餐 / Lunch | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:23 / passive | 正餐 / Dinner | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:24 / passive | 甜点 / Dessert | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:25 / passive | 早餐 / Breakfast | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:26 / passive | 烂肉 / Rotten Meat | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:27 / passive | 木头勺子 / Wooden Spoon | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:28 / passive | 皮带 / The Belt | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:29 / passive | 妈妈的内裤 / Mom’s Underwear | 已确认功能缺口 | 射程有效；拾取时生成蓝苍蝇未接入。 |
| collectible:30 / passive | 妈妈的高跟鞋 / Mom's Heels | 已确认功能缺口 | 射程有效；角色接触伤害没有接入。 |
| collectible:31 / passive | 妈妈的口红 / Mom’s Lipstick | 已确认功能缺口 | 对应属性有效；拾取时随机心掉落没有接入。 |
| collectible:32 / passive | 铁丝衣架 / Wire Coat Hanger | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:33 / active | 圣经 / The Bible | 已确认功能缺口 | 房间飞行有效；针对特定首领的特殊使用结果未接入。 |
| collectible:34 / active | 彼列之书 / The Book of Belial | 已确认功能缺口 | 房间伤害增益有效；持有时恶魔/天使房概率未接入。 |
| collectible:36 / active | 大便 / The Poop | 已确认功能缺口 | 生成临时障碍有效；使用击退、便便奖励及炸便便搭桥未接入。 |
| collectible:37 / active | 炸弹先生 / Mr. Boom | 改编/局部或原生待验 | 可以爆炸，但共享 COMBAT.bombDamage 与演示半径；不能据此认定对应主动道具的原作爆炸行为已完整移植。 |
| collectible:38 / active | 塔米猫的头 / Tammy's Head | 已确认功能缺口 | 十方向发射已生效，但没有专属 +25 伤害；使用共享 shoot 导致多发道具再次展开，完整组合规则未核验。 |
| collectible:39 / active | 妈妈的胸罩 / Mom's Bra | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:40 / active | 神风！ / Kamikaze! | 改编/局部或原生待验 | 可以爆炸，但共享 COMBAT.bombDamage 与演示半径；不能据此认定对应主动道具的原作爆炸行为已完整移植。 |
| collectible:41 / active | 妈妈的卫生巾 / Mom's Pad | 已确认功能缺口 | 恐惧已生效；当前 3 秒且没有蓝苍蝇生成，与固定说明快照存在差异。 |
| collectible:42 / active | 鲍勃的烂头 / Bob's Rotten Head | 已确认功能缺口 | 只生成通用定时炸弹；投掷头、落点毒云/中毒与专属伤害没有连接。 |
| collectible:44 / active | 传送！ / Teleport! | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:45 / active | 美味的心 / Yum Heart | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:46 / passive | 幸运脚 / Lucky Foot | 改编/局部或原生待验 | 主要收益已以当前模式改编实现（金币/宝箱/自由瞄准）；不能据此算原作赌博、拾取物或操作联动完整接通。 |
| collectible:47 / active | 胎儿博士的遥控器 / Doctor's Remote | 已确认功能缺口 | 固定前方生成通用炸弹；瞄准标记、导弹及角色伤害倍率未接入。 |
| collectible:48 / passive | 丘比特之箭 / Cupid’s Arrow | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:51 / passive | 五芒星 / Pentagram | 已确认功能缺口 | 伤害有效；恶魔/天使房概率没有道具消费者。 |
| collectible:55 / passive | 妈妈的眼睛 / Mom’s Eye | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:57 / familiar | 仰慕之交 / Distant Admiration | 改编/局部或原生待验 | 普通射泪或绕圈/挡弹已接入；专属数值与原生更新链尚未核验。 完整专属数值、原生更新链及重复拾取规则仍未核验。 |
| collectible:58 / active | 影之书 / Book of Shadows | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:62 / passive | 吸血鬼之魅 / Charm of the Vampire | 已确认功能缺口 | 伤害有效；隔离升级回血后，击杀 13 只仍不回血，缺击杀计数治疗消费者。 |
| collectible:64 / passive | Steam大促 / Steam Sale | 改编/局部或原生待验 | 主要收益已以当前模式改编实现（金币/宝箱/自由瞄准）；不能据此算原作赌博、拾取物或操作联动完整接通。 |
| collectible:66 / active | 沙漏 / The Hourglass | 改编/局部或原生待验 | 减速已生效；当前 5 秒/0.4 倍为演示适配，非完整原作时序证明。 |
| collectible:67 / familiar | 玛姬姐妹 / Sister Maggy | 改编/局部或原生待验 | 普通射泪或绕圈/挡弹已接入；专属数值与原生更新链尚未核验。 完整专属数值、原生更新链及重复拾取规则仍未核验。 |
| collectible:70 / passive | 生长激素 / Growth Hormones | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:71 / passive | 小蘑菇 / Mini Mush | 已确认功能缺口 | 数值有效；玩家体型/碰撞尺寸未随对应道具变化，不能把泪弹体积当角色体型。 |
| collectible:73 / familiar | 肉块 / Cube of Meat | 已确认功能缺口 | 二级射击及三级/四级追敌缺失；当前各级只改变绕圈外观和数值。 |
| collectible:74 / passive | 25美分 / A Quarter | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:77 / active | 彩虹独角兽 / My Little Unicorn | 已确认功能缺口 | 只设置无敌计时；冲撞接触伤害、主动期间禁射及速度变化未接入。 |
| collectible:78 / active | 启示录 / Book of Revelations | 已确认功能缺口 | 描述承诺一颗魂心，实际增加 1 个半心单位；持有房间概率和骑士 Boss 替换亦缺失。 |
| collectible:79 / passive | 咒印 / The Mark | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:80 / passive | 契约 / The Pact | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:82 / passive | 深渊领主 / Lord of the Pit | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:83 / active | 钉子 / The Nail | 已确认功能缺口 | 复用飞行及彼列伤害；黑心奖励、减速、碰撞破石和接触伤害没有接通，非完整钉子机制。 |
| collectible:84 / active | 我们需要深入挖掘！ / We Need To Go Deeper! | 改编/局部或原生待验 | 直接下层是当前模式适配；原作地板暗门及夹层判定未接入。 |
| collectible:87 / passive | 洛基的角 / Loki’s Horns | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:88 / familiar | 小胖蛆 / Little Chubby | 已确认功能缺口 | 冲刺接触攻击未接入；当前错误地使用普通泪弹。 |
| collectible:89 / passive | 蜘蛛之咬 / Spider Bite | 已确认功能缺口 | 当前实际上有正常道具池条目，但描述仍写没有 loot-pool entry，属于过时文案。；普通泪弹的减速/石化/恐惧未传递给硫磺火；光束只保留中毒和单独的追踪逻辑。 |
| collectible:92 / passive | 超级绷带 / Super Bandage | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:95 / familiar | 机器宝宝 / Robo-Baby | 已确认功能缺口 | 科技激光未接入；当前使用普通泪弹。 |
| collectible:97 / active | 七原罪之书 / The Book of Sin | 改编/局部或原生待验 | 只生成金币；完整随机拾取物类型没有接通。 |
| collectible:99 / familiar | 吉什宝宝 / Little Gish | 改编/局部或原生待验 | 减速标记、深色泪弹、命中减速已接入。 完整专属数值、原生更新链及重复拾取规则仍未核验。 |
| collectible:100 / familiar | 史蒂文宝宝 / Little Steven | 改编/局部或原生待验 | 追踪标记、转向与紫色泪弹已接入。 完整专属数值、原生更新链及重复拾取规则仍未核验。 |
| collectible:101 / passive | 光环 / The Halo | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:103 / passive | 普通感冒 / The Common Cold | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:108 / passive | 圣饼 / The Wafer | 已确认功能缺口 | 高伤害输入 6 实际扣 3 个半心单位；当前是减半而非所有伤害封顶半心，需完整伤害入口原生比对。 |
| collectible:110 / passive | 妈妈的美瞳 / Mom's Contacts | 已确认功能缺口 | 普通泪弹的减速/石化/恐惧未传递给硫磺火；光束只保留中毒和单独的追踪逻辑。 |
| collectible:111 / active | 豆子 / The Bean | 已确认功能缺口 | 范围内中毒有效；没有独立毒云表现/实体，直接伤害及毒伤次数未按原作链路验证。 |
| collectible:113 / familiar | 恶魔宝宝 / Demon Baby | 已确认功能缺口 | 专属近距离触发与射程未接入；当前沿用通用远程寻敌。 |
| collectible:115 / passive | 通灵板 / Ouija Board | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:118 / passive | 硫磺火 / Brimstone | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:120 / passive | 怪异蘑菇（瘦） / Odd Mushroom (Thin) | 已确认功能缺口 | 数值有效；玩家体型/碰撞尺寸未随对应道具变化，不能把泪弹体积当角色体型。 |
| collectible:121 / passive | 怪异蘑菇（大） / Odd Mushroom (Large) | 已确认功能缺口 | 数值有效；玩家体型/碰撞尺寸未随对应道具变化，不能把泪弹体积当角色体型。 |
| collectible:129 / passive | 桶装猪油 / Bucket of Lard | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:130 / active | 小马 / A Pony | 已确认功能缺口 | 主动使用仅进入 displayOnly 并消耗冷却；冲刺未接入，持有时速度下限也未生效；181 另缺光柱。飞行有效。 |
| collectible:138 / passive | 圣痕 / Stigmata | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:143 / passive | 混合麻药 / Speed Ball | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:153 / passive | 变异蜘蛛 / Mutant Spider | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:157 / passive | 嗜血 / Bloody Lust | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:159 / passive | 夜之幽魂 / Spirit of the Night | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:163 / familiar | 幽灵宝宝 / Ghost Baby | 改编/局部或原生待验 | 灵体寻敌/穿石/半透明泪弹已接入。 完整专属数值、原生更新链及重复拾取规则仍未核验。 |
| collectible:164 / active | 蓝蜡烛 / The Candle | 已确认功能缺口 | 仅发一颗普通泪弹，不是蓝色火焰；持续接触伤害、挡敌弹及火焰生命周期缺失。 |
| collectible:165 / passive | 九尾鞭 / Cat-o-nine-tails | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:167 / familiar | 小丑宝宝 / Harlequin Baby | 改编/局部或原生待验 | V 形双泪弹。 完整专属数值、原生更新链及重复拾取规则仍未核验。 |
| collectible:174 / familiar | 彩虹宝宝 / Rainbow Baby | 已确认功能缺口 | 随机泪弹效果未接入。 |
| collectible:176 / passive | 干细胞 / Stem Cells | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:181 / active | 白马 / The White Pony | 已确认功能缺口 | 主动使用仅进入 displayOnly 并消耗冷却；冲刺未接入，持有时速度下限也未生效；181 另缺光柱。飞行有效。 |
| collectible:182 / passive | 圣心 / Sacred Heart | 已确认功能缺口 | 伤害与追踪有效；拾取增加红心容器及回满血未接入。 |
| collectible:183 / passive | 牙签 / Tooth Picks | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:185 / passive | 死鸽 / Dead Dove | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:188 / familiar | 亚伯 / Abel | 已确认功能缺口 | 镜像移动与朝玩家射击未接入。 |
| collectible:189 / passive | 超级食肉男孩死忠粉 / SMB Super Fan | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:190 / passive | 烟火盛宴 / Pyro | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:193 / passive | 生肉！ / MEAT! | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:194 / passive | 魔力八号球 / Magic 8 Ball | 已确认功能缺口 | 弹速有效；卡牌生成及星象房概率未接入。 |
| collectible:196 / passive | 挤压玩具 / Squeezy | 已确认功能缺口 | 射速有效；拾取时两颗魂心的掉落没有接入。 |
| collectible:197 / passive | 耶稣果汁 / Jesus Juice | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:201 / passive | 铁块 / Iron Bar | 已确认功能缺口 | 实际泪弹带 bit14 混乱标志，但命中代码不消费，敌人没有混乱行为。 |
| collectible:203 / passive | 慈善捆绑包 / Humbling Bundle | 改编/局部或原生待验 | 主要收益已以当前模式改编实现（金币/宝箱/自由瞄准）；不能据此算原作赌博、拾取物或操作联动完整接通。 |
| collectible:207 / familiar | 绷带球 / Ball of Bandages | 已确认功能缺口 | 二级魅惑射击及三级/四级追敌缺失；当前各级只绕圈。 |
| collectible:208 / passive | 冠军腰带 / Champion Belt | 已确认功能缺口 | 只有伤害提升；刷怪精英概率不读取该道具。 |
| collectible:216 / passive | 仪式法袍 / Ceremonial Robes | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:223 / passive | 纵火狂 / Pyromaniac | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:226 / passive | 黑莲花 / Black Lotus | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:228 / passive | 妈妈的香水 / Mom's Perfume | 已确认功能缺口 | 普通泪弹的减速/石化/恐惧未传递给硫磺火；光束只保留中毒和单独的追踪逻辑。 |
| collectible:230 / passive | 亚巴顿 / Abaddon | 已确认功能缺口 | 伤害/速度/恐惧泪有效；红心容器转换黑心及额外黑心完全未接入。 |
| collectible:232 / passive | 怀表 / Stop Watch | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:237 / passive | 死神之触 / Death’s Touch | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:245 / passive | 完美视力 / 20/20 | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:253 / passive | 魔法血痂 / Magic Scab | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:255 / passive | 螺丝 / Screw | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:259 / passive | 暗物质 / Dark Matter | 已确认功能缺口 | 当前实际上有正常道具池条目，但描述仍写没有 loot-pool entry，属于过时文案。；普通泪弹的减速/石化/恐惧未传递给硫磺火；光束只保留中毒和单独的追踪逻辑。 |
| collectible:267 / familiar | 机器宝宝2.0 / Robo-Baby 2.0 | 已确认功能缺口 | 科技激光与按射击方向移动未接入。 |
| collectible:268 / familiar | 腐烂宝宝 / Rotten Baby | 已确认功能缺口 | 蓝苍蝇召唤未接入。 |
| collectible:269 / familiar | 无头宝宝 / Headless Baby | 已确认功能缺口 | 伤害血迹未接入。 |
| collectible:275 / familiar | 硫磺火宝宝 / Lil Brimstone | 改编/局部或原生待验 | 跟班自身持续喷吐、独立冷却，不抢占玩家武器。 完整专属数值、原生更新链及重复拾取规则仍未核验。 |
| collectible:301 / passive | 巨蟹座 / Cancer | 已确认功能缺口 | 没有三颗魂心奖励；当前从第一次受击起永久套用圣饼，而不是本房受伤后触发减伤。 |
| collectible:303 / passive | 室女座 / Virgo | 已确认功能缺口 | 当前仅掷骰取消这次伤害；未建立持续无敌窗，概率/触发链及药丸转换不是完整处女座。 |
| collectible:305 / passive | 天蝎座 / Scorpio | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:306 / passive | 人马座 / Sagittarius | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:309 / passive | 双鱼座 / Pisces | 已确认功能缺口 | 射速与泪弹尺寸有效；原生参数里的击退倍率没有送入真实命中消费者。 |
| collectible:322 / familiar | 蒙戈宝宝 / Mongo Baby | 已确认功能缺口 | 模仿其他跟班泪弹未接入。 |
| collectible:334 / passive | 肉体 / The Body | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:336 / passive | 烂洋葱 / Dead Onion | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:340 / passive | 咖啡因片 / Caffeine Pill | 已确认功能缺口 | 移速有效；药丸生成及玩家体型缩小未接入。 |
| collectible:341 / passive | 撕碎的照片 / Torn Photo | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:342 / passive | 蓝盖蘑菇 / Blue Cap | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:343 / passive | 弹簧锁钥匙 / Latch Key | 已确认功能缺口 | 幸运和魂心有效；额外钥匙掉落未实现。 |
| collectible:345 / passive | 合成油脂 / Synthoil | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:346 / passive | 零食 / A Snack | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:355 / passive | 妈妈的珍珠项链 / Mom’s Pearls | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:358 / passive | 蠢巫帽 / The Wiz | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:360 / familiar | 淫魔 / Incubus | 改编/局部或原生待验 | 复用共享玩家泪弹与现有光束组合；普通泪弹不强制蓄力。 完整专属数值、原生更新链及重复拾取规则仍未核验。 |
| collectible:361 / familiar | 宿命的报答 / Fate's Reward | 已确认功能缺口 | 玩家伤害/泪弹效果继承未接入。 |
| collectible:370 / passive | 玩偶先生 / Mr. Dolly | 已确认功能缺口 | 对应属性有效；拾取时随机心掉落没有接入。 |
| collectible:379 / passive | 双瞳 / Pupula Duplex | 已确认功能缺口 | 对应特殊泪弹变体没有导入 actor，render.js 回退普通泪弹；已有伤害/尺寸不等于正确外观。 |
| collectible:390 / familiar | 撒拉弗 / Seraphim | 改编/局部或原生待验 | 明亮追踪泪弹；原生伤害尚未核验。 完整专属数值、原生更新链及重复拾取规则仍未核验。 |
| collectible:393 / passive | 蛇蝎之吻 / Serpent's Kiss | 已确认功能缺口 | 射击中毒有效；接触中毒及相应黑心掉落未实现。；当前实际上有正常道具池条目，但描述仍写没有 loot-pool entry，属于过时文案。 |
| collectible:428 / passive | 睡衣 / PJs | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:431 / familiar | 多维宝宝 / Multidimensional Baby | 已确认功能缺口 | 延迟跟随、泪弹复制与弹速增益未接入。 |
| collectible:435 / familiar | 洛基宝宝 / Lil Loki | 改编/局部或原生待验 | 十字四方向射击。 完整专属数值、原生更新链及重复拾取规则仍未核验。 |
| collectible:438 / passive | 奶嘴 / Binky | 已确认功能缺口 | 数值有效；玩家体型/碰撞尺寸未随对应道具变化，不能把泪弹体积当角色体型。 |
| collectible:439 / active | 妈妈的盒子 / Mom's Box | 没有额外玩法效果 | Q 使用没有玩法变化；真实主动槽不进入 nativeStats 的物品库存，幸运仍为 0；饰品生成与效果增强均未接通。 |
| collectible:443 / passive | 苹果！ / Apple! | 已确认功能缺口 | 对应特殊泪弹变体没有导入 actor，render.js 回退普通泪弹；已有伤害/尺寸不等于正确外观。 |
| collectible:456 / passive | 夜宵 / Midnight Snack | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:463 / passive | 硫酸 / Sulfuric Acid | 已确认功能缺口 | 酸泪 bit50 被解释成落地酸池；碰石后石头保留，不会破石/开门，属于接错效果。 |
| collectible:465 / passive | 模拟摇杆 / Analog Stick | 改编/局部或原生待验 | 主要收益已以当前模式改编实现（金币/宝箱/自由瞄准）；不能据此算原作赌博、拾取物或操作联动完整接通。 |
| collectible:471 / familiar | 萌死戳宝宝 / Lil Monstro | 改编/局部或原生待验 | 蓄力六发散射；数量/角度为明确 Demo 适配。 完整专属数值、原生更新链及重复拾取规则仍未核验。 |
| collectible:472 / familiar | 国王宝宝 / King Baby | 已确认功能缺口 | 跟班编队和驻留控制未接入；当前错误地自行射泪。 |
| collectible:513 / passive | 派对帽 / Bozo | 已确认功能缺口 | 伤害及魂心奖励有效；随机魅惑/恐惧与受伤彩虹便便触发未实现。 |
| collectible:537 / familiar | 呕吐虫宝宝 / Lil Spewer | 已确认功能缺口 | 喷吐液迹、药丸联动未接入。 |
| collectible:554 / passive | 恐怖如斯 / 2Spooky | 已确认功能缺口 | 当前只改变两项数值；近身敌人的恐惧没有触发。 |
| collectible:564 / passive | 肥皂 / A Bar of Soap | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:571 / passive | 孤儿的袜子 / Orphan Socks | 已确认功能缺口 | 移速及魂心有效；危险地板/液迹免疫未接入，相关地形机制也未完整移植。 |
| collectible:596 / passive | 天王星 / Uranus | 已确认功能缺口 | 当前随机石化且共用 stun；击杀冻结、推冰块和冰碎片未实现，不能当作完整天王星。；对应特殊泪弹变体没有导入 actor，render.js 回退普通泪弹；已有伤害/尺寸不等于正确外观。；当前实际上有正常道具池条目，但描述仍写没有 loot-pool entry，属于过时文案。；普通泪弹的减速/石化/恐惧未传递给硫磺火；光束只保留中毒和单独的追踪逻辑。 |
| collectible:601 / passive | 痛悔短祷 / Act of Contrition | 已确认功能缺口 | 射速有效；永恒心及恶魔/天使房规则未接入。 |
| collectible:608 / familiar | 冰冻宝宝 / Freezer Baby | 改编/局部或原生待验 | 石化命中和冰色泪弹；击杀冻结及冰块系统未接入。 完整专属数值、原生更新链及重复拾取规则仍未核验。 |
| collectible:632 / passive | 邪眼护符 / Evil Charm | 已确认功能缺口 | 幸运有效；玩家灼烧/混乱/恐惧/中毒免疫的完整状态链未接入。 |
| collectible:659 / passive | 托吡卡胺 / Tropicamide | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:679 / familiar | 亚巴顿宝宝 / Lil Abaddon | 已确认功能缺口 | 蓄力环形攻击未接入。 |
| collectible:707 / passive | 晚餐 / Supper | 观察到主要 demo 输出 | 已观察到属性/资源/武器输出；完整原生数值、条件触发、叠加与组合仍未验收。 |
| collectible:708 / passive | 订书机 / Stapler | 已确认功能缺口 | 伤害有效；实际发射点仍左右交替，没有固定右眼。 |
| trinket:9 / trinket | Pulse Worm / Pulse Worm | 没有额外玩法效果 | 波动/扁平/击退/直角追踪等专属行为没有消费者。 |
| trinket:10 / trinket | Wiggle Worm / Wiggle Worm | 已确认功能缺口 | 只消费 spectral；曲线、绕圈及该饰品的主要专属行为没有消费者。 |
| trinket:11 / trinket | Ring Worm / Ring Worm | 已确认功能缺口 | 只消费 spectral；曲线、绕圈及该饰品的主要专属行为没有消费者。 |
| trinket:12 / trinket | Flat Worm / Flat Worm | 没有额外玩法效果 | 波动/扁平/击退/直角追踪等专属行为没有消费者。 |
| trinket:26 / trinket | Hook Worm / Hook Worm | 已确认功能缺口 | 只消费 spectral；曲线、绕圈及该饰品的主要专属行为没有消费者。 |
| trinket:77 / trinket | Blister / Blister | 没有额外玩法效果 | 波动/扁平/击退/直角追踪等专属行为没有消费者。 |
| trinket:96 / trinket | Ouroboros Worm / Ouroboros Worm | 已确认功能缺口 | 只消费 spectral；曲线、绕圈及该饰品的主要专属行为没有消费者。 |
| trinket:144 / trinket | Brain Worm / Brain Worm | 没有额外玩法效果 | 波动/扁平/击退/直角追踪等专属行为没有消费者。 |

## 边界与下一步

本轮是审核，不是修复交付；运行版本仍为 1.03.4，正式 accepted 0/5，后台自动化 PAUSED。下一步先修上述共用机制的代表反例，再批量接回受影响道具；不得先扩大池子或把审计通过写成玩法通过。

## 本轮最终验证

43,922 项规则全过（新增 6 项仅为审计证据完整性守卫，不是确认已补齐功能）；浏览器 164 道具/24 次 Q/8 饰品，0 异常；任务页 23 项加 3 项审计详情检查通过，普通时钟 HTTP 冒烟 10 项通过。已检查部分问题截图和技能客户端截图，未声称逐项专属动画正确。

6 个主要运行文件与上一版指纹逐个一致；独立包 SHA-256 仍为 `a3ba3ab3fad1a3b7d44491c7b2f149bcc1623e40e230ce04e975652f4bec91fd`。详情见 `qa/item-audit-1034/verification-summary.json`。
