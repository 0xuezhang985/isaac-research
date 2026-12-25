# 玩家 Base.Init：原始管理器栈续接

日期：2026-10-16。独立可玩版本仍为 **0.14.0**；本单元没有接入 Game 或离线构建，不新增已实现角色、道具、怪物，不接受任何阶段节点。

## 本轮真正执行的范围

以只读目标 `F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe` 为来源，SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。Ghidra 文件是伪代码，**不是恢复的原版完整源码**。

沿原 `0x9b8f40 → 0x753da0 → 0x755470` 执行四个真实 RNG 向量后，保留 CPU 栈、管理器、向量内容及全局 MT，继续执行：

```text
Base.Init 0x6a93a0
  → 虚表 +0x64：0x6a98b0
      → 0x694fb0 查询 → 0x69ba90 就绪门 → 0x694fb0 查询
      → 0x6ac2a0：从空形状生成 40 点
          → 0x42f430 / 0x4268e0：真实增长、复制和释放
  → 虚表 +0x60：玩家 0x7579c0（不是 Effect 的颜色函数）
  → 原返回地址 0x755b16，仍在 Player.Init 内
```

12 条链中 10 条返回，2 条关闭配置就绪标志后停在原 `0x40ea50` 冷资源入口。10 条返回都核对 ESP、EBP、SEH；四 RNG 向量及未用容量、玩家 `+0x41c` 后的全部字节、配置和物品表、共享资源、MT 与边界保护区不变。玩家 active 字节仍为 0，不能把它直接作为正常 Update 的合法前置状态。

## 配置结构与重要语义校正

旧构造验证只准备了所需文件名，并非完整配置。本轮依据原 `0x69ea30` 的 **0x180 字节节点**和 `0x69d8f0` 的 **+0x18 payload**，使用 0x168 字节配置存储，实际执行原 `0x694230` 构造；未写字段保留 A5，不做整块零初始化。独立模型逐词比较其 90 个词，包括部分字节写入和默认缩放值。

随后显式赋予选定 `afterbirthp/resources/entities2.xml` 的 Player 字段。这是**资源派生的准备数据**，不代表原 XML 解析器已经执行。索引树、就绪标志和缓存也仍是准备环境。`0x698b40` 的复制偏移证明加载器字段没有重新排序。

| 配置偏移 | 核实含义 | Player 配置 | Base.Init 结果 |
| --- | --- | --- | --- |
| +0x24 | `shadowSize / 100` | 16 → **0.16** | 玩家 +0x15c |
| +0x28 | collisionDamage | 0 | +0x388 |
| +0x38 / +0x3c / +0x40 | 半径及缩放 | 10 / 1 / 1 | +0x370 / +0x374 / +0x378 |
| +0x44 | collisionMass | 5 | +0x37c |
| +0x48 | 网格碰撞点数 | 40 | 40 点、最终容量 42 |
| +0x4c | **friction** | 1 | +0x368、+0x36c |
| +0x50 / +0x54 | 实体 baseHP / stageHP | 10 / 0 | 当前和最大实体 HP 暂为 10 |

**旧 `native-entity-init` 夹具的 `friction`、`speed` 名称分别误指 +0x24、+0x4c；正确含义是阴影比例、摩擦，不是摩擦、移动速度。** 旧数值差分仍是相同偏移的验证，但不能延用其错误语义。为了不改写历史证据，新模块在边界显式转换旧键名，另加阴影 0.32 / 摩擦 0.5 的独立反例。原加载器对阴影使用整数解析再除以 100；本模型只采用已选 Player 的 16，不泛化到任意 XML 文本。

实体 baseHP **不是玩家红心**：后续 Player.Init 静态代码会再次改写 `+0x380/+0x384`，本轮没有把 10 接到游戏生命系统。外层帧值也是显式输入；复制帧号不等于恢复外层时钟。

## 独立模型与测试

- `scripts/verify-native-player-base-init.py`：只读二进制原始指令执行，新增 2 函数共 672 字节；12 次真实配置构造共 888 指令，Base.Init 段共 114078 指令，含前置链总 5666766 指令。这些数字不是移植百分比。
- `native-player-base-init.js`：组合既有通用初始化与形状增长原语，比较 304 个归一化对象词、形状全部浮点位模式、尾部容量、分配/释放序列和配置构造词。输入的前态来自实际构造/RNG 链，不声称独立模块重现整个 Player 构造器。
- 10 条返回每条 10 次真实扩容、9 次释放，40 点顺序和容量 42 一致；没有先填充形状容量绕过增长。
- 34 项专项及 **41782 项完整规则 / 69 文件**通过；Chromium 10 条完整差分、2 条冷资源拒绝、10 项交互检查通过，浏览器错误 0。
- 正常 RAF 8 秒、3 次击杀，不调用手工时间；标准客户端两轮通过。实际打开并检查战斗、连通走廊、中文、正常 RAF、标准客户端五张截图。走廊输入测试使用明确清空障碍/怪物的场景，只验移动连接，不算自然通关。
- 两轮原生执行均成功；第二轮仅收紧越界写保护条件。没有用旧失败报告或旧截图代替本轮结果。

复现（目录 `F:\xuhuohua\skyfall-bastion\isaac-survivors`）：

```powershell
$OutputEncoding=[System.Text.UTF8Encoding]::new($false)
$env:PYTHONIOENCODING='utf-8'; $env:PYTHONDONTWRITEBYTECODE='1'
& 'C:\Users\PC\AppData\Local\Programs\Python\Python312\python.exe' scripts/verify-native-player-base-init.py
& 'D:\Program Files\nodejs\node.exe' --test test/native-player-base-init.test.mjs
& 'C:\Users\PC\AppData\Local\Programs\Python\Python312\python.exe' qa/run-player-base-init.py
```

## 下一入口与限制

保持本轮真实返回现场，从 **0x755b16** 继续：先有 App `+0x4b3e4` 日志参数读取、`0xa112c0`，随后 `Player+0x1508 → 0x9306c0` 嵌入容器处理和玩家专用字段初始化。`next-static.json` 仅保存伪代码来源，**这些后续调用没有在本轮执行完成**。先核实日志与嵌入容器前置状态，不能假返回、跳过或清空未知数据；之后才能恢复完整 Player.Init、管理器返回和世界登记，再接正常 `0x4186c0 → 0x782af0`。

完整输入、外层时钟、移动/碰撞/武器、冷资源解析、自然启动与渲染仍未闭合；无 1:1 引擎承诺。初始管理器、暖 ANM2/PNG 元数据和设备服务仍为夹具。没有新自然通关、断网独立包验收或外部 Claude 审阅，不把浏览器旧 demo 回归当作原生视觉验证。

服务继续复用 127.0.0.1:8162 的既有进程；其 `/health` 旧版本字段不代表页面降版，不为此重启。17 个已交付文件及离线包保持原 SHA；原件校验仍是同一 101 未变与 8 项既有 Skyfall 差异，不新增原件写入。完整证据及最终 SHA 清单见 `qa/native-player-base-init/verification-summary.json`、`unit-files.json`。
