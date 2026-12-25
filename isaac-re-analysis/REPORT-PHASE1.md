# 以撒：第一轮静态逆向报告

> 历史快照：第二轮正在继续，已安装并验证独立 Ghidra 12.1.4 / JDK 21，资源包解析也已突破；当前进度见 `F:\xuhuohua\isaac-re-analysis\INVESTIGATION.md`。下文的工具缺失与提取失败是第一轮状态，不代表第二轮最新进度。

日期：2026-10-15。目标：`D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth`。

## 结论

这份安装的主程序属于 **Repentance+**，不是目录名所暗示的纯 Rebirth。已确认 **x86 原生 PE、C++ RTTI、KAGE 命名空间、LuaBridge、Lua 5.3 DLL 导入、OpenGL/OpenAL、Steam/EOS 链接**；可直接阅读当前 Lua 回调与兼容包装层。

本轮是**静态架构与接口逆向**，不是完整源码恢复。REA 已实际绑定主程序并解析 PE 资源；由于当前没有可用 Ghidra/IDA，**未获得原生函数反编译、调用图、交叉引用、掉落概率公式、伤害公式或地图生成算法**。没有启动游戏，没有读取玩家存档或操作 Steam 账户。

## 1. 基准身份与工具状态

| 项目 | 结果 | 依据 |
|---|---|---|
| 主程序 | `isaac-ng.exe`，9,362,440 字节 | 文件读取、REA |
| SHA-256 | `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b` | REA 与 Python 独立计算一致 |
| 架构 | PE32 / x86，Machine `0x14c` | REA、PE 头 |
| CLR 目录 | RVA 0、大小 0 | PE 数据目录；不是普通托管 CIL 程序 |
| 首选映像基址 | `0x400000` | PE Optional Header |
| 入口 | RVA `0x8fe310`，首选 VA `0xcfe310`，位于 `.bind` | PE 头与节映射；未分析入口行为 |
| 节 | `.text`、`.rdata`、`.data`、`.rsrc`、`.reloc`、`.bind` | PE 节表 |
| 导入 | 28 个模块，622 个导入条目 | pefile 解析 |
| REA | 本机 `rea-agents 6.4.0`，已连接 | 当前 MCP session |
| Ghidra | 未配置安装目录，Java 未找到 | REA provider diagnostics |
| IDA | 未配置 MCP adapter | REA provider diagnostics |
| REA 进程录制 | 当前 Windows 主机不支持 | tool availability |

REA 原始证据：`ev_6478fd617d8567139fd01ed6c50894675c3346a6492e85d82015b1e4343a7161`，操作 `inspect_pe_resources`，完整覆盖 21 个资源树条目、9 个资源载荷：6 个图标、2 个图标组、1 个 manifest。**这只是 Windows PE 资源树，不是游戏全部资源。**

本报告把普通 Python/文件读取结果与 REA Evidence 分开保存；没有把辅助脚本输出冒充反编译结果。

## 2. 版本判定：不能相信旧 changelog

| 证据 | 位置 | 解释 |
|---|---|---|
| `The Binding of Isaac: Repentance+` | 主程序文件偏移 `0x71b4c4` | 可执行文件的产品标识 |
| `v1.9.7.17` | 主程序文件偏移 `0x71a3dc` | 嵌入版本字符串 |
| `1.9.7.16` | 主程序文件偏移 `0x71b52c` | 同时存在另一版本字符串；用途未确认 |
| `IsaacRepentancePlus` | 多个 RTTI 类型名 | 原生类型命名空间交叉证据 |
| `REPENTANCE_PLUS = true` | S1:169 | 当前明文脚本交叉证据 |
| `v1.7.9b - December 7th, 2022` | S3:2 | 旧 changelog，不能代表当前 exe |
| Afterbirth+ Lua Reference/Guide | S5:8,32 | 随附文档滞后，不能作为当前完整规范 |

**确认版本线是 Repentance+；启动后实际显示哪个补丁版本尚未观察。** 文件名、修改时间和旧文档均未被当作当前运行版本证明。

## 3. 程序结构

```text
原生 isaac-ng.exe
├─ IsaacRepentancePlus：Entity / Player / NPC / Tear / Room 等类型和接口线索
├─ KAGE：Graphics / Sound / Input / Filesys / Network / System 类型线索
├─ LuaBridge + Lua5.3.3r.dll
│  └─ resources/scripts/main.lua：回调管理与 API 兼容包装
│     └─ Mod 的 main.lua：扩展入口
├─ OpenGL / OpenAL：图形、音频接口链接
├─ Steam / EOS：平台、Lobby、P2P 接口链接
└─ resources/packed/*.a：资源包；具体加载优先级尚未还原
```

上图是静态证据归纳的结构图，**不是已恢复的执行调用图**。

