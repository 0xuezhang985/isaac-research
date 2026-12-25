# 原生血液动画完整绑定：条件回放，不是完整引擎

日期：2026-10-16。可玩版本保持 0.15.4；五阶段 accepted 仍为 0。

## 实际新增证据

从现有真实 Player.Init 调用栈进行两次全新回放（verified-2、verified-3），读取原 3983 字节 ANM2 和 5778 字节 PNG，执行原始 XML/动画转换、PNG 解码、纹理上传、路径散列、两个缓存插入、资源绑定与文件关闭，最终由原 `0x40bd50` 返回调用方 **0x75661e**。不是直接跳转或预填 Sprite.ready。

正式证据为 `qa/native-blood-sprite/verified-3/`。四段外层续接分别为 152、2584、880、4227 条指令，共 7843 条；它们不是工作完成百分比。Sprite `+0x109` 从 0 变 1；一个图层 `+0x98` 指向新图像，图层 ready/dirty 为 1/0。主、次缓存各新增一条，两个原有条目及其引用保持。两份源文件最终全部读取并关闭。

真实自有隐藏 WGL 设备执行两次 BindTexture、四次 TexParameteri；最终查询得到 NEAREST/NEAREST/CLAMP_TO_EDGE/CLAMP_TO_EDGE。最终 GPU 回读仍与原解码像素逐字节一致，SHA-256 为 `6fa3ae08171eac3f8b9118c39a8e7d4a82b74b17690d4b9687321105619d9426`。Player 的 Sprite 外字节、RNG、形状保持；原始内存快照和 API 调用记录留档。

## GitHub 资料实际如何使用

本次读取固定提交 `35b927cbb0fcece5e73be43dccedebcd19aad1a1` 的 [REPENTOGON ANM2.zhl](https://github.com/TeamREPENTOGON/REPENTOGON/blob/35b927cbb0fcece5e73be43dccedebcd19aad1a1/libzhl/functions/ANM2.zhl)，以 Load/LoadGraphics、layerState/layerCount 和 loaded 字段作为结构命名及定位线索。原始 J460 指令和实际内存读写随后独立确认这些特定字段；不是因为社区头文件写了就直接采信。此仓库的目标版本不同，不能推广为全部偏移通用。

未复制其 GPL 实现进 Demo，也未安装 REPENTOGON。这是“参考定位 → 本机机器码核对 → 原指令回放 → 内存和 GPU 审计”的实际用途。Basement Suite 对 0.15.4 渲染器的运行接线另见 `docs/PLAYABLE-0.15.4.md`，不要混淆运行接线与取证参考。

## 显式依赖与尚未证明的内容

- 在原 XML 解析返回 `0x40ee8f` 后、动画语义转换前，仅执行 `0x4020f4..0x40211c` 的四条原 MOV，初始化纹理默认值 `[0,0,1,1]`。不是完整静态构造或自然启动；后续配置覆写仍未知。整段 `0x402090` 构造会重建已有缓存，故未执行。
- 保留原先明确的管理器/树/全局量准备、绝对资源路径替换、宿主 CRT/只读文件服务与自有 GPU 设备。原相对挂载、包优先级与真实启动设备状态未恢复。
- 只证明这一份实际血液动画加载链；不覆盖所有格式、图层、文件错误、设备丢失及纹理析构路径。文件已关闭不等于整个资源系统销毁完成。
- 完整 Player.Init、世界登记、原生输入/时钟/碰撞/武器及 1:1 手感仍未完成。此原生单元未接入可玩 JS 循环。

## 验证与保留的失败

独立审计 `qa/audit-native-blood-sprite.mjs`：43 项状态/原始快照检查、90 段原 PE 字节/表校验。`test/native-blood-sprite.test.mjs`：1 项正例及 10 项篡改反例（就绪、缓存、文件关闭、像素、参数、错误、启动声称等）全部通过。后续完整规则与浏览器结果以 `qa/native-blood-sprite/verification-summary.json` 为准。

verified-1 在保护区尚未建立时调用依赖准备，报 colorRegions 不存在；随后旧导出逻辑又访问未建立的 bindPhase，遮盖原错。修复为 XML 解析返回后的准备，并让失败导出容忍未建立字段；未放宽原始执行和写保护。verified-2、verified-3 均真实返回。第一次审计命令早于 verified-3 产物落盘，报 ENOENT；等待完整回放后才重新运行。失败目录和日志不覆盖。

下一步保持 verified-3 的原栈，从 0x75661e 继续 Player.Init；先追踪实际下一个请求，再补对应依赖，不预热未知资源、不提前调用 Update。
