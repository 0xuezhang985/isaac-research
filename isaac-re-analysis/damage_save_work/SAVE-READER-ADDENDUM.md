# PersistentGameData 读端补充复核

日期：2026-10-15。范围仅为该安装版本的持久化进度文件；不覆盖续局文件、云端/本地冲突仲裁或所有写入门控。未启动游戏、未读取真实存档、未改写游戏。这里的新增结论来自独立 Ghidra 导出与原始指令复核，**不是原 REA 会话追加 Evidence**。

## 1. 分析来源与可追溯性

二进制 SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。

- 原 REA/Ghidra 档案保留 `native_session/dmg-*.response.json` 与分报告 EvidenceID；本次不修改这些文件。
- 新档案：Ghidra 12.1.4，`Non-Returning Functions - Discovered` 关闭，`Known` 保留开启。`ConfigureIsaac.java` 设置选项，`ExportIsaac.java` 第41–55行在导出前断言 logger 存在且非 no-return、两个分析选项符合预期。禁用的是发现式推断，不是将所有函数声明成会返回。
- 读端：`F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00926f10.c`，SHA-256 `edbe981c681bf5fb2f8b22414a40f8698fd3f08f31a89c5c6e17ba6559d1c971`。
- 写端：同目录 `009282e0.c`，SHA-256 `5ecfb89c3b7403b5e91f29d70266c77c8db630f8d0169872be7c41afcc955fbe`。
- 只读设置：同目录 `009299e0.c`，SHA-256 `bc4bde377d9344881cdd6c423a7618c735cd3b826b9a2ac1e843e44f40887484`。
- 完整的已读输入路径、实际文件哈希、配置脚本哈希、函数记录快照见 `corrected-profile-evidence.json`。只对已落盘的单函数文件取哈希，不把仍在增长的全量导出容器哈希作为最终证据。
- `reader-corrected-instructions.json` 保存新导出的 `0x926f10` 单函数指令记录；`reader-reviewed-instructions.asm.txt` 是此次审核的边界片段。

## 2. 11 块身份与读取规则

以下业务名称来自 reader 本身的日志字符串，不再靠数组大小推测；其数值布局与原写端逐项对应。

| 块 | 原生日志名称 | 编译时元素数 | 元素读取宽度 | 对象偏移 |
|---:|---|---:|---:|---|
|1|Achievements|642|1|`+0x38`|
|2|Counters|523|4|`+0x2bc`|
|3|Level Counters|14|4|`+0xdc8`|
|4|Collectibles|733|1|`+0xae8`|
|5|Mini Bosses|7|1|`+0xe00`|
|6|Bosses|104|1|`+0xe07`|
|7|Challenge Counters|46|1|`+0xe6f`|
|8|Cutscene Counters|27|4|`+0xea0`|
|9|GameSettings|2|4|`+0xf0c`|
|10|Special Seed Counters|80|1|`+0xf14`|
|11|Bestiary Counters|四组映射，条目数可变|key/value各4|见下表|

前十块在第三个 u32 数量与预期不符时记录 severity=4 日志，**不是仅因数量不符立即返回失败**。循环同时受声明数量和 `metadata2` 限制；字节数组用元素索引比较 metadata2，word 数组用已读字节数比较 metadata2，只向编译时数组范围内写入。第9块另外将大于2的数量钳制为2；没有证据表明这里会主动跳过多出的字段。

字节数组并非按任意非零字节作真，而是 `signed char > 0`：原指令使用与零比较后的有符号 `SETG`，对应伪代码 ` '\0' < local_char `。当前 writer 输出的正常 bool 0/1 不受此区别影响。

块11先清空四个树容器，然后读取 groupCount。每个已知 group 的第二个 u32 必须按有符号数大于0才进入条目读取；条目数为该字段 `>>2`，每条实际读两个 u32。树节点 key/value 对应 `+0x10/+0x14`，相同 key 可更新已有值。四组业务名称（例如遇见/击杀的精确归属）尚未确定，不给数字 group ID 擅自命名。

| group ID | map/head 字段 | size 字段 |
|---:|---|---|
|1|`+0xf64`|`+0xf68`|
|2|`+0xf6c`|`+0xf70`|
|3|`+0xf74`|`+0xf78`|
|4|`+0xf7c`|`+0xf80`|

写端输出组顺序为4、2、3、1；读端按 group ID 分流，并非必须按此顺序才有对应分支。原函数出现树 size 达到 `0x0aaaaaaa` 的异常抛出路径；这不等于所有损坏输入都有严格完整的边界处理。

## 3. 版本、失败与正常返回边界

