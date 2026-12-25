# Charger / Host：普通分支运行语义证据

核对日期：2026-10-16。目标是独立可玩 Demo 的来源契约，不是 1:1 原作实现声明。

范围：Charger `type=23, variant=0, subtype=0`；Host `type=27, variant=0, subtype=0`；普通敌对、非受控、无特殊状态、普通房间。只读本地既有原生导出、资源与 PE 副本；没有运行原游戏、修改安装目录、访问存档、启动 REA/Ghidra 或联网。

基线：`F:\xuhuohua\skyfall-bastion\isaac-survivors\docs\CONTENT-ENEMIES-SOURCE.md`。本文补充移动、计时、碰撞恢复和 Host 伤害过滤；出现更精确结论时以本文的对应证据为准。特别更正：实体标志 `0x4000` 是 **FLAG_INTERPOLATION_UPDATE**，不是冻结；普通冻结是 `0x20`。

## 0. 证据读法与边界

- 下文 `P/<地址>.c:行` 的绝对根为 `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode`；这些是反编译输出，不是原始 C++ 源码。文件名就是函数入口 VA。
- `A/` 的绝对根为 `F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack`。文件按包分开，**本文不猜整个游戏资源包覆盖次序**。
- 机器码复核对象为 `F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe`，SHA256 `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`，x86，image base `0x00400000`。地址均为该副本的静态首选 VA。
- `in_ECX[n]` 被错误类型化时实际偏移是 `n*4`；浮点指针/整型位型不能按字面 C 转型实现。`0x435a50` 的 SSE 返回被伪码丢失，实码 `0x435a63 sqrtsd`、`0x435a67 cvtsd2ss`：下述长度均使用平方根，不把长度平方误当长度。
- **已证实**指静态分支与字段/指令的闭环；**推导**是给定前提的数学结果；**Demo 适配**不等于原作；**未闭环**不填猜测。

## 1. 统一的坐标、速度、时间和执行顺序

### 1.1 字段与单位

| 偏移 | 已证实语义 | 来源 |
|---|---|---|
| `+0x33c/+0x340` | Position x/y | `P/00417290.c:10-12`；Lua 属性绑定 `P/00866960.c:636` |
| `+0x360/+0x364` | Velocity x/y | `P/004172d0.c:10-12`；绑定 `P/00866960.c:637` |
| `+0x36c` | 本次积分使用的 Friction | 绑定 `P/00866960.c:634`；`P/006ae820.c:220-235` |
| `+0x368` | 积分后回填到 Friction 的基准值 | `P/006a93a0.c:39`；`P/006ae820.c:235` |
| `+0x39c` | 本实体本次更新比例，本文记 `q`；初始化 1 | `P/006a93a0.c:50`；`P/006ae820.c:143-144,221-232` |
| `+0x3a0/+0x3a4` | 前/后局部累计更新计数 | `P/006ae820.c:142-144` |
| `+0x190` | CollidesWithGrid 返回的碰撞字节 | `P/00665a80.c:8`；绑定 `P/00866960.c:681` |
| `+0x20` | 出生序号，用于错开 mod 周期 | `P/006fe410.c:120-122` 取房间 `+0x1214` 自增序号，不是随机种子 |

网格中心由 `P/00812f00.c:9-11` 定义：`x=(index%width)*40+40`，`y=(index/width)*40+120`；邻格间距为 **40 原生 Position 单位**。这是世界坐标，不是“每秒屏幕像素”。

### 1.2 更新顺序（正常 NPC 路径）

`P/006c4b30.c:1009-1011` 调用 NPC AI 分发 `0x6c2990`，随后 `:2203-2208` 调用通用 Entity 更新 `0x6ae820`（该处 type=965 特例不在本文范围）。因此本次 AI 改 Velocity/Friction，后面的通用更新才将它们积分到 Position；不能先移动后调用同一帧 AI，也不能因为两个系统都处理移动而重复积分。

`q` 在 AI 前赋值：`P/006c4b30.c:124-125` 对应实码 `0x6c4b95 call 0x6b99e0`、`0x6c4b9e movss [edi+0x39c],xmm0`。`0x6b99e0` 有 SSE 浮点返回，伪码没显示返回值不代表函数无效果。它有房间/状态修饰；本文只给 `q=1` 的普通基准和已证实的参数化积分，不宣称已复现所有减速/时间效果。

