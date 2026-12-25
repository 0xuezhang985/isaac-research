# 以撒 Repentance+：静态逆向与验证交付报告

日期：2026-10-15。目标安装：`D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth`。

## 结论与完成范围

本轮已完成 **全部资源成员提取、主程序已识别函数的全量分析导出、核心机制专项逆向，以及选定机器码的隔离差分验证**，不再停留在第一轮的目录和字符串调查。交付可以供后续人工审核、Mod 接口研究和继续定位函数使用；**没有恢复可重编译的原始 C++ 工程，也没有完成全游戏所有分支的语义验证**。

| 交付 | 实际结果 | 完成证明 |
|---|---|---|
| 资源原包 | 22 个 ARCH000 包，27,236 个实际成员，0 解码校验失败 | 全成员校验 JSONL |
| 资源实际落盘 | 27,236 文件，1,707,775,529 字节；再次逐文件计算 SHA-256 全通过 | 全量导出 summary、manifest、最终验收 |
| 名称恢复 | 26,982 个双哈希匹配名称；254 个仍按哈希命名，内容同样已提取 | 最终归档索引 |
| 原生函数 | Ghidra 识别 20,928 个非 external 函数，全部有汇编记录 | functions / instructions |
| C 伪代码 | 初次 20,919 份，补充重试恢复 5 份，合计 **20,924 份**；4 个失败保留 | native_full / native_retry / 重试验收 |
| 检索与工程 | 16,103 条字符串、204,431 个符号、静态调用引用、可继续分析的 Ghidra 工程 | 完成 summary 与查询工具 |
| REA 证据 | 134 条原始分析证据，完整会话导出已保存 | native-evidence-final.json |
| 算法验证 | 5 个原始 x86 函数，**6,832 次隔离模拟调用**；测试向量全部匹配 | native-emulation-results.json |
| 原件保护 | 29 项原文件哈希复核通过，其中包含 22 个资源包；目标分析副本亦重新校验 | delivery-validation.json |

“全量函数”只指该分析数据库识别出的集合，包含运行库和跳板，并非证明找到了所有原始函数。“资源成员”跨基础版、DLC、语言包累计，不是当前运行版本的去重生效集合。

**没有启动游戏进程，没有读取真实玩家存档，没有修改 Steam、游戏文件或 DRM；只执行了分析工具和封闭模拟器中的选定机器指令。** Ghidra 正常生成了用户 AppData 缓存，未全局更改 JAVA_HOME。

## 1. 基准身份与工具溯源

