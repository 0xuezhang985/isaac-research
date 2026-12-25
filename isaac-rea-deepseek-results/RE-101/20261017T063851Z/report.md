# RE-101 — 48 丘比特之箭：贯穿标志（TearFlags / TEAR_PIERCING）

- 任务卡：`F:/xuhuohua/isaac-re-deepseek/tasks/RE-101.md`
- subjectKey：`collectible:48`（`passives:collectible:48@46`）
- 运行目录：`F:/xuhuohua/isaac-re-deepseek-results/RE-101/20261017T063851Z`
- taskStatus：**answered-static**（静态结论完整；未做原字节执行，未启动游戏）
- 目标：`F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe`
  - 观测 SHA-256 `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`（与卡片要求一致，本次实测）
  - image base `0x00400000`，PE32/i386，SizeOfImage `0x92c000`

---

## 0. 环境与证据来源（先说清限制）

本宿主会话（WorkBuddy）**没有** REA MCP 工具目录，`rea providers` 返回 `open: false`。
实测 `rea doctor`（`GHIDRA_INSTALL_DIR`/`JAVA_HOME` 指向第一套 Isaac 工具链）判定 Ghidra 12.1.4 与 JDK 21.0.12.1 全部 healthy（见 `../RE-000/20261017T063851Z/evidence/rea-doctor.txt`）。

为遵守“不得把缓存/数据库写回原目录”的硬约束，本次**没有** `open_binary`、**没有**新建 Ghidra 数据库、**没有**重做反编译。全部结论来自既有只读导出：

| 证据类型 | 来源 | evidence_origin |
|---|---|---|
| 原始指令字节/助记符 | `skyfall-bastion/.../qa/native-brimstone/config-source-instructions.json`（key `00763570`，12793 条指令，含原始字节列） | existing-ghidra-export |
| 全局指令索引 | `isaac-re-analysis/native_full/instructions.jsonl.gz`（20928 函数） | existing-ghidra-export |
| 伪代码 | `native_retry/pseudocode/00763570.c`、`native_full/pseudocode/*.c` | existing-ghidra-export |
| 常量原始字节 | 直接读 `isaac-ng.exe` 的 PE 节表映射（只读 `rb`） | native-bytes |
| 资源记录 | `repentance/resources-dlc3/items.xml`、`afterbirthp/resources/scripts/enums.lua` | resource-record |

未做：自然运行、准备态执行、浏览器/游戏验证。所有“行为”描述均为**静态推断**，不是观察到的运行结果。

---

## 1. 关键结构定位（本卡新成果）

`0x00763570` 是一个大函数（`0x00763570`–`0x007705ff`，约 12.8k 条指令），
按 cache 分组重算玩家派生属性。`ECX` 传入的 `this` 是 **Entity_Player**（`[EDI+0x2c]==1` 玩家类型判定，`[EDI+0x202c]`、`[EDI+0x20a9]` 角色标志）。

| 字段 | 偏移 | 宽度 | 证据 |
|---|---|---|---|
| `TearFlags`（BitSet128） | **player + 0x1488** | 16 字节（4×uint32） | 0x007692d6 `MOVUPS [EDI+0x1488],XMM0`；0x00769426 `LEA EAX,[EDI+0x1488]`；构造 0x00753da0 逐 dword 清零 `0x1488/0x148c/0x1490/0x1494` 后写 `0x1498=1.0f`、`0x149c=1.0f`（说明 16 字节位图到 `0x1498` 为止） |
| `_cacheFlags`（uint32） | **player + 0x1574** | 4 字节 | 0x007692b7 `MOV ECX,[EDI+0x1574]` + 0x007692bd `TEST CL,0x20`；`enums.lua` `CACHE_TEARFLAG = 0x20` |
| 道具容器（收集品/饰品共用 vector） | **player + 0x1508** | — | 0x007635d1 `LEA EDI,[EAX+0x1508]`；`+0x11`(=0x1519) 为 char 门控，`+4/+8` 为 vector begin/end，元素步长 16 字节，`entry[0]`=条目类型，`entry[1]`=id，`entry[2]`=份数 |

**位序**：`enums.lua` 的 `TEARFLAG(x) = x>=64 and BitSet128(0,1<<(x-64)) or BitSet128(1<<x,0)`。
即 bit x 落在 dword `x/32` 的第 `x%32` 位，小端。
`TEAR_PIERCING = TEARFLAG(1)` → dword0 bit1 → `0x00000002`。

**常量实测**（`pe_rva_read.py`，VA→文件偏移 `0x00832b50`，`.data`）：

```
0x00c34b50: 02 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
```

与 `BitSet128(0x2,0,0,0)` 逐字节一致。相邻常量交叉校验：
`0x00c34b40 = 0x00020000`（bit17 = `TEAR_WAIT`）、`0x00c34b60 = 0x00010000`（bit16 = `TEAR_ORBIT`），
说明这一片 `0xc34bxx` 就是按 16 字节对齐存放的 TearFlags 位图常量表。