通用更新在非 `0x4000` 插值更新时先推进局部时钟 `old=new; new+=q`（`P/006ae820.c:142-144`），然后正常移动路径为：

```text
R(F,q) = F                         if q == 1
         F / (F + q - F*q)        otherwise
V = V * R(F,q)
P = P + q * V
F = baseF                         // +0x368 -> +0x36c，每次回填
```

来源 `P/006ae820.c:220-235`；`P/00684cb0.c` 的缺失 SSE 返回用 `0x684cb0-0x684cd9` 实码交叉核对了同一 R 公式。**不是每帧把一个永久 F 一直乘 0.8/0.85 导致趋零**。击退等专用路径不包含在这个简式内。

`0x4314b0(input, false)` 的实际作用（`P/004314b0.c:11-21`）：

```text
if F != 0: V += q * input / F
```

所以 Charger 的 `1.3` 是每次加到速度的驱动输入，不是目标速度，也不是 `1.3 pixels/second`。`param2=true` 才把 q 替换成 1；Charger 使用 false。

### 1.3 原生时间尺度：静态名义 30 Hz，不是墙钟实测

- `P/00931050.c:79-96` 外层时间基准出现 `1/60`；`P/009ab6d0.c:12-13` 进入 `0x954cd0`。
- `P/00954cd0.c:50-60,249-263` 偶数周期调用 `Game.Update`（`0x6fadc0`）；`P/006fadc0.c:474-476` 增加游戏逻辑帧，`:485` 从秒计时器减 `0.033333335`。
- 官方 `A/afterbirthp/resources/scripts/enums.lua:1001` 明确 `0x4000` 是“entity is updating at 60 fps, and this is an odd frame”。
- `P/006ac710.c:11-19` 的周期谓词排除 `0x4000` 和 `Game.IsPaused()`，再判断 `(gameFrame + spawnSequence) % period == 0`。`IsPaused` 绑定见 `P/00866960.c:1817`；游戏帧 API 绑定和读取见 `:1846`、`P/004074b0.c:8`。

**可实现基准：固定 1/30 秒逻辑步，普通 q=1；显示插值分开处理。** 将 AI 每个 RAF/144 Hz 显示帧执行一次会改变驱动、计数、射击频率。30 Hz 是静态交叉证据，不是本轮运行原游戏测量的有效墙钟帧率；暂停、卡顿、慢动作及动画 playback 修饰不能忽略。

## 2. Charger 23/0/0 正常状态表

基础配置见既有来源文档：HP20、collision radius13、mass7、base friction1。AI `P/0052db50.c`；分发表链在既有文档。正常状态字段 `+0xb64`。

| 状态 | 每次 AI 做什么 | 转移/重置 | 证据 |
|---|---|---|---|
| `0` 初始化入口 | 进入正常移动状态 | `state=4`；这不是声称出生后没有 Appear 阶段 | `P/0052db50.c:184-210` |
| `4` 普通移动 | Move 动画；路径助手输入0.6；`F*=0.85`；另对 Vy 乘 `R(0.9647058,q)` | 满足下面 mod4/几何/视线条件才进入8 | `:280-281,895-918,927-976` |
| `4 -> 8` | 由朝向向量选主轴，保存 `A=1.3*cardinal` 到 `+0xbb0/+0xbb4` | `prevP=P` 到`+0xb44/+0xb48`；`stall(+0x43c)=0`；`+0x410=0`；另保存位置到`+0xbb8/+0xbbc` | `:992-1002,1023-1030` |
| `8` 冲锋继续 | 先更新 stall 与 prevP，再测试退出条件；继续时 `F*=0.8`，调用 `0x4314b0(A,false)`；有垂直于冲锋轴的网格对齐修正 | 没有正常分支“预摇几百毫秒再起跑”的独立状态 | `:629-678` |
| `8 -> 4` | 碰网格、连续停滞达到6、禁用状态等触发 | 清路径对象，再 `state=4`；**该分支没有将 Velocity 清零**，也没在退出点显式清 stall | `:640-648,736-740`；实码 `0x52fdf6` 至 `0x530388`；`P/007e6fa0.c:8-11` |

### 2.1 普通移动输入与冲锋入口

