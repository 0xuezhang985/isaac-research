# 原生 FireDelay 最终尾段：限定缓存快照

## 状态与边界

本模块恢复的是 `0x763570` 中 **`0x7655dd` 至 `0x7705e5` 的真实执行路径**，输入已经准备好的 rate，且 `player+0x1574 == 2`。成功案例经过最终 `0x77054d` 钳位、`0x770554` 写回 `player+0x1460`，以及 `0x7705db` 清除缓存标志；不是把早期候选值当成最终值。

**这不是完整 MaxFireDelay 生产链，不是原版引擎，也未接入 `game.js`。** 尚未包含上游 T 生产、曲线之后到本入口之前的 rate 加法/武器倍率、活跃 Lua 回调、特殊游戏模式虚表钩子、Libra 跨属性平衡、其他缓存位或完整原函数前后生命周期。

证据来自本地只读 PE `F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe`，SHA256：

`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`

指令对照来源为 `qa/native-brimstone/config-source-instructions.json` 的 `00763570`，辅助伪代码为 `F:\xuhuohua\isaac-re-analysis\native_retry\pseudocode\00763570.c`。判断以原指令和原始机器码执行为准，不把反编译器未追踪的 XMM 值当成已知。

## 已执行的生产顺序

所有算术保留 SSE float32 舍入，单位是原始缓存/更新单位，未换算为秒。

| 地址 | 已恢复行为 |
|---|---|
| `0x7655dd..0x7655f9` | 真正调用 `0x7db8d0`；返回值等于 2 时，prepared rate 乘 float32 `0.75`。这里的 stage 是该查询结果，不能直接命名成地图楼层。 |
| `0x765603..0x76561f` | `candidate = f32(f32(30 / f32(rate * player[0x1948])) - 1)`。 |
| `0x765627..0x76564f` | variant 为 1 时调用原始父角色查询 `0x7ce270` 和 `0x7539f0`；解析到角色的 `+0x1825` 为假时，candidate 固定为 10。 |
| `0x765651..0x7656b3` | 仅 variant 为 0 且 challenge 非 0 时，真实读取 challenge 配置；记录的 `+0x78` 大于 0 才作为最小 delay。 |
| `0x7656d7..0x7656e0` | 写入 `player+0x1460`，调用真实 `0x863e90(player, 2)`。 |
| `0x7656e7..0x7656f4` | 第一次限制 `MaxFireDelay >= -0.75`。 |
| `0x7656fa..0x76572d` | 实际调用 `0x417850`、`0x429550`；普通模式的有符号 `game+0x26614 < 2` 分支自然跳过虚表回调。 |
| `0x765733..0x76fff4` | 原始缓存位条件跳转跳过其他属性重建，途中 `0x76866d` 恢复 player，`0x768676` 恢复 effects 指针；没有人工改变 EIP。 |
| `0x76fff4..0x770025` | 真实 `HasCollectible(304)`、`0x7c7960` 动态道具查询；Libra 分支拒绝继续。 |
| `0x770116..0x7701f5` | 真实 `HasCollectible(562)` 及入口旧禁用状态/借用物品/借用饰品检查；符合时按历史 rate 执行 Rock Bottom。 |
| `0x7702dc..0x7704df` | 仍执行真实 `HasCollectible(633)`；cache=2 自然跳过速度相关改写。 |
| `0x7704ea..0x770554` | 保留原生无条件末尾钳位：shot speed 最小 float32 `0.6`，falling speed 最大 `-5`，range 最小 `40`，damage 最小 `0.5`，fire delay 最小 `-0.75`。 |
| `0x7705db..0x7705e5` | 清除 `player+0x1574`，停在函数公共收尾的入口。未伪造完整 `0x763570` 栈帧后执行其 epilogue。 |

### Rock Bottom 与负零

入口 `EBP-0x478` 是上游保存的旧状态，必须显式提供 `effectsDisabledAtEntry`，不以当前 `player.effectsDisabled` 替代。

`0x770198..0x7701f5`：

1. `currentRate = f32(30 / f32(delay + 1))`。
2. 以真实 `0x41cb70` 比较历史 `player+0x1eb4` 与 currentRate，写回较大者；**相等时保留首操作数，包括历史 `-0` 与当前 `+0`**。
3. `delay = f32(f32(30 / historyRate) - 1)`。
4. 仍必须经过 `0x77054d` 的最终 `-0.75` 限制。

因此这里不能直接用 `Math.max(historyRate, currentRate)`：它会把上述 `-0` 改为 `+0`，随后除法分别产生负无穷和正无穷，最终结果不同。证据包括此边界、历史 rate 超过 120、旧禁用状态、借用道具、借用饰品、临时/复制来源。

## 最小有效快照

JS 输入使用 `native-item-queries.js` 的完整不可变查询快照，并增加：