---

## 2. Q1（answered）ID48 查询 → 标志写入

原始指令（`evidence/tearflag-chain-00763570.txt` B 段，逐字节可回查）：

```
007695fb  6a00            PUSH 0x0
007695fd  6a30            PUSH 0x30            ; 48
007695ff  8bcf            MOV ECX,EDI          ; ECX = Entity_Player*
00769601  e8da700000      CALL 0x007706e0      ; HasCollectible(48, false)
00769606  84c0            TEST AL,AL
00769608  7561            JNZ 0x0076966b       ; 有 48 -> 置位
...
0076966b  8b8da0fbffff    MOV ECX,dword ptr [EBP + 0xfffffba0]   ; == player+0x1488（见 C 段）
00769671  68504bc300      PUSH 0xc34b50        ; TEAR_PIERCING 位图
00769676  e875c5ccff      CALL 0x00435bf0      ; BitSet128::operator|= (this=ECX)
```

- `FUN_007706e0(id, bool)` = **HasCollectible**，返回 `bool`（`AL`）。语义证据：函数体先取条目，再处理 `player+0x20a9`（角色形态门控）、`player+0x2ef4/0x2ef0`（临时替换道具）、负数 id 走 `0x009e04b0`（特殊/反向 id）分支；调用点统一 `PUSH 0x0`（ignoreModifiers=false）。
- `FUN_00435bf0(BitSet128* src)` 是 **thiscall 的 `|=`**：`*ECX |= *src; ECX[1]|=src[1]; ECX[2]|=src[2]; ECX[3]|=src[3];`（128 位全 4 dword，见 `native_full/pseudocode/00435bf0.c`）。
- 累加器 `[EBP-0x460]` 在 0x00769426–0x0076943b 被赋为 `player+0x1488`，所以 **`|=` 直接原地改玩家字段**，不是临时变量回写。

**份数判断：不存在。** 整个 tearflag 段（`0x007692a9`–`0x00769c75`，708 条指令）中，
`0x007706e0`(HasCollectible) 出现 51 次、`0x00435bf0`(|=) 43 次、`0x009305f0`(非被动条目查找) 13 次，
而取份数的 `0x00930a30 / 0x00930a70 / 0x00930ae0` 只有 **1** 次（0x007695ba，用于道具 677 的 `count==1` 精确判断，服务的是另一个位图 `0xc34bb0`）。
→ **48 是纯布尔判定：1 份、2 份、N 份完全等价，只置 bit1 一次。**

### 同一个 `0xc34b50` 的完整 OR 链（0x007695fb–0x00769676）

| 顺序 | 地址 | 判定 | 目标 |
|---|---|---|---|
| 1 | 0x007695fd | `HasCollectible(48)` 丘比特之箭 | 置 bit1 |
| 2 | 0x0076960c | `HasCollectible(237)` 死亡之触 Death's Touch | 同上 |
| 3 | 0x0076961c | `FUN_009305f0(237)`：在 `player+0x1508` 同一 vector 里按 id=237 找**类型 ∈ {1,3,4}** 的条目（非被动类条目族） | 同上 |
| 4 | 0x0076962e | `HasCollectible(306)` 射手座 Sagittarius | 同上 |
| 5 | 0x0076963e | `FUN_007c7960() == 306` | 同上 |
| 6 | 0x0076964c | `HasPlayerForm(8)`（`FUN_005b1780`，读 `player+0x13f0+id` 字节表） | 同上 |
| 7 | 0x0076965b | `HasCollectible(336)` 死亡洋葱 Dead Onion | 同上 |

- 第 5 条 `FUN_007c7960` 无参、先 `HasCollectible(392)`（Zodiac 十二星座）门控，再从 12 项常量表 `0x00b6bb10` 用 Game Start Seed 的哈希取一项返回 → **推断为“当前星座道具 id”**，`== 0x132(306)` 即当前星座为射手座。此为 hypothesis（结构吻合，未做运行验证）。
- 第 3 条同理是 hypothesis：`FUN_009305f0` 的条目类型过滤为 `{1,3,4}`，`items.xml` 的 `<trinket>` 列表最大 id 远小于 237，237 不是普通饰品 id，故这里不写成“HasTrinket(237)”，只写实际比较内容。

**结论：48 与 237 是同一个 128 位位图的 OR，不覆盖、不叠加、无额外增效；两者同时拥有与只有其一，`TearFlags` 完全一致。**

---

## 3. Q2（answered）重算如何清旧状态

整个 TearFlags 是**每次全量重建**，不是增量维护：

