# 原生角色首帧与外观容器前缀

## 范围与实际结果

固定 J460 PE SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。
沿既有原始 Player.Init 栈从 `0x756b60` 连续执行至 `0x756c7c`，没有重建 Player、跳过 Update、伪造皮肤加载返回或改原作安装。以下是受明确准备态约束的原指令运行，不是自然启动或完整引擎恢复。

| 调用者停点 | 实际完成 |
| --- | --- |
| `0x756b75` | 选择 `WalkDown`，帧为 -1，图层和 Null 轨道索引均为 -1 |
| `0x756b8b` | 身体定位第 0 帧，索引归零；不处于播放态 |
| `0x756ba8` | 选择 `HeadDown` 叠加动画，帧与轨道索引重置为 -1 |
| `0x756bc3` | 头部定位第 0 帧；不处于播放态 |
| `0x756c0c` | 空外观向量预留 32 个槽位的容量，实际元素数仍为 0 |
| `0x756c13` | 重置 15 个图层外观槽位 |
| `0x756c7c` | 到达皮肤配置 `0x7bebb0` 调用前；该调用尚未执行 |

## 已验证内容

- 身体、叠加状态各有 15 个图层和 8 个 Null 轨道索引；四份原生缓存含头部共申请 200 字节。原始 `WalkDown` 是 20 帧、`HeadDown` 是 4 帧；二者没有事件触发记录。
- 两个动画的图层和 Null **结束帧数组**与原 XML 独立展开结果一致，包括空轨道。空轨道索引为 0 不代表存在可绘制帧。未将此结果扩大为全部 Null 属性、根变换或事件语义已验证。
- 首帧设置仅改变 Player `+0x78..+0xb7` 两个状态结构；已有图层元数据投影、结束帧数组、缓存节点及图层实例保持。调用栈、非易失寄存器、SEH 和 x87 TOP 保持。
- `nextafterf` 使用固定 x86 UCRT 原指令，验证范围仅本次正有限帧数；不是整个 CRT 或操作系统启动恢复。
- 外观容量是 `32 × 304 = 9728` 字节，32 字节对齐。实际 owned allocation 为 9767 字节：原生引擎头部 4 字节、对齐预留 35 字节。对齐回指指向 engine payload，而非 owned block。**不是已创建 32 个外观。**
- 15 个槽位前两个整数为 -1，字段 +8 为 0；标记字节只在索引 1、2、3、11 为 1。填充字节保留，整个 Player 与独立字节投影一致，动画状态、RNG、形状保持。
- 原常量 `0xc3793c` 的两个 float 1 被复制到 Player `+0x14f0/+0x14f8/+0x1500`；字段语义仍未知，不猜名称。

## 新查明的下一依赖：skin 来源

当前原生玩家配置来自已执行构造器与早期有限权限赋值，不是完整 XML 加载结果，其 `+0x1c` 字符串为空。不能让皮肤设置走空串分支后宣称正常默认角色已初始化。

新增 `qa/capture-native-player-skin-source.py` 只读核对了五个函数共 4060 条导出指令的字节：

1. `0x952df0` 的 `players.xml` 加载路径调用 `0x6998d0`。
2. 加载器读取 XML 的 `root` 属性，逐角色识别 `skin`；`0x699d34 → 0x421680` 拼接两个字符串。
3. 临时配置构造地址为 `[EBP-0x10208]`，拼接结果写至 `[EBP-0x101ec]`，差值 `0x1c`。消费端 `0x7bebb0` 检查配置 `+0x2c` 长度并把 `+0x1c` 传给图层贴图替换。
4. 两份实际 XML 的角色 0 都给出 `gfx/characters/costumes/Character_001_Isaac.png`；但匹配 PNG 分别位于 afterbirth 和 graphics 包，内容不同：17928 / 14335 字节，完整 SHA-256 见 `skin-source/result.json`。

这是**静态生产端/消费端证据**。配置表安装、完整 XML 加载器执行、正常挂载优先级均未完成；未修改当前配置、未加载任何候选 PNG。下一步在独立依赖栈执行原配置加载链并审计真实写入/所有权，再处理原生资源选择，不直接手填 skin。

## 验证与失败留档

`test/native-player-animation-start.test.mjs` 的 12 项专项包含原栈接缝、完整 Player 字节、缓存分配、原始指令/UCRT、XML 轨道数组和皮肤来源边界。
浏览器专项使用现有 Demo Renderer 与素材绘制身体/头部分层和组合图；**不是原生 GPU 最终角色渲染证据**。正常时钟、独立离线包、任务页和标准客户端的最终结果见 `qa/native-player-animation-start/verification-summary.json`。

初次外观分配审计把 engine payload 错当 owned block，导致 KeyError；原始代码已经到达 `0x756c7c`。修正检查后仅重跑审计，没有回绕原生栈。失败记录及初版脚本保留，`result.json/status.json` 表示修复后的结果，不能把历史 `failure.json` 误作当前未完成状态。

前置主动画仍有显式绝对源路径替换、原始挂载/启动全局准备值等限制。主 Sprite 15 个 Image 仍为空，没有新增 PNG 打开或 GPU 上传。完整 Player.Init、管理器返回、正常原生帧、输入/时钟/碰撞/武器完整接入尚未完成。

## 现场与 GitHub 参考

会话 29328 / PID 28264 的 EIP 实时复核为 `0x756c7c`。活动记录器位于 `qa/native-player-animation-start/next-skin-init/`；`animationStartCompletedRunner` 与 `qa/native-player-controller-init/next-main-init/` 本轮旧记录冻结，不再续写。

继续复用 REPENTOGON 的 ANM2 结构线索及 Basement Suite 参考适配器；最终以本机指令、实际源文件和运行结果核验，不合并 GPL 引擎或空实现。游戏与独立包仍为 0.15.4，无新增角色/道具/怪物/Boss，accepted 不变。