- C++ 证据包括 MSVC 风格 RTTI、`Entity_Player@IsaacRepentancePlus`、`ManagerOpenGL@Graphics@KAGE`、`ManagerOpenAL@Sound@KAGE`、`LuaException@luabridge`，以及 MSVCP140/VCRUNTIME140 导入。
- 主程序实际导入的是 `Lua5.3.3r.dll`（67 个符号），不能因为安装目录同时有 `lua51.dll` 或 `Lua5.3.3f.dll` 就认定当前主程序用 Lua 5.1 或另一变体。
- EOS 导入包含 Lobby 创建/加入和 P2P 收发接口，RTTI 同时存在 Steam/EOS/Localhost 网络类型；**不能据此断言某次游戏已联网、具体同步模型或流量内容**。
- 已发现原生 `RNG`、`Seeds`、`ItemPool` 和多类实体的接口名称，但名称不是算法实现。

## 4. 已读到的真实 Lua 行为

### 4.1 Mod 注册与回调

源码 S1:1-28 创建 Mod 对象，包装注册、回调增删与 Mod 自有数据接口，再调用 `Isaac.RegisterMod`。

S1:60-80、101-130、152-163 可直接确认：

1. `AddPriorityCallback` 按数值优先级**从小到大**插入；相同优先级保持注册顺序。
2. S2:96-101 定义 `IMPORTANT=-200`、`EARLY=-100`、`DEFAULT=0`、`LATE=100`。
3. 参数匹配允许未提供参数、`-1` 或参数相等；默认实现也把 Lua 的 `false` 作为未限定条件。
4. 调用形式是 `Function(Mod, ...)`；**首个非 nil 返回就终止本次后续回调**，包括返回 `false` 的情况。
5. 首个数字 ID 回调被加入时开启原生 callback state；移除回调或卸载 Mod 导致该 ID 的注册列表为空时，才关闭它（S1:82-99、119-123、132-149）。

这是明文分发器的行为，不等于已恢复每个原生事件如何解释返回值。

S2:1-94 定义 74 个回调 ID（0–73），包括 NPC 更新、帧更新、缓存属性、关卡/房间、道具池前后回调和 shader 参数。

### 4.2 道具池包装不等于掉落算法

S1:358-362 的 `ItemPool:GetCollectible(poolType, decrease, seed, defaultItem, backupPool)`：

- seed 未提供时用 `Random()`；传入 0 不会因 Lua truthiness 而被替换。
- 把 `decrease` 转成原生参数：真值为 0，false/nil 为 1。
- defaultItem 默认 0，backupPool 默认 -1，并调整参数顺序后调用原生方法。

**能确认的是参数适配；权重、保底、种子推进和道具解锁过滤规则仍在未反编译的原生实现里。**

### 4.3 添加道具与存储边界

- S1:879-885：`EntityPlayer:AddCollectible` 把 charge、activeSlot、varData、pool 默认设为 0；`addConsumables` 在未提供时为 true，显式 false 会保留。
- S1:13-24：Mod 的 SaveData/LoadData 转到 `Isaac.SaveModData` / `Isaac.LoadModData`，不能等同于完整玩家存档 API。
- 主程序包含 `rep+persistentgamedata%d.dat`、`options.ini`、存档头与 checksum 提示字符串；本轮没有读取实际存档，也没有恢复其二进制结构或校验算法。

自动词法索引记录 79 个枚举表、19 个 `BeginClass` 兼容包装类、107 个 `META:` 方法定义。`CollectibleType` 中的 723 条赋值包含枚举/哨兵含义，**不等于可获得道具总数**。

## 5. 资源层与提取验证

- 当前有 22 个 `.a` 包，合计 1,544,183,939 字节。
- `config.a` 的前 8 字节为 `41 52 43 48 30 30 30 01`；`repentance.a`、`afterbirthp.a` 为 `41 52 43 48 30 30 30 02`。已记录头部，但未恢复完整包格式、压缩算法或这些字节的字段语义。
- S4 有 18,789 行候选文件名，包括 `items.xml`、`itempools.xml`、`entities2.xml`、`players.xml`、`bosspools.xml` 和房间 `.stb`。**它是随附文件名单，不是本轮成功解析出的当前包成员。**
- 候选路径可帮助下一轮定位：S4:6203 boss 池、6209 实体、16789 道具池、16790 道具、17034 玩家、17035 卡牌/药丸、17039 起房间。
- 随附 S6 支持 Mod `content/shaders.xml` 示例和 `MC_GET_SHADER_PARAMS`；随附 API 文档较旧，签名仍须与当前脚本或二进制核对。

### 官方提取器试验：失败已记录，不伪称解包成功

提取器原文件：`D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth\tools\ResourceExtractor\ResourceExtractor.exe`。

SHA-256：`59ccf862c48f73f878b2da7422b83bd57de5cd15d6d9abf9899fbdfbe692dff7`。

已从文件偏移 `0x3ce60` 读到 `Usage: %s <isaac path> <output path>`。仅复制提取器和小型 `config.a` 至分析目录，以隔离输入、输出和日志；未运行游戏安装目录内的程序。

