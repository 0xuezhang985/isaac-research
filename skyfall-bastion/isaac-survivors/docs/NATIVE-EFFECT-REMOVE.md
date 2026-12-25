# 原始效果移除、音频停止与移除后本帧续接

日期：2026-10-16。新增实际执行 `Effect.Remove 0x5d2420`、声音停止 `0x92e230`、移除回调门 `0x866060`，共 585 字节原始函数体。**这是有限原生机制取证，不是世界调度器完成、可玩更新或 20% 节点验收。**

固定源 EXE SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。仍只读取分析副本和原作资源，不启动 EXE、不写原作目录或存档。

## 本轮推进

所有样本都从上一单元的实际构造、初始化、登记和首帧更新后的第二个 Effect 对象出发；首个对象、暖资源、世界与设备初态仍为明确 fixture。直接移除样本在这个对象上设置显式参数；14 个样本从真实后续 `Effect.Update` 调入 Remove，12 个返回后继续到 Update 的调用者，2 个停在未恢复 Lua 操作前。

```text
已构造/初始化/登记的 Effect
→ 后续真实 Update 0x5d4380：动画结束
→ 虚表+0x28：Effect.Remove 0x5d2420
  → 扫描世界 updates 列表
  → 必要时声音停止 0x92e230
    → 原始语音查询/停止虚函数 → 显式 OpenAL 设备
  → 修改 0x172/0x173 → 回调门 0x866060
  → 空 Lua 引用返回 / 非空引用停在实际 unref 调用前
→ 0x5ed9f1：继续本帧物理、寿命与位置记录
→ Update 原调用者
```

## 已验证的语义

1. Remove 扫描的是房间 `+0x125c/+0x1264`，即世界结构 `+0x44/+0x4c` 的 **updates 列表**，不是按名称猜测的 ordinary 列表。只认其他 `type=1000` 且 `variant=60/161` 的对象来保留两个声音；自身及相同 variant 的非 Effect 不算。当前原指令不检查邻居 active/removed 标志，已经标记移除的邻居仍会保留声音。
2. 没有上述邻居时，按顺序调用声音 ID **837 / 846**。不在表内时直接返回；零样本走真实日志边界；未预加载时不更改槽位或 cooldown。预加载的每个样本处理时都会把 nextFrame 写为 -1，空 voice 不清除 wrapper playing 标志。
3. 原始 voice 虚函数 `0xa9fde0/0xa9fe40` 实际执行。播放标志为真时可能查询两次设备状态；设备处于 paused 且 wrapper playing 为零时不停止，而 wrapper playing 为一时会停止。句柄为零不会发 OpenAL 命令。所有查询、停止命令及顺序逐项比对，不把停止调用替换成空操作。
4. 写 **0x172=0**；仅当 0x173 原值为零时写 1，已有非零值（含 7）保持原字节；0x170/0x171 不变。再次调用 Remove 仍走声音/回调门，并不因已标记移除直接跳过。
5. 活动 Lua 回调在真实 `0x874f60` 入口停止；非空 Lua 引用在 `0x5d24f6` 对 IAT `0xb1831c` 的 unref 调用前停止，没有虚构引用释放、free 或成功返回。当前正常返回样本只覆盖回调关闭、引用为空的条件。
6. **Remove 返回后，Effect.Update 不立即 return。** 原代码继续高度、竖直速度、落地、寿命倒计时和位置记录。12 个真实续接样本逐位比对，包含普通与 1.43 时钟、落地、寿命 1→0 和 2→1。这个结论避免后续移植在标记删除时错误地提前结束整帧。
7. 本轮 Remove 和 Update 尾段不摘除世界列表、不回收对象池槽、不释放共享动画、也不消费全局 MT 或音频 RNG。其他对象、世界列表、共享定义和已分配堆状态逐次核对。**标记移除不是世界清理完成。**

## 范围与模型