0.6 的定义 `0x3f19999a` 在 `:281`。普通无攀爬目标路径调用 `0x7e5340(0.6,0)`（`:896-898`），它是有网格/路径状态的助手，不是简单对玩家位置归一化追踪。助手一个已闭环的推进分支 `P/007e5340.c:467-499` 用 waypoint 与 `P+V` 构造方向，归一化后加 `q*0.6*direction/F`。**Demo 改成直接 seek 玩家时应标为适配**，不能说寻路已照搬。

路径调用后：`F*=.85`；**只有 Vy** 额外乘 `R(.9647058,q)`（`:912-918`，实码 `0x52ebf2-0x52ec46`）；不要误抄成 x/y 同乘。假设 baseF=1、q=1、只经过这个推进分支且没有其他修正，则其尾部结果为：

```text
Vx_next = .85 * (Vx + .6*ux)
Vy_next = .85 * .9647058 * (Vy + .6*uy)
```

冲锋检查不是每次都开：普通 `+0xf1c==-1` 走 `Gate(4,spawnSequence)`（`:927-934`）。没有 `0x1000a00`（confusion/fear/shrink）、没有特殊攀附阻止条件，还要求经该处构造的方向至少一个分量绝对值 **<20**、长度平方 **<40000**、视线助手 `0x7f0df0` 通过（`:969-976`）。不能把它简化为“距离<200就冲”。

方向生成包含目标速度 `16*U*targetVelocity`（U 来自随机 uint 映射到[0,1)）、几何助手 `0x436090(...,20)` 与当前格中心；不是本文已经证明的无预测 `targetP-selfP`（`:939-960`）。最终 `0x67f170` 取绝对值较大轴；平手选 y 轴，符号取对应分量（`P/0067f170.c:11-27`）。Demo 可做轴向近似，但应标出预测/几何助手没有全部复刻。

### 2.2 冲锋驱动、横向修正、停滞恢复

持续冲锋时顺序：

```text
d2 = lengthSquared(prevP-P) / (q*q)
if d2 >= 2: stall=0
else: stall += trunc(localClockNew)-trunc(localClockOld)
prevP=P
if collidedGrid || forbiddenStatus || (slowFlag && length(V)<3)
   || stall>=6 || specialAttachmentBlocked:
    clearPathObject(); state=4
else:
    F*=.8
    V+=q*A/F
    correctPerpendicularVelocityTowardCurrentGridCenter()
```

- 精确分支 `:629-648`；`0x435a50` 是平方根，因此 slowFlag 分支比较的是 **速度长度<3**，不是速度平方<3。
- 在普通 q=1 时，低位移一次加1，六次连续低位移触发；`d2==2` 立即清零，不会累计。非1 q 时是局部时钟截断差，不是强行每显示帧+1。
- **重置点**：新一轮冲锋入口清零；冲锋过程中任一 `d2>=2` 清零；退出点只清路径并回4，没有硬写 stall=0，也没硬写 V=0。`0x52fdf6` 的 `lea ecx,[edi+0x414]` 后调用 `0x7e6fa0`，其清的是路径子对象，不是速度字段。
- 持续冲锋先加驱动，再修正垂直于轴的速度（`:658-678`）。普通非受控目标是**当前所在网格的中心**：`:339-346` 由 P 得格索引，`P/00812f00.c:9-11` 将索引还原中心。不是锁定冲锋入口 y/x；保存的`+0xbb8/+0xbbc`仅受控分支在此替代使用。
- 例如横向冲锋：`Vy += ((centerY-Py)-Vy)*(1-R(.7,q))`；纵向则修正 Vx。普通 q=1 时修正因子 .3，然后仍经过全体 `R(.8,1)` 积分阻尼。
- 不考虑碰撞、垂轴修正、邻居分离和其他状态且 q=1/baseF=1，沿冲锋轴：`Vnext=.8*V+1.3`，极限 **6.5原生单位/逻辑步**，名义 **195单位/秒**。这是条件数学推导，不是所有情境的实测最终速度。
- `:1285-1286` 还会向 Velocity 加邻居避让/分离贡献；完整墙体响应、寻路重算、特殊攀爬不在本次实现闭环。原作在检测到碰撞后回普通移动，并不能等价成“碰墙停止原地冷却N秒”。

## 3. Host 27/0/0 正常状态表

基础配置见既有来源文档：HP14、radius13、contactdamage0、mass15、base friction1；不沿用旧包 HP15。AI `P/005111b0.c`。

