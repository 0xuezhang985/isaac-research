# 普通 Chub 运行规则取证（28.0.0）

日期：2026-10-16。范围仅 `Type=28 / Variant=0 / SubType=0`，用于下一轮运行接线；**本轮没有实现 Chub，没有修改运行文件、资产、导入器或旧 CONTENT 文档**。

## 0. 证据和可信边界

- 已加载本机 `reverse-engineer-anything` 与 `karpathy-guidelines`；复用既有 REA/Ghidra 导出，用 Capstone 只读原 PE 字节复核关键条件。原 REA worker 已结束，本轮没有新建 MCP 会话、反编译全库、启动游戏或读玩家存档。
- PE：`F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe`，preferred image base `0x400000`，x86/PE32。SHA-256 见文末。
- 以下 `0047a360.c:Lx` 等简记，均指绝对目录 `F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/` 下同名文件。所有行号对应当前导出，不是原始 C++ 源码行。
- AI 身份：`006c2990.c` 分派器原字节中，type28 经 `0x6c45b6=0x0f`、跳表 `0x6c41dc` 的 case15，在 `0x6c2d46` 调用 `0x47a360`。
- **函数边界必须截断**：`0x47a360` 正常返回是 `0x47c821 RET`；`0x47c822 CALL 0x499550` 是 deque 越界异常路径，`0x47c828` 起是跳表；下一函数始于 `0x47c850`。原 `0047a360.c` 1475 行后有跨函数混入，不能把其中 `Attack%d`、`FaceAttack` 等当成 Chub 技能。本文件只使用 1474 行以前可对应原字节的内容，尾部另按机器码分析。
- 原始证据 ≠ 实机验证。没有完整 Chub AI 的机器码差分或原游戏录像。碰撞、伤害队列、更新顺序的未闭环部分明确列在末节，不以臆测补齐。

## 1. 实体、半径、身体与 HP

资源实体定义：
`F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/afterbirthp/resources/entities2.xml`
和 `F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3/entities2.xml` 的目标实体参数一致。这里不推断原游戏包挂载优先级。

| 项目 | 原数据 / 已确认行为 |
|---|---|
| 基础 HP | `350`，`stageHP=0`；不宣称外层多人/挑战/特殊缩放不存在 |
| collisionRadius / Size | `18`；对应实体 `+0x370` |
| collisionMass | `20`；对应实体 `+0x37c` |
| collisionDamage | `2`；这是原生伤害单位，不擅自换算 demo 心/伤害单位 |
| base friction | `1`；初始化来源到 `+0x368`，当次摩擦 `+0x36c` |
| 结构 | head(role0) → body01(role1) → body02/tail(role2)，Parent `+0x3bc` / Child `+0x3c0` |
| 身体角色 | `+0xbc0`；不是 Type/Variant，三节都是 28.0.0 |
| 三节半径 | 普通 AI 范围内均继承 `18`；没有按 role 写 `+0x370/374/378`，也没有调用 `SetSize(0x6ac2a0)` |
| 阴影 | head保留配置 `42/100=.42`；body01 `.34`；tail `.26`；这些不是半径、HP比例或SpriteScale |
| 深度偏移 | head `1500`、body01 `500`、tail `-500`，写 `+0x354` |
| Boss HP显示 | body01/tail 加低32位 `0x80000000`，源枚举 `FLAG_DONT_COUNT_BOSS_HP`；头不加此标志 |
| 死亡触发标志 | head清低32位 `0x40000`，源枚举 `FLAG_NO_DEATH_TRIGGER`；不要把它误叫 NO_REWARD |

证据：
- `0047a360.c:L222-378` 查询未连接、未死同 type/variant 的邻近节并连接，最多三节；仅 `+0xf54!=0 || +0xbc8==Type` 且不足三节时显式补生。因此不能声称任意孤立裸实体都无条件自动补足三节。
- `0047a360.c:L380-469` 的 role/Appear/阴影/深度/flags 初始化表。`L447-458` 的 `.34/.26` 实际写的是 **+0x15c**。
- `006950c0.c:L358-389` 解析 `shadowSize` 并除以100；`006a98b0.c:L39-62` 将配置阴影写+15c、调用SetSize加载半径；`006ac2a0.c:L24-32` 明确半径位于+370。原 PE 对 Chub 入口到真实RET的连续反汇编也未出现+370/+374/+378写入或SetSize调用。
- `F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/afterbirthp/resources/scripts/enums.lua:L1005,L1023` 为上述两标志定义。

