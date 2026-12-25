# 连续原生资源执行器

## 实际实现与边界

`qa/native-resource-sequence.py` 从原 `Player.Init` 的真实 `call 0x40bd50` 读取文件名、Sprite 和返回地址，复用先前已核对的 ANM2/XML/PNG/图层绑定原指令。来源先做精确路径与哈希登记，再保留原缓存键、显式替换尚未恢复的绝对 ANM 来源。解析得到的 XML、动画帧、像素、ready 和游戏返回值均不由宿主预填。

通用服务现在支持：同一个 PNG 多次 `_access`、单次实际上传；按真实上传调用绑定 PNG 身份；带一条 tEXt 与不带 tEXt 的图片；已释放同尺寸大块的有界宿主 CRT 复用；双方都在存活分配内的有界大块 memcpy/memmove。失败后禁止自动进入下一资源。所有这些是测试侧平台服务，不是恢复了原作完整分配器或资源挂载系统。

真正执行的资源为 DarkPrincesCrown 与 chargebar。前者仍只是资源而非“黑暗王子王冠道具已实现”，后者不是完整武器充能机制。可玩版本仍为 0.15.4，内容覆盖和五个 accepted 均不增加。

## 原版 sRGB 分支

chargebar PNG 含 IHDR、sRGB、gAMA、pHYs、IDAT、IEND，且没有 tEXt。原 `0xab0fc0` 实际从 sRGB 入口返回 `0xa96beb`，信息 flags 从 0 变为 `0x805`，写入源 rendering intent、原 gamma 和八个 chromaticity 字段；172 字节信息区与独立字节投影一致。证据 `qa/native-player-resource-sequence/verified-2/srgb-recovery/` 保留原停点和增量续跑，不冒充首次完整通过。只覆盖无前置 gAMA/cHRM 的合法首个 sRGB，警告和错误路径仍未执行。

之后的整合入口为 `qa/probe-native-resource-sequence.py --out <全新 QA 目录> --count 2 --interactive`：先重放已验证的血液/Crown/图形依赖，再通过同一执行器加载两份资源。最终整合结果以 `qa/native-player-resource-sequence/verification-summary.json` 为准；原始失败记录不删除、不覆盖。

## GitHub 参考如何使用

继续使用固定 REPENTOGON `ANM2.zhl` 的 Load、LoadGraphics、GetLayer 和 `_loaded` 结构线索，并由本机 J460 原指令、真实对象字段及完整资源返回核对。浏览器采用已经参考 Basement Suite 的实际 Renderer 与原生帧转换适配器，逐轨道对照原始元数据和解码像素；不是新引入 GPL 引擎或复制社区空实现。来源与许可证仍见 `docs/GITHUB-REFERENCES.md`。

## 已保留的失败与修正

1. `run-1` 原版 Dark 已返回，但审计错误要求文件检查次数等于上传次数；实测三次检查、一次上传。随后误续跑到下一调用，被已有输出目录冲突挡住；已增加“未验证资源不可续跑”保护。
2. `run-2` 宿主 8 MB bump 堆耗尽，但存在原版已释放的同尺寸块；改为精确大小复用，不扩大无限堆、不挪动存活块。
3. `verified-1` 原版复制 10,908 字节帧表，旧 CRT 适配器只允许 8 KB；核实两个 540,004 字节存活块后增加有界复制，未跳过原复制调用。
4. `verified-2` 首次遇到未恢复 sRGB 函数；恢复原指令与 PE 常量，保留实际 Python 审计帧的前置快照，原栈续跑完成。后续整合重放必须将其与首次无错误通过区分。
5. 反编译器将循环索引显示成指针，最初误读为 28 项。原汇编 `add eax,4` 与 `cmp eax,0x1c` 确认 **7 个槽位**，前两个是同一 chargebar ANM。静态表是候选调用，不算七份已执行资源。

## 后续缺口

- 重复 chargebar 的 ANM 缓存命中，以及不同 ANM 共用 chargebar.png 的暖图片缓存，需要真实执行与独立审计；当前不能套用“每 ANM 都冷加载”的假设。
- 选定 afterbirthp 包仍是显式来源，原相对挂载与包优先级未恢复；原准备态、0x212 图形配置和部分静态初始化限制保持。
- 完整启动、Player.Init、正常输入/时钟/碰撞/武器调用链与原版引擎仍未完成。多 PNG 文本、国际文本、非 RGBA8、其他 PNG 格式和非当前布局保持明确未知，遇到后停在实际边界。
- 继续前先读最新进度与进程状态。`qa/rotate-native-sequence-recording.py` 在不变更原生寄存器、Player、栈和堆/GPU身份的前提下换新记录目录；不要重映射已有堆，也不要覆盖旧证据。
