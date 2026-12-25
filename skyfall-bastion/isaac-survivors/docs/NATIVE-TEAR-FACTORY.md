# 1.03.19：跟班泪弹工厂随机顺序修正

## 修正了什么

旧共用发射探针把 `Game.Spawn` 换成准备好的泪弹对象，因而漏掉了真正工厂内的 Random 调用。即使最终初始下落速度被发射器覆盖，这次随机调用仍不能省略：省略会改变下落速度、parity、双发第二颗及后续射击的种子，进一步影响彩虹等分支。

本轮真实执行 `0x639750 → 0x6fe410 → vtable[1] 0x6660a0 → 0x6a93a0` 及暖配置分支，确认并接入：

| 顺序 | 原生位置 | 行为 |
| --- | --- | --- |
| 1 | 普通单发返回点 `0x63a9b4`，双发 `0x63ab80` | 取得 Spawn 的种子 |
| 2 | `0x42b560`，返回点 `0x42b580` | `game+0x26614 >= 2` 时额外消耗一次 Random，type 2 也会消耗 |
| 3 | Tear.Init，返回点 `0x666118` | 每颗消耗一次 Random，生成工厂初始下落速度 |
| 4 | 单发 `0x63a9db`，双发 `0x63aba6` | 发射器另取 Random，并覆盖初始下落速度 |
| 5 | 单发 `0x63aab6`，双发 `0x63ac81` | 取得 parity |

彩虹、Freezer、Fate 等自身前置随机调用仍在原位置；不是把所有跟班固定成相同调用次数。原 `mode` 数值不是本轮对完整模式枚举的证明；实际独立游戏仍明确使用 0，不新增难度玩法。

`Entity.Init` 将传入种子原样写入 `+0x3ec InitSeed`，并初始化 `+0x3dc..+0x3e8` 为 `[seed,4,3,17]`。输出保存在实际 shot 的 `nativeFamiliarProjectile` 中；**后续原版 DropRNG 消费者尚未接入**，不能把种子字段存在当作掉落生命周期完成。房间 `+0x1214` 递增及实体 `+0x20` 顺序已取证，但未声称独立世界具有同一全局实体索引。

## 证据与复现

- 新独立目录：`F:\xuhuohua\isaac-re-tear-factory-20261024`；原安装、原 Skyfall 和既有 RE 目录只读。
- 原 PE SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。
- REA/Ghidra：`ev_eed43a0d187e861d87ffc736b5c0ecd8f80be3950be0778db98127c3e169c50c`，完整结果 `factory-rea.json`。
- `scripts/probe-native-tear-factory.py`：1,265 个准备态，2,044,750 条原始指令；包含 20 个同一对象环境连续三次发射序列。原始输出两次逐字节一致。
- 原始输入、输出、每个 Random 返回点、进入 Init 的时序、注册前状态与最终泪弹字段：`qa/tear-factory-10319/native-factory.json`。
- `test/native-tear-factory.test.mjs` 对比全部发射输出及工厂标量，另有真实 Game 九类三次发射和“省略 Init 调用必然错位”的反例；Fate 的玩家缓存边界未被隐藏。
- 旧 `qa/familiar-projectile-10317/native-fire.json` 不改。历史隔离测试显式传 `factoryConsumesRandom:false`；游戏不使用该旧工厂适配。
- 新浏览器脚本 `qa/tear-factory-10319/factory-browser.mjs` 在在线及阻断网络的本地单文件中各验证九类三连发。真实碰撞命中、竖直轨迹、普通跟随/射击、既有 Boss 家族另跑回归。

## 严格边界

1. 执行的是 hash 锁定的原版 x86 指令，不是拿 JS 当原版；白名单外指令或内存写入立即失败。`0x864abf` 是编译器拆出的真实共享返回尾部，单独核实并纳入，未伪造返回。
2. 分配器返回零化对象与原 vtable；配置查找返回准备好的暖配置/空碰撞多边形。池耗尽、冷资源加载、完整房间注册和碰撞没有恢复。
3. 无 Mod 的前/后回调 guard 和空全局列表查询实际执行。存在 Mod 或非空列表的行为不在本轮范围。
4. Global Random 输入为明确 uint32 序列，原生生产器此前已独立验证并用于游戏；整进程初始种子、所有消费者与完整调度顺序仍未知。
5. ANM 加载、引用跟踪、SetTearFlags 资源副作用、Sprite 更新、SetColor 合成和 Fate GetTearHitParams 是明确边界；不能称整个发射/引擎链已恢复。
6. 没有增加自创特效，没有改变 Boss、素材或原版基础伤害。完整死亡/音效、追踪/碰撞/距离累计、Fate 缓存、特殊跟班和全部 Boss 的忠实度继续返工。

本轮版本、检查结果和 SHA-256 见 `qa/tear-factory-10319/verification-summary.json`。自然通关按用户决定延期；既有 HTTP health 版本失败不绕过；0/5 accepted 不变。
