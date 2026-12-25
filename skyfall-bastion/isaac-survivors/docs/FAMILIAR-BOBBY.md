# 把 Bobby 迁到熟悉体框架（0.64.0）

0.63.0 立了熟悉体框架，但 **Brother Bobby（8）还留着旧的实现**：`stats.bobby` 计数 + 玩家侧的自动开火。同一件道具两套实现不能长留，这轮把它并掉。

## 1. 做了什么

1. `FAMILIARS` 增加 `8:{kind:'famBobby', fire:1.25, damage:3.5, offset:{x:24,y:0}}`；
2. 导入原生 actor `003.001_brother bobby.anm2`（同样自带 Idle/Shoot 侧向动画）；
3. **删掉** `updatePlayer` 里那段 `s.bobby` 自动开火；
4. 熟悉体的选目标改成**不穿岩石**（`nearest(...,560,false)`），与 Bobby 的原始行为一致。

## 2. 顺手修掉一个导入 bug

我把 8 加进 `wanted` 时没注意它**早就在导入表里**，于是 `data.items` 变成 116 行（8 出现两次），而 `content ITEMS` 只有 115 项。

表现：试玩菜单多出一项、几份浏览器脚本的 "116 items" 断言互相打架。

修法：从 wanted 里移除 8、重新导入 → `data.items` 与 `content` 都是 **115**。

**教训**：往 wanted 里加 id 之前，先查它是否已在列表里。

## 3. 验证

- 页面探测：`errors []`。
- 规则：**42,675 项全过**。
- 浏览器：**48 份脚本 / 3,446 项全过**。
- 生产 AI：30 局 **6 胜 24 死**。
- 断网单文件：7,831,265 字节、SHA-256 `65c7789b…79d6`；`/health` 报 0.64.0。
- 台账：**141 workUnits / accepted 0/5**。

## 4. 局限

- 126 只熟悉体只做了 **2 只**（Maggy、Bobby）；
- 伤害/间隔仍是 Demo 值；
- 熟悉体不会受伤、不挡子弹、不会死；
- 6/30 只是 n=30 的单个样本，不能当趋势。

## 5. 下一轮

按"能射 → 能撞 → 能挡"三类扩：

1. **能射**：Little Steve（3:5）、Robo-Baby（3:6）——actor 已在资源里；
2. **能撞**：Distant Admiration 的苍蝇群等；
3. **能挡**：Cube of Meat 之类。

每加一只都必须有 actor + 可验证行为，且不得再出现"同一道具两套实现"。