### 共享 HP 的准确规则

不是 `350×3` 的 Boss 总血，也不是“打身体只减头”的简单指针别名。每段有自己的当前 HP 与待结算伤害队列；**仅 role0 执行如下同步**：

```text
minimum = min(segment.HP - segment.pendingDamage for head → Child链)
for segment in 同一链:
    if segment.HP - segment.pendingDamage > minimum:
        segment.TakeDamage(segment.HP - minimum,
                           damageFlags=0, source=EntityRef(head), countdown=30)
```

证据：`0047a360.c:L851-908`，机器码 `0x47b5cc..0x47b6d5`；`+0x380=HP`、`+0x14=pendingDamage`。最小值用 `MINSS`；调用参数在 `0x47b66f..0x47b688` 明确为30、head source、64位flags0、`HP-minimum`。

NPC vtable 原PE `0xb67468`：`+0x20→0x6d60a0`；后者 `006d60a0.c:L28` 调基础 `0x6ace60`。基础 `006ace60.c:L100-110` 将请求加入队列并累计+14；`006ae820.c:L642-738` 在非插值帧处理队列、扣HP并清累计量。

**实现陷阱**：请求量是 `HP-minimum`，不是 `effectiveHP-minimum`。如果不同段同一时刻已有不同待处理伤害，简单共享标量立即扣血并非逐位/逐序等价；不能把一颗爆炸对三节的命中直接加成三倍总伤害，也不能宣称原函数对所有并发命中都做了按source去重。

### 死亡归属

- NPC vtable `+0x24→0x6be6f0`，它保存伤害来源信息后调用 `0x6ac920`；基础 kill 将 `+0x173` 设1并带重复死亡保护（`006be6f0.c:L8-18`、`006ac920.c:L17-49`）。
- Chub AI 开头若自己已经dead，就 kill Child 和 Parent：`0047a360.c:L185-219`，故一节死亡通过链接传播，不是允许玩家只杀掉某个身体后头继续独立活着。缺失Parent的身体也调用 Kill：`L530-535`，原地址 `0x47ad48..0x47ad5b`。头失去Child时也Kill：`0x47c541..0x47c55d`。这些不是生成技能。
- 死亡动画在 NPC 外层按role分派：`006c4b30.c:L310-359`，state18时 head=`DeathHead`，role1=`DeathBody01`，role2=`DeathBody02`。
- **只确认 Boss 血条不重复计身体、死亡会级联；没有完整恢复全部玩家击杀统计/掉落/房间奖励源归属。** demo 的一组Boss只结算一次应作为防重复结算的运行设计，不冒称已完整复刻所有原生掉落回调。

## 2. 历史路径：按距离，不是按帧

历史容器位于 `+0xc04`；索引0是最新采样点。所有节都维护自己的历史。

```text
if history empty: push_front(currentPosition)
delta = currentPosition - history[0]
distance = length(delta)
step = normalize(delta) * 2
while distance > 2:
    push_front(history[0] + step)
    distance -= 2
if history.length > 30:
    erase history[20 : end]  # 留20个最新点，不是限长30
```

- 采样边界是**严格 >2**；刚好2不插入。一次位移大于4/6时可以插入多个点；不要每逻辑帧无条件push。
- body01在Parent历史 `length>15` 时取 `Parent.history[15]`；tail在Parent历史 `length>13` 时取 `Parent.history[13]`。不是取head第28帧，tail读取的是body01自己的历史。
- 更新身体时先把位置直接写成上述采样点。若自己的历史非空且新位置距自己history[0]严格>2：先清velocity，再 `AddVelocity((parentHistory[index-1]-parentHistory[index])*4, false)`；否则在成功取点的分支清velocity。Parent历史还不足索引时本分支不取点，不能误读成每次强制清零。
- body01可达约30单位的路径后随、tail相对body01约26单位；这是按2单位采样得到的间距关系，不是碰撞半径相加或15/13帧延迟。弯道、残余距离与积分可改变实际直线距离。
- 如实现主动生成三节，需给出合理初始化历史/显式warm-up；原代码从已有房间实体连接与补生的启动流程不等于预先填充一条任意直线。

