# 第二份原生资源：CrownOfLight 多图层冷加载

## 实际完成

从原血液 Sprite 返回点 `0x75661e` 保持同一 Player、栈、RNG、缓存和自有隐藏 WGL 上下文继续；原指令选择血液 Idle，再在 `0x75675c` 请求 `gfx/CrownOfLight.anm2`（Player+0x530，loadGraphics=1）。原 ANM/XML/PNG 加载、缓存与绑定完成，真实返回 `0x756761`，Sprite.ready 由原代码置 1。干净重放为 `qa/native-player-post-blood/verified-5`，此前失败现场保留。

- 原生 XML 的 60 个元素、属性及父子关系与独立 Python/浏览器解析一致。
- 3 个动画 Idle / FloatGlow / FloatNoGlow，2 图层 body / glow，6 条轨道、25 条展开记录。全部逐字段与现有原生派生帧转换器一致；不是 66 条记录，也不计新增道具。
- 两图层实际共用一个新图像对象；宿主 GPU 新纹理编号 2，RGBA8 64×64 的 16384 字节与独立 PNG 解码、GPU 回读一致。先前纹理 1 的 256×256 全存储回读 hash 不变。
- 原始 tEXt 处理器实际写出 `Software = paint.net 4.1.5`，长度 15；文本表和字符串分配由原清理代码释放。四个原文件全部读完关闭。
- 两个观察到的 Sprite 范围之外，整个 Player 字节保持；RNG、RNG 缓冲与形状保持。原始代码字节逐段与固定 PE 复核。

新续接共 1,459,841 条被观察指令（包含元数据转换的两次执行预算片段），不是恢复百分比。原始目标 PE SHA-256 为 `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。

## 明确的准备态与限制

- 原相对挂载/包优先级未恢复。保留原缓存键，显式替换冷加载器的路径参数为 afterbirthp 中固定源文件绝对路径；CRT 只读文件、分配、memset 与真实宿主 GL 接口有边界适配。没有注入解析后的 XML、像素、缓存条目或 ready。
- 初始世界、暖资源、全局状态及四条纹理默认赋值仍继承前置取证条件；不是自然启动。多层资源不证明所有 ANM/PNG 格式分支可用。
- XML 元素没有值指针时，原结构仍可留有非零未用长度；新导出器只记录这个字段，不按无效长度读取零地址，也不改原生内存。此次 30 个元素具备这一状态。
- QA 画廊使用原生像素和现有 Renderer，仅检查图层；根变换未完整接入，不能当原作完整画面、光明王冠效果或全动画引擎证据。
- 新增内容数量为零，游戏仍 0.15.4，离线包不变，accepted 仍 0/5。完整 Player.Init、正常世界帧、输入/时钟/碰撞/武器和独立原版引擎仍未闭合。

## 复验、失败与下一步

14 项规则：`test/native-crown-resource.test.mjs`；浏览器 9 项：`qa/native-player-post-blood/browser.mjs`。完整回归、正常时钟、断网、截图与产物校验以同目录 `verification-summary.json` 为准；本单元无新增自然通关验收或 Claude 外审。

保留此前 PNG-only 文件处理器误接 ANM、空 XML 值的导出器误读、未恢复 tEXt 函数、GLGenTextures 的 ESI 字段地址误认等失败。verified-4 的 Adobe ImageReady 预期是校验器猜错：修复后从原文件解析期望，逐块 CRC 校验，并完整重跑 verified-5。浏览器首次失败由 JSON 对象键顺序造成，已改严格逐字段比较并加入数值/缺键/正负零反例；截图发现画廊锚点裁切，修正测试布局后重跑，原动画不变。

当前保留会话 12336 / PID 22224，EIP `0x756761`；恢复前必须再次核实。下一步先追原临时字符串清理和 `0x75679e` 读取的 `0xc798e4` 全局来源，再到 `0x40b220` 图层选择/后续资源循环；这里仍是静态定位，不是已执行。不要跳到 Player.Update 或把零填充当启动值。

GitHub 的 REPENTOGON ANM2 结构继续用于命名/定位候选，最终以本机原指令为依据；Basement Suite 参考与现有帧适配器用于可视检查。不引入其完整编辑器或 GPL 实现。
