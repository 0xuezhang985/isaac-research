# RE-102 — 115 通灵板：灵体标志、泪颜色与射速进入点

运行目录：`F:/xuhuohua/isaac-rea-deepseek-results/RE-102/20261017T071500Z`
目标：`F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe`
SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`（9362440 字节，PE32 i386，ImageBase `0x00400000`，SizeOfImage `0x92c000`）
稳定记录 ID：`passives:collectible:115@112`
资源记录：`items.xml` 第 115 条 `<passive cache="tearflag tearcolor firedelay" ... id="115" name="#OUIJA_BOARD_NAME" />`（sha256 `ee567ed9…64b7`）

本卡全部结论来自**既有 REA/Ghidra 导出 + 只读 PE 字节 + 资源记录**，没有启动游戏、没有新建反编译、没有运行期观测。
证据等级用词：`static-instruction`（原指令/原字节可核）、`resource-record`（XML/Lua 记录）、`hypothesis`（结构推断）、`unknown`（有界否定或未查）。

---

## 0. 一句话结论

115 在原生里有**三条互相独立的生产线**，它们写的是三个不同字段，进入点完全不同：

| 字段 | 缓存位门控 | 115 的写入方式 | 数值 |
|---|---|---|---|
| `player+0x1488` TearFlags | `0x1574 & 0x20` (CACHE_TEARFLAG) | 128 位 `\|=` 常量 `0x00c34bb0` | dword0 bit0 = `0x00000001`（TEAR_SPECTRAL），布尔，不叠份数 |
| `player+0x1498` / `player+0x14c4` 两个 44 字节 ColorMod | `0x1574 & 0x40` (CACHE_TEARCOLOR) | 两个 ColorMod 各做一次 `*=` | `Color(1.5, 2.0, 2.0, 0.5)`，布尔，不叠份数 |
| tears 累加器 T（→ 曲线 → MaxFireDelay） | `0x1574 & 0x2` (CACHE_FIREDELAY) | 与 669/564/255/72 求和后 `×0.5` 加进 T 小计 | **每份 +0.5**，按份数线性叠加 |

射速变化的进入点是 **T（曲线前的 tears 统计量）**，不是 baseRate，也不是最终 MaxFireDelay；它只经由曲线 `D=max(5,16−6·sqrt(1.3T+1)−6·min(T,0))` 才影响 `player+0x1460`。

---

## 1. Q1 — 115 实际写的标志位、颜色字段、覆盖优先级、条件与份数

状态：**answered**（颜色四元数、字段地址、乘算语义、条件链、份数语义均已指令级确认；仅"这两个 ColorMod 在渲染管线里的正式名字"是 hypothesis）

### 1.1 灵体标志：TEAR_SPECTRAL = bit0

**写入点（原始字节）**

```
00769426  8d8788140000      LEA EAX,[EDI + 0x1488]      ; EAX = &player->TearFlags
0076943b  8985a0fbffff      MOV dword ptr [EBP-0x460],EAX ; 保存到栈槽
...
007694d0  6a00              PUSH 0x0
007694d2  6a73              PUSH 0x73                    ; 115
007694d4  8bcf              MOV ECX,EDI                  ; this = player
007694d6  e805720000        CALL 0x007706e0              ; HasCollectible(115,false) -> AL
007694db  84c0              TEST AL,AL
007694dd  0f8508010000      JNZ 0x007695eb
...
007695eb  8b8da0fbffff      MOV ECX,dword ptr [EBP-0x460] ; this = player+0x1488
007695f1  68b04bc300        PUSH 0xc34bb0                 ; src = BitSet128 常量
007695f6  e8f5c5ccff        CALL 0x00435bf0               ; 128 位 operator|=
```

`FUN_00435bf0` 的伪代码（`native_full/pseudocode/00435bf0.c`）对 4 个 dword 全做 OR，是 thiscall 的 `BitSet128::operator|=`。

**常量字节核验**（`pe_rva_read.py 0xc34bb0 0x10`，`.data` 文件偏移 `0x00832bb0`）：

```
00c34bb0  01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
```

即 `BitSet128(0x1,0,0,0)` = dword0 bit0。`enums.lua` 中 `TEAR_SPECTRAL = TEARFLAG(0)`（注释 "Ouija board type tear (goes thru obstacles)"）。相邻常量交叉印证位序：`0x00c34ba0` 实测 `0x00000004` = bit2 = `TEAR_HOMING`；`0x00c34b50` 实测 `0x00000002` = bit1 = `TEAR_PIERCING`（RE-101 已核）。**不是按名字猜的位，是按字节定的位。**

**条件链（同一置位块 0x007695eb 的全部入口）** — 任一成立即 OR 同一个常量：

| 地址 | 条件 | 说明 |
|---|---|---|
| `0x007694d6` | `HasCollectible(0x73)` | 115 本体 |
| `0x007694ec` | `HasCollectible(0x9f)` = 159 | Spirit of the Night |
| `0x007694fd` | `FUN_009305f0(0x73)` | player+0x1508 容器内条目类型 ∈{1,3,4} 的 115 |
| `0x0076950e` | `FUN_005b1780(8)` | 形态 8（HasPlayerForm） |
| `0x00769524` | `HasCollectible(0x150)` = 336 | Dead Onion（RE-103 范围） |
| `0x0076953a` | `HasCollectible(0x17b)` = 379 | Pupa Duplex |
| `0x00769550` | `HasCollectible(0x166)` = 358 | The Wiz |
| `0x00769564` | `FUN_009305f0(0x166)` | 容器内 358 |
| `0x00769571..0x00769584` | `player+0x13c0 ∈ {0xa,0x1f,0x27}` | 玩家类型（数值原样记录，不命名） |
| `0x0076958e` | `player+0x2c==1 && player+0x1aec==0x3b` | 主玩家且子类型 0x3b |
| `0x0076959a` | `player+0x13c0 == 0x11` | 玩家类型 0x11 |
| `0x007695a1` | `player+0x2c==1 && player+0x1aec==0x3a` | 主玩家且子类型 0x3a |
| `0x007695aa` | `byte[player+0x20a9] != 0` | 布尔快照字节 |
| `0x007695bf` | `FUN_00930a70(0x2a5) == 1` | 677 Astral Projection **份数恰为 1** |
| `0x007695cf` | `FUN_00930680(0x42)` | 饰品查询（id 66） |
| `0x007695dc` | `FUN_00930680(0x65)` | 饰品查询（id 101） |
| `0x007695e9` | `FUN_00930680(0x70)` | 饰品查询（id 112） |

注意 `0x007695bf` 是本段唯一带份数比较的条件（`==1`，属于 677 而非 115），进一步说明 115 走的是纯布尔路径。

### 1.2 泪颜色：两个 ColorMod，乘算

**字段结构（指令 + 构造器双重确认）**

- 玩家构造器 `0x00753da0` 在 `0x00753f1e..0x00753f82` 连续写 `0x1498,0x149c,0x14a0,0x14a4 = 1.0f`、`0x14a8..0x14c0 = 0`（11 个 dword），紧接着 `0x00753f8c..` 写 `0x14c4,0x14c8,0x14cc,0x14d0 = 1.0f`。
- 因此 `player+0x1498` 与 `player+0x14c4` 各是**一个 44 字节（11 float）ColorMod**：`[0..3]=RGBA`，`[4..7]=colorize RGBA`，`[8..10]=offset RGB`。布局由 `FUN_004238f0`（构造：`[0]=XMM1,[1]=XMM2,[2]=XMM3,[3]=栈参`）与 `FUN_006831c0`（乘算：逐 dword 相乘、colorize 取均值、offset 相加）共同确定。

**115 的颜色块（原始字节）**

```
0076aac4  6a00              PUSH 0x0
0076aac6  6a73              PUSH 0x73                    ; 115
0076aac8  8bcf              MOV ECX,EDI
0076aaca  e8115c0000        CALL 0x007706e0              ; HasCollectible(115)
0076aacf  84c0              TEST AL,AL
0076aad1  0f85c2000000      JNZ 0x0076ab99
0076aad7  6a73              PUSH 0x73
0076aad9  8bce              MOV ECX,ESI                  ; ESI = &player->0x1508 容器
0076aadb  e8105b1c00        CALL 0x009305f0              ; 容器条目扫描
0076aae0  84c0              TEST AL,AL
0076aae2  0f85b1000000      JNZ 0x0076ab99
...
0076ab99  f30f101d30a6ba00  MOVSS XMM3,dword ptr [0x00baa630]   ; 2.0f
0076aba1  f30f100d28a5ba00  MOVSS XMM1,dword ptr [0x00baa528]   ; 1.5f
0076aba9  0f28d3            MOVAPS XMM2,XMM3                    ; 2.0f
0076abac  51                PUSH ECX
0076abad  8d8db4fcffff      LEA ECX,[EBP + 0xfffffcb4]
0076abb3  c704240000003f    MOV dword ptr [ESP],0x3f000000      ; 0.5f (alpha)
0076abba  e8318dcbff        CALL 0x004238f0                     ; Color(1.5, 2.0, 2.0, 0.5)
0076abbf  50                PUSH EAX
0076abc0  8d8f98140000      LEA ECX,[EDI + 0x1498]
0076abc6  e8f585f1ff        CALL 0x006831c0                     ; player+0x1498 *= Color
0076abcb  f30f101d30a6ba00  MOVSS XMM3,dword ptr [0x00baa630]
0076abd3  f30f100d28a5ba00  MOVSS XMM1,dword ptr [0x00baa528]
0076abdb  0f28d3            MOVAPS XMM2,XMM3
0076abde  51                PUSH ECX
0076abdf  8d8de0fcffff      LEA ECX,[EBP + 0xfffffce0]
0076abe5  c704240000003f    MOV dword ptr [ESP],0x3f000000
0076abec  e8ff8ccbff        CALL 0x004238f0
0076abf1  8db7c4140000      LEA ESI,[EDI + 0x14c4]
0076abf7  50                PUSH EAX
0076abf8  8bce              MOV ECX,ESI
0076abfa  e8c185f1ff        CALL 0x006831c0                     ; player+0x14c4 *= Color
0076abff  eb06              JMP 0x0076ac07
```

常量字节（`.rdata`）：`0x00baa528 = 0x3fc00000 = 1.5f`，`0x00baa630 = 0x40000000 = 2.0f`，栈参 `0x3f000000 = 0.5f`。

**结论（不按名称猜颜色）**：115 把 `player+0x1498` 与 `player+0x14c4` 的**基础 RGBA 各乘一次 `(1.5, 2.0, 2.0, 0.5)`**。因为传入 Color 的 colorize 分量为 0、offset 为 0，`FUN_006831c0` 的 colorize 均值分支与 offset 加法都不生效——**其他道具设的 colorize/offset 不会被 115 抹掉**。

**颜色侧的条件比标志侧更宽**：`0x0076ab99` 的入口除 115 的 `0x0076aad1`/`0x0076aae2` 外，还包括 159(`0x0076ab2c`)、185(`0x0076ab3e`)、玩家类型 `0x13c0 ∈ {0xa,0x1f,0x27}`(`0x0076aaf1/0x0076aafa/0x0076ab03`)、主玩家子类型 0x3b(`0x0076ab16`)、`0x13c0==0x11`(`0x0076ab47`)、子类型 0x3a(`0x0076ab56`)、`byte[+0x20a9]`(`0x0076ab5f`)、677 份数==1(`0x0076ab70`)、饰品 66/101/112(`0x0076ab7d/0x0076ab8a/0x0076ab97`)。也就是说 `0x0076ab99` 是**"灵体组"共用颜色块**，115 只是组内第一个判定点；组内先后不影响结果（同一块）。

**覆盖优先级**：该 tearcolor 段是"两遍 + 尾部"结构：

1. 段首 `0x00769c92..0x00769c9e` 把 `player+0x14c4` 重置为默认 `(1,1,1,1)`。
2. 第一遍（`0x00769cb9..0x0076a3b8`）命中者用 `FUN_00682fb0` 写 `player+0x14c4` 的 **colorize**（`in_ECX[4..7]`），然后 `JMP 0x0076a3bd`；`0x0076a3bd` 写完后 `0x0076a3d4` 把 `player+0x1498` **重置为默认**。
3. 第二遍（`0x0076a43e..0x0076ab97`）命中者用 `FUN_00682f20` 写 `player+0x1498` 的**基础 RGBA**（`in_ECX[0..3]`），全部块都收敛到 `JMP 0x0076aac4`（含 `0x0076a4f6→0x0076a81e→0x0076a830`、`0x0076a6c2→0x0076a759→0x0076a775`、`0x0076a720→0x0076aab9` 等旁路）。
4. `0x0076aac4` 之后就是 115 的判定；命中则**乘算**并 `JMP 0x0076ac07` 跳过组内后续。

所以 115 对颜色的关系是**在已有结果上乘算（compose），不是覆盖（override）**：第二遍任何道具设的基础色都会被 115 再乘 `(1.5,2,2,0.5)`；反过来 115 也不会被后来的 159/185 覆盖，因为它自己跳到了尾部。

**尾部还有一次 alpha 改写**（`0x0076ac07`）：

```
0076ac07  8bcf              MOV ECX,EDI
0076ac09  e8f20a0700        CALL 0x007db700            ; 谓词：见下
0076ac0e  84c0              TEST AL,AL
0076ac10  7422              JZ 0x0076ac34
0076ac12  51                PUSH ECX
0076ac13  8d8f98140000      LEA ECX,[EDI + 0x1498]
0076ac19  c70424cdcc4c3e    MOV dword ptr [ESP],0x3e4ccccd   ; 0.1f
0076ac20  e85bc6c9ff        CALL 0x00407280            ; 只写 +0xc = alpha
0076ac25  51                PUSH ECX
0076ac26  8bce              MOV ECX,ESI
0076ac28  c70424cdcc4c3e    MOV dword ptr [ESP],0x3e4ccccd
0076ac2f  e84cc6c9ff        CALL 0x00407280
0076ac34  8b0d9016c700      MOV ECX,dword ptr [0x00c71690]  ; lua 宿主
0076ac3a  6a40              PUSH 0x40
0076ac3c  57                PUSH EDI
0076ac3d  e84e920f00        CALL 0x00863e90            ; Lua cache 通知 (0x40)
```

`FUN_007db700` 只读不写，条件是 `byte[+0x172]!=0 && player+0x13c0∈{0x1d,0x26} && player+0x1e68!=0 && 另一实体+0x161c!=-1 && 另一实体+0x161c < player+0x161c && 另一实体!=player`。**谓词语义未定名**（hypothesis：与"同一玩家的分身/影子"有关），但它的后果是确定的：成立时把两个 ColorMod 的 alpha 强制成 `0.1f`，115 算出的 `0.5` 被覆盖。

**份数**：115 的颜色侧只有 `HasCollectible` 与容器扫描两个布尔判定，没有份数调用 → **两份 115 与一份完全相同**。

### 1.3 两个 ColorMod 的下游（用于确认"颜色确实会被消费"）

- `player+0x14c4`：`0x007a0f50`（44 条指令）把 11 个 dword 整体拷到栈上（`0x007a0f7b` `MOVUPS XMM0,[EDI+0x14c4]`、`0x007a0f97`、`0x007a0fb0`），再作为参数压栈（`0x007a0faf PUSH ECX`）调用 `CALL dword ptr [EAX+0x3c]`（虚函数，未解析）。同型拷贝见 `0x00665c20`、`0x007009a0`。
- `player+0x1498`：`0x009f3db0` 处 `MOVUPS XMM0,[EBX+0x1498]` 读基础 RGBA；另有 7 处只传地址（`LEA`）。

字段正式名称（`TearColor` / `TearColorMod` 之类）**本卡不定名**，只保留地址与字节布局。

---

## 2. Q2 — 射速变化进入 T、baseRate 还是最终 MaxFireDelay

状态：**answered**（进入点、常量位模式、份数、运算顺序、上下限均已指令级确认；单位按原生字段单位陈述，不换算秒）

### 2.1 115 的贡献：`0.5 × 份数`，加进 tears 小计

段门控：`0x00764103 f6807415000002 TEST byte ptr [EAX+0x1574],0x2` → `JZ 0x00765733`（不脏就跳过整段 CACHE_FIREDELAY）。

```
007643c0  e8dbc80000        CALL 0x00770ca0        ; count(0x29d=669)
007643ce  8bf0              MOV ESI,EAX
007643d0  e8cbc80000        CALL 0x00770ca0        ; count(0x234=564)
007643de  03f0              ADD ESI,EAX
007643e0  e8bbc80000        CALL 0x00770ca0        ; count(0xff=255)
007643eb  03f0              ADD ESI,EAX
007643ed  e8aec80000        CALL 0x00770ca0        ; count(0x73=115)   <-- 115
007643f8  03f0              ADD ESI,EAX
007643fa  e8a1c80000        CALL 0x00770ca0        ; count(0x48=72)
007643ff  03c6              ADD EAX,ESI            ; 五者整数和
0076440a  660f6ec0          MOVD XMM0,EAX
0076440e  0f5bc0            CVTDQ2PS XMM0,XMM0
00764411  f30f5905d0a2ba00  MULSS XMM0,dword ptr [0x00baa2d0]   ; × 0.5f
00764419  f30f5885a4fbffff  ADDSS XMM0,dword ptr [EBP + 0xfffffba4]
00764421  f30f1185a4fbffff  MOVSS dword ptr [EBP + 0xfffffba4],XMM0
```

- `0x00770ca0` = `GetCollectibleNum(id, false)`：读 `player+0x16c8/+0x16cc` 的按 id 索引计数向量，再叠加复制/借用等来源，返回**有效份数**（伪代码 `native_full/pseudocode/00770ca0.c`，5996 字节）。
- `0x00baa2d0` 实测 `0x3f000000 = 0.5f`。
- 五者求和后再乘 0.5，因此 **115 每份恰好 +0.5**（整数和转 float 无舍入误差，float32 在 2^24 内精确）。

### 2.2 小计 → T 的交接点

```
00764597  660f6ec0          MOVD XMM0,EAX
0076459b  0f5bc0            CVTDQ2PS XMM0,XMM0
0076459e  f30f590544a2ba00  MULSS XMM0,dword ptr [0x00baa244]   ; × 0.35f（101 的份数）
007645a6  f30f5885a4fbffff  ADDSS XMM0,dword ptr [EBP + 0xfffffba4]
007645ae  f30f11858cfbffff  MOVSS dword ptr [EBP + 0xfffffb8c],XMM0 ; -> T = [EBP-0x474]
```

`[EBP-0x474]` 就是曲线读取的 T（`0x00764825 MOVSS XMM1,[EBP+0xfffffb8c]`）。所以 115 的 +0.5 是**加进 T**，T 之后还会被 245/625/形态 7 等用 `SUBSS` 继续改（`0x007647a5`、`0x007647da`、`0x00764808`、`0x00764831`）。

### 2.3 曲线与最终钳位（原生顺序）

```
0076484f  83b8c418000000    CMP dword ptr [EAX + 0x18c4],0x0    ; 有符号 >0 -> T += 1
00764864  f30f590dcca4ba00  MULSS XMM1,dword ptr [0x00baa4cc]   ; × 1.3f
00764882  f30f58c8          ADDSS XMM1,XMM0                    ; + 1.0f ([0xbaa454])
0076488e  e8dd82cbff        CALL 0x0041cb70                    ; max(0, ·)
00764897  e8c4c9ccff        CALL 0x00431260                    ; sqrt（float64 内部）
007648c7  f30f5905a4a7ba00  MULSS XMM0,dword ptr [0x00baa7a4]   ; 6·S
007648db  f30f100d5ca8ba00  MOVSS XMM1,dword ptr [0x00baa85c]   ; 16.0f
007648e3  f30f5cc8          SUBSS XMM1,XMM0                    ; 16 − 6S
007648eb  f30f5905a4a7ba00  MULSS XMM0,dword ptr [0x00baa7a4]   ; 6·min(T,0)
007648fd  f30f5cc8          SUBSS XMM1,XMM0                    ; − 6·min(T,0)
00764909  e86282cbff        CALL 0x0041cb70                    ; max(5.0, ·)   [0x40a00000]
00764939  f30f5ec8          DIVSS XMM1,XMM0                    ; 30.0f / (D + 1.0f)
```

常量字节：`0xbaa4cc=0x3fa66666(1.3)`、`0xbaa454=0x3f800000(1.0)`、`0xbaa7a4=0x40c00000(6.0)`、`0xbaa85c=0x41800000(16.0)`、`0xbaa8d0=0x41f00000(30.0)`、`0xbaa244=0x3eb33333(0.35)`。

末端钳位与写回：

```
0077053a  ba90f4b100        MOV EDX,0xb1f490                    ; 0xbf400000 = -0.75f
0077053f  8d8f60140000      LEA ECX,[EDI + 0x1460]
0077054d  e81ec6caff        CALL 0x0041cb70                    ; max(delay, -0.75)
00770552  8b00              MOV EAX,dword ptr [EAX]
00770554  898760140000      MOV dword ptr [EDI + 0x1460],EAX   ; MaxFireDelay
```

### 2.4 回答三选一

| 候选 | 是否 115 的进入点 | 依据 |
|---|---|---|
| tears T | **是** | `0x007643ed` 计数 → `0x00764411 ×0.5` → `0x00764419` 加入 `[EBP-0x45c]` → `0x007645a6` 并入 T(`[EBP-0x474]`) |
| baseRate（曲线输出的 `30/(D+1)`） | 否 | 115 不出现在 `0x00764945..0x007655dd` 的 rate 直接加数/倍率区 |
| 最终 MaxFireDelay | 否（只间接） | 115 无任何 `0x00770ca0`/常量写入 `player+0x1460` 的路径；`0x00770554` 是唯一写回点 |

**单位**：T 是无量纲 tears 统计量；D 与 `player+0x1460` 同单位（原生 MaxFireDelay 字段单位）；`30/(D+1)` 是派生的 rate。本卡不做秒换算、不做帧率换算。

**上下限**：T 侧无显式 clamp（曲线用 `6·min(T,0)` 处理负值，`D` 下限 `5.0`）；最终 `player+0x1460` 下限 `-0.75`（`0xb1f490`）。**没有上限钳位**。

### 2.5 与既有证据的对应

- `docs/NATIVE-FIRE-RATE.md` 第 76 行已记 `7643c0..764421：0.5*(669+564+255+115+72计数)`；本卡用原指令补全了 `0x007643ed` 的确切调用、`0x00764411` 的常量地址与 `0x007645a6` 的 T 交接点。
- `docs/NATIVE-FIRE-DELAY-FINALIZE.md` 记 `0x77054d` 的 `-0.75` 钳位与 `0x770554` 写回；本卡复核一致（该文档的 `EBP-0x460` 命名与本文 `[EBP-0x45c]` 有 4 字节差，本文一律以原指令的 EBP 实际偏移为准）。
- **多语言 +0.5/+0.4 冲突的裁定（仅原生侧）**：本 build 的常量是 `0x3f000000 = 0.5`，按份数线性；`+0.4` 在本 build 无对应常量或路径。UI 上"面板显示值"如何由 T 派生不在本卡范围。

---

## 3. Q3 — 向量（静态推导，非实测）

状态：**answered**（数值为按原指令顺序的 float32 复算；`basis = static-prediction`，不是运行期观测）

复算脚本严格按 `0x00764841..0x00764945` 的运算顺序：`S=sqrt(max(0,T*1.3+1))`，`D=max(5, 16−6S−6·min(T,0))`，`R=30/(D+1)`，每步 float32 舍入。

| 向量 | 输入 | T | D（MaxFireDelay 候选） | R = 30/(D+1) | 颜色（`0x1498` 基础 RGBA） | 标志 bit0 |
|---|---|---|---|---|---|---|
| V1 基线 | 无 115，无其他 | 0 | 10.0 | 2.7272727 (`0x402e8ba3`) | (1,1,1,1) | 0 |
| V2 一份 115 | `has115=1` | 0.5 | 8.2928600 | 3.2282848 (`0x404e9c38`) | (1.5,2.0,2.0,0.5) | 1 |
| V3 两份 115 | `count115=2` | 1.0 | 6.9005489 | 3.7972045 (`0x40730566`) | (1.5,2.0,2.0,0.5)（与 V2 同） | 1（与 V2 同） |
| V4 115 + 追踪色 | `has115=1, has3=1` | 0.5 | 8.2928600 | 3.2282848 | (0.6,0.3,0.76,0.5) | 1 |
| V5 移除 115 | `had115=1 → has115=0`，`0x40` 脏 | 0 | 10.0 | 2.7272727 | (1,1,1,1) | 0 |

V4 的推导链（全部有原指令）：
1. 第二遍 `0x0076a649/0x0076a65a` 命中 `HasCollectible(3)` → `0x0076a922` 用 `0x00682f20` 把 `0x1498` 基础色设为 `(0x3ecccccd=0.4, 0x3e19999a=0.15, 0x3ec28f5c=0.38, 1.0)`，`0x0076a960 JMP 0x0076aac4`。
2. 115 判定命中 → `0x0076ab99` 乘 `(1.5,2,2,0.5)` → `(0.6,0.3,0.76,0.5)`（float32 位模式 `0x3f19999a,0x3e99999a,0x3f428f5c,0x3f000000`）。
3. 同一遍里 115 还会把 `0x14c4` 基础色从 `(1,1,1,1)` 乘成 `(1.5,2,2,0.5)`；`0x14c4` 的 colorize 已由第一遍 `0x0076a2e1..0x0076a303` 设为 `(0x40400000=3.0, 1.0, 0x40600000=3.5, 1.0)`，115 不修改 colorize。
4. 追踪（item 3）不参与射速：firedelay 段（`0x00764103..0x00765733`）内唯一一条 `PUSH 0x3` 在 `0x00765033`，是 `CALL 0x005b1780`（HasPlayerForm）的参数，不是 `0x00770ca0` 的道具 id。故 V4 的 T 与 V2 相同。

**版本与特殊武器例外**：以上全部针对本 build（sha256 见首部）。武器类型分流（`weaponType==2` 除 3、`==5` 除 2.5、`==10` 乘 0.5 等）发生在曲线**之后**的 rate 区（`0x007651c6` 起），115 的 +0.5 在该区之前已进入 T，因此**对任何武器类型都先加 0.5**，但最终 MaxFireDelay 的倍率不同。Brimstone 类（118/531）另有独立块，不在本卡范围。

---

## 4. 有界否定与未查明项

| 项 | 做法 | 结果 |
|---|---|---|
| 115 是否有第二条射速路径 | 全函数扫 `PUSH 0x73`（6 处：`0x007643e7`、`0x007694d2`、`0x007694f9`、`0x0076aac6`、`0x0076aad7`、`0x0076e2df`） | 只有 `0x007643e7` 在 firedelay 段内 |
| 115 是否叠份数改颜色/标志 | 检查两个判定点的调用目标 | `0x007706e0`(HasCollectible)/`0x009305f0`(容器扫描) 均为布尔；颜色块无 `0x00770ca0` |
| `0x0076e2df` 是否改属性 | `FUN_00763370` 169 条指令扫 `0x1488/0x1498/0x14c4/0x1574/0x1460` | 0 命中；该函数按 `Entity_Familiar` 动态转型并写 `piVar3[0x3ba]`，属使魔侧记录，不是本卡字段的生产者（具体语义未定名） |
| `FUN_007db700` 的语义 | 读伪代码 + 字段测试 | 未定名（hypothesis：分身/影子判定）；只影响 alpha=0.1 的覆盖 |

未解决（见 `result.json` 的 `unknowns`）：
1. `player+0x1498` 与 `player+0x14c4` 的正式字段名与渲染用途分工（一个有整份拷贝进发射调用，一个被 `MOVUPS` 读基础色）。
2. `FUN_007db700` 的语义与触发场景。
3. `FUN_00763370`（使魔侧）与 115 的关系。
4. 面板"Tears"显示值与 T 的换算关系（本卡只给原生 T/D/R）。
5. 缓存位 `0x2/0x20/0x40` 的清除点（与 RE-101 的 U1 同源，未在本卡闭合）。

---

## 5. 方法与合规

- 只读：`pe_rva_read.py` 以 `rb` 打开 PE，只写 stdout；`dump_range.py`/`scan_spectral_refs.py` 只读 `instructions.jsonl.gz`。
- 未修改、未移动、未重命名、未删除任何原有文件；未改游戏、未改移植完成度、未恢复 Codex 自动化。
- 未启动 REA 的 `open_binary`（Ghidra 工程会落到成果目录之外），未新建反编译，未做 prepared-execution。
- 本目录新增文件：`report.md`、`result.json`、`sources.json`、`vectors.json`、`checks.json`、`pe_rva_read.py`、`dump_range.py`、`scan_spectral_refs.py`、`evidence/*`。

### 证据文件

| 文件 | 内容 |
|---|---|
| `evidence/instruction-excerpts.txt` | 9 段原指令摘录（A 标志门控/B 灵体条件链/C 颜色门控/D 115 颜色判定/E 灵体颜色块/F firedelay 贡献/G T 交接/H 曲线/I 钳位写回） |
| `evidence/constants-RE102.txt` | 9 个常量地址的 PE 字节与 LE dword |
| `evidence/spectral-refs-scan.txt` | 全库 `0xc34bb0/0xc34ba0/0xc34b90` 引用（44 条）与 `[+0x1574]` 访问（201 条） |
| `evidence/tearcolor-section-raw.txt` | `0x00769c8c..0x0076ac48` 全段 873 条指令 |
| `evidence/fn00763570-test-0x40.txt` | `TEST …,0x40` 的定位结果（含 `0x00769c83` 颜色门控） |