证据：`0047a360.c:L538-595`；采样 `L1410-1474` 对应 `0x47c55f..0x47c75c`；裁剪用原PE `0x47c75c..0x47c7a4`（compare30、begin+20、end、调用`0x498fd0`）。`00499190.c:L13-38` 是push_front，`00499230.c:L10-18`是front，`00498fd0.c:L23-78`是区间erase。

## 3. 普通头部状态表（可直接作为实现任务表）

`State=+0xb64`，`StateFrame=+0x410`。计数均指进入该AI分支的次数；不能凭 ANM2 Fps30就假定无条件墙钟30Hz。NPC外层还存在暂停、插值、出现动画与其他门控。

| state | 每次更新/事件 | 转移条件 |
|---|---|---|
| 0 初始化 | 建立role/链，播放AppearHead/Body01/Body02；三节对应独立精灵 | 已有Parent/Child的一支设4；其余出现/初始化由外层状态控制，不跳过原始Appear流程 |
| 4 追踪 | `PathFinder(1.5,0)`，随后counter++。若没有下述特殊bit60+房间flag组合允许攻击决策；正常敌人允许 | counter>50且预测目标在水平/竖直20单位带内、LOS通过、无`0x1000a00`低位flags：保存主轴单位方向，counter=0，state8，resetPathfinder。仍state4才检查1/100召唤请求；数量门允许则counter=0，state13，resetPathfinder |
| 8 冲撞 | counter++；WalkAttack01Hori/Down/Up；有效分支先当次friction*=.9，再AddVelocity(savedDirection*3.7,false) | 已CollidesWithGrid(+190)，或前方40单位格子阻挡值999，或`flagsLo&0x1000a00 !=0`：state4、清savedDirection；**该退出不清counter**。与炸弹真实碰撞另触发16 |
| 13 产怪前摇 | counter++；counter<=10用WalkChubbyHori/Down、朝上WalkNormalUp；>10用WalkAttack02Hori/Down、朝上WalkAttackUp。此state本身不再调用普通寻路加速，沿残余速度/摩擦移动 | counter==5且Child、Child.Child存在：**给尾部**state13、counter=0。counter>30：头state4，**不清counter** |
| 16 吞入/消化 | 进入时counter0。检查旧counter==1播放音效，再counter++；头当次friction*=.6；每次把EntityRef位置钉头、velocity清零。头用WalkSadHori/Down，朝上继承WalkNormalUp；对两身体写state16 | 有Ref且counter<37：继续；只有特殊SpawnerType413分支在counter>9转12。counter>=37且Ref是Bomb：计时双字段清0并直接Bomb.Update，Visible=1。随后头state4、清savedDirection；Ref空也直接结束16。**不清counter、不在此直接扣固定HP** |
| 12 吐出 | **普通房间28.0.0没有自然到此的分支**。只有28.0且SpawnerType==413的特殊来源才从16到12。每次保持Ref在头、vel0、若Bomb则countdown24/24 | `Shoot`事件发射并释放Ref；动画结束→4，清savedDirection、+bb8和+bc4 |

细节与证据：
- 普通state4：`0047a360.c:L935-1056`，冲撞转换 `0x47bbcd..0x47bc33`，召唤判断 `0x47bc3d..0x47bc98`。
- 预测目标 `CalcTargetPosition + randomFloat * targetVelocity * 16 - headPosition`，`abs(dx)<20 || abs(dy)<20`，不是距离小于20。`0x67f170`取绝对值较大轴；相等时选y轴。
- `0x1000a00`对应低位 CONFUSION(0x200)、FEAR(0x800)、SHRINK(0x1000000)；并非一个泛化的“stun”。另 bit60=`flagsHi&0x10000000` 与房间配置`+4→+44 &1`同时成立时屏蔽攻击决策（`0x47b7fd..0x47b82a`）；本轮不为该高位标志臆造名称。
- state8 `L1141-1177` / `0x47c2b4..0x47c38c`。前方40单位用当前velocity归一化，不是任意固定朝向；grid查询特殊999分支原值保留。
- state13 `L1269-1310`；`0x47c3dc..0x47c402` 连续 `ChildNPC(head)`→`ChildNPC(body01)` 明确是尾部。
- state16 `L1311-1369`，传播身体state16 `L1385-1395` / `0x47c501..0x47c530`。**身体走独立role分支，不执行头部case16；不能因此给每节再乘.6或套头的Sad动画。**
- 吐出特殊来源判定 `L154-162`：字段+34已经由注册 `00866960.c:L653`→`00431430.c:L9-11`证实为SpawnerType，不是SubType/seed。