- 主程序：`isaac-ng.exe`，9,362,440 字节，SHA-256：
  `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。
- PE32 / x86，Machine `0x14c`，无 CLR；C++ RTTI 包含 KAGE、IsaacRepentancePlus、LuaBridge。
- 首选映像基址 `0x400000`；入口 RVA `0x8fe310`，首选 VA `0xcfe310`，位于 `.bind`。本文所有地址均为这个文件版本的静态首选 VA，不是 ASLR 运行地址。
- 28 个导入模块、622 个导入条目；包括 **Lua5.3.3r.dll**、OpenGL/OpenAL、Steam/EOS、libcurl 与 C++ 运行库。
- 二进制含 `Binding of Isaac: Repentance+ v1.9.7.17.J460`，明文 Lua 含 REPENTANCE_PLUS=true。确认版本线是 Repentance+；没有以旧 changelog 的 v1.7.9b 或随附 Afterbirth+ 文档冒充当前版本，也未实测启动画面版本。
- 没有匹配的 `isaac-ng_Submission.pdb`，因此类型、名字、调用约定和函数边界仍有推断成分。

使用本机已安装 **rea-agents 6.4.0**，结合本地 REA skill；原生分析使用独立安装的 **Ghidra 12.1.4 / Temurin JDK 21.0.12.1**。官方归档下载后校验 SHA-256，信息保存在 [工具链溯源](F:/xuhuohua/isaac-re-analysis/toolchain/provenance.json)。Capstone 5.0.9 与 Unicorn 2.1.4 放在本工作区隔离依赖目录，没有使用来源不明的 REA 同名 release 程序。

## 2. 资源：从包格式到全部真实文件

当前包实际出现 ARCH000 模式 0、1、2；恢复了名称双哈希、成员表、字节变换、LZW 与分块 Deflate/ISAAC 路径。实现以 [Gibbed 原作者固定提交](https://github.com/gibbed/Gibbed.Rebirth/commit/8454c449cc60d680d57e3edb27ea9e56009c024a) 为格式参考，再以当前 22 个包逐成员验证；保留原 zlib 许可，没有运行第三方解包可执行文件。

所有文件位于：
`F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack`

每条清单记录原包、成员索引、名称哈希、输出路径、长度、SHA-256 与校验状态。最终验收还检查路径与成员唯一性、清单和磁盘文件集合完全一致；不是仅比总数。未知名称有稳定哈希文件名，不是漏掉了 254 份内容。未执行任何提取出的 BAT/Lua，也没有把每个音视频实际播放/解码成功列为已验收。

### 结构层结果

| 数据 | 验证结果与解释 |
|---|---|
| 房间 STB | 149 份逐字段读取并精确到 EOF；跨包 74,304 房间记录、2,021,668 实体候选，不代表运行时唯一数量 |
| 动画 ANM2 | 主集合 4,231 份 XML；另有 5 份补充 AnimatedActor |
| Repentance 包自身 | 53 份 STB、28,464 房间记录；833 份 ANM2 |
| Repentance items.xml | 958 节点：425 passive、126 familiar、170 active、188 trinket、49 null；不是 958 个可获得道具 |
| 其他 Repentance 配置 | 31 个池、1,337 个 entity、41 个 player 记录；记录数不能直接当作可选角色数 |
| XML 非标准内容 | 16 份严格 XML 异常：多根、闭合标签不匹配、非法字符等；原包校验通过，不是解码失败；未擅自修补原字节 |

通过原生字符串补回的 main.lua / enums.lua 包内路径，两份内容 SHA-256 与安装目录明文脚本分别一致。跨包同名内容确有差异，例如 Afterbirth+ items 959 节点而 Repentance 为 958；因此不按包名或年代猜测“最终赢家”。

详见[资源报告](F:/xuhuohua/isaac-re-analysis/resource_work/RESOURCE_REPORT.md)、[逐包索引](F:/xuhuohua/isaac-re-analysis/resource_work/final-archive-inventory.json)和[全量落盘状态](F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack.summary.json)。

## 3. 原生代码：完整导出与实际纠错

### 两套分析必须区分

REA 初始分析把正常返回的日志函数 `0xa112c0` 误标为 no-return，导致存档、地图、道具池等调用者在日志之后被截断。这不是游戏本身“日志后退出”。原始会话与证据保持不变；另建 Ghidra 工程，禁用 `Non-Returning Functions - Discovered`，保留 Known 分析器，并回读实际选项、断言 logger 不是 no-return。

修正配置解除这一类截断，但 **仍有 5,045 份基础伪代码带 WARNING**；警告不是已确认游戏 bug，没有警告也不保证恢复正确。已明确识别：

- `RNG.Next` 实际由 EAX 返回新状态，自动签名却被推成 void。
- 存档 checksum wrapper 显示常量返回值，是 ECX 对象隐式写回未建模；指令确认 wrapper 读取更新后的状态，隔离模拟验证的是 `0x683410` 更新函数，不是 wrapper 本身。
- 伤害伪代码中部分极小浮点常量实为整数位模式类型污染。
- `0x742ef0` 与读存档异常尾部仍有跳转表/函数边界污染；不能把表数据误解码出的异常指令当玩法。

### 全量可审阅产物

- [Ghidra 工程](F:/xuhuohua/isaac-re-analysis/ghidra_project/IsaacStatic.gpr)：持续分析数据库，不是可编译源码工程。
- [基础完成统计](F:/xuhuohua/isaac-re-analysis/native_full/summary.json)：20,928 个函数、20,919 份初次伪代码。
- `F:\xuhuohua\isaac-re-analysis\native_full\functions.jsonl`：函数地址、范围、签名、是否成功和诊断。
- `F:\xuhuohua\isaac-re-analysis\native_full\instructions.jsonl.gz`：全部函数指令；最终校验逐条核对记录机器字节与 PE 副本一致。
- `F:\xuhuohua\isaac-re-analysis\native_full\callgraph.jsonl`：已识别 call 引用，包含 computed/空目标项；不覆盖全部间接与尾调用。
- `F:\xuhuohua\isaac-re-analysis\native_full\executable-coverage.jsonl`：未识别为指令的地址区间；其内可以是填充、数据或未识别代码，不能当语义完成率。
- [补充重试结果](F:/xuhuohua/isaac-re-analysis/native-retry-validation.json)：初次 8 个超时函数分别做一次 90 秒重试，恢复 5 个；不覆盖基础失败记录。

剩余 4 项：`0x005b39d0`、`0x005d4380`、`0x006670f0` 在 90 秒重试仍超时；`0x0062d300` 是 Ghidra 地址空间范围构造错误，未以延长时间掩盖结构问题。四者均有汇编与原始失败记录，没有伪造 C 文件补齐数量。

## 4. 核心机制已恢复到什么程度

### Lua 回调与原生接口

当前明文脚本中：回调按优先级升序、同优先级稳定顺序执行；参数 nil/false/-1 或精确匹配进入候选，**首个非 nil 返回值（包括 false）终止派发**。19 类兼容包装、107 方法、79 个枚举表、74 个 callback ID（0–73）已索引；枚举数量不是游戏全部机制数量。注册点进一步连接 RNG、ItemPool、生命字段和伤害入口，而非只根据函数名猜语义。

### RNG、种子和道具池

[专项报告](F:/xuhuohua/isaac-re-analysis/rng_items_work/REPORT.md)与[可运行模型](F:/xuhuohua/isaac-re-analysis/rng_items_work/rng_model.py)包含：

- xorshift32 状态推进、81 组移位参数；SetSeed 的索引按 unsigned 钳制到 80。
- RandomInt(0) 仍推进 RNG；浮点缩放常量位模式为 `0x2f7ffffe`，不是直接用精确 `1/2^32`。
- 40 位种子文本编码及 8 位滚动校验；非零起始种子派生 14 个 stage seed 与第 15 个 playerInitSeed；ForgetStageSeed 只推进目标缓存。
- 31 个池的原生布局、基准/当前 Weight、DecreaseBy、RemoveOn；主要权重选择、拒绝/重抽、环形后备选择、黑名单与衰减路径。
- Chaos 使用池总权重转换后的整数权重，**不是池等概率抽取**；实际返回道具还受资格、挑战、回调与后处理替换影响，不能仅用 XML Weight 宣称最终掉率。

不包含每个道具完整效果、所有解锁/挑战状态、Mod 影响、实际一局中全部 RNG 调用时序或真实统计概率验证。

### 玩家生命与伤害

[专项报告](F:/xuhuohua/isaac-re-analysis/damage_save_work/DAMAGE-SAVE-REPORT.md)定位玩家伤害 `0x7729d0`、AddHearts `0x758a70`、AddMaxHearts `0x7588a0`、AddSoulHearts `0x758d00`，并通过 getter/注册/指令核对字段：红心 `+0x1344`、最大红心 `+0x1340`、魂心 `+0x134c`、骨心 `+0x1d88`、碎心 `+0x1da0`、腐心 `+0x1da4`。

普通分支恢复出 `newRed=max(0,min(oldRed+delta,maxHearts+2*boneHearts))`，普通生命上限为 `max(0,24-2*brokenHearts)`。这些公式明确排除角色转换分支；伤害包含 callback 取消、FAKE/NO_MODIFIERS 等标志及不同心容器顺序，**不是一个统一公式覆盖所有角色、道具、死亡与复活逻辑**。

### 房间与地图

[地图报告](F:/xuhuohua/isaac-re-analysis/map_resource_work/MAP_REPORT.md)恢复了主要路径 `0x740e10` 的拓扑生成、可用性/死胡同检查、房间放置、失败重试与收尾，以及 `0x82aa40` 的 stage/mode→STB1 载入链。日志“giving up”后真实控制流仍继续，不能只看文字认定第 100 次必然退出。

STB 的磁盘记录是变长结构，不能与运行时分配的 `0x5c` 字节对象混淆。**未完成能对任意种子生成与真实游戏完全一致地图的替代生成器**。

### 资源路径与打开顺序

[加载链报告](F:/xuhuohua/isaac-re-analysis/resource_work/LOAD_ORDER.md)核实：上层候选条目正序，每项先 `-dlc3/` 后普通候选；底层挂载数组倒序查找；对**同一已解析路径**先尝试 ArchivedFile，再回退 fopen 松散文件。

实际挂载参数、所有分支、同名归档索引冲突策略、语言/Mod 条件与缓存失效未闭环，所以没有生成“最终生效资源合并目录”，也没有给出未经证明的 22 包优先级。

### 持久进度存档

[读端补充](F:/xuhuohua/isaac-re-analysis/damage_save_work/SAVE-READER-ADDENDUM.md)对照 writer `0x9282e0` 与 reader `0x926f10`：

- 16 字节头 `ISAACNGSAVE09R  `，末尾两个空格；11 个块及尾部计数/校验布局。
- 块名已用 reader 日志交叉确认，包括 Achievements、Collectibles、Bestiary Counters 等；部分 metadata2 不等于实际载荷字节数，格式不是可任意忽略未知块的通用 TLV。
- checksum 初态 `0xfedcba76`、多项式 `0xedb88320`；建表第一步 SHR、后七步 SAR，故**不是标准 zlib.crc32**。覆盖范围 `[16, EOF-4)`。
- 校验错误、头错误及旧版本拒绝路径已核对；云端/本地仲裁、完整 File 短读和所有写入门控仍未验证。

特别纠正：4,068 字节 `artificial-layout-fixture.bin` 只用于人工布局研究。其空块 11 使恢复出的 reader 模型尾计数游标错位 **36 字节**，**不是有效往返存档，不得放入真实存档目录**；不能从这一人工状态推断真实游戏存在可达损坏漏洞。

## 5. 实际验证，不把模型自检当游戏实测

| 验证层 | 实际执行 |
|---|---|
| 原包与输出 | 全 27,236 成员长度/包内校验；SHA-256；输出磁盘重新读取；独立最终全文件复算 |
| 提取器边界 | 20 项格式测试、8 项导出安全测试；另有 DTD/ENTITY 拒绝与报告状态分支测试 |
| 算法模型 | RNG 14 项测试，含 10,004 个种子编码往返；伤害/校验/布局 303 项断言；reader 边界 18 项 |
| 查询工具 | 9 项测试，包含输入边界、汇编、调用关系、搜索和补充伪代码回退 |
| 原始机器码 | Unicorn x86-32 执行 SetSeed / Next / RandomInt / RandomFloat / ChecksumUpdate，共 6,832 次调用 |
| 模拟细分 | 672 组 RNG，88 组 checksum，9 处分片更新，256 项原生建表结果全部匹配；零种子 logger 外调用被显式阻止 |
| 交付结构 | 26 份 Python 文件 AST 解析；函数/指令/调用图/覆盖区间结构检查；副本 PE 字节比对；资源唯一集合检查 |

模拟器只映射目标 PE 字节、人工状态和缓冲区；限制允许执行的 5 个函数范围、写内存范围、调用超时和指令预算，不加载真实 DLL、不执行游戏入口或操作系统调用。固定 MXCSR/x87 控制字；结论仅覆盖这些算术原语，不代表整局时序、完整读存档或游戏可接受人工样本。

第一轮模拟在 90 秒总预算下未完成的记录已保留，最终 180 秒预算运行在 104.203 秒完成。日志中的 816,720 是执行前 hook 访问次数，含合成返回停止和被阻止入口，不是硬件退休指令数。

最终通过记录：[全量交付验收](F:/xuhuohua/isaac-re-analysis/delivery-validation.json)、[补充反编译与查询验收](F:/xuhuohua/isaac-re-analysis/native-retry-validation.json)、[机器码差分](F:/xuhuohua/isaac-re-analysis/rng_items_work/native-emulation-results.json)。

独立子代理审核发现并已修补验收器盲区：原先只检查函数数、不检查指令内容；漏验调用图/覆盖文件；只比资源数量而没比唯一集合；未重算分析副本哈希。修补后重新全量执行通过。没有宣称 Claude 已审核，供其复核的入口是 [REVIEW.md](F:/xuhuohua/isaac-re-analysis/REVIEW.md)。

## 6. 如何继续审阅与复现

完整目录说明、查询和测试命令见 [README](F:/xuhuohua/isaac-re-analysis/README.md)。例如：

```powershell
$env:PYTHONIOENCODING = 'utf-8'
python "F:\xuhuohua\isaac-re-analysis\query_analysis.py" pseudo 0x733610
python "F:\xuhuohua\isaac-re-analysis\query_analysis.py" asm 0x683410
python "F:\xuhuohua\isaac-re-analysis\query_analysis.py" callers 0x683410
python "F:\xuhuohua\isaac-re-analysis\validate_delivery.py"
python "F:\xuhuohua\isaac-re-analysis\validate_native_retry.py"
```

验证脚本只重写分析目录中的结果与人工 fixture；不接触真实存档。不要用 `python -O` 关闭断言，不要盲目重跑拒绝覆盖的全工程导入脚本。原始 REA 会话已正常关闭；Ghidra 全量任务和补充重试、资源导出均已结束。

## 7. 尚未解决，不能包装成“完整游戏源码”

1. 4 个函数仍无成功 C 伪代码，且成功输出中仍有错误类型/控制流；缺少原始 PDB、完整类型和源码工程。
2. 全部道具/敌人/角色/挑战交互、完整地图生成、联网协作与真实一局 RNG 时序没有逐一恢复和实机验证。
3. 254 个资源真实名称未知；运行时最终挂载和 Mod/语言覆盖次序未全部闭环。
4. 存档完整读写验收、真实 File 错误行为、云端冲突与恢复机制未实测；人工样本不能交给游戏。
5. 官方 ResourceExtractor 两次崩溃根因仍不确定；保留第一轮错误，当前数据访问已由经验证的独立解析器解决。

第一轮历史报告保存在 [REPORT-PHASE1.md](F:/xuhuohua/isaac-re-analysis/REPORT-PHASE1.md)，其中“缺 Ghidra/未反编译”仅代表当时状态。本轮交付是可审查、可复算的资源与静态分析工程，不是未经证明的 100% 源码还原；后续审核应先看失败列表、已知反编译陷阱和核心机器码差分证据。
