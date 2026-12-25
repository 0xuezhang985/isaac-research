# 原生道具数量查询：可验证范围与接线边界

## 本轮实现

`native-inventory.js` 新增 `collectibleCount(index,id,ignoreModifiers=false)` 和 `temporaryCollectibleCount(index,id)`，由 `createNativeItemQueries` 对外提供。它们使用既有真实库存、饰品、种子和角色固有授予查询，不注入假返回值。

这是**初始化快照上的只读查询**，不是拾取/移除、全部道具效果、角色生命周期或最终属性缓存。没有导入 `game.js`，可玩版仍为 0.5.0；所有五个移植节点仍 pending。

## 原始依据

- 固定 PE：`F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe`，SHA-256 `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。
- 本轮使用已有 REA/Ghidra 导出及该 PE 字节，未启动原游戏、未写 Steam 目录、未运行入口或加载原游戏 DLL。
- 原始指令：`qa/native-collectible-count/source-instructions.json`。伪代码仅用于导航，不能把缺失返回值或合并后的表达式当作原始执行顺序。
- `0x770ca0..0x7710c8`：完整数量查询；`0x930a70..0x930a92`：临时数量；`0x930980..0x9309bf`：首个符合条件的效果；`0x7ce270..0x7ce29a`：父角色/首玩家选择。末地址均不包含。
- 数量函数自己的跳转表位于 `0x7710c8`，包含 28 字节地址表和 178 字节索引表；不能只映射所在内存页而漏载数据。

## 不能用 HasCollectible 替代的顺序

1. 负 ID 返回零；每一次 variant1 所有者跳转**之前**先检查该玩家的库存长度。
2. 读取物理数量，配置 type3 清零；借用状态进行 int32 加一或减一后有符号下限零处理。
3. `flag20a9` 的标签过滤不看 `field26614`，与拥有查询不同；四个非零主动槽分别加一，之后才能执行 ignore 返回。
4. `flag202c` 可清零前面的数量，但不提前跳过全部后续授予；534 和配置标签有豁免。
5. 果实/身体部件来源、角色固有授予、特殊字段按原顺序叠加；`field2028 & 64` 的数量 ID 是 **108**，拥有查询中的对应 ID 则是 **182**。
6. 种子阶段可以给 330 加一、153 加三；118 的临时计数是独立分支。
7. 共享标签读取另一角色的完整数量并相加；这个分支先于最后一组禁用过滤，可递归但不接受循环快照。
8. 未禁用时再加临时树、复制 ID、复制字节、配置允许的临时效果、191 来源和临时488来源。所有加法都按 int32 回绕，不统一钳制为非负。
9. 临时数量取首个 type1/3/4 且 ID 匹配的记录的 **+4 count**，不是记录条数、不是房间效果 +8，也不是布尔值；负数和零保留。
10. 配置的 `itemId` 与查询 ID 分别参与资格/效果查找。合成配置把 118 指向可临时叠加的 itemId 时，118 特例与后段计数都会执行，不能擅自去重。

数量接口要求显式 `inventoryLength`；用到身体部件时要求 `bodyItems1938`，命中临时效果时要求有符号 `count`。缺失字段、循环所有者/共享图和会在原进程触发空配置解引用的状态均拒绝，不填造默认值。现有 presence-only 调用不强制新增未用字段。

## 验证与限制

- 最终 **1441** 组原始机器码样本、**7140** 加载代码字节、**3277654** 条指令；不使用查询替身。样本包含配置别名、极值溢出、主动槽、种子授予、多层所有者中途越界、三体共享和复制数组边界。
- Node **1451** 项通过；Chromium **1441** 组零差异、零页面错误。
- 数量主函数条件边 **147/148**；缺少的 owner-null 边不在当前非空 playerOrder 快照域内。临时数量 **4/4**；效果查找 **13/14** 和父角色助手 **5/6** 的缺边分别被调用点 disabled 检查、variant1 前置条件排除。不是全程序覆盖。
- 读取保护是**精确静态常量/代码/全局指针 + 显式清零的快照区域白名单**；不是所有字段和堆/栈字节的初始化来源证明。写入仅允许栈和既有模拟异常链。
- 正式数量验证固定 `trinkets=True`，由执行器写入真实效果 count4；不支持把旧无 count 的 presence-only 夹具伪装成数量验证。
- 共享执行器变化后，重新执行旧库存4096、饰品3501、时间倍率1903、武器标志297与组合运动1716样本；逐例规范化 SHA、指令数及适用的 helperCounts 不变。不是只替换证据里的哈希。
- 最终全规则结果见 `qa/native-collectible-count/rules-final.txt`；浏览器、基线比较和 0.5.0 试玩冒烟也保存在该目录。独立只读审查未发现声明域内语义问题；没有 Claude 外部审核。

复现：

```powershell
python scripts/verify-native-collectible-count.py
node --test test/native-collectible-count.test.mjs
node scripts/qa-native-collectible-count.mjs
```

## 下一步

结合 `docs/NATIVE-FIRE-RATE.md` 的已验证曲线，闭合 `0x763570` 的 T 生产、曲线后 rate 修饰、属性回调、Libra/Rock Bottom 和最终 MaxFireDelay；不能把当前布尔拥有或 demo 射速倍率直接代替。随后恢复激光创建、立即首更新、维持、空间命中和退出的完整调用顺序，才将原生武器链接进试玩版。