## 4. 尾部生成 Charger：修正旧结论

**不是“只有1/3概率生成一只”！正确是通常一只，RNG%3==0时额外一只，共两只。** 旧 `CONTENT-ENEMIES-SOURCE.md` 中与此冲突的文字不可沿用；按任务要求本轮不改旧文档。

1. 头state4本次没有转8，且随机整数`%100==0`才提出产怪请求。
2. 普通variant0调用 `QueryNPCsSpawnerType(out,28,0,true)`，结果count<=4才进入state13；不是“全房敌人数<=4”，也不是只数当前头产生的Charger。助手 `006d0ca0.c:L24-65` 按实体SpawnerType(+34)==28筛选，typeFilter0不限定类型，再按其live-NPC过滤条件跳过死体/特定类型。
3. 头state13在自己的counter5通知tail。tail有自己的counter，从0起；第一步播放PoopSide/PoopUp/PoopDown（根据与Parent的相对方向），自己的counter5执行spawn。
4. spawn位置取tail.history[min(5,length-1)]，映射格子中心：`x=gridColumn*40+40`、`y=gridRow*40+120`。这不是单纯tail当前位置+固定偏移，也不是Poop动画事件驱动；ANM2该动画没有事件。
5. 普通subtype0产生`Type23 Variant0 SubType0`、初速0、spawner=tail。
6. 额外高位bit60分支会调用`0x6ac7e0`对目标type23/variant0计数，返回>=3则此次尾state4且不生。该helper内部使用关系遍历`0x6a8fa0`；本轮未完整恢复失真伪码里的全部caller参数，**不能把它泛化为正常Chub全局上限3**。
7. `%3==0`先在`0x47b4e0`调用一次Spawn，再落到公共`0x47b533`的第二次Spawn；非零直接去音效分支再公共Spawn一次。两次各取新随机seed。
8. 尾部随后AddVelocity `-(spawnPosition-tailPosition)*.1` 并state4；counter仍5。头留在自己的state13直到>30。

地址/行号：`0047a360.c:L598-655,L763-845`；原字节 `0x47b459..0x47b487`为高位条件/特殊数量门，`0x47b48c..0x47b53e`为1/2只；头门`0x47bc55..0x47bc72`参数为28、0、1且比较5。

数量门是**发起前检查**，不是把后续spawn裁到总数5的hard cap；检查时4只也可能再生2只。其它Chub/外部生成、生成与进入state13之间的时间差会影响实际数量。

## 5. 吞炸弹：触发、实体消费、计时与伤害链

### 5.1 入口并非专用吸入半径或视线扇形

NPC vtable `0xb67468 +0x5c→0x6cd410`，其普通碰撞分支 `006cd410.c:L1267-1306`：

```text
collisionCallback(other, secondPass=false)
if other.Type==4 and self.Type==28 and self.Parent==null and self.State==8:
    self.State=16
    self.StateFrame=0
    bomb = dynamic_cast<Entity_Bomb>(other)
    if bomb:
        bomb.Parent=null
        bomb.IsFetus=false
        bomb.countdown=35
        bomb.initialCountdown=35
        bomb.EntityCollisionClass=0
        bomb.Visible=false
        bomb.Position=head.Position
        bomb.Velocity=(0,0)
        head.EntityRef=bomb
```

- `param_2`低字节为0才走此分支：`006cd410.c:L304,L1267`；不可忽略整个碰撞前置过滤。
- 本分支只检查type28/Parent/state8，不另检查variant/subtype；本文仅实现目标普通Chub，不扩展其他变体。
- 碰撞公共入口 `006b2940.c:L41-50` 是 `distanceSquared < (self.Size+other.Size)^2`，严格小于；`006b2410.c:L14-58`先筛碰撞类、死亡状态，再双方虚表+5c。
- 默认Chub18 + XML普通Bomb16 → **34原生单位**阈值；这只对这两个默认半径、公共离散实体碰撞路径成立，不把未知快物体/外部碰撞校正也称为完全覆盖。不添加未经证据支持的嘴朝向点积门或额外吸入半径。