| 对照 | 文件名单 | 结果 |
|---|---|---|
| A | 仅 7 个关键 XML 路径 | `0xC0000005`，0 个输出文件 |
| B | 未修改的原始完整 filelist | `0xC0000374`，0 个输出文件 |

Windows Application Event 1000 与两次进程退出码一致，故障模块均显示 `ntdll.dll`；**这不足以确定根因，更不能据此判断游戏资源损坏**。试验后没有残留 ResourceExtractor 进程，已停止重复执行；没有尝试大包或完整资源导出。

## 6. 下一轮具体路线与未解决项

| 问题 | 本轮状态 | 下一步需要的证据 |
|---|---|---|
| 实际安装身份/架构 | 已回答；运行时补丁号未确认 | 如需显示版本，再做受控运行观察 |
| Mod 入口与回调排序/截断 | 已回答，直接脚本证据 | 原生事件返回值解释需进一步跟踪 |
| 原生实体/引擎子系统 | 部分回答，RTTI/导入/字符串证据 | Ghidra/IDA 函数与类型分析 |
| XML/STB/ANM2 数据内容 | 未解包 | 先定位提取器崩溃，或验证独立格式解析器 |
| 掉落/伤害/地图生成 | 未回答 | 原生交叉引用、伪代码，再做受控反事实测试 |
| 存档结构与校验算法 | 未回答；未读用户存档 | 原生序列化函数与人工测试样本 |
| 联机协议与同步机制 | 未回答 | 受控运行证据；导入表不能替代 |

**首选下一步：获得安装同意后补齐 REA 支持的 Ghidra 12.1.x 与适配 Java，先从字符串交叉引用定位 Lua 原生注册，再沿 `ItemPool:GetCollectible` 或 `EntityPlayer` 深挖一个具体机制。** 不需要重装 REA，不应把缺少反编译器误当作 MCP 注册问题。

候选搜索点（均为字符串位置，不是函数地址）：

| 字符串 | 文件偏移 | 首选映像 VA |
|---|---|---|
| `resources/scripts/main.lua` | `0x76d31c` | `0xb6ed1c` |
| `RegisterMod` | `0x773544` | `0xb74f44` |
| `EntityPlayer` | `0x76fb48` | `0xb71548` |
| `AddCollectible` | `0x76fde4` | `0xb717e4` |
| `ItemPool` | `0x772b30` | `0xb74530` |
| `GetCollectible` | `0x76f2dc` | `0xb70cdc` |

这些地址由磁盘 PE 映射计算；ASLR 后运行地址未观察。同名字符串可能服务多个类，必须通过交叉引用确认实际函数。

## 7. 源文件定位

- S1：`D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth\resources\scripts\main.lua`
- S2：`D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth\resources\scripts\enums.lua`
- S3：`D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth\changelog.txt`
- S4：`D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth\tools\ResourceExtractor\filelist.txt`
- S5：`D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth\tools\LuaDocs\index.html`
- S6：`D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth\tools\LuaDocs\screen_shaders.html`，92–107 行。

## 8. 交付、验证与改动范围

所有新增文件位于 `F:\xuhuohua\isaac-re-analysis`，没有修改游戏配置、脚本、存档或主程序，没有联网下载工具，没有注入进程或绕过 Steam 验证。

- `F:\xuhuohua\isaac-re-analysis\rea-evidence-bundle.json`：REA 正式证据包。
- `F:\xuhuohua\isaac-re-analysis\rea-session-summary.json`：当前服务身份和引擎缺失诊断。
- `F:\xuhuohua\isaac-re-analysis\native-static.json`：PE 节、导入、字符串和磁盘地址。
- `F:\xuhuohua\isaac-re-analysis\source-index.json`：源码 SHA-256、枚举与包装层定位。
- `F:\xuhuohua\isaac-re-analysis\resource-inventory.json`：资源包大小/头部与候选文件名统计。
- `F:\xuhuohua\isaac-re-analysis\extraction-config-run.json`、`F:\xuhuohua\isaac-re-analysis\extraction-config-full-run.json`、`F:\xuhuohua\isaac-re-analysis\extractor-crash-events.json`：两次失败实验和系统故障记录。
- `F:\xuhuohua\isaac-re-analysis\verification.json`：主程序、main.lua、enums.lua、filelist、changelog 哈希前后一致；原始 config.a/提取器与分析副本一致。只覆盖列出的文件，不声称逐文件校验了整个安装目录。
- `F:\xuhuohua\isaac-re-analysis\inspect_static.py`：只读 PE 检查脚本；语法检查通过，拒绝覆盖已有输出的测试通过。完整功能仅在该目标文件上验证，未作为通用解析器发布。

复制的小型包、提取器和文件名单仅用于本地复查；本轮未发布或上传游戏素材。

独立复核已核对导入数量、枚举/包装层数量、资源包大小及 7 个文件当前哈希；回调关闭条件的表述已按复核意见修正，其余未发现阻断性事实错误。