`native-effect-remove.js` 提供两个独立参考函数：
- `nativeEffectRemove`：从 Remove 入口显式快照计算对象字节、声音槽、设备命令与真实停止边界。
- `nativeRemovedGoreTail`：只针对已返回 Remove 的 Effect35/subtype0、无复杂房形、普通/1.43 时钟的后续物理与寿命计算。不是所有 Effect.Update 分发。

原始验证脚本：`scripts/verify-native-effect-remove.py`。声音表扩容和额外邻居都是显式准备输入，非自然世界构建；直接调用中变更 self variant 只测试 Remove 的排除自身规则，不宣称 variant60/161 初始化已移植。OpenAL 是确定性命令记录器，无真实音频播放或驱动错误覆盖；本机 CRT 也不等于已观测原进程加载版本。

初始世界/首个对象、暖资源与设备状态仍为准备态；没有恢复资源解析、插值、渲染或自然启动。活动 Lua、非空引用的释放、stream 语音、别名 voice 句柄、复杂房形和世界调度清理均未完成。

## 验证

| 项目 | 结果 |
| --- | --- |
| Remove 差分 | 85 组，零差异：79 返回，1 日志边界，3 活动回调边界，2 unref 边界 |
| 原始 Update→Remove→Update 返回 | 12 组完整续接，尾段逐位零差异 |
| 专项 / 完整规则 | 121 / 41,581 测试通过；完整规则 65 文件 |
| Chromium | 85 移除 + 12 尾段比较；10 交互检查；0 浏览器错误 |
| 正常 RAF / 标准客户端 | 8 秒、3 击杀、无手动推进时间；标准客户端 2 轮 |
| 截图 | 战斗、连通走廊、中文、正常 RAF、标准客户端 5 张实际打开 |

原生总执行 5,084,727 指令（含继承前置准备），Remove 阶段 26,328 指令。首次运行在未映射的活动回调边界发生验证器 fetch 错误；补上只用于停机的映射后，仍在 `0x874f60` 前停止，不返回假结果。失败保留为 `native-run-1.txt` 和 `memory-fault.json`；最终以 `native-run-3.txt`、`targeted-1.txt` 及完整回归为准。指令、分支和测试数量不代表移植比例。

五张截图仅是既有 demo 回归，不是原生效果渲染证明。可玩仍 0.14.0，17 个服务文件及独立 HTML SHA 不变；原件 101 未变和同一 8 项历史差异。上轮 135 文件全部核对不变，未启动额外服务、代理或对话；无新自然通关、断网节点验收、外部 Claude 审核、公开部署或花费。

## 重跑

```powershell
# 在独立 demo 根目录
$OutputEncoding = [System.Text.UTF8Encoding]::new($false)
$env:PYTHONIOENCODING = 'utf-8'
$env:PYTHONDONTWRITEBYTECODE = '1'
& 'C:\Users\PC\AppData\Local\Programs\Python\Python312\python.exe' scripts\verify-native-effect-remove.py
& 'D:\Program Files\nodejs\node.exe' --test test\native-effect-remove.test.mjs
& 'C:\Users\PC\AppData\Local\Programs\Python\Python312\python.exe' qa\run-effect-remove.py
```

## 下一步：世界调度和清理

静态定位到 `0x4186c0`：先清查询树 `0x41d030`，再按原始更新列表和标志调度虚表 +8/+0xc；之后有多列表清理、虚表 +0x44、对象 active 字节处理。Effect 的原始虚表目标分别是 `0x6ae7d0`、`0x5d4380`、`0x60abb0`。

下一单元从本轮已构造效果和原世界现场验证该外层实际调用链，不跳进孤立清理循环冒充完整时序。`next-static.json` 仅记录三个候选源文件和虚表值，**尚未执行这个世界调度器**。曾核对的 `0x419b50` 是绘制筛选，不当作移除完成证据。

完整输入、外层时钟、移动碰撞、武器与独立运行时集成仍缺证据闭环；参考模型未引入 Game/离线构建，五阶段全部 pending。