两个**不同字段**不能合并：`+0xba0` 是闲置射击机会倒数；`+0x410` 在 state3 是受击延迟，在 state8 被当作攻击累计计数。通用 NPC 初始化 `P/006b8b20.c:79,98` 将二者置0。

| 状态 | 正常分支动作 | 检测/递减顺序 | 证据 |
|---|---|---|---|
| `0` 初始化入口 | `state=3; delay410=0; Idle`；设置本次初始化字节`+0x3b0=1`后返回 | 不执行这一轮后续 state3 逻辑 | `P/005111b0.c:66-81` |
| 全部后续状态前置 | `+0x3b0=0`；执行闭盖损伤队列过滤；正常 `F*=.7` | 伤害过滤**先于**状态3/8分支；随后通用积分处理残余速度 | `:83-118,208,230` |
| `3` 闭盖 Idle | 设置 `FLAG_NO_TARGET=0x10`；只有 delay410<1 才请求 Idle 并进入开盖检查 | Gate7通过时：先看 BA0；BA0<1才测距离/视线；BA0>0仅减1，减到0也**本次不测射击** | `:231-269` |
| `3` 延迟尾部 | Gate7通过且 delay410>0 时 delay410-- | 这是状态3末尾，delay原本>0会跳过整段 BA0/射击检查；延迟降到0不在同次补检查 | `:279-285` |
| `3 -> 8` | 距离平方<57600（距离<240），且 LOS通过（或内部`+0xc64==8`特例） | `BA0=7; state=8; delay410=0; return` | `:251-263` |
| `8` 攻击动画 | 清 `FLAG_NO_TARGET`；持续请求 Shoot（非重启）；`+410++`；Shoot事件当前帧发三弹 | BA0在此不递减；Open/Close是动画事件，不是另起 state | `:313-346,448-470` |
| `8 -> 3` | 当前动画已不活动/不存在则 `state=3; +410=0; Idle` | **不清 BA0**，上次开盖设的7保留供下一段Idle倒数 | `:480-487` |

普通非受控 `+0xf1c==-1`；confusion/fear/shrink 可进入9的分支不属于本文“普通无状态”实现，不应把那个 flee state 当普通射击冷却（`:238-247`）。

Gate7 = 非插值更新、非暂停、`(gameFrame+spawnSequence)%7==0`，不是随机 7 分之一。无受击延迟时，从 BA0=7 回到 Idle 后先消耗**7个Gate7机会**降到0，再在**第8个Gate7机会**尝试开盖。视线/距离失败会在以后的Gate7重新测，不自行补发攻击。它不是7帧、不是固定7秒，也不是“减到0当帧立即射击”。

正常 Host 每轮 `F*=.7` 后通用更新会阻尼 Velocity，**不是无条件把 Position 固定**；若 Demo 需要完全钉住不被击退，应明确这是适配。

### 3.1 开/闭盖与动画事件

资源 `A/afterbirthp/resources/gfx/027.000_host.anm2`：Shoot共61帧、非循环；Open=9、Shoot=24、Close=55；Idle/Bombed各2帧非循环。它们是 ANM2 帧/事件坐标，不是本文实测的墙钟毫秒。

闭盖过滤谓词 `P/005111b0.c:84-99`：

```text
closed = state==3 || noAnimation || !latchedOpen || latchedClose
```

`0x40ae70` 读动画事件的累计掩码`+0x1c`（`P/0040ae70.c:46-49`），当前帧事件 `0x40add0` 读另一个掩码`+0x18`（`P/0040add0.c:46-49`）。Close包装 `0x40b090` 实码在`0x40b0a4`将 sprite this 加`0x30`，进入与 Open 相同的动画对象后调用`0x40ae70`；不是另一张无关盖子层。**Open之后且Close之前才走未过滤窗口；不能仅在Open事件的那一帧可伤害。**

Shoot用当前事件 `0x40add0("Shoot")`，不是累计事件，所以不能让 `hasEverShot` 条件在剩余动画期间每帧重发。`0x40a380("Shoot",false)` 同名非循环动画不重启，见 `P/0040a380.c:15-40`。

AI在通用动画推进前读事件掩码（第1.2节）；若 Demo 动画先 advance 再 AI，可能产生一逻辑步的边界差。推荐把当前事件/累计事件分别建模，测试跨Open/Close边界，**不宣称单靠frame>=9的随意取整已经逐帧同序**。ANM2 Fps、sprite playback、暂停/冻结/插值还需在完整动画系统按一致时间轴解释；本轮不额外给未经运行验证的精确毫秒。