```
007692b7  8b8f74150000    MOV ECX,dword ptr [EDI + 0x1574]
007692bd  f6c120          TEST CL,0x20          ; CACHE_TEARFLAG
007692c0  0f84b1090000    JZ 0x00769c77         ; 未置位 -> 整段跳过，字段原样保留
007692c6  0f10050091c700  MOVUPS XMM0,xmmword ptr [0x00c79100]
007692d6  0f118788140000  MOVUPS xmmword ptr [EDI + 0x1488],XMM0   ; 16 字节清零
```

- 清零点 `0x00c79100`：RVA `0x879100`，`.data` 节 `va=0x7f8000, vsize=0xa4aa4, rawsize=0x69e00` → RVA 落在 `raw` 之外的虚拟尾部，加载时由 PE 装载器零填充。因此该 `MOVUPS` 载入的是 **16 个 0 字节**，即真正全清（推断依据为节表几何，未做运行观察）。
- 清零后立刻从 0x007692d6 起按“道具/饰品/形态 → 位图常量”的顺序重新 OR，覆盖 `0x1488` 全部 16 字节。
- 段尾 `0x00769c61–0x00769c6a` 调 `FUN_00863e90(player, 0x20)`：该函数是 **Lua cache 变更通知**（函数体检查 `*(uint*)*DAT_00c71690 & 0x100` 后走 `FUN_00874310` + `luaL_unref`），不是清位；段首 `0x007692b2` 的 `FUN_00863e90(player, 0x10)` 是 `CACHE_SPEED` 通知。
- **`player+0x1574` 的 `0x20` 位由谁消费**：在本函数内未找到 `AND ... ,~0x20`（全库扫 `0x1574` 与 `AND/NOT` 组合 0 命中），推断由调用方在进入前清除。属**未解析**，见 §6。
- 初始化/重置侧：`FUN_00755470`（玩家初始化）`MOVUPS [EDI+0x1488],XMM0` 清零，同时 `0x1568=1.0f`、`0x156c=0`、`0x1574=0`（cache flags 全清）、`0x1570=0`；构造 `FUN_00753da0` 逐 dword 清零并置 `0x1498/0x149c=1.0f`。

**四种状态的字段变化（静态预测）**

| 场景 | `player+0x1488` dword0 | 说明 |
|---|---|---|
| 无 48 | bit1 = 0（其余位由别的道具决定） | 重建时不清则保持上一次值；置了 CACHE_TEARFLAG 则必然被清掉 |
| 1 份 48 | bit1 = 1 | |
| 2 份 48 | bit1 = 1 | 与 1 份完全相同，无叠加 |
| 移除 48 | bit1 = 0 | 仅在下一次 `CACHE_TEARFLAG` 重算后生效 |
| 48 + 237 | bit1 = 1 | OR，结果与单 48 相同 |
| 48 + 237 + 306 + 336 | bit1 = 1 | 同上，链上 7 个条件互相不叠加 |

---

## 4. Q3（partial）下游消费者入口（交 RE-106）

`player+0x1488` 的第一个消费者是**发射物生成**：整 16 字节被按值拷进新实体。

| 入口 | 证据 | 目标字段 |
|---|---|---|
| `FUN_005cd5c0`（setter） | `native_full/pseudocode/005cd5c0.c`：`*(int*)(ECX+0x410)=a1; +0x414=a2; +0x418=a3; +0x41c=a4;` | **Entity_Tear::TearFlags = tear+0x410**（16 字节） |
| `FUN_00794e50` @ `0x00796c07` | `MOVUPS XMM0,[EDI+0x1488]; SUB ESP,0x10; ... CALL 0x005cd5c0` | 玩家 → 泪弹 |
| `FUN_0077b020` @ `0x0077c9cf` | `MOVUPS XMM0,[EDI+0x1488]; ... CALL 0x00456830` | 玩家 → 另一类发射物（setter 写 `+0x428..0x434`） |
| `FUN_007aded0` @ `0x007adf86` | 逐 dword 拷 `player+0x1488/0x148c/0x1490/0x1494` → `Entity_Knife` `+0x410..0x41c`（RTTI 明示 `Entity_Knife`） | 玩家 → 刀 |
| `FUN_007ae030` @ `0x007ae12f` | 同上 | 玩家 → 刀 |
| `FUN_007a0970` @ `0x007a0ea8` | `MOVUPS [ECX+0x428]` + `[ECX+0x358]=3000.0f` | 玩家 → 发射物 |
| `FUN_007ae1d0` @ `0x007ae29e` / `0x007ae3bb` | `[EDI+0x420]` / `[ECX+0x428]` | 玩家 → 发射物 |
| `FUN_007bf6c0` @ `0x007bf72c` | 拷 `0x1488`（16B）+ `0x1498`（16B）到目标 | 状态快照 |
| `FUN_009f3540` @ `0x009f390a` | `MOVUPS XMM1,[EDI+0x1488]` 后用 `~0xc34bc0` 等常量做掩码，写 `[EAX+0x414]` | 发射物侧过滤某些位 |
| Lua 属性 | `0x0086a15e–0x0086a171`：`PUSH 0x1; PUSH 0x1488; PUSH "TearFlags"(0x00b70ddc); CALL 0x00883ab0` | **`TearFlags` 就是 `player+0x1488` 的对外名字（直接命名证据）** |

