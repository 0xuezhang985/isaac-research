# 原生时间倍率：已验证单元与试玩接线边界

日期：2026-10-16。原 PE SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。

## 本次完成

- `native-time-scale.js`：恢复 `0x757a10` 玩家步长、`0x7ea3e0` 房间倍率、`0x708250` seed79 总计、`0x930980` 房间效果记录和 `0x9be080` 首个收藏品拥有者查询。
- 复用真实库存/饰品查询图，37 段共 7,006 字节原生代码；1,903 组合成初始化快照、1,389,292 条执行指令、无查询替身。Node 与 Chromium 均与机器码结果一致，浮点结果按 float32 位比较。
- 从已验证玩家步长派生位置/时钟组合用例；新增 1,076 组。原生倍率可超过旧人为上限 4，`native-motion.js` 验证域扩展到 512，512 不是原生引擎规定上限。
- 共用验证器修改前后，旧库存 4,096、饰品 3,501、运动 640 组的逐例数据、指令数不变，见 `qa/native-time-scale/baseline-comparison.json`。

## 已核实语义

- `0x7835d2` 调用 `0x757a10` 后于 `0x7835d9` 写玩家 `+0x39c`；该调用把同一玩家作为两个参数传给房间倍率函数。其他实体调用者和完整 PlayerUpdate 顺序未闭环。
- 非玩家/空实体路径：有收藏品 232 时使用 `0xbaa3a4` 的 float32 0.8。seed77 用首个玩家速度长度 / float32 4.2 覆盖基础值，夹到 0.02..1.75。
- seed79 仅总计管理器内 variant0、无父实体的玩家 seedLevel，倍率追加 `max(total-1,0)*float32(0.1)`。
- 房间效果 677（Astral Projection，不是秒表）取首个 type1/3/4 匹配记录的 **+8 字段**，不是 +4；除以 90 后夹到 0..1。持有 677 的玩家加速；非玩家减速，最低 float32 0.02。
- 当前全局房间 +0x1210 == 2 或 challenge22，最后乘 float32 1.43；这不是所传另一房间的字段。玩家包装函数在当前房间 +0x722c > 0 时再乘 0.75。
- 查询第一拥有者遵循 manager 顺序、variant 过滤及 config tagsLo 位31决定的另一身体查询，不以背包数组长度代替拥有语义。

## 0.5.0 试玩实际接线

只有 `native-stopwatch.js` 的拥有判定后 **0.8 系数选择片段**被共享给试玩与完整隔离查询模块。试玩仍使用自己的库存和 actor 调度；敌人移动、动画/攻击时钟及敌弹移动/存续时钟接入该系数，不叠加。玩家、毒伤、死亡淡出、炸弹、己方弹体、刷怪/难度时钟不变，这是明确的 demo 适配，不宣称原作完整作用域。

未实现秒表的其他原生加成；预览与说明明确标注。未把 677 效果生命周期、完整调度、实时原游戏测量或所有道具机制视为完成。未恢复可编译原版引擎，不构成 1:1 手感或 20% 节点验收。

## 复现与证据

- `scripts/verify-native-time-scale.py` / `qa/native-time-scale-evidence.json`：原生初始化快照对照。
- `scripts/verify-native-motion.py --time-scale-evidence ...` / `qa/native-motion-time-scale-evidence.json`：位置/时钟组合，不是完整更新顺序证明。
- `test/native-time-scale.test.mjs`：2,986 项时间/组合/边界检查。
- `scripts/qa-native-time-scale.mjs` / `qa/native-time-scale/browser.json`：1,903 + 1,076 组 Chromium 对照，零差异、零页面错误。
- `qa/native-time-scale/coverage-and-hashes.json`：分支覆盖缺口及文件 hash；未覆盖错误/初始化分支保持明示。
- `test/stopwatch-trial.test.mjs` 与 `qa/v0.5.0/QA.md`：试玩接线回归，与原生隔离结果分开计量。