### 5.2 必须纠正的字段

| 地址/字段 | 已确认语义 | 依据 |
|---|---|---|
| `0x6a92a0(0)` | 清Bomb.Parent引用，不是“停止更新” | `006a92a0.c:L10-18` |
| Bomb `+0x448=0` | `IsFetus=false`，不是UpdateEnabled | `00866960.c:L1198` → `004316a0.c:L9-11` / `0060cdb0.c:L9` |
| `+0x171=0` | Visible=false | `00866960.c:L660` → `00417480.c:L9-11` |
| `+0x188=0` | EntityCollisionClass=none | `00866960.c:L679` → `00417380.c:L9-11` |
| head `+0xbec` | EntityRef，引用原bomb实体，不是已销毁后保留一个伤害数 | `00866960.c:L1182` → `006d0c20.c:L10-18` |

所以“消费”是把原场上炸弹隐藏并接管位置/碰撞，不立即Remove然后另外生成爆炸。父/来源引用、炸弹自身ExplosionDamage与flags应保留，不能给所有吞炸弹写一个固定伤害替代。

### 5.3 普通消化和爆炸

- state16每次把bomb位置钉头、速度清零；**不重设35倒计时**。在小于37的分支等待，达到37会强制清倒计时并直接调用Bomb.Update（虚表+0xc，原PE Bomb vtable `0xb670f4` → `0x6a24d0`），然后Visible=true。
- 普通炸弹Update仍有倒计时逻辑：`006a24d0.c:L832-857` 倒计时<1时走爆炸；`L1207-1215`正常>0时减1。Visible=false不等于停止更新：`L1326-1329`只是每次再禁用实体/网格碰撞并写相关短计数。
- 因此**不能宣称所有运行环境一定第37次才第一次爆炸**。计时35、bomb独立更新、head第37次强制Update之间的全局实体排序尚未完整验证。实现需做到爆炸只发生一次；原Bomb.Update一开始`dead(+173)`分支返回/等待动画/移除（`L123-138`），不可用每次forceUpdate都额外扣一次血。
- 原普通Bomb初始化 `006a2050.c:L43` 的ExplosionDamage(+418)是float100；吞入分支不把它改成别的值。其它炸弹变体/道具会改此字段，因此该值只是普通初始化基准。
- 伤害链：`0x6a24d0` → `0x700060`（BombExplosionEffects）→ `0x6ff2a0`（BombDamage）→ 每个目标虚表+0x20（NPC `0x6d60a0`→`0x6ace60`队列）→基础Update扣HP → 下一次头部最小有效HP同步。
- `006a24d0.c:L850-857` 对IsFetus=false给damageFlags `0x40000004`，ExplosionDamage取+418，bomb本身作为source；`00700060.c:L76-84,L135-137`在普通damage100下基础爆炸半径75（再乘radiusMultiplier），继续调用BombDamage。**不是在Chub state16直接调用TakeDamage100/300。**
- `006ff2a0.c:L100-134,L350-391`继续目标资格过滤和受伤调用；可能覆盖多节，但HP共享必须遵循上一节队列/最小值规则。此次没有证明“吞入爆炸额外翻倍”或“对每节累加为300”的Chub专用规则，禁止据百科记忆加入。
- 尚未完整验证：所有特殊炸弹、道具、dead后Ref由引用系统清理的精确帧、怪物死亡中断消化时bomb最后位置/归属。普通功能应在迁移清单标明这些范围。

### 5.4 吐出状态12的限定实现

普通房间Chub（SpawnerType通常不是413）没有从16到12的原生分支；**不要每次吞完都吐出**。特殊SpawnerType413、type28 variant0才在更新后的counter>9且<37时转12（`0047a360.c:L154-162,L1336-1343`）。

状态12（`L1179-1267`）：
- 发射前每次钉头、清速度，Bomb计时24/24。
- `Shoot`事件（Spit各方向ANM2 Frame12）才发射。预测方向是 `normalize(targetPosition + targetVelocity * .1 * distance(head,target) - headPosition)`；设velocity=direction*20，position=headPosition+velocity。
- Bomb改Pulse动画，倒计时18/18，EntityCollisionClass=2、Visible=true、Parent=head；随后head.EntityRef=0。不要丢失最后两个引用setter的方向。
- `0x6a2030`只对bomb variant19/20返回真，另乘velocity.1并设置角度；普通variant0不走此特例。这里只记录边界，不扩展变体玩法。
- 动画结束回4并清savedDirection、+bb8、+bc4。