### 3.2 闭盖伤害过滤、延迟、Bombed

损伤队列从实体`+8`到`+0xc`，记录stride `0x38`，每条起始float为damage，低32位flags在记录`+8`。`P/005111b0.c:89-99`，机器码`0x5112bb-0x5112f4`确认。

闭盖且队列存在时逐条：

```text
S=0
for hit in pendingDamage:
    if !(hit.flags & 0x8000):
        if !(hit.flags & 0x408080): S += hit.damage
        hit.damage=0
// 带0x8000者：这段代码既不清零，也不计入S
if state==3 && S>0:
    D = rawEntityFloatAt0x14
    auxBB8=max(0,auxBB8-.05*D)
    delay410=min(10,delay410 + trunc(D+.5)/2_integer)
    if S>20: Play("Bombed",false); auxBB8=0
```

- `0x8000` 是 `DAMAGE_POISON_BURN`（官方 enums.lua:1071）；它**绕过这个闭盖清零过滤器**，不是本文证明全引擎无条件扣血。后续通用免疫/扣血/死亡流程仍在外面。
- `0x408080 = 0x400000(BOOGER) | 0x8000(POISON_BURN) | 0x80(SPIKES)`；已在外层排除poison，其他含spikes/booger的条目会被清零，但不计入触发延迟/Bombed所用 S（官方枚举`:1063,1071,1078`）。普通子弹 flags0 计入S。
- **Bombed只要求本轮合格累计S>20**。源码没有要求 `DAMAGE_EXPLOSION=0x4`！爆炸常能达到阈值，但不能把规则写为“只有炸弹能压盖子”。S==20不触发；多个普通命中同一批合计>20也满足该分支。
- 延迟公式用的是 **D字段`+0x14`，不是过滤后的S**。`P/00642cb0.c:190-201` 的另一处理路径将该字段重算为队列damage总和，支持它是待处理总伤害字段；Host本函数只读取它，完整队列入队/聚合阶段未全部追完。混合标志命中时不可擅自用S替代D。
- `trunc(D+.5)/2` 是先浮点转int再整数除2，不是直接 `round(D/2)`；对非负D等价于 `floor((D+.5)/2)`。从0开始D=1→0、1.5→1、3.5→2、20→10，上限10。实码`0x511317-0x511380`确认；`P/005111b0.c:101-115`。
- 延迟只在state3的Gate7机会递减；追加到10并非“每秒10”或“一律10帧”。若同一轮恰逢Gate7，追加后的延迟可在状态3尾部立即减1。
- 闭盖但处于state8且Close已触发：普通伤害仍被清零，**不追加state3延迟、不触发这里的Bombed**。state8结束转3之前不可一概当Idle。
- `+0xbb8`被这段按总伤害减小/归零，但本轮未闭环其所有读取者；**不命名为盖子HP/护甲值**，不据此实现永久破甲。
- Bombed是动画播放请求，不会在此把state改成专门“炸翻”状态；延迟>0时state3不主动请求Idle，延迟结束才恢复Idle检查。不要仅因Bombed两帧播完就把BA0/延迟清掉。

## 4. Host 三弹：7 是原生 Velocity 输入

`P/005111b0.c:448-470` 在 **Shoot事件当前时刻**重新读目标位置，`v=normalize(targetP-HostP)*7`；零向量不发这一组。没有证据说明普通Host在Open时锁死射击方向。默认 mode2在 `:213-217`；变体1的mode5不在本任务。

`P/006cb2e0.c:114-142`，默认spread=1（`P/0043ef30.c:19`）：

```text
center = v
left   = .9 * (.961*v + .276*perp(v)*spread)
right  = .9 * (.961*v - .276*perp(v)*spread)
```

默认side angle约 **±16.02410966°**，side速度约 **6.29904548**；不是三弹全都7，也不是精确±15°。中心位置使用HostP加ProjectileParams位置偏移；默认偏移0见`P/0043ef30.c:36-37`。

