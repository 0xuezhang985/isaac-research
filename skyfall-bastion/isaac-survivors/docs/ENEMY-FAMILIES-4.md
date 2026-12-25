# 敌人分族（四）：先修"存在性判定"，再进骑士族（0.57.0）

上一轮我说"下一批做 creep 族 3 只"。动手前核了一下清单，发现那 3 只（Rock Spider / Tinted / Coal）**早就在 Demo 里**。查下去是分族脚本的 bug，不是数据问题。

## 1. Bug：按完整文件名比存在性

- entities2 里一个实体会列**多个 .anm2 变体**：`818.000_rock spider 1.anm2`、`…2.anm2`、`…3.anm2`
- 导入器只挑了其中一个
- 我的存在性判定比的是**完整 basename**，于是"rock spider 1"与导入的"rock spider 1"以外的变体对不上 → 整族被判为"未交付"

改成比**实体前缀**：

```python
def entity_prefix(anm2_path):
    return Path(anm2_path).name.split("_")[0].lower()   # '818.000_rock spider 1.anm2' -> '818.000'
```

修正后，四个族的"未交付"数从 9 / 6 / 5 / 5 全部变成 **0**：

| 族 | 修正前未交付 | 修正后 |
|---|---|---|
| gaper-walk | 9 | **0** |
| Appear+Fly | 6 | **0** |
| creep-walk | 6 | **0** |
| Appear+Die+Fly | 5 | **0** |

**这是本轮最重要的产出**：之前那张表在虚报工作量，我差点又去"补"已经交付的敌人。

## 2. 骑士族（7 个实体）

`Appear+Down+Hori+Up`——没有 `WalkHori`，而是**四向导航动画**：

| 敌人 | entities2 | 血量 |
|---|---|---|
| Knight | 41:0 | 20 |
| Selfless Knight | 41:1 | 20 |
| Loose Knight | 41:2 | 20 |
| Brainless Knight | 41:3 | 20 |
| Black Knight | 41:4 | **30** |
| Bone Knight | 283:0 | 20 |
| Floating Knight | 254:0 | 20（仅资源，暂不进生成表） |

新增一行通用支持：移动时记录 `e.dirY`，渲染时据此选 `Up / Down / Hori`——**不为每个变体写映射表**。

普通怪 **63 → 70**，演员 108 → 115，轨道 1542 → 1602。

## 3. 又修了两个脆弱测试

内容一多，两个依赖"波次随机"的断言就红：

1. `tear-traits-browser` 的 Boom Fly 波次检查（上轮已改抽样）；
2. `boom-fly.test.mjs` 的"飞怪不出可行走区域"——它靠 600 帧自然波次里出现 boomFly 才开始断言。

第 2 个改成**自己生成被断言的对象**（在活动房间里放 3 只，跑 600 帧，再验 `world.canFly`）。测试应当断言它摆好的局面，而不是碰运气。

## 4. 验证

- 规则：**42,634 项全过**。
- 浏览器：**48 份脚本 / 3,427 项全过**。
- 生产 AI：30 局 **8 胜 22 死**；接触归因 134 次，骑士族 8 次（约 6%）。
- 断网单文件：`SKYFALL-DESCENT.html` 7,248,003 字节、SHA-256 `273092b8…5f61`；`/health` 报 0.57.0。
- 台账：**133 workUnits / accepted 0/5**。

## 5. 下一步

分族表里剩下的真族都需要**新行为**，不是复用：

- **钻地族 9 只**（`Appear+DigIn+DigOut`）：要写潜地/出土状态机；
- `AttackHori/AttackVert` 6 只（Fatty/Vessel 等）：要写"蓄力攻击"分支；
- `Idle+Move` 里剩下的多是召唤物，仍需人工确认。

按"系统优先"的原则，钻地族最值得做——它是一个能用一族的系统。