## 6. 推进和摩擦：没有3.7恒速

`004314b0.c`（0x4314b0，注册名AddVelocity）：

```text
if friction != 0:
    scale = rawFlag ? 1 : entity.TimeScale(+0x39c)
    velocity += scale * force / friction
```

- 普通28.0.0 Chub 在非初始化AI末尾都 `friction *= .8`：原PE `0x47c7e0..0x47c7f0`读取常量`0xbaa3a4=0.800000011920929f`。subtype1的.75和subtype2的.86不属于本任务。
- state8有效冲撞先*.9、后AddVelocity(dir*3.7,false)、末尾*.8。当baseFriction=1时，该次积分摩擦为 `.72`（按float32运算），**但AddVelocity当时的分母是.9，而不是.72**。
- state16头部*.6后末尾*.8，积分摩擦 `.48`；没有额外推进。身体不会执行head的*.6。
- state4寻路的输入1.5也是推进参数，不是最终速度。
- 既有 `F:/xuhuohua/skyfall-bastion/isaac-survivors/docs/NATIVE-MOTION-UPDATE.md` 已用局部原指令验证积分顺序：timeScale!=1时重算有效摩擦；**先velocity*=effectiveFriction，再position+=step*velocity；最后当次friction恢复baseFriction**（`006ae820.c:L220-235`，机器码0x6aeb95..0x6aec36）。不是把.8乘积永久积到下一次AI。
- 正常主循环60Hz与交替主更新/插值已有上述文档证据；本Chub计数表使用AI调用次数。普通逻辑30Hz可作为demo明确采用的调度约定，不能将其泛化为原游戏所有状态/慢速模式的运行证明。

## 7. 动画与验收向量

ANM2：`F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/afterbirthp/resources/gfx/028.000_chub.anm2`。
贴图：`F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/afterbirthp/resources/gfx/Bosses/Classic/Boss_032_Chub.png`。

| 动画组 | 总帧/循环 | 可确认事件 |
|---|---|---|
| AppearHead / AppearBody01 / AppearBody02 | 26，非循环 | 本文未用事件作为初始化转移证明 |
| WalkNormal、WalkBody01/02、WalkAttack、WalkChubby、WalkSad各存在方向 | 20，循环 | 不凭动画帧数推断AI触发点 |
| PoopSide / Up / Down | 16，非循环 | 无事件；spawn由tail counter5驱动 |
| SpitHori / Down / Up | 20，非循环 | Shoot(EventId2) Frame12 |
| DeathHead / Body01 / Body02 | 74 / 39 / 23，非循环 | BloodStart Frame0；Explosion Frame65 /31 /14 |

建议实现后至少验证以下**待执行测试**（本文件没有运行新runtime测试）：

1. 初始化三节各有18半径，.42/.34/.26只影响阴影；Boss HP条只计头的350，不显示1050。
2. 历史位移1.99、2、2.01、4、4.01的采样数量，索引15/13边界，长度30不裁、31裁到20；停止移动不能靠时间生成额外点。
3. 碰撞body01/tail能影响同组HP；爆炸多节命中不简单三倍累加；同批不同待结算伤害保留“尚未逐序复刻”的限制。
4. state4 counter50→51；charge优先于随机spawn；8→4和13→4不无条件清counter；head13的5通知tail而不是body01。
5. 随机余数0/1/2分别生2/1/1只；head申请时来源type28数量4可进入、5不可；不要把普通怪上限写成3或把产怪概率写成1/3。
6. 吞入仅head/charge/有效实体碰撞；默认距离33.999触发候选、34不触发；非冲撞与body碰撞不吞。
7. 消化不继续渲染/碰撞场上bomb，不直接删除又复制另一颗；普通房间不进入Spit；倒计时到零与强制Update不能造成两次爆炸。
8. .9→AddVelocity→.8顺序、.6→.8顺序与baseFriction恢复；3.7不是maxSpeed。

## 8. 本轮保留的未知与交付状态

