# 独立审核入口

## 验证口径

- **资源数据**：以真实包成员表、边界、解码长度、包内校验和每成员 SHA-256 为依据，不以随附 filelist 当真实库存。
- **原生算法**：先找 Lua 绑定 / RTTI / 调用引用，再检查指令。函数名 `FUN_...`、参数类型和结构体偏移的语义是分析结果，不是原开发者符号。
- **模型测试**：Python 自检证明模型内部的性质；只有独立指令模拟结果才能进一步说明所选机器代码与模型一致。两者都不是实际游戏运行验证。
- **工程“全量”**：指已识别函数集合与包成员集合的导出，不表示恢复全部原始 C++、全部间接调用、所有角色与道具组合的完整语义。

## 已发现的反编译陷阱

1. 日志函数 `0xa112c0` 正常返回，但 REA 基准分析误标 no-return，导致调用者日志后代码被删除。独立工程禁用该启发式再分析；对照时应明确 profile。
2. `0x683580` 被反编译成常量校验和：调用 `0x683410` 使用 ECX 状态对象，真实指令会读取更新后的状态。不能使用伪代码的 `return 0xfedcba76`。
3. `RNG.Next` 自动返回类型是 void，但 EAX 实际携带新状态；伤害函数出现小浮点常量也可能只是整数位模式类型污染。
4. XML 内原生非标准片段与真正解码失败是两回事；归档校验全部通过不等于所有 XML 严格合法，也不证明游戏宽松解析的行为。
5. 同名资源跨包内容不同，包名或枚举顺序不是运行时覆盖优先级的证据。

## 建议抽查

| 检查 | 证据位置 |
|---|---|
| 源文件保持不变 | `F:\xuhuohua\isaac-re-analysis\verification.json` 与 `F:\xuhuohua\isaac-re-analysis\resource_work\source-preservation.json`；最终验证另见总报告 |
| 全成员校验 | `F:\xuhuohua\isaac-re-analysis\resource_work\all-member-verification.jsonl` |
| 原始 no-return 缺陷 | `F:\xuhuohua\isaac-re-analysis\native_session\rng-022.response.json` 与 `F:\xuhuohua\isaac-re-analysis\native_session\dmg-014.response.json` |
| RNG 实参和精确常量 | `F:\xuhuohua\isaac-re-analysis\rng_items_work\REPORT.md` 与 `F:\xuhuohua\isaac-re-analysis\rng_items_work\rng_model.py` |
| 存档逐块宽度和校验范围 | `F:\xuhuohua\isaac-re-analysis\damage_save_work\0x9282e0.asm.txt` 与 `F:\xuhuohua\isaac-re-analysis\damage_save_work\checksum_model.py` |
| 导出失败与覆盖缺口 | `F:\xuhuohua\isaac-re-analysis\native_full\functions.jsonl` 与 `F:\xuhuohua\isaac-re-analysis\native_full\executable-coverage.jsonl` |
| 最终文件与算法验收 | `F:\xuhuohua\isaac-re-analysis\delivery-validation.json`；独立重新计算全资源磁盘 SHA-256 并重跑模型测试 |
| 超时补充与剩余失败 | `F:\xuhuohua\isaac-re-analysis\native-retry-validation.json`；基础失败记录保留，不能只报补充成功项 |
| 真实机器码差分范围 | `F:\xuhuohua\isaac-re-analysis\rng_items_work\native-emulation-results.json`；仅 5 个函数、人工内存与封闭调用范围 |

基础导出的 20,919 份 C 文本中有 5,045 份含 `WARNING:`。该计数包括不同性质的反编译警告，不等于 5,045 个已确认游戏缺陷；没有警告也不保证正确。全量集合包括运行库与跳板，不应全称为独立游戏玩法函数。

## 不能由当前材料推出的结论

- 不能据静态版本字符串断言实际启动后的补丁版本；未运行目标游戏。
- 不能把跨版本/语言包累计房间数当运行时唯一房间数。
- 不能把整个伤害函数有伪代码当作所有角色、状态、道具分支均已验证。
- 不能把人工存档样本放入真实存档目录；现已证实空块 11 的人工样本不满足恢复出的读端布局，尾计数错位 36 字节，不能声称往返成功。
- 不能把 Ghidra 成功生成 C 文本当作没有类型错误或控制流错误。
- 不应以此工程宣称恢复了原始源码或可以一键重编译原游戏。
