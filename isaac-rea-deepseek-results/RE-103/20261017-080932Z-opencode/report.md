# RE-103 — 336 死亡洋葱：穿刺/灵体标志、泪颜色、射程与弹速进入点

运行目录：`F:/xuhuohua/isaac-rea-deepseek-results/RE-103/20261017-080932Z-opencode`
目标：`F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe`
SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`（9362440 字节，PE32 i386，ImageBase `0x00400000`，SizeOfImage `0x92c000`）
稳定记录 ID（subjectKey）：`passives:collectible:336@332`
资源记录：`items.xml` 第 341 条 `<passive cache="tearcolor tearflag range shotspeed" id="336" name="#DEAD_ONION_NAME" />`（sha256 `ee567ed9…64b7`）

本卡全部结论来自**既有 REA/Ghidra 导出 + 只读 PE 字节 + 资源记录**，没有启动游戏、没有新建反编译、没有运行期观测。
证据等级用词：`static-instruction`（原指令/原字节可核）、`resource-record`（XML/Lua 记录）、`hypothesis`（结构推断）、`unknown`（有界否定或未查）。

---

## 0. 一句话结论

336 在原生 `0x00763570` 里有**四条互相独立的生产线**，各自由 `player+0x1574` 的一位缓存标志门控，写入四个不同字段：

| 字段 | 缓存位门控 | 336 的写入方式 | 数值 |
|---|---|---|---|
| `player+0x1488` TearFlags | `0x1574 & 0x20` (CACHE_TEARFLAG) | 128 位 `\|=` 常量，**两次** | dword0 bit0 (`0x00c34bb0` = TEAR_SPECTRAL) **且** bit1 (`0x00c34b50` = TEAR_PIERCING)，布尔，不叠份数 |
| `player+0x1498` ColorMod（基础 RGBA） | `0x1574 & 0x40` (CACHE_TEARCOLOR) | 第二遍 `SET` 基础 RGBA + `SET` offset | 基础 `(0.5, 0.25, 0.1, 0.9)`；offset `(0,0,0)`；第二遍先命中先定，之后 115 可继续乘算 |
| `player+0x1464` ShotSpeed | `0x1574 & 0x4` (CACHE_SHOTSPEED) | 段内累加器 `SUBSS` | **每份 −0.4**，按 `GetCollectibleNum` 线性叠加 |
| `player+0x1480` TearRange | `0x1574 & 0x8` (CACHE_RANGE) | 段内累加器 `SUBSS`，尾部折入字段 | **每份 −60.0**；重置值 260.0，字段最终下限 40.0 |

336 **不进入 firedelay/曲线**（`items.xml` 无 `firedelay`，全库 `PUSH 0x150` 扫描在 firedelay 段内 0 命中）。
336 触及**下降**字段的唯一路径是 range 段尾部的耦合：`player+0x147c = player+0x1464² × player+0x147c`（当 >0 时）——即它的弹速下降会间接改变 `TearFallingAcceleration`。
与 48 的公共路径是同一条 `0x00c34b50` (bit1) 置位块；与 115 的公共路径是同一条 `0x00c34bb0` (bit0) 置位块；标志 OR 幂等，重复授予不可区分。

---

## 1. Q1 — 336 写完后的标志/颜色/射程/弹速、乘加顺序、边界与重复份数

状态：**answered**（四个域的门控、写入点、常量、份数语义、边界均已指令级确认；仅 ColorMod 的正式字段名与渲染分工是 hypothesis）

### 1.1 四个生产者与门控（`0x00763570` 内）

| 域 | 门控指令 | 段范围 | 336 写入点 |
|---|---|---|---|
| SHOTSPEED | `0x00767333 f6c104 TEST CL,0x4` → `0x00767336 JZ 0x00767a2e` | `0x00767333..0x00767a28` | `0x007675f2` |
| RANGE | `0x00767a2e f6c108 TEST CL,0x8` → `0x00767a31 JZ 0x0076866d` | `0x00767a2e..0x0076866d` | `0x00767ec8` |
| TEARFLAG | `0x007692bd f6c120 TEST CL,0x20` → `0x007692c0 JZ 0x00769c77` | `0x007692bd..0x00769c7d` | `0x007695f6` / `0x00769676` |
| TEARCOLOR | `0x00769c83 f6c140 TEST CL,0x40` → `0x00769c86 JZ 0x0076ac48` | `0x00769c83..0x0076ac48` | `0x0076a75f` |

四段的门控字节都取自同一份 `[EDI+0x1574]` 低字节拷贝（`0x007692b7`/`0x00769c6f` 等 `MOV ECX,[EDI+0x1574]`）。**四段互相独立：任一位不置位只跳过该段，其余照跑。**

### 1.2 灵体标志：336 同时授予 bit0(SPECTRAL) 与 bit1(PIERCING)

`FUN_00435bf0`（`native_full/pseudocode/00435bf0.c`）对 4 个 dword 全做 OR，是 thiscall 的 `BitSet128::operator|=`。

**SPECTRAL 路径（bit0）**：336 是共用置位块 `0x007695eb` 的 17 个入口之一。

```
0076951b  6a00              PUSH 0x0
0076951d  6850010000        PUSH 0x150                    ; 336
00769522  8bcf              MOV ECX,EDI
00769524  e8b7710000        CALL 0x007706e0               ; HasCollectible(336) -> AL
00769529  84c0              TEST AL,AL
0076952b  0f85ba000000      JNZ 0x007695eb
...
007695eb  8b8da0fbffff      MOV ECX,dword ptr [EBP-0x460] ; this = &player->0x1488
007695f1  68b04bc300        PUSH 0xc34bb0                 ; src = BitSet128
007695f6  e8f5c5ccff        CALL 0x00435bf0               ; operator|=
```

**PIERCING 路径（bit1）**：336 是共用置位块 `0x0076966b` 的入口之一（与 48 同块）。

```
00769659  6a00              PUSH 0x0
0076965b  6850010000        PUSH 0x150                    ; 336
00769660  8bcf              MOV ECX,EDI
00769662  e879700000        CALL 0x007706e0               ; HasCollectible(336) -> AL
00769667  84c0              TEST AL,AL
00769669  7410              JZ 0x0076967b                 ; 不是 336 就跳过（不置位）
0076966b  8b8da0fbffff      MOV ECX,dword ptr [EBP-0x460]
00769671  68504bc300        PUSH 0xc34b50                 ; src = BitSet128
00769676  e875c5ccff        CALL 0x00435bf0
```

**常量字节核验**（`pe_rva_read.py 0xc34bb0 0x10` / `0xc34b50 0x10`，见 `evidence/constants-RE103.txt`、`evidence/const-tearflag-table-00c34b00.txt`）：

```
00c34bb0  01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; dword0 bit0 -> TEAR_SPECTRAL
00c34b50  02 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; dword0 bit1 -> TEAR_PIERCING
```

`enums.lua`：`TEAR_SPECTRAL = TEARFLAG(0)`、`TEAR_PIERCING = TEARFLAG(1)`。相邻常量交叉印证位序：`0x00c34ba0` 实测 `0x00000004` = bit2 = `TEAR_HOMING`。**不是按名字猜的位，是按字节定的位。**

**结论**：336 走的是两条纯布尔路径（都只调 `HasCollectible`，不调 `GetCollectibleNum`）→ **重复持有 336 不会把同一位叠加两次**，也不会改变结果。

### 1.3 弹速：每份 −0.4

门控 `0x00767333 TEST CL,0x4`。336 项（累加器 `[EBP-0x460]` = `[EBP+0xfffffba0]`）：

```
007675b5  6850010000        PUSH 0x150                    ; 336 的下一次计数调用的实参
...
007675d5  e8c6960000        CALL 0x00770ca0               ; GetCollectibleNum(336) -> EAX
007675da  f30f108da0fbffff  MOVSS XMM1,dword ptr [EBP-0x460]
007675e2  8bcf              MOV ECX,EDI
007675e4  6a00              PUSH 0x0
007675e6  684b010000        PUSH 0x14b
007675eb  660f6ec0          MOVD XMM0,EAX
007675ef  0f5bc0            CVTDQ2PS XMM0,XMM0
007675f2  f30f590580a2ba00  MULSS XMM0,dword ptr [0x00baa280]   ; × 0.4f
007675fa  f30f5cc8          SUBSS XMM1,XMM0                     ; 累加器 -= 0.4*count(336)
007675fe  f30f118da0fbffff  MOVSS dword ptr [EBP-0x460],XMM1
```

`0x00baa280` 实测 `0x3ecccccd = 0.4f`。累加器最终经 `0x007676bc ADDSS` 与后续项一起写入：

```
007676c0  f30f118764140000  MOVSS dword ptr [EDI + 0x1464],XMM0   ; ShotSpeed
```

**注意区分**：紧邻的 `0x007675c1 MULSS …,0x00baa2d0(=0.5)` 用的是上一行 `CALL 0x0041cb60` 的返回值 `[EAX]`，**不是 336 的份数**，属另一项的项；336 的 0.4 只出现在 `0x007675f2`。段尾**本卡未见显式下限钳位**。

### 1.4 射程：每份 −60.0，重置 260.0，下限 40.0

门控 `0x00767a2e TEST CL,0x8`。**段首重置**：

```
00767a37  8db080140000      LEA ESI,[EAX + 0x1480]
00767a3d  c70600008243      MOV dword ptr [ESI],0x43820000        ; TearRange = 260.0f
00767a43  c780741400000000bec1  MOV dword ptr [EAX + 0x1474],0xc1be0000 ; TearHeight = -23.75f
00767a4d  c7807814000000000000  MOV dword ptr [EAX + 0x1478],0x0       ; TearFallingSpeed = 0
00767a57  c7807c14000000000000  MOV dword ptr [EAX + 0x147c],0x0       ; TearFallingAcceleration = 0
```

336 项（累加器 `[EBP-0x468]` = `[EBP+0xfffffb98]`）：

```
00767e87  6850010000        PUSH 0x150                     ; 336 实参
...
00767eab  e8f08d0000        CALL 0x00770ca0                ; GetCollectibleNum(336) -> EAX
00767eb0  f30f108d98fbffff  MOVSS XMM1,dword ptr [EBP-0x468]
00767ec1  660f6ec0          MOVD XMM0,EAX
00767ec5  0f5bc0            CVTDQ2PS XMM0,XMM0
00767ec8  f30f590550a9ba00  MULSS XMM0,dword ptr [0x00baa950]   ; × 60.0f
00767ed0  f30f5cc8          SUBSS XMM1,XMM0                     ; 累加器 -= 60.0*count(336)
00767ed4  f30f118d98fbffff  MOVSS dword ptr [EBP-0x468],XMM1
```

`0x00baa950` 实测 `0x42700000 = 60.0f`。累加器在 `0x00767f26..0x00767f36` 折入字段：

```
00767f2e  f30f588780140000  ADDSS XMM0,dword ptr [EDI + 0x1480]
00767f36  f30f118780140000  MOVSS dword ptr [EDI + 0x1480],XMM0
```

**数值下限**（段尾，对整字段而非仅 336 项）：

```
00768628  f30f100504a9ba00  MOVSS XMM0,dword ptr [0x00baa904]   ; 40.0f
00768630  0f2f8780140000    COMISS XMM0,dword ptr [EDI + 0x1480]
00768637  760a              JBE 0x00768643                       ; range >= 40 就跳过
00768639  c7878014000000002042  MOV dword ptr [EDI + 0x1480],0x42200000 ; 否则钳成 40.0f
```

`0x00baa904` 实测 `0x42200000 = 40.0f`。**40.0 是最终字段下限，不是 336 项的下限。**

### 1.5 泪颜色：第二遍 SET 基础 RGBA=(0.5,0.25,0.1,0.9)，offset=(0,0,0)

门控 `0x00769c83 TEST CL,0x40`。该 tearcolor 段是**两遍 + 收敛点**结构：段首 `0x00769c92` 把 `player+0x14c4` 重置为默认（`CALL 0x004071f0`）；第一遍（`0x00769cb9..0x0076a3b8`）用 `0x00682fb0` 写 `player+0x14c4` 的 colorize，全部收敛到 `0x0076a3bd`；`0x0076a3c8..0x0076a3da` 把 `player+0x1498` 重置为默认；第二遍（`0x0076a43e..0x0076ab97`）用 `0x00682f20` 写 `player+0x1498` 的**基础 RGBA**，全部收敛到 `0x0076aac4`。

336 是**第二遍**分支：

```
0076a725  6a00              PUSH 0x0
0076a727  6850010000        PUSH 0x150                    ; 336
0076a72c  8bcf              MOV ECX,EDI
0076a72e  e8ad5f0000        CALL 0x007706e0               ; HasCollectible(336) -> AL
0076a733  84c0              TEST AL,AL
0076a735  7443              JZ 0x0076a77a                 ; 不是 336 就跳过
0076a737  83ec10            SUB ESP,0x10
0076a73a  c744240c6666663f  MOV dword ptr [ESP+0xc],0x3f666666  ; A = 0.9f
0076a742  c7442408cdcccc3d  MOV dword ptr [ESP+0x8],0x3dcccccd  ; B = 0.1f
0076a74a  c74424040000803e  MOV dword ptr [ESP+0x4],0x3e800000  ; G = 0.25f
0076a752  c704240000003f    MOV dword ptr [ESP],0x3f000000      ; R = 0.5f
0076a759  8d8f98140000      LEA ECX,[EDI + 0x1498]
0076a75f  e8bc87f1ff        CALL 0x00682f20               ; SET base RGBA (in_ECX[0..3])
0076a764  6a00              PUSH 0x0
0076a766  6a00              PUSH 0x0
0076a768  6a00              PUSH 0x0
0076a76a  8d8f98140000      LEA ECX,[EDI + 0x1498]
0076a770  e89b88f1ff        CALL 0x00683010               ; SET offset = (0/255,0/255,0/255)
0076a775  e94a030000        JMP 0x0076aac4                ; 收敛点
```

四个立即数在内存里的顺序是 `[0]=0.5(R), [4]=0.25(G), [8]=0.1(B), [0xc]=0.9(A)`，即 **base RGBA = (0.5, 0.25, 0.1, 0.9)**。offset 写 0 是等价空操作（`0x00683010` = `int × 0.003921569`，0/255=0）。

颜色辅助函数身份（本卡由伪代码闭合）：

| 函数 | 语义 | 字段 |
|---|---|---|
| `0x00682f20` | SET base RGBA | `in_ECX[0..3]` |
| `0x00682fb0` | SET colorize RGBA | `in_ECX+0x10..0x1c` |
| `0x00682fe0` | SET offset RGB（原值） | `in_ECX+0x20..0x28` |
| `0x00683010` | SET offset RGB = `int/255` | `in_ECX+0x20..0x28` |

**覆盖优先级**：336 命中后 `JMP 0x0076aac4`，即**第二遍内先命中先定（first-match-wins）**；336 自己跳到收敛点，后续第二遍分支不再跑。因 336**不出现在第一遍（colorize）**，它不修改 `player+0x14c4` 的 colorize。**份数**：颜色侧只有 `HasCollectible` 一个布尔判定 → **两份 336 与一份完全相同**。

`0x0076a759` 这个 SET 块与 310（`0x0076a6c2 JMP 0x0076a759`）共用，但 336 压的是它自己的四个立即数 `(0.5,0.25,0.1,0.9)`。

### 1.6 重复份数语义汇总

| 域 | 取数函数 | 份数行为 |
|---|---|---|
| ShotSpeed | `GetCollectibleNum`（`0x007675d5`） | 线性：−0.4 × 份数 |
| TearRange | `GetCollectibleNum`（`0x00767eab`） | 线性：−60.0 × 份数 |
| TearFlags | `HasCollectible`（`0x00769524`/`0x00769662`） | 布尔：不叠 |
| TearColor | `HasCollectible`（`0x0076a72e`） | 布尔：不叠 |

`0x00770ca0 = GetCollectibleNum(id,false)` 返回**有效份数**（含复制/借用等来源，不是简单背包计数）。float32 在 2^24 内对整数份数精确，故 −0.4/份、−60/份无非线性误差。**两份 336 → ShotSpeed −0.8、TearRange −120，而标志与颜色与一份完全相同。**

### 1.7 没有 fire-delay

对整份指令库做 `PUSH 0x150` 全流扫描：`0x00763570` 内只有 **5 处**，全部落在四个域内（`0x007675b5`、`0x00767e87`、`0x0076951d`、`0x0076965b`、`0x0076a727`）；firedelay 段（`0x00764103..0x00765733`）内 **0 处**。这与 `items.xml` 的 cache 列表不含 `firedelay` 一致。另有 4 处落在 `0x00763570` 之外（见 §4）。

---

## 2. Q2 — TearRange 是距离还是寿命派生？普通泪弹的消费字段与原生单位

状态：**partial**（拷贝点、三处消费读点、以及"不是 Demo.tearLife 比例派生"已确认；**tear+0x820 的主消费点与 TearRange 的物理单位未闭合**）

### 2.1 拷贝点：FireTear 逐字段把 player+0x1480 拷进泪弹

`Entity_Player::FireTear`（`0x00790af0`，伪代码 `native_full/pseudocode/00790af0.c`）：

```
line 148:  piVar4[0x106] = *(int *)(in_ECX + 0x147c);   // dword 0x106 = 0x418 字节
line 150:  piVar4[0x208] = *(int *)(in_ECX + 0x1480);   // dword 0x208 = 0x820 字节
```

即发射一颗普通泪弹时，`player+0x1480`(TearRange) 被**逐字段原样位拷贝**到 `tear+0x820`，`player+0x147c`(TearFallingAcceleration) 拷到 `tear+0x418`。**这是随泪弹携带的独立字段，不是由 `Demo.tearLife` 比例派生的。**

### 2.2 三处消费读点（`0x006670f0`，见 `evidence/function-006670f0.asm.txt`）

| 地址 | 读法 | 与什么同尺度 |
|---|---|---|
| `0x00667353` | `MOVSS XMM1,[EDI+0x820]` → `0x00667363 MULSS XMM1,[0x00baa304]=0.6` → `0x00667367 COMISS [EDI+0x3a4]`（另一字段） | 与系数 0.6、字段 `+0x3a4` 作阈值比较 |
| `0x0066d7ee` | `MOVSS XMM0,[EDI+0x820]` → `SUBSS 60.0` → `MULSS` → `0x0066d82a CALL 0x0041cb70(max,20.0)` | 与常量 60、下限 20 同尺度；读作 `(range-60)×k` |
| `0x00672eec` | 读 `[EDI+0x820]` 并与 `[EDI+0x3a4]` 比较 | 与字段 `+0x3a4` 同尺度 |

**TearRange 的原单位与 0.6 系数、60 常量、下限 20 同尺度**，三处都把 range 当**距离/尺寸量纲**使用（与尺寸字段 `[EDI+0x3a4]` 直接比较），**不支持"由寿命派生"的读法**；同时 `FireTear` 把它整份拷贝到泪弹而非按 `tearLife` 比例算 → **336 的 −60/份 缩短的是每颗泪弹携带的射程字段**。

**旁证（UI/统计侧换算）**：`0084cc40.c` 第 49–53 行把 `param+0x1480 / 40.0` 存为面板显示量（line 43/94 另有 `30/(0x1460+1)` 与 115 的换算同源）。即面板 Range = `TearRange/40.0`；本卡只记该换算**存在**，不代入 336。

### 2.3 未闭合

- **哪个是主消费点**未定：三处读点各有分支上下文，`0x006670f0` 的整体语义与 `[EDI+0x3a4]` 的字段名未定名（U2）。
- **TearRange 的绝对基值**未闭合：range 段 `0x00767b19` 读 `[EDI+0x152c]` 作为基值之一，另有约 30 项加减/乘（形态、道具、100 号等）；本卡只闭合 336 的 `−60/份`、重置 `260.0`、下限 `40.0`（U7）。
- 故 **Q2 = partial**，不采用 `Demo.tearLife` 比例，也不做像素/秒换算。

---

## 3. Q3 — 与 48/115 的公共路径、接口与向量

状态：**answered**（公共路径与真例外均已定位；向量为静态推导，非实测）

### 3.1 公共路径 vs 真例外

**与 48（`0x30`）的公共路径**：48 与 336 都进入同一个 PIERCING 置位块 `0x0076966b`——48 在 `0x007695fd PUSH 0x30` → `0x00769608 JNZ 0x0076966b`；336 在 `0x00769669` 落穿。二者只 OR 同一个 `0x00c34b50`(bit1) → **同时存在时穿刺位仍只置一次，不是叠加，也不是真例外**。336 相对 48 的增量是它**额外**授予 bit0 SPECTRAL。

**与 115（`0x73`）的公共路径**：336 的灵体位进入共用置位块 `0x007695eb`（该块由 17 个入口共用，含 115/159/容器/形态 8/336/379/358 等，RE-102 已列），336 在 `0x00769524` 走布尔路径 → **与 115 同时存在时 bit0 也仍只置一次**。336 相对 115 的增量是 bit1 PIERCING 与颜色/射速/射程差异。

**真例外（336 独有）**：

- **颜色合成顺序**：336 的第二遍分支在设基础色后 `JMP 0x0076aac4`，而 **115 的颜色乘算判定点恰在 `0x0076aac4`**（`0x0076aaca CALL HasCollectible(0x73)`）。因此二者共存时：先 336 `SET` 基础色 `(0.5,0.25,0.1,0.9)`，再由 115 乘 `(1.5,2.0,2.0,0.5)`，结果 **`(0.75, 0.5, 0.2, 0.45)`**；336 不修改 `0x14c4` 的 colorize。
- **弹速/射程**：336 是 RE-102 的 115 所没有的域；115 走 firedelay 曲线，336 完全不进入 firedelay。

### 3.2 接口

**inputs**：`HasCollectible(336)`（`0x007706e0`，用于 `0x00769524`/`0x00769662`/`0x0076a72e`）；`GetCollectibleNum(336)`（`0x00770ca0`，用于 `0x007675d5`/`0x00767eab`）；`player+0x1574` 的位 `0x4/0x8/0x20/0x40`。

**persistentState**：`player+0x1488` TearFlags(16B)；`player+0x1498` ColorMod(基础 RGBA `[0..3]`、colorize `[4..7]`、offset `[8..10]`)；`player+0x1464` ShotSpeed(f32)；`player+0x1474/0x1478/0x147c`；`player+0x1480` TearRange(f32)；`player+0x1574`。

**outputs**：`player+0x1488 dword0 |= 0x1`（SPECTRAL）且 `|= 0x2`（PIERCING）；`player+0x1464 -= 0.4×count(336)`；`player+0x1480 -= 60×count(336)` 后字段下限 40.0；`player+0x1498` 基础 RGBA `SET (0.5,0.25,0.1,0.9)`、offset `SET (0,0,0)`；`player+0x147c = player+0x1464² × player+0x147c`（>0 时）；`tear+0x820 = player+0x1480`（FireTear 拷贝）；Lua 缓存通知 `FUN_00863e90(lua, player, 0x4/0x8/0x20/0x40)`（见 `0x00767997`/`0x00768623`/`0x00769c6a`）。

**units**：四个数值域都是原生字段单位的 float32；`−0.4`/`−60` 是**同单位**的每份增量。**不声明像素/秒/帧换算，也不闭合 TearRange 物理单位。**

**updateOrder**：① shotspeed(`0x4`) → `−0.4×count` 入累加器 → `0x007676c0` 写字段；② range(`0x8`) → 段首重置 260/−23.75/0/0 → `−60×count` 入累加器 → `0x00767f36` 折入 → `0x00768639` 下限 40 → `0x00768663` 耦合；③ tearflag(`0x20`) → 128 位清零后逐项 OR；④ tearcolor(`0x40`) → 第一遍(colorize) → 重置 0x1498 → 第二遍(base, 先命中先定)。四段互不影响。

**rngEffects**：**336 的四条路径都没有 RNG**。`FireTear` 在 `0x00790af0` line 124–126 用 `FUN_006eef60` 给 TearFallingSpeed 抖动，但那是发射时的独立随机，**与 336 的射程值无关**。

### 3.3 向量（静态推导，`basis = static-prediction`）

数值按原指令顺序 float32 复算；**不是运行期观测**。

| 向量 | 输入 | ΔShotSpeed | ΔTearRange | bit0 灵体 | bit1 穿刺 | `0x1498` 基础 RGBA |
|---|---|---|---|---|---|---|
| V1 | 无 336 | 0 | 0 | 0 | 0 | (1,1,1,1)（段首仍把 0x1480 重置 260） |
| V2 | 一份 336 | −0.4 | −60.0 | 1 | 1 | (0.5, 0.25, 0.1, 0.9) |
| V3 | 两份 336 | −0.8 | −120.0 | 1 | 1 | 同 V2 |
| V4 | 336 + 115 | −0.4 | −60.0 | 1 | 1 | (0.75, 0.5, 0.2, 0.45) |
| V5 | 336 + 48 | −0.4 | −60.0 | 1 | 1（与 48 同块单次 OR） | (0.5, 0.25, 0.1, 0.9) |
| V6 | 移除 336（`0x4/0x8/0x20/0x40` 脏） | 0 | 0 | 0 | 0 | (1,1,1,1) |
| V7 | 七份 336 | −2.8 | −420.0（触发下限→字段 40.0） | 1 | 1 | 同 V2 |
| V8 | 一份 336 | −0.4 | −60.0 | 1 | 1 | 附带 `player+0x147c = player+0x1464²·player+0x147c`（>0 时） |

推导依据：V2 = `0x007675fa`(−0.4×1) + `0x00767ed0`(−60×1) + `0x007695f6`(OR `0xc34bb0`) + `0x00769676`(OR `0xc34b50`) + `0x0076a75f`(SET base)；V4 = `(0.5,0.25,0.1,0.9) × (1.5,2,2,0.5)`（115 乘算，RE-102 已核）；V7 = `0x00768630/0x00768639` 下限比较。

---

## 4. 有界否定与未查明项

| 项 | 做法 | 结果 |
|---|---|---|
| 336 是否有第二条射速/射程路径 | 全函数扫 `PUSH 0x150` | `0x00763570` 内仅 5 处，全在四域内 |
| 336 是否进 firedelay | 扫 firedelay 段 `0x00764103..0x00765733` | 0 命中；与 `items.xml` cache 一致 |
| 336 是否按份数改标志/颜色 | 检查四个判定点的调用目标 | 标志/颜色侧为 `0x007706e0`(布尔)；数值侧为 `0x00770ca0`(份数) |
| 336 是否直接写下降字段 | 扫 range 段对 `+0x1474/+0x1478/+0x147c` 的直接写 | 336 只写 `+0x1464` 与 `+0x1480`；对 `+0x147c` 只经段尾耦合间接影响 |
| 颜色 offset 是否为有效操作 | 读 `0x00683010` | 336 传 (0,0,0)，`0/255=0`，等价空操作 |

**有界否定（外部调用未闭合）**——`0x00763570` 内被调用但本卡未定名/未闭合的函数：
`FUN_0041cb60`（2 槽结构访问器）、`FUN_007c7960`（active/held item id）、`FUN_00930680`/`FUN_009305f0`/`FUN_00930a70`（容器/饰品/份数查询）、`FUN_0042c810`、`FUN_009305c0`、`FUN_00771550`、`FUN_007cb6e0`、`FUN_007db8d0`、`FUN_0040c780`、`FUN_004071f0`、`FUN_00435c20`、`FUN_00863e90`（Lua 缓存通知，语义明确）。

未解决（详见 `result.json` 的 `unknowns`）：

1. **U1**：`0x00763570` 之外使用 id `0x150` 的 4 处（`0x007bf6c0`/`0x0091ee90`/`0x00929b40`/`0x00a25e20`）是否对 336 有别的影响（疑为成就/UI/其它系统）。
2. **U2**：`tear+0x820` 的主消费点与 TearRange 的物理单位；依赖 `0x006670f0` 整体语义与 `[EDI+0x3a4]` 字段名。
3. **U3**：`FUN_0041cb60` 的语义（弹速段 `0x007675a4` 返回值经 `[EAX]` 被读，作用于非 336 项）。
4. **U4**：`FUN_007c7960`/`FUN_00930680`/`FUN_009305f0`/`FUN_00930a70` 的返回值语义（布尔 vs id vs count）。
5. **U5**：缓存位 `0x4/0x8/0x20/0x40` 的清除点（与 RE-101/RE-102 同源，需 `0x00763570` caller 分析）。
6. **U6**：TearFlags 重置向量 `DAT_00c79100` 的初值（落在 .data 但**非文件承载 / BSS**，静态取不到）。
7. **U7**：TearRange 的绝对基值（`player+0x152c` 等基础项）；本卡只闭合 336 的 `−60/份`、`260.0` 重置、`40.0` 下限。

---

## 5. 方法与合规

- 只读：`pe_rva_read.py` 以 `rb` 打开 PE，只写 stdout；`dump_range.py`/`scan_refs.py` 只读 `instructions.jsonl.gz`。
- 未修改、未移动、未重命名、未删除任何原有文件；未改游戏、未改移植完成度、未恢复 Codex 自动化。
- 未启动 REA 的 `open_binary`（Ghidra 工程会落到成果目录之外），未新建反编译，未做 prepared-execution，未启动游戏。
- 本次运行新增文件（全部落在本 run 目录内）：`report.md`、`result.json`、`sources.json`、`vectors.json`、`checks.json`、`pe_rva_read.py`、`dump_range.py`、`scan_refs.py`、`evidence/*`。
- `runtimeIntegrated = false`、`gameFilesModified = false`、`milestoneAcceptanceClaimed = false`。

### 证据文件

| 文件 | 内容 |
|---|---|
| `evidence/section-shotspeed-00767333.txt` | SHOTSPEED 段 `0x00767333..0x00767a28` 原指令（含 336 的 `0x007675b5`/`0x007675f2`/`0x007676c0`） |
| `evidence/section-range-00767a2e.txt` | RANGE 段 `0x00767a2e..0x0076866d` 原指令（含重置、336 项、折入、下限 40、耦合、Lua 通知 0x8） |
| `evidence/section-tearflag-007692a9.txt` | TEARFLAG 段 `0x007692a9..0x00769c7d` 原指令（含 SPECTRAL 块 `0x007695eb`、PIERCING 块 `0x0076966b`） |
| `evidence/section-tearcolor-00769c80.txt` | TEARCOLOR 段 `0x00769c83..0x0076ac48` 原指令（含 336 第二遍分支与收敛点 `0x0076aac4`） |
| `evidence/constants-RE103.txt` | 全部常量地址的 PE 字节与 LE dword（含 `0x00baa280`=0.4、`0x00baa950`=60、`0x00baa904`=40、`0x00baa2d0`=0.5、`0x00c34bb0`/`0x00c34b50`、`0x00c79100` 非文件承载） |
| `evidence/const-tearflag-table-00c34b00.txt` | BitSet128 常量表 `0x00c34b00..0x00c34d00` 逐 dword（位序交叉印证） |
| `evidence/function-006670f0.asm.txt` | 泪弹物理函数 `0x006670f0` 全量反汇编（Q2 的三处 `[EDI+0x820]` 读点：`0x00667353`/`0x0066d7ee`/`0x00672eec`） |