`P/00428b20.c:7` 转发Spawn；`P/006fe410.c:115-118` 把位置/速度参数写到 Position/Velocity 字段。之后通用积分为 `P+=q*V`。因此在q1、无额外阻尼/修正时，7表示 **7原生世界单位/逻辑步**，名义30Hz时 **210原生单位/秒**。如Demo使用 `k = demoWorldUnits/nativeWorldUnit`，可用 `210*k`/秒（side约`188.9713643*k`/秒）；不能裸用7像素/秒。半径13和网格40要与同一k一致。

这是初始速度输入的闭环，不是弹丸整个生命周期保证匀速：Host还修改ProjectileParams（`:223-225`），发射助手/弹丸更新有更多高度、轨迹、状态修饰，本轮不声称完整复刻。不要把速度单位闭环等价于全部弹道已核验。

## 5. 给独立 Demo 的最小实现合同与验收点

**已确认来源合同**：

1. 逻辑固定步/世界单位统一；AI先改V和F、通用积分后移动，F每步回填baseF。显示插值不重做AI/射击。
2. Charger有普通移动4/冲锋8；主轴驱动1.3；充足位移会清stall；冲锋入口清stall；六次量化停滞或网格碰撞回4，不自行加入未见源码的硬清速度和秒数冷却。
3. Host Idle3/Attack8；BA0与410分离；延迟先挡住BA0检查，BA0先测试再递减，降零下个Gate7才尝试；Attack不扣BA0。
4. Host护盖用累计Open/Close，发射用当前Shoot；滤伤、延迟和Bombed采用不同字段/掩码，不把所有伤害统一免疫也不把Bombed限定爆炸。
5. 三弹保留中心7与side约6.299/±16.024°的来源值；换算世界缩放，而不是把所有数值当px/s。

**应明确标为 Demo 适配**：无原作房间网格时直接seek/近似LOS、墙碰撞解析、自定义目标预测、邻居分离、独立动画调度、击退处理、暂停/胜利/死亡冻结、随游戏时间增强怪物属性、删去状态/冠军/受控/变体分支。它们不应悄悄写成来源事实。

本轮只读数学自检通过（不是原游戏试玩）：
- `.8*V+1.3`固定点6.5。
- stall序列d²=`0,1.99,2,0,0,0,0,0,0`，q1时结果=`1,2,0,1,2,3,4,5,6`。
- 延迟增量D=`1,1.5,3.5,20,50`从0得到=`0,1,2,10,10`。
- side angle/speed按源码系数直接计算为上述值。

建议运行时反事实测试：同一场景30/60/144显示Hz下逻辑轨迹一致；Charger移动阈值等于2清stall、碰墙回4不锁死；Host delay=1遇Gate7只变0而不开盖；BA0=1遇Gate7只变0，下一gate才检查；state3普通伤害21触发Bombed而20不触发；poison不被本过滤器清零；state8 Close后普通伤害被清零但不追加Idle延迟；同一Shoot事件只发一组三弹。

**未验证**：原游戏实际墙钟/不同设置帧率、完整碰撞消解顺序、状态修饰组合、伤害队列全部上游写入/下游扣血、完整动画系统边界帧对照、路径助手全部分支、弹道生命周期和mod回调。本轮未试玩原游戏，不称1:1。

## 6. 本轮本地证据 SHA256

以下hash是写本文时直接读取现有文件计算；不修改证据文件。正文简写与这一绝对路径清单对应。