```js
{
  inventory,                 // 已解析的完整原生查询状态，不是 demo 的库存数组
  index: 0,                  // snapshot 中现有角色索引
  preparedRate,              // 原 EBP-0x460，已经完成前置 rate 修饰
  multiplier1948,            // 原 player+0x1948，不能默认为 1
  historyRate1eb4,
  cacheFlags: 2,
  callbackMask,              // 本回调位 0x100 必须未置位；其他位可以存在
  effectsDisabledAtEntry,
  challengeLimits,           // 非空、连续 challenge 配置记录的 +0x78 浮点值
  stats: {shotSpeed1464, fallingSpeed1474, range1480, damage1470}
}
```

每个 `inventory.players[]` 另外要求 `field1825: boolean`。返回 `maxFireDelay`、`historyRate1eb4`、`rockBottomApplied`、`stage`、`cacheFlags: 0` 和末尾处理后的 `stats`；不修改输入。有限 float32 输入允许原算术产生无穷；NaN/非有限输入直接拒绝。

原始执行器入口最小附加布局：

| 内存 | 内容 |
|---|---|
| `EBP-0x458`、`EBP-0x464`、`EBP-0x460`、`EBP-0x478` | player、player+0x1508、prepared rate、旧禁用状态字节。 |
| `player+0x1460/1464/1470/1474/1480/1574/1948/1eb4` | 缓存结果、附带属性、cache flags、rate multiplier、历史 rate。 |
| `C71678`、`C7169C`、`C71690` | 合成快照中 game、app、Lua 注册表宿主的真实指针结构。不是原进程地址。 |
| `app+0x2a664/0x2a668` | 连续 challenge 记录起止指针，每记录 `0xa4` 字节、限制值在 `+0x78`；不是指针数组。 |
| `Lua+0` | 回调位表指针，首 DWORD 为 callbackMask；另明确初始化 `Lua+0x10`。 |

challenge ID 来自真实 `0x421770`，配置选择调用真实 `0x9569a0`，对合法非空连续向量按无符号 challenge 索引并夹到最后一项。variant=1 的 `0x7ce270` 先检查直接 parent 的 entityType==1，否则通过真实 `0x417870(0)` 取玩家管理器首项；`+0x1825` 读取不是递归属性继承。更深的道具 owner 规则仍由原生查询链处理。

`player+0x1948` 的已见来源：构造器 `0x755fa8` 初始化为 1；`0x7afb58` 恢复、`0x7b1d70` 序列化。直接引用检查不等于排除所有间接写入，因此本模块始终要求明确输入。

## 明确拒绝的路径

| 分支 | 原生到达点 | 不完成的原因 |
|---|---|---|
| 活跃 Lua cache 回调 | `0x863ede` | `0x863ed6` 检查真实位表 `0x100`；活跃分支后续调用 `0x874310` 等 Lua 路径未恢复。空注册表分支是原机器码执行，不是固定 callback 返回值。 |
| 特殊游戏模式回调 | `0x765706` | `game+0x26614 >= 2` 时，随后取得模式对象并在 `0x765727` 调用 vtable+`0x6c`；具体对象实现/回调尚未恢复。 |
| Libra 跨属性重建 | `0x770025` | 原有或动态 304 都可能进入。上游本来还会扩展缓存位，因此不能在 cache=2 边界宣称完整 Libra 更新。 |
| cacheFlags 不等于 2 | JS 输入边界 | 其他属性重建、共享速度、跨属性生命周期不在本执行闭包中。 |

这些情况抛出带 `nativeBranch` 的异常，不返回已部分更新的候选结果。空玩家管理器、循环 owner 图、未声明字段等无效查询快照也拒绝。

## 验证方法与结果

独立生成器直接复制该 SHA256 PE 的代码和精确常量到 Unicorn，代码页只读可执行；只允许已列出的原指令入口。查询、RNG、challenge 读取、无 Lua 分支、父角色解析、max helper 全部运行原机器码；无返回值替身、无人工 PC 跳转。动态内存读必须对应显式快照初始化或先前原生写入，静态读取必须匹配精确地址/长度白名单；末尾允许写入的 player 字段亦为精确白名单。每个完成案例验证 ESP、FS 链已恢复。

- **128 个原始案例**：124 个完整到达最终边界，4 个在真实入口拒绝（Lua、特殊模式、拥有 Libra、动态 Libra）。
- 原始代码片段合计 **7293 字节**，执行 **388333 条指令**。
- **Node 135 个测试通过**，包含 128 例逐字段 float32 bit 比较及来源/边界/不可变性验证。
- **Chromium 128 例逐位比较，0 差异、0 页面/控制台错误**；其中 4 个验证的是拒绝而非支持对应机制。

```powershell
python scripts/verify-native-fire-delay-finalize.py
node --test test/native-fire-delay-finalize.test.mjs
node scripts/qa-native-fire-delay-finalize.mjs
```

证据：`qa/native-fire-delay-finalize-evidence.json`；浏览器记录：`qa/native-fire-delay-finalize/browser.json`。生成器保存 PE、代码片段、精确常量、生成器及稳定辅助脚本 hash；不导入或固定并行开发中的 `native_query_harness.py`。

下一步应从上游原生缓存重建接入 prepared rate，并闭合曲线后修饰/武器倍率到本入口的同一条原始轨迹；本尾段不能单独提高“所有道具/所有角色完整移植”的验收百分比。
