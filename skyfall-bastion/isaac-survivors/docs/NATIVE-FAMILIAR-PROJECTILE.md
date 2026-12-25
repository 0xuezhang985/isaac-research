# 1.03.17：普通跟班 FireProjectile 返工

## 已接入范围

原版 `0x639750` 的十种普通跟班（1/4/5/7/9/10/11/81/92/209）接入真实
`Game.fireFamiliar → Game.shoot → fireCommonFamiliar`，先于旧配置猜测分支返回。
之前已经接入的普通射击控制与 FollowParent 顺序保留。

- Bobby 3.5、Maggy 6、Harlequin 每颗 4、Seraphim 当前模式 10，消除错套的统一 0.75 减伤。
- 速度先 `direction * 10`，再加原版玩家速度增量；两次增量先相加，不能依反编译伪代码重排浮点计算。非忽略速度分支低于 10 时执行原版归一化。Seraphim 再乘 0.75。
- 彩虹从原版十个分支取样，不是旧版自行挑八种效果；选择 2 与选择 9 不同，后者才双发。
- Harlequin 使用原版两个向量，不是自定角度。Gish 的颜色、减速与 bit32；Steven 的变体21与追踪；Ghost 的灵体和半透明颜色实际进入游戏。
- Fate 调用 `GetTearHitParams(weaponType=1, damageScale=gain, eye=random ±1, source=null)`，不是玩家 FireTear 的 familiar-source 路径；不复制多重射击或激光。原版浮点32结果不应被双精度配置值覆盖。
- Freezer 使用变体41、ICE bit65，每次独立 `Random()%10==0` 添加 freeze bit5，不再每颗必冻。已有原版冰泪素材复用。
- 碰撞半径消费已验证的 `tearCollisionRadius`，不能把 damage/scale 局部变量误称为半径/速度。
- Steven 使用原版 `002.021_multidimensional tear.anm2` 和原 PNG，保留全部层/帧。只供本地私有测试，未分发。

## 原生证据与复现

- 输入 PE SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。
- 新证据目录：`F:\xuhuohua\isaac-re-familiar-projectile-20261024`；既有原作、资源与 RE 成果只读。
- REA Ghidra 函数证据：`ev_3d4e4ff5463ee70aef7eb2a22dfc161ab85ecff385668de82559a168ce76d122`，完整 `fire-rea.json` 留在新目录。
- `scripts/probe-native-familiar-projectile.py` 执行原始 x86 指令，不运行自写伤害公式作为原版。严格函数地址白名单、代码 SHA、内存写入边界，遇到未建模外调立即失败。
- 执行包含 `0x639750 / 0x60dc40 / 0x634000 / 0x633ea0 / 0x675fa0 / 0x676020` 及相关向量/颜色复制小函数。真实 tear vtable `0xb64eac+0x40 → 0x675fa0` 确认伤害字段 `+0x388/+0x454`；缩放为 `+0x420/+0x424`，不是伤害字段。
- 1,245 个准备态、788,967 条原指令，逐颗比较位置、速度、基础/碰撞伤害、变体、规模、11颜色字段、128位标志、下落字段、parent、parity、seed，以及 Random 消耗次数和 Fate 回调实参。
- JS 差分：`test/native-familiar-projectile.test.mjs`，证据 `qa/familiar-projectile-10317/native-fire.json`；游戏层反例在 `test/familiar-projectile-runtime.test.mjs`。
- 初始 245 样本揭示速度增量相加顺序差异，查看 `0x639971..0x63997d` 后修正，不放宽浮点断言。扩展 1,000 随机组合后，非零浮点精确相等。

## 输入适配与未完成部分

1. `.8 world px/native unit`、`30 control ticks/s`、连续自动瞄准、当前速度换算是模式适配，不代表恢复了原版输入/时钟。
2. 原版工厂分配/初始 Height=-23.75、库存查询、全局 Random 流、SetTearFlags资源副作用、Sprite更新、SetColor合成与引用计数是明确的准备态边界。这里没有执行完整原版工厂/渲染器。
3. Fate 的 `GetTearHitParams` 在本探针中是输入结果/实参捕获边界；运行时复用已有独立验证的 `native-tears.js`。不能声称本探针执行了整条 0x7bf6c0。
4. 当前 Game 不暴露玩家 +1478/+147c 缓存，使用显式准备值1.2/.5；生成的 Height/落速等保留为证据，但**完整泪弹 Update/高度/落地尚未接入**。水平寿命、追踪转向、冻结/减速/魅惑持续时间、冰块死亡仍是现有适配，不能称原版完整机制。
5. `0x60dc40` 增益和 Baby Bender 后处理有准备态证据：BFF/Hive config位、Child Leash门控、已追踪不重染、倍数增强。**247/248收藏品及89/127饰品的完整获取/其他跟班消费者尚未开放**；测试直接设定持有状态不等于整项道具已移植。Co-op owner-index分支拒绝，未猜测实现；configFlags=0只对应本轮普通非虫跟班适配。
6. 源字段 game+0x26614 在此保留为 mode：小于2时 Seraphim=10，否则6。样本旧标签 hard-mode 不是对完整游戏模式枚举的证明，不据此宣称困难模式伤害变化。
7. 特殊跟班仍未完整还原。旧 Lil Monstro 抖动把 scale 误认 speed；本轮只更正其“原版”标签，保留显式旧适配，待下一原生单元修复。Mongo复制、Incubus、King Baby、环绕/激光等不能被本轮十类证据覆盖。
8. Boss 原生状态/效果/音效/碰撞/死亡链仍需继续；浏览器接线无报错不是视觉1:1或全Boss完成。五节点仍0/5，未执行自然通关，不作节点交付。

本轮运行版本、完整回归、真实浏览器、正常RAF、断网验证和校验值见
`qa/familiar-projectile-10317/verification-summary.json`。此报告只有实际完成的检查才记通过。


## 后续勘误（1.03.18／1.03.19）
上述-23.75是历史准备工厂的输入，不是原版Tear.Init默认值；已证实原版height=-23、range=260，九类竖直飞行见NATIVE-TEAR-FLIGHT.md。工厂内遗漏的Random顺序现已按原指令补入，见NATIVE-TEAR-FACTORY.md。旧1245样本仍保留，测试显式关闭工厂内部消耗以维持其历史边界；完整生命周期仍未完成。