- 未完整恢复原始出现动画/房间实体拼接到逻辑state0/4的外层全部时序；孤立实体补生有条件，不承诺任何spawn入口自动正确。
- 爆炸自然倒计时与head强制37次Update的全局调度次序、所有特殊炸弹/道具/回调、完整击杀奖励归属未完成。
- 特殊高位bit60的命名与0x6ac7e0全部关系计数参数没有闭环，不迁移成普通全局cap3。
- HP同步在多段同时有不同pendingDamage时不能用一个立即扣血标量宣称全场景等价；当前建议保留每段pending队列，或把简化明确写为partial。
- 当前证据支持头+两身体、距离历史、普通追踪/冲撞、尾部1/2只Charger、普通吞炸弹与限定Spit的下一轮实现；**本轮未接线，因此迁移状态仍未完成，不以此文档替代可玩验证**。

## 9. 来源 SHA-256

以下为本轮只读计算的源文件摘要；不修改原文件，不生成额外审计产物。

| 绝对文件 | SHA-256 |
|---|---|
| `F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe` | `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b` |
| `F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/0047a360.c` | `e06635084eaf848723a9cf2a0fe07a4ff8cbf166a27d67bc8b555a68b1a4cc46` |
| `F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/006cd410.c` | `ee7d7c6ccbabc291a908f2d3e69d061afd04777f12bb91e3a680770434a1f3b4` |
| `F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/006c4b30.c` | `28400b06e4176a9091424bcf14e46d40e8f30c80af13ccbf37687e91a5d6ec3f` |
| `F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/006a24d0.c` | `e57f7aa79c234a1594adc0ef515b90d25870634cc39339533e70111efc9ea4a8` |
| `F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/006a2050.c` | `05ee10704bd0d3f1d4b9252006f3e1c18c5f3a505564abea05d40b46a990e261` |
| `F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/006ace60.c` | `759c51af3610317962dbbd6dc348d5ab2401854d9880da02c5246aaf4d7b732e` |
| `F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/006d60a0.c` | `992e31c5eececcdc8fc39920125a984ea6ca7e2de5c245a944bb22c727cd8fa7` |
| `F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/006ae820.c` | `e9e9a654c70b0aeacfc75446ae6944ad20d5ecbbb51f8aa581e27a40f4f5fa3f` |
| `F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/006a98b0.c` | `57f5b43420e6f6f127d000b7ceab3732e9c21fd418eefc39c228bc6a264bf669` |
| `F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/006950c0.c` | `563d1e7ebbb525ae93098bac960949e541a0182d534ba6f0e9316486fb5db274` |
| `F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/006b2940.c` | `a2c71604272fb5cdf37ac1b697dc7f2c2b9d36877aeb4de09bb6378325799c34` |
| `F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/006b2410.c` | `0b9718d5aabe37422d441d8690fcd6deb79a74374779bc8106bf469b54617ee1` |
| `F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/006d0ca0.c` | `59a9585b7ad91ca0c52c167a6ebc1f19d7339a9dddcfe53cb3439790eb58d397` |
| `F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/006ac7e0.c` | `03075e70615b745d687efb7c7772e1184c036bf27452a0b3bf8a89598b3df9a0` |
| `F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/00700060.c` | `ed3a40482d5accee0fcb99b984cabdada8bbf5e47c0f1c457e4fd411646d9aee` |
| `F:/xuhuohua/isaac-re-analysis/native_full/pseudocode/006ff2a0.c` | `e7b6e31032e5b4c969f0f4dc61729638c552308ab2a4d8ba5c4df1c1c81c98db` |
| `F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/afterbirthp/resources/entities2.xml` | `af567aca87437feafe8d2dcd7661b92e577f2579fd71fbde490c9042931f292b` |
| `F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/afterbirthp/resources/scripts/enums.lua` | `9737fc06f15ea26f397f8abe4ade01af105bdae1bec54b7ffbeacedd549dadb0` |
| `F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/afterbirthp/resources/gfx/028.000_chub.anm2` | `a2fb5e42bf8f50fb70737292013ae53c1e531ce6d1aeb25ceed65781f0ac9433` |
| `F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/afterbirthp/resources/gfx/Bosses/Classic/Boss_032_Chub.png` | `ea9302b48be117e6ffaca09763e35e570d7c581a23383bc632d60a15d9465924` |
