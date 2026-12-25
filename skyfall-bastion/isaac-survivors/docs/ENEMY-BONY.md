# 骨怪：方向性行走 + 突刺（0.76.0）

第四个"从未播放的动画"落地。

## 1. 证据

```
bony      : WalkDown, WalkUp, WalkHori, Appear, AttackDown, AttackUp, AttackHori
blackBony : WalkDown, WalkUp, WalkHori, Appear, AttackDown, AttackUp, AttackHori
```

两组动画都在，但渲染器**永远只播 `WalkHori`**，`Attack*` 一次都没播过。

## 2. 实现

| 项 | 值 |
|---|---|
| 行走动画 | 按移动轴选 `WalkDown` / `WalkUp` / `WalkHori` |
| 突刺 | 距离 < 64 时进入 `attack`，0.45 s，速度 ×1.7 |
| 间隔 | 1.8 s |
| 攻击动画 | 同一轴向选 `AttackDown` / `AttackUp` / `AttackHori` |

也就是说：**同一个方向轴同时决定走路与攻击用哪套帧**——这正是这两份动画集存在的意义。

## 3. 验证

- 新增 `test/enemies-076.test.mjs`（4 项）：集合与动画集一致（六个动画逐一检查）、近距离会突刺且之后回到行走、范围外不突刺、非集合种类不用这套逻辑。
- 规则：**42,761 项全过**。
- 页面探测：`errors []`。
- 断网单文件：9,171,226 字节、`ef749aaa…6e5b`。
- 台账：**154 workUnits / accepted 0/5**。

## 4. 逐敌行为组：7 组 / 25 只

| 组 | 数量 |
|---|---|
| Boom Fly 族 | 8 |
| charger / host / horf | 4 |
| Boss | 3 |
| Trite / Hopper / Leaper（大跳） | 3 |
| 石头蜘蛛（石化） | 3 |
| 跳跃蜘蛛（三阶段跳） | 2 |
| **bony / blackBony（方向行走 + 突刺）** | **2** |

## 5. 下一刀

证据最干净的两处：

1. **`pooter` 的 `Attack`**：逻辑里已经切 `state='attack'`，但渲染没用到这个动画——属于"半接线"，改起来最省；
2. **`holyBony`**：它也有 `AttackDown/Up/Right/Left`，目前只用左右行走，可复用同一套轴向规则（但它是独立 kind，走 Left/Right 而非 Hori）。

下一轮先做 pooter（更小、更稳），再看 holyBony。