1. 读16字节头，比较06R/07R/08R/09R。无法匹配时进入 `0x927ca0` 的 wrong-header 日志，然后 `0x927cb3: xor al,al`，返回 false。
2. `0x927011–0x92705a` 通过 `0x683580(16,4)` 计算 body 校验，seek 到文件尾前4字节读取并比较。校验不符也去 `0x927cb3` 返回 false。
3. 即使识别到06R/07R/08R且校验通过，`0x92705f–0x927073` 仍记录 unsupported-version 并返回 false。因此“有历史头比较”等于“本 reader 可加载所有历史版本”是错误结论。09R进入读取主体。
4. seek到16读取对象 `+0xf84`；主循环每次先检查 EOF 与**上一轮** chunkId 是否在 `[0,11)`，再读取本轮 id 和 metadata2。本轮11仍会执行，下一轮终止。不得把它描述为“只读前10块”。
5. `0x927102–0x927106`：metadata2为0时直接返回主循环，不读取第三个u32或任何块载荷。未知顶层id同样没有通用“按metadata2 seek跳过”的逻辑。这个格式不是可随意忽略未知块的通用TLV解析器。
6. 正常循环结束后，`0x927c8a–0x927c9e` 从当前游标读取4字节到对象 `+0xf88`，设置 AL=1 并返回。**这个函数返回true不等于每次File读取都成功、游标恰好落在校验前或所有数据都有业务有效性检查。** File实现、短读/EOF状态、异常和上层回滚尚未逐项验证。

## 4. 原 4,068 字节人工样本的明确限制

保留 `artificial-layout-fixture.bin` 原字节与 SHA-256 `60b66c8574d0485deaced6e17d6d3efe6d776fc7be82d620254bd2660bb3655d`。它确实包含1–11块：块11模拟四个空 map，metadata2=0，随后仍有 groupCount=4 和四个空组头。这只复现写端的空容器布局，**不是完整有效存档或读写往返成功样本**。

根据上述指令，reader 遇到该块时会跳过 case11；下一轮因 id=11退出主循环，把 groupCount 误作尾计数：

| 字段 | 人工样本偏移/值 |
|---|---:|
|块11起点|4016|
|reader取尾计数的位置|4024，读得4|
|writer真正尾计数位置|4060，值1|
|两者偏移差|36字节|

这说明不能以该样本“有全部块且校验正确”代替往返验证；没有在游戏中重现，也没有证据证明真实对象允许走到四个map全空的同一状态，故不据此宣称实际存档损坏漏洞。

新增 `reader_boundary_tests.py` 使用全人工字节执行18项边界断言；`reader-boundary-results.json` 保存结果。另构造仅 group4 含 `(7,2)` 一项的4,076字节内存样本，使外层 metadata2非零，模型游标与 writer 尾计数对齐。**该对齐仅验证人工模型，不能证明游戏可接受此样本。** 原303项算法断言与原fixture不被此测试改写。

## 5. 修正 profile 仍不是干净源码

日志 `0xa112c0` 的假 no-return 截断已经解除，`009299e0.c` 现在完整显示日志之后 `*(char *)(this+1)=param_1`。这确认了 setter 的真实赋值，但未确认所有 writer 都检查该字段；只读门控仍保留范围限制。

读端仍有 overlap `0x927ca4/0x927ca5` 警告及不合理地址运算、LDT读取、无限循环等伪象。对应路径是 `0x927cd3` 调用 `0x4170d0`。后者导出显示调用不返回的 `std::_Xlength_error("map/set too long")`，但函数数据库的 `no_return` 属性仍为 false；其后的 `0x927cd8` 起实际是 switch 跳转表，反编译器错误地延续了控制流。正常返回/错误返回块以独立指令为准，不把这些伪象当游戏逻辑。

写端和 `0x683580` 中隐式 ECX 校验状态写回的类型/调用约定问题也未因关闭 no-return 推断而解决；`return 0xfedcba76` 等伪常量依旧不能采用。`decompile_complete=true` 只表明导出调用完成，不保证语义正确。

## 6. 校验算法的独立机器码差分验证

另一分析分支的 `F:\xuhuohua\isaac-re-analysis\rng_items_work\native-emulation-results.json` 与 `native-emulation-samples.json` 已读取复核：Unicorn 2.1.4 x86-32 在隔离内存中执行复制的原始 `0x683410–0x68357b` 指令，使用人工状态/字节，不执行操作系统、导入DLL或真实游戏进程。

- 88组 checksum 输入/初始态全部与 `checksum_model.update` 相同。
- 9处分片更新结果一致；原生指令生成的256项表全部与模型相同。
- 校验函数363字节 SHA-256：`1c30f1a32d833cf5e3893ab5271b08e7b124c18aec1fc7912eafa4d86341b5c7`。
- 原生生成表 SHA-256：`a4c0c018a8184ed06f0d0539f1910552ee16e6816d7c1a7849710b9d753df834`。
- 6,832次调用与816,720次执行前 hook 访问是**包含RNG测试的整个模拟套件总量**，不能全部算成checksum覆盖。hook计数包含合成返回停止点与被阻止的logger入口，**不是精确的硬件退休指令数**。

这是比两份手写Python互相比较更强的算术验证，但范围仍仅为隔离函数；不证明完整读端、writer副作用、游戏时序或存档验收。
