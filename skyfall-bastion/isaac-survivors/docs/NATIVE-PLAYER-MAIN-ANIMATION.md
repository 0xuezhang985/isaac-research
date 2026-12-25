# 主角色动画：原生解析、缓存核验与 Load(false)

日期：2026-10-16。游戏保持 0.15.4，固定阶段 accepted 仍为 0；本单元没有增加可玩角色或道具。

## 实际推进

1. 原 `Player.Init` 栈从 `0x756a86` 调用 `SetControllerId 0x7a6450`，返回 `0x756a8b`。原控制器 -1→0；propagate=false、颜色分配开关为零。Player 仅 +0x1618 四字节改变，管理器颜色区、RNG、形状、SEH、非易失寄存器保持，参数正确出栈。日志仍执行原版调用链，格式化使用有界的宿主 x64 UCRT 适配，不冒充原 x86 CRT。
2. 继续到真实主动画调用 `0x756b5b → 0x40bd50`：路径 `001.000_Player.anm2`，Sprite=Player+0x48，loadGraphics=0。
3. 发现之前人工准备的暖缓存不能用于这个阶段：虽有 39 动画/15 层/8 null/4 event 的顶层数量，却没有图层轨道，15 个层 ID 全为零。加入 source-shape 拒绝检查；现场拒绝不改变寄存器、玩家、栈或缓存。该拒绝是 QA 边界，不是原游戏错误。
4. 在独立依赖栈执行原完整 ANM 解析 `0x40ed50`，读取真实 258304 字节源文件。原 XML 包含 8 个动态溢出池，完整树与 Python XML/浏览器 DOMParser 一致。解析后恢复原调用现场；并未执行或伪造完整 Player.Init。
5. 新真实缓存含 39 动画、15 层、585 图层轨道：其中 534 条在源 XML 中确实为空，51 条有关键帧。478 个原关键帧经插值展开成 670 条原生记录，既有 JS 转换器逐轨道零差异；8 null/4 event 这里只核对数量、指针，不声称其全部语义已移植。
6. 不交换/填充旧缓存，而是**显式替换本次文件路径参数**为已校验的绝对源路径。原调用自行查到由真实解析器产生的新缓存、构造图层并增加引用，返回 `0x756b60`。15 层元数据/owner 指针一致；新缓存引用 0→1，旧人工缓存引用仍为 5且节点字节保持。Player 除主 Sprite 外不变，配置中的原相对文件名不变。
7. `Load(false)` 完成后原 Sprite ready=1，但 15 层 Image 指针全部为零：没有新文件打开、PNG 解码或 GPU 上传，原四张纹理像素保持。**ready 不等于贴图已加载或角色已经可画。**

## 来源、版本与参考项目

- 原目标 SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。
- 原 ANM：`F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/afterbirthp/resources/gfx/001.000_player.anm2`。
- ANM SHA-256：`0f6fff152dd360625b8dfda238d89077c80bdd9666e59b71d145350e08d87505`。
- REPENTOGON 的 ANM2 Load/LoadGraphics、图层字段继续作为定位线索，由本机原指令与真实输出核对；未合并 GPL 引擎实现。
- Basement Suite 参考的时间轴适配器用于浏览器差分。图集明确使用现有 demo 的贴图且不合成根轨道，不冒充原生角色 PNG/最终动画渲染；行走动画只含身体、头部另有轨道的展示不等同游戏中的完整角色组合。
- 完整参考归属见 `docs/GITHUB-REFERENCES.md`。139 份保留原生指令片段再次核对，片段数量不是引擎恢复率。

## 失败与纠正

- 第一轮 XML 导出只允许内联池，原解析已到达 `0x40ee8f`，QA 导出器拒绝了真实动态池。改为沿实际分配链验证所有权、大小、释放状态、容量及父子节点，再重读当前现场；没有重启/伪造成功。保留初次失败 JSON 和初始脚本；恢复后的脚本另存 `recovery-sources/`。
- 初次测试错误地要求 670 条展开记录等于 478 个 XML 关键帧。已先逐轨道比较确认零差异，再按 Interpolated/Delay 推导展开数量并保留两个断言，未单纯放宽预期。失败日志 `rules-initial-frame-count-failure.txt` 保留。
- 原始 prepared 缓存和自然挂载问题仍未解决；绝对路径替换是显式条件，不能写成原路径自然命中。当前 Load 已执行与早期 `cache-guard-checkpoint.json` 的未执行状态是先后两个不同现场。

## 验证与证据

- 18 项专项规则；宿主独立检查共 42 项（格式 13、XML 池 9、源形状 20）。源形状检查包含真实主动画、8 个先前资源及 prepared/变异反例。
- Chromium：完整 XML、585 轨道、670 原生记录的 1340 次边界采样、实际 Renderer 绘制、WASD/暂停共 11 项。正常 RAF/AI/全屏/暂停、断网独立包及设置/中英文共 11 项。标准游戏客户端两轮和实际截图检查。
- 本单元原生证据：`qa/native-player-controller-init/`；原栈执行日志：`qa/native-player-resource-cache/next-init/sequence/`。完整回归、任务网页检查、产物与原件校验以 `qa/native-player-controller-init/verification-summary.json` 为准。
- 新的浏览器图集是层级 QA，不是可玩引擎升级；没有新增自然通关记录、外部 Claude 审核或 accepted 节点。

## 保留现场与下一步

会话 29328/PID28264 停在 **0x756b60**，主动画 Load(false) 已返回；后续 Init 指令尚未执行。原堆、原栈、四张 GPU 纹理继续保留。后续记录已转 `qa/native-player-controller-init/next-main-init/`，通用执行器已重新加载最新 XML 池和 source-shape 检查，格式化/分配器输出也已轮转；`controllerCompletedRunner` 及旧单元记录不可再执行覆盖。

下次先核实真实进程和 PC，沿原调用继续 WalkDown/动画状态及后续角色配置依赖，遇到未恢复入口停下查证。主 Sprite 使用已解析的绝对路径缓存，其他五个旧引用仍关联 prepared 缓存；不得暗中把它们当作自然资源初始化。当前 afterbirthp 目录下主 ANM 声明的角色 PNG 并不完整，之后若需要贴图必须核对实际包及路径，不能自动猜包优先级。完整 Init、管理器返回、自然主帧、输入/时钟/碰撞/武器与 1:1 手感仍未完成。