| 文件绝对路径 | SHA256 |
|---|---|
| `F:\xuhuohua\skyfall-bastion\isaac-survivors\docs\CONTENT-ENEMIES-SOURCE.md` | `85148c37b8e0c480124c0481f45bc3026ad30b56a56fd0d52b9b0f64f6fc1bbc` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\0052db50.c` | `4d83a59121fc232afa49c03abfdb2cfd94a31da6495fcb8aea629f0b48b9834e` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\005111b0.c` | `ea317dc4d75b587110cf01f28b180b7608577a3bd8cc34d7cbfc7e0209f92bc4` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\006c4b30.c` | `28400b06e4176a9091424bcf14e46d40e8f30c80af13ccbf37687e91a5d6ec3f` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\006ae820.c` | `e9e9a654c70b0aeacfc75446ae6944ad20d5ecbbb51f8aa581e27a40f4f5fa3f` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\004314b0.c` | `bde38af0c57102469ccc91c68f18d3811d8f701c749d2a3c04ea54d2c41e5c0a` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00684cb0.c` | `6f6df4692cab250322bb32362a477e5f4ced7ebf8d54f4369ee442b43c9e21dd` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\007e5340.c` | `0f4bbe2f4b1633ef46b22dab7d98d0ccda03547fc9d31545e4c0731ddbb7d617` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\007e6fa0.c` | `67e8a6a52c7c14314586b854f1bf5c1a0b6209fa519aa0a5edf79e708918f777` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00812f00.c` | `34ca7bcca7739fd6728daf471b765e6761556c141da746a85c6e679b5733be7f` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\0067f170.c` | `c17fd5f5010d9290329d193c0a9ef93e6c3ffb06cdb3b1e5cb18188d5a6ab41b` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\006ac710.c` | `b2ef5b7ad69def853102c9ddb90982419565cb1cda1be5a5dbd0cf5df6ef9c20` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\006fd350.c` | `2bccbc603ba49285856613f2ef9df1d9bab5d815e2101d647821aa36b2718cf7` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\006fe410.c` | `d0d5a837fdbef6829d1e6994aaab2dfd1804c230d12ac3d339c6369f90a7a57d` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\006b8b20.c` | `a0760978341815df982d6557da45dac7e76d9a8a9c0652920df7d18059f0e36f` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\006a93a0.c` | `bd46e59d9ef12ba81daf97e25710cd960a98ede60d08c893343c4603474cd61a` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00642cb0.c` | `d2f9c3442eb03d126ccb89c7a83bd3cc5020b62dbe54d37c3e7e9ca859cd5938` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\006cb2e0.c` | `3bb4ed3753c5a83ac158e9a62e2b863f9a41a4b2ab75a1dd8fd999d0d8eaa26b` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00428b20.c` | `264bdb3749ca753154e4d2771aadf32f20837a371d412d8e309f848a68e86ebb` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\0043ef30.c` | `27fc1ce4c86db91da7e358958ee3bab8e332349fc9235ad39929caf0753d60ff` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\0040ae70.c` | `8d4a7884b31b63cf32be7980549ec83d73d9f6d27802747a1e281e6c0e6d9485` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\0040add0.c` | `13eb63675b7ce98eecde8449afe8814e32fb5bd422c43887e4aaadcf20eedc6b` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\0040b090.c` | `47e092822a1033556a57bf526aec436bc7abb2f95931348e210fb40cd1829fdd` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\0040a380.c` | `8af45919ec099e6715375a7665780e15d1bb7115d796e44ab677eceb5866b3ce` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00435a50.c` | `0e97dcd002e01868ba8a43f732739aa6cdc5e327583832bf2c958181533eb341` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00417290.c` | `26ca0ef192fb01682a2c5c063e8fe4182053d87d393f7b3b1cfc5f40b6c052ae` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\004172d0.c` | `d208f2b5aac070e167e604a70f5e55273c5e6b2b6e70e5ab7e7729e586a7477a` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00665a80.c` | `70f02a592accf0e1da2e900317befdf619420469822dcf40c41a56fe036072b2` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00866960.c` | `294e0f08d6e1def3edd83fdb41d4248ea92659ccf9e6eb405c58977f72941493` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\004074b0.c` | `db0266c6954e3d12506af3f9d21b63e7561c966a476d51db3e51dc4464c34081` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00931050.c` | `5998cb31123700642d6955cf7706c8dea07d069aad84fb9bff5beac7606e76b9` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\009ab6d0.c` | `23da23b98b38d9d1583f4bb1e667551939d068515c948dae918043f3fd286c7f` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00954cd0.c` | `eefc1226ef39c585402a23577e3db7c96caa994ac76db2b1e1359d8615c4655e` |
| `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\006fadc0.c` | `a71a05d946f9eb4c4c50ede520289ab8b3d34f2eeb24ee41d4257a316d2aa403` |
| `F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\afterbirthp\resources\scripts\enums.lua` | `9737fc06f15ea26f397f8abe4ade01af105bdae1bec54b7ffbeacedd549dadb0` |
| `F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\afterbirthp\resources\gfx\023.000_charger.anm2` | `82702b6e3e5d4c8a90f755c7d10e35d6b1bde4629bd5bdc81a4ed0e5dbf1da53` |
| `F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\afterbirthp\resources\gfx\027.000_host.anm2` | `067dfdf002dbd24346f0db22215b9bcb63f3ff3e442cf3d9e37e55ee34d5e91b` |