**有界否定（必须记录）**：
在 `native_full/instructions.jsonl.gz`（20928 函数全量指令）中搜索
`TEST/AND/BT [reg+0x410],0x2` 以及 `MOV reg,[reg+0x410]` 后 12 条内 `TEST/AND reg,0x2`，
**没有任何命中**属于 Entity_Tear 的碰撞判定。
即：**“贯穿”在碰撞时到底如何被消费（是否销毁泪弹、是否对同一敌人重复结算、伤害衰减）本卡未定位**，
留给 RE-106。RE-106 建议的下一条具体查询见 §6。

---

## 5. 给 Claude 的接入建议

1. **数据结构**：Demo 里 tear 的 `piercing` 不要做成独立布尔再与“237/306/336”各自加分支，应按原生模型做
   `tearFlags: u128`（或 4×u32）+ 一个 `TEAR_PIERCING = 1n << 1n`。
2. **生产端**：`piercing = has(48) || has(237) || has(306) || zodiac==306 || form8 || has(336) || itemListEntry(237, type∈{1,3,4})`，
   布尔 OR，**不看份数**。
3. **生命周期**：任何影响上述道具的拾取/移除都要把 `CACHE_TEARFLAG` 置位，重算时**先整体清零再重建**；
   Demo 若做增量 `|=` 而不清零，会出现“移除 48 后仍然贯穿”的错误。
4. **发射时快照**：泪弹在生成瞬间拷贝 16 字节，之后玩家再改变道具不影响已发射的泪弹（原生行为，见 §4 拷贝点）。
5. 不要把 `items.xml` 的 `cache="tearflag"` 当成“该道具一定写了 TearFlags”的证明：48 确实写，但 132/159/185/222 等
   在同一份 XML 里也标 `tearflag`，各自写的是别的位，需逐 ID 取证（RE-201）。

---

## 6. 未知与下一步

| # | 未知 | 已查范围 | 下一条具体查询 |
|---|---|---|---|
| U1 | `player+0x1574` 的 `0x20` 位在何处被清除（本函数只读不写） | 全库 `0x1574` + `AND/NOT` 组合 0 命中 | 在 `native_full/callgraph.jsonl` 查 `0x00763570` 的 callers，逐个看进入前的 cache 位处理 |
| U2 | 碰撞时 bit1 的真实消费点（销毁/穿透/重复伤害） | `+0x410` 直接位测试 0 命中；load-then-test 3 命中均非 Entity_Tear | 对 `FUN_005cd5c0` 的 callers 取 Entity_Tear vtable（`0x00b64eac`）前 28 个虚函数，逐个查是否读 `[this+0x410]` |
| U3 | `FUN_009305f0(237)` 的条目族身份（type∈{1,3,4} 各自语义） | `items.xml` 无 trinket 237 | 读 `FUN_009305f0` 的调用点全集，看 type=3/4 条目由哪个拾取路径产生 |
| U4 | `FUN_007c7960` 是否确为“当前星座 id” | 只看静态：`HasCollectible(392)` 门控 + 12 项表 + 与 306 比较 | 读 `0x00b6bb10` 起 12 项常量，核对是否等于 12 个星座道具 id |
| U5 | 48 在 `player+0x1464` 上的 `+0.25×份数` 与 `+0.35×份数` 两处数值累积（0x00764efd / 0x00766499 段） | 只确认了常量与写入目标，未确认该字段语义 | 交 RE-201；项目文档 `docs/NATIVE-FIRE-DELAY-FINALIZE.md` 把 `0x1464` 标为 shotSpeed，与本卡无冲突但**不可据此直接实现**，需 RE-201 复核 |

> 说明：U5 是本次顺带发现的反常点（丘比特之箭通常不认为有射速/射程加成）。本卡**不**把它写成结论，也不据此改任何数值；请 Claude 不要从本报告推断 48 有额外属性。

---

## 7. 停止条件

本卡 subject（`collectible:48` 的 tearflag 生产链）已静态闭合：查询点、调用目标、位域位宽、常量字节、清零与重建顺序、共存语义、下游拷贝入口均给出可回查地址。
碰撞消费点属 RE-106 范围，已按规则留 partial 并给出下一步查询，不再自行扩大。
未修改任何原有文件；全部产物只写在 `F:/xuhuohua/isaac-rea-deepseek-results/RE-101/20261017T063851Z`。
