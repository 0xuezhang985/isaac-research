# 原生属性入口与 tears 生产链

## 当前交付范围

`native-tears-producer.js` 从完整的**已初始化查询快照**计算原生 tears 属性 T，再调用已验证的曲线核。原始执行器从 `0x763570` 真正进入缓存函数，经前置聚合、主动充能查询、缓存标志传播和 T 生产，停在 `0x764945` 的 Eye Drops 查询前。T、灯泡门槛与前置聚合不是准备好的测试输入。

**仍不是完整最终 MaxFireDelay，不是原版引擎，也未导入试玩。** 入口必须已有 cache bit 2，且 bit `0x100` 为零；原生武器缓存重建不在当前范围。原函数还可由 Libra 将其他缓存位传播成 tears 更新，这类原入口不在本 API 的声明支持域。支持域内观察到 Libra 扩展 flags，只返回中间结果，不假装执行后续跨属性平衡。

原始 PE：`F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe`，SHA-256 `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。指令来自本地 REA/Ghidra 留存导出和该 PE 字节，不调用原游戏入口、不写安装目录、不启动或分发原 EXE。

## 实际原生路径

| 原地址 | 行为 |
|---|---|
| `763570..763b99` | 原始函数入口、异常帧、禁用快照、六项聚合、Crown 倍数、主动充能门槛。 |
| `763b89..763b93` | 原 TEST/JZ 在 weapon cache bit 清零时自然跳到 `7640a9`，没有人工改 EIP。 |
| `7640a9..764841` | 原始 cache flags 传播、数量/饰品/角色/变身修饰，生产真实 T。 |
| `764841..764945` | `+18c4` 门槛、float32 曲线、delay 和 baseRate；不执行 Eye Drops。 |
| `42c810` | `+16d4` 整数向量索引，读取 16、15，不伪造其返回值。 |
| `7e90f0` | Experimental Treatment 原始 xorshift，参数来自 PE 常量 `(3,3,26)`。 |
| `791320 / 7911f0 / 7910f0` | 原始 slot 0 最大/当前主动充能；特殊物品、角色额外充能和配置回退。 |
| `930640` | type 2 临时**饰品**存在性；不是 type 0 null effect。 |

库存拥有/数量、临时数量、复制/共享、种子、饰品与变身依赖均执行原机器码，无查询回调替身。退出时验证 `EBP/ESP`、尚未消费的 Eye Drops 参数和仍有效的异常帧；这是函数中途的边界，不宣称原函数完整 RET 或 SEH 恢复。

## 关键修正与字段

- 六项聚合从零开始；临时 collectible 240 使 `[1,1,1,-1,-1,-1]` 按原随机算法排列。种子是 `room descriptor +0x5c`，不是既有库存查询使用的 `+0x58`。缺描述符/零种子的错误路径没有伪造 RNG，JS 明确拒绝。
- Binge Eater 664 对八种食物按原查询数量加到指定两项；速度项每份减 `float32(0.15)`，PE 常量地址 `0xbaa154`。开发时误写的 0.03 已纠正，食品样本和专门回归断言覆盖此错误。
- Candy Heart 671 / Soul Locket 686 分别读取 `+1db0..1dba`、`+1dbc..1dc6` 的六个 uint16，分别乘 float32 0.1 / 0.2，逐步舍入。
- Cracked Crown 的前置倍数为 `float32(1 + float32(multiplier92 * float32(0.2)))`；角色 36 再乘 0.75。此模块返回该值，**尚不应用曲线后的 Crown 修饰**。
- Dim/Vibrant Bulb 分别依赖 slot 0 的基础 charge 为零、当前总充能达到最大，且最大充能必须为正。两者可同时为真，例如基础充能为零但电池已满；它们不是血量判断。
- 角色 7 / type 2 effect 162 的加成有原始角色分支优先级，不能无条件给所有角色追加。角色 14/33 在持有 245 时取消对应 T 惩罚。
- `player+1550` 是 Eden 持久字段，`+18c4` 是有符号临时计数；本模块显式要求输入，不假装恢复它们的所有获取、复制、计时与存档生命周期。后者大于零仅使 T 加 1。

## 运算与接口边界

每一步 `CVTDQ2PS/ADDSS/SUBSS/MULSS` 的 float32 次序保留；整数加减先按有符号 int32 回绕，不能先转浮点。基础向量与第一批道具的小计整体乘 0.7，后续按 1.5/0.5/0.4/0.2/0.3 等各自原顺序加入，不以统一百分比替代。

`createNativeTearsProducer(snapshot).curve(playerIndex)` 返回：

`aggregate`、`crownMultiplier`、`activeMaximum`、`activeCurrent`、`dimBulb`、`vibrantBulb`、`cacheFlags`、`tearsBeforeCounter`、`adjustedT`、`curveDelay`、`baseRate`。

每个 player 在 `native-item-queries.js` 快照之外需要 `fireCache`：`flags1574`、17 项 `baseCounts16d4`、`transform7Count/transform15Count`、`counter18c4`、`edenTears1550`、`redCharge1da8/soulCharge1dac`、`active0.{charge,battery,varData}` 及两组 6 项 acquired-stat 数组。主动配置要求实际 `maxCharges/chargeType`；实验治疗需要 `game.roomDescriptorSeed5c`。这些字段不默认成零或按 demo 库存猜测。

查询可沿 owner 图取得道具数量，但本地属性向量、Eden 字段仍取当前角色；没有把整份状态都替换成父角色。输入被复制，API 不修改外部库存或 cache flags。

## 验证与限制

生成器：`scripts/verify-native-tears-producer.py`；主证据：`qa/native-tears-producer-evidence.json`；浏览器证据：`qa/native-tears-producer/browser.json`。完整测试数以本轮最终规则日志为准。

```powershell
python scripts/verify-native-tears-producer.py
node --test test/native-tears-producer.test.mjs
node scripts/qa-native-tears-producer.mjs
```

生成器加载 11711 字节原始代码；证据记录 PE/生成器/共享 harness/依赖 hash、逐样本字段 bits、条件边和调用次数。Chromium 使用同一独立 JS 模块与原始证据逐位比较，并核实所提供文件与本地字节一致。

共享 harness 的静态数据是精确白名单，但动态内存采用**初始化快照区域级读取保护**，不是每字段初始化来源的自动证明。只读审查逐项核对本入口直接读取字段；不能据此宣称任意角色/任意状态的原函数都已覆盖。slot 2/3 的 helper 分支、零种子错误分支、武器重建与 bit 2 未设的入口不属于当前执行闭包。

共享 harness 扩展后需真实重放旧库存、饰品、时间倍率、武器标志、数量查询和组合运动基线；对比保存在 `qa/native-tears-producer/baseline-comparison.json`，不能只替换证据里的 hash。

## 下一条完整接线

`原生快照 → 本模块 T/curve → 764945..7655dd 的 rate 修饰（未闭合） → native-fire-delay-finalize.js 的限定尾段 → 武器缓存/激光生命周期（未闭合） → 试玩`

尾段见 `docs/NATIVE-FIRE-DELAY-FINALIZE.md`，曲线后的精确地址清单见 `docs/NATIVE-FIRE-RATE.md`。活跃 Lua、特殊模式、Libra、多缓存以及获取/移除后的调度必须继续恢复；不把“头尾都通过”写成中间链已经接通，不提高全量内容验收百分比。
