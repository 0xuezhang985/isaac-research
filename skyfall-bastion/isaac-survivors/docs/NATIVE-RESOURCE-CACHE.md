# 原生动画缓存与共享贴图：七槽循环

2026-10-16；可玩版本保持 0.15.4，accepted 保持 0。不是新增道具、完整初始化或原版引擎恢复。

## 实际推进

沿上轮会话 29328 / PID 28264 的原始 Player.Init 栈继续，没有重启或跳过调用。首个 chargebar 冷加载已在上一单元完成；本轮完成其余六次请求，并实际执行循环退出至 `0x756a47`（计数器 0x1c，每轮加 4，共七槽）。

| 槽 | ANM | 本轮原生行为 |
| --- | --- | --- |
| 0 | chargebar | 上轮冷加载结果，保留原证据 |
| 1 | chargebar | 命中同一动画缓存，引用 1→2；独立图层实例；零文件打开、零上传 |
| 2 | chargebar_maw | 新解析 ANM，复用已有 PNG / Image / texture 4 |
| 3 | chargebar_revelation | 同上 |
| 4 | chargebar_poop | 同上 |
| 5 | chargebar_berserk | 同上 |
| 6 | chargebar_sumptorium | 同上 |

六次续接实际执行 9,312,613 条记录内指令；共观察 24 个动画、72 条图层轨道、1,560 条原生帧记录（含复用记录，不是新增独立内容数量）。只新打开五个 ANM 文件，未重新打开 PNG；已有四个 GPU 纹理像素保持一致。全部七个 Sprite 就绪、图层数组互不相同；前两个共享动画数组，七个共享同一个充能条 Image。

## 证据与实现

- `qa/native-resource-sequence.py` 现在分别审计冷加载、动画缓存命中和跨 ANM 贴图复用；在原 `0x40de36` 读取实际 ESI 所选缓存，不注入缓存或就绪标志。
- `qa/native-resource-cache.py` 有界读取原缓存树，检查 warm 情形仅所选节点引用计数变化；cold 情形只新增一份缓存，旧 payload 保持。
- `qa/native-player-resource-sequence/next-live/sequence/` 保存六次原栈回放、前后 Player / 缓存 / Sprite / 图层 / 元数据。前一个 verified-3 目录逐文件 hash 保持。
- `qa/native-player-resource-cache/loop-exit.json` 与七个 slot 二进制证明真实循环退出；139 段映射代码继续与固定 PE 字节一致。
- `test/native-resource-cache.test.mjs`：25 项，包含实际快照比对、原路径 hash、图层独立性、原生帧与 JS 转换器差分。另有 10 个纯宿主反例检查，不冒充原生运行。
- 浏览器通过现有 Renderer 绘制六种充能条；warm 情形明确没有第二次 XML 解析证据，不能与 cold 混算。最终规则、离线、任务页与截图记录见 `qa/native-player-resource-cache/verification-summary.json`。

延续 GitHub 参考的实际利用：REPENTOGON 的 ANM2 结构/加载签名帮助定位；Basement Suite 所启发的既有时间轴/Canvas 适配器用于逐轨道绘制对照。社区签名不是当前版本正确性的单独证明，仍以固定 PE 和实际运行核验；未引入 GPL 引擎实现。

## 限制与下一步

当前仍是明确准备态、显式 afterbirthp 资源映射、有限 PNG 格式、宿主 CRT/WGL 服务的条件执行；不是自然启动、资源包优先级或完整引擎。新增的缓存验证只覆盖当前空目标 Sprite、已加载同一 ANM、共用 chargebar.png 的路径，不证明卸载、热重载、mod 覆盖或全资源类型。

原栈现停 `0x756a86`，下一调用 `0x7a6450`，ECX=Player、参数 `[0,0]`，**未执行**。继续时先核实会话/PID，读取该函数和依赖，再由当前栈进入；随后仍有角色主动画 `Load(..., false)`，不得用跳转或空返回跨过。

`runner` 已轮换至 `qa/native-player-resource-cache/next-init/sequence`，文件服务与分配器日志也在 `next-init/`；保留同一堆/GPU。旧完成记录器 `cacheCompletedRunner` 只能查阅，不能恢复执行或覆盖证据。没有新增自然通关或阶段交付。

一次专项测试在最后请求尚未结束时提前执行，因此少了一条结果而失败；保留 `rules-while-running.txt`，同一进程正常完成后完整重跑通过，没有放宽断言或重启掩盖问题。
