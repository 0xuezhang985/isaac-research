# 原生图形管理器、图层配置与透明度查找

## 本轮真实进展

上一目标轮完成第二资源冷加载，属于 progress。本轮从保留的同一 Player.Init 栈继续，不重复重建原血液资源：

1. `0xc798e4` 属于 KAGE Graphics Manager（对象基址 `0xc798e0`），不是角色/道具标志。原构造函数 `0xa18aa0` 在独立测试栈实际执行 492 条观察指令并返回，零初始全局存储的 248 字节输出与独立投影一致，flags=`0x212`。7 次原分配包装器请求合计 132 字节（含 4 字节头）；链表/树哨兵和未使用的 A5 字节均核对。宿主只适配分配，不写成品管理器。
2. 原初始化中的 `0x9aa8d7` 是 `or [0xc798e4],4`。仅这一条指令单独执行后得到 `0x216`，其余管理器字段和 Player 保持，随后恢复已选 `0x212` 条件态。**没有执行整个启动函数、Steam 流程或自然初始化**。
3. 从 `0x756761` 原临时字符串清理继续，真实 `0x40b220` 选中 CrownOfLight 的 layer 1。六组 flags 输入（含 0、4、0x212、0x216、两个全位反例）的原调用分别写出 `[0,6/1,1,1,1]`，缩放为 PE 数据中的 `[1,1]`，其他图层/Player 字段、RNG、形状保持。之后选回实际构造得到的 0x212，原栈停在 `0x756893`：请求 `gfx/DarkPrincesCrown.anm2`、Sprite=Player+0x644、loadGraphics=1、预期返回 `0x756898`。这只是第三资源请求，尚未加载成功。
4. 原 PNG 调用点 `0xa64f32` 在 bit 4 和通道条件满足时调用 `0xa663c0`。本轮**隔离执行这个像素函数**，两张原版文件内查找表各覆盖 65,536 RGBA 像素，逐 RGB 通道及 alpha 与独立投影一致；每分支 1,434,641 条观察指令。普通表全部 65,536 项与 `floor((alpha*color+127)/255)` 相同；替代表仍按原 PE 表精确对照，解析公式未知，不臆称具体 gamma 参数。

## 必须保留的边界

- 图形构造是显式补齐依赖，在当前角色栈外的测试栈执行；不是全程自然启动。主栈/Player/SEH 保持，但全局图形管理器和其合法分配现在确实存在。
- 选择继续的 flags=0x212 保持 bit4/bit8 清除，与前两份资源的条件解码一致。此前血液/Crown PNG 证据不覆盖完整 bit4 置位的 PNG→上传→渲染链；本轮不能用隔离像素函数填平这个缺口。
- QA 图只展示 RGB 字节，显示时 alpha 强制不透明以便观察，不代表原生混合画面。QA 模块由测试浏览器的专用 route 读取本地文件，未开放服务的 QA 目录，未接入游戏运行时。
- 两张表来自固定 PE，SHA/跨度在 `qa/native-graphics-init/static.json`；8 个函数上下文包含未执行的静态范围，不能都算动态覆盖。原 PE SHA-256 仍为 `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。
- REA 当前原生提供者未配置；复用已保留 Ghidra 导出，结合原 PE/Unicorn 验证，不新增虚构的 REA Evidence。REPENTOGON 的 ANM2 GetLayer/层数组结构用于定位，再由当前版本原指令验证。
- 不新增道具、角色或怪物数量，游戏/离线包仍 0.15.4，五个 accepted 仍为 0。完整输入、正常时钟、碰撞、武器、Player.Init 和原版引擎未恢复。

## 证据、复验与下一步

原执行：`qa/native-graphics-init/probe-1/`、`layer-config-1/`、`alpha-1/`、`startup-step-repeat.json`。独立规则 `test/native-graphics-init.test.mjs` 共 14 项；浏览器专项 10 项，另有正常时钟、断网、任务页与完整回归，最终计数以 `verification-summary.json` 为准。无新增自然通关或 Claude 外部审核。

复现入口：先 `qa/probe-native-crown.py --out <新的QA目录> --interactive` 得到 0x756761，再依次调用 `probe-native-graphics-init.run(h,M,out)`、`native-crown-layer-config.run(h,M,out)`、`native-alpha-lookup.run(h,M,out)`、`native-graphics-startup-bit.run(h,M,file)`。各脚本输出目录必须全新；静态审计为 `qa/inspect-native-graphics.py`，只使用已有 python_deps。

当前会话 12336 / PID 22224，PC=`0x756893`，恢复前须再核实。新记录目录是 `qa/native-player-resource-sequence/session-12336`：原服务/纹理记录器已轮换，完成的 tEXt 观察器已脱离，旧三个证据文件 SHA 保持。仍使用同一堆和 GPU；**不要重新创建 ResourceServices 映射同一地址**。`h.crownServices` 可扩充经过哈希核对的准确来源；`h.crownTextures` 的新输出目录已保存，下一 PNG 必须建立新的文本预期，不能沿用上一资源的捕获值。

下一步优先把现有验证段整理成连续资源执行器：保留真实加载参数/缓存键与返回地址，逐资源注册精确来源，在 ANM 阶段禁用 PNG-only 入口，在真实 PNG 请求后切换对应文件；遇新格式真实停止。DarkPrincesCrown 9712 字节 ANM 与图片路径仅静态登记于 `next-resource-static.json`，未计为完成。相对挂载/包优先级仍未知，绝对来源替换仍须明确记录。

本轮保留两个工具问题：独立 Python 未继承 Capstone 路径（改用已有 python_deps），QA 模块 URL 不开放（仅测试 route 接入）；未改服务器安全边界、未放宽原生数值断言。
