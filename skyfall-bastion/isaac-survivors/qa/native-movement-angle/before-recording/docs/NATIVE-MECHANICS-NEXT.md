# 原生移动、硫磺火：定点恢复与隔离验证

日期：2026-10-15。此文档只报告本轮新增的可核验单元，不把伪代码导出量当作引擎移植完成度。

## 1. 本轮真正推进的部分

| 单元 | 原生范围 | 验证结果 |
|---|---|---|
| 玩家速度更新核心（全部片段内分支） | `0x779fac..0x77a3a5`，末地址为停机边界 | 1,024 组，输出两个 float32 逐位一致 |
| 激光等实体的逻辑时钟跨周期计数 | `0x6ac760..0x6ac7d2` | 128 组，整数结果一致 |
| 硫磺火武器充能阈值 | `0xa00f30..0xa00f8e` | 48 组，x87 返回前的 float32 逐位一致 |

总计 **1,200 组、0 差异**。只向 Unicorn 复制 **1,293 字节原生代码**、所需常量和人工内存；两个外部谓词显式由 fixture 提供。没有复制整张 PE 到模拟器，没有执行 PE 入口、导入表、DLL、操作系统接口或真实游戏初始化。没有启动游戏、读取真实玩家内存或修改原作。

验证器：`F:\xuhuohua\skyfall-bastion\isaac-survivors\scripts\verify-native-movement.py`

逐组输入/原生输出/模型输出：`F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\native-movement-evidence.json`

```powershell
$env:PYTHONIOENCODING = 'utf-8'
& 'C:\Users\PC\AppData\Local\Programs\Python\Python312\python.exe' 'F:\xuhuohua\skyfall-bastion\isaac-survivors\scripts\verify-native-movement.py'
```

该命令只读取现有分析副本并更新上述 QA JSON；依赖已存在的 `F:\xuhuohua\isaac-re-analysis\python_deps`，不下载或安装软件。

### 固定证据身份

- 目标：`F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe`。
- 目标 SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`；不匹配即拒绝模拟。
- 验证器 SHA-256：`c658934a06f6dae663f8f8f3e8e4fc21aa711364e6fda7c1e2de9c8ef01ae310`。
- 本次 QA JSON SHA-256：`aad6bee0e0b5841d25246e566c3c909ca328a33d6740e0d5faed4217822c73fe`。
- 移动片段 SHA-256：`dc8f598c1be77d3d79be0fa4d958c3e1f44f9c272a8c13d6331626cee67020dd`。
- 其余片段与全部常量的地址、位模式和哈希见 QA JSON 的 `snippets/constants`。
- 固定 fixture 随机种子：361；140,799 次受限指令 hook、497 次人工谓词调用、0 次 OS 调用。
- 先前只在内存中执行的 256/128/48 组探索测试不与这里相加；交付验收以这个可重跑的 1,200 组集合为准。

### 输入覆盖与 JS 对照

移动 fixture 中，`hasNull63=false/true` 分别为516/508组；类型35且`flag20a9=0`为253组；非飞行重力分支266组；`FLAG_THROWN`510组、`FLAG_SLOW`359组、插值标志334组。`movementState`覆盖0、1、2；滑行计数覆盖0、1、15、30、59、60；移速覆盖float32的0.5、0.8、1、1.5、2。这里允许人工组合控制变量，以验证片段分支，不宣称每个组合均可在游戏中自然触发。

每组移动输出都保留`nativeBits/modelBits`，为两个float32的8位十六进制位模式（不是仅按小数容差比较）。时钟样本为非负、单调时间，小范围正周期；负时间、NaN/Infinity、整数转换溢出与极大值未验证。阈值样本覆盖六组标志和八组有限基础值，不推导其他武器状态。

本文件代码块中的三个JS纯函数已实际抽取运行，对同一1,200组原生输出逐位/整数比较，**0差异**。另由协作代理新增的独立参考模块`F:\xuhuohua\skyfall-bastion\isaac-survivors\native-reference.js`与测试`F:\xuhuohua\skyfall-bastion\isaac-survivors\test\native-reference.test.mjs`也通过该集合；它们是隔离的参考适配层，**未接入默认游戏循环**。测试域边界是本次验证的保守适用域，不是已证明的引擎参数上限。

## 2. 关键纠错：反编译漏掉了平方根

证据：`F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00435a50.c:3-13` 把函数恢复成 `void`，但已有指令导出明确为：

```text
00435a56 CVTSS2SD XMM0,XMM0
00435a63 SQRTSD   XMM0,XMM0
00435a67 CVTSD2SS XMM0,XMM0
00435a6e RET
```

因此 `00779b40.c:220-223` 的侧向阻尼是 `sqrt(float32(s*0.19999998807907104 + 0.800000011920929))`，而不是括号内值本身；普通地面最终阻尼是 `sqrt(float32(s*0.1850000023841858 + 0.7749999761581421))`。`s=0` 时后者约为 0.8803408，**不是 0.775**。

原始浮点地址示例：`0xbaa194=0x3e4ccccc`，`0xbaa198=0x3e4ccccd`；两者分别约为 0.199999988 与 0.200000003，不能当成同一个 float32 常量。

### 移动控制变量的准确范围

以下字段证据来自 `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00779b40.c:149-280`、对应地址机器指令，以及 `00866960.c:990` 的 `MoveSpeed` 绑定。

| JS 参数 | 原生对应 | 含义/边界 |
|---|---|---|
| `speed` | 玩家 `+0x1568` float32 | `MoveSpeed`，本单元测试域 0.5–2，必须大于 0 |
| `vx/vy` | 玩家 `+0x360/+0x364` float32 | 单元入口速度；输出仍是原生速度单位，不是每秒屏幕像素 |
| `ux/uy` | 入口 XMM5/XMM7 与栈槽 `EBP-0x58/-0x64` | **已经完成前置处理的输入**，不是直接把 WASD 的 ±1 填进来；普通路径此前会归一化长度>1的输入，再乘 `float32(speed*0.25+0.75)`；特殊效果还会先修改输入 |
| `slipperyTicks` | 玩家 `+0x165c` int32 | `s=slipperyTicks/60`；原生常规来源范围 0–60，不是 deltaSeconds |
| `flagsLo/flagsHi` | 玩家 `+0x168/+0x16c` | 64 位实体标志的低/高 32 位 |
| `canFly` | 玩家 `+0x1570` byte | Lua 绑定 `CanFly`；影响重力分支 |
| `playerType` | 玩家 `+0x13c0` int32 | 特别分支值 35，对应提取枚举的 `PLAYER_THEFORGOTTEN_B` |
| `flag20a9` | 玩家 `+0x20a9` byte | 这里只证明零/非零的控制作用；未给它杜撰原始字段名称 |
| `movementState` | 玩家 `+0x1f2c` int32 | 这里只证明 `<2` 的分支作用；原始语义未完全恢复 |
| `hasNull63` | `0x930680(63)` | Lua 绑定是 `HasNullEffect`，不是 `HasSeedEffect`；原 XML null id 63 是 `reverse chariot` |

相关已核实标志：低位 `0x80=FLAG_SLOW`；低位 `0x4000=FLAG_INTERPOLATION_UPDATE`；低位 `0x8000=FLAG_APPLY_GRAVITY`；高位 `0x4000000` 即总 bit 58，`FLAG_THROWN`。

枚举来源：`F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\afterbirthp\resources\scripts\enums.lua:994,1001-1002,1019,1051,1746`。`HasNullEffect` 绑定见 `F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00866960.c:574`。

**纠正探索期命名：**曾把 `0x930680` 人工谓词称作“SeedEffect”，把 `0x4000` 当成冻结条件，这两种命名不正确；正式验证器与此文档已依据注册/枚举改正。计数公式本身未因此更改。

### 可直接移植的 float32 纯函数

此代码完整覆盖已验证的 **1,017 字节速度算术片段内的分支**，不声称等同完整 `Player.Update`。保留每步 `Math.fround`，不要把表达式重新结合或把全部运算改为默认 double。输入限于有限数、正 `speed`、`slipperyTicks` 在 0–60；fixture 包含合成控制组合，不代表每个组合都可由正常游戏触发。

```javascript
// BEGIN VERIFIED_NATIVE_UNITS
const nativeF32 = Math.fround;
const nativeFromBits = (bits) => {
  const view = new DataView(new ArrayBuffer(4));
  view.setUint32(0, bits, true);
  return view.getFloat32(0, true);
};
const nativeC = {
  sideIceA: nativeFromBits(0x3e4ccccc), sideNormalB: nativeF32(0.8),
  alongA: nativeF32(0.7), alongB: nativeF32(0.2),
  gainBase: nativeF32(3), gainScale: nativeF32(0.4),
  dragIceA: nativeF32(0.185), dragNormalB: nativeF32(0.775),
  specialDragA: nativeF32(0.51), specialDragB: nativeF32(0.45),
  thrownSpecialDrag: nativeF32(0.97), speedLimit: nativeF32(4.41),
  gravity: nativeF32(0.225), epsilon: nativeF32(0.001),
};
function nativeVelocityCore(q) {
  const f = nativeF32, c = nativeC;
  const speed = f(q.speed), ux = f(q.ux), uy = f(q.uy);
  let s = f(q.slipperyTicks / 60), vx = f(q.vx), vy = f(q.vy);
  const lo = q.flagsLo >>> 0, hi = q.flagsHi >>> 0;
  const special = q.playerType === 35 && !q.flag20a9;
  const gravity = !!(lo & 0x8000) && !q.canFly;
  let nx, ny, drag;
  if (special) {
    // Native special path bypasses sqrt and input acceleration.
    drag = lo & 0x4000 ? 1 : hi & 0x4000000 ? c.thrownSpecialDrag
      : f(f(s * c.specialDragA) + c.specialDragB);
    nx = vx; ny = vy;
  } else {
    if (lo & 0x80) s = 0;
    if ((ux !== 0 || uy !== 0) && !gravity) {
      const dot = f(f(vx * ux) + f(vy * uy));
      const px = f(ux * dot), py = f(uy * dot);
      const side = f(Math.sqrt(f(f(s * c.sideIceA) + c.sideNormalB)));
      vx = f(f(f(vx - px) * side) + px);
      vy = f(f(f(vy - py) * side) + py);
    }
    const dot = f(f(vx * ux) + f(vy * uy));
    const positive = Math.max(0, f(f(f(s * c.alongA) - c.alongB) * dot));
    const gain = f(f(f(positive / speed) + c.gainBase) * c.gainScale);
    if (hi & 0x4000000) drag = 1;
    else if (!q.hasNull63 && q.movementState < 2)
      drag = f(f(s * c.dragIceA) + c.dragNormalB);
    else drag = f(f(s * c.specialDragA) + c.specialDragB);
    drag = f(Math.sqrt(drag));
    const acceleration = f(f(f(f(gain * 0.25) - gain) * s) + gain);
    nx = f(f(f(ux * 0.5) * acceleration) + vx);
    ny = f(f(f(uy * 0.5) * acceleration) + vy);
    const n2 = f(f(nx * nx) + f(ny * ny));
    const limit = f(speed * c.speedLimit);
    if (s > 0 && n2 > f(limit * limit)) {
      const oldLength = f(Math.sqrt(f(f(vx * vx) + f(vy * vy))));
      const newLength = f(Math.sqrt(n2));
      if (newLength > 0) {
        const scale = f(oldLength / newLength);
        nx = f(nx * scale); ny = f(ny * scale);
      }
    }
  }
  return [f(nx * drag), gravity ? f(ny + c.gravity) : f(ny * drag)];
}
function nativeClockCrossings(q) {
  const f = nativeF32;
  if (q.interpolationUpdate || q.updateBlocked) return 0;
  return Math.trunc(f(f(f(q.current) + f(q.phase)) / f(q.period)))
       - Math.trunc(f(f(f(q.previous) + f(q.phase)) / f(q.period)));
}
function nativeBrimstoneThreshold(q) {
  if (q.flags34 & 16) return 0;
  return nativeF32(Math.max(nativeF32(q.baseDelay), nativeC.epsilon)
    * (q.flags34 & 1 ? 2.5 : 1));
}
// END VERIFIED_NATIVE_UNITS
```

普通地面、移速 1、其余控制变量为零/false 的原生样本：

| 输入速度 | 已处理输入 | 输出速度 |
|---|---|---|
| `(0,0)` | `(1,0)` | `(0.5282045006752014,0)` |
| `(4,0)` | `(0,0)` | `(3.5213632583618164,0)` |
| `(4,0)` | `(0,1)` | `(3.1496031284332275,0.5282045006752014)` |
| `(0,0)`，滑行计数60 | `(1,0)` | `(0.14696939289569855,0)` |

## 3. 更新频率、坐标和顺序：已确定与未确定

**已确定：**

1. `00782af0.c:709` 先调用基础实体更新 `0x6ae820`；同一函数 `:1539` 才调用移动速度更新 `0x779b40`。因此直接将“本帧新速度”先积分位置，可能改变一个更新步的响应顺序。
2. `006ae820.c:143-144` 与指令 `0x6ae867..0x6ae88e` 证明：未置 `FLAG_INTERPOLATION_UPDATE` 时，`previousTime(+0x3a0)=currentTime(+0x3a4)`，然后 `currentTime += step(+0x39c)`。
3. `006ae820.c:220-235` 积分位置使用原生速度、`+0x39c` 与实体摩擦 `+0x36c`；它不只是裸 `x += vx`。公式原文为 `f'=f/(f+step-f*step)`（当 step≠1），`v*=f'`，`position+=step*f'*oldVelocity`。该完整函数含碰撞等其他分支，尚未做整函数等价验证。
4. `006fd3f0.c:69-90` 在额外更新路径上给玩家置 `0x4000`，调用 vtable `+0xc`，随后清除；`004186c0.c:329-370` 也有带此标志的更新路径。原生确实区分普通与插值更新，不是所有实体共享同一无条件更新次数。
5. 提取的 `enums.lua:1001` 把该位注释为“实体在60fps更新、当前为奇数帧”。这是**随包脚本说明＋静态调度结构证据**，不是当前机器实测 FPS。
6. `00782af0.c:1400-1412` 在 `FLAG_SLIPPERY_PHYSICS` 时置 `+0x165c=60`，否则减1并下限0；这些计数在哪些额外更新路径也推进，仍应保留原调用顺序验证。

**仍未闭环：**外层计时器的秒→普通/插值调用次数、暂停/慢速/加速条件下各路径频率，以及原生世界坐标到屏幕/Canvas坐标的完整变换。`+0x39c` 的普通玩家分支从1开始，但受全局效果/模式影响（`007ea3e0`），不能用这个事实推导“每秒调用30或60次”。**不能从 ANM2 FPS、贴图尺寸或单个0.65偏移换算来确定物理单位。**

因此现在可以落地“独立的原生速度算法单元及测试”，但还不能安全把 `4.41` 直接当 Canvas 像素/帧，或直接替换 Demo 的每秒速度与固定步长，然后宣称 1:1。

## 4. 硫磺火已恢复的结构与边界

### 真正的武器更新入口

原 PE 虚表 `IsaacRepentancePlus::Weapon_Brimstone::vftable` 位于 `0xb812b8`：

- `+0xc → 0x9ff360`：实际武器更新候选（1,039 行伪代码），包含持有激光、充能、发射、联动分支。
- `+0x18 → 0xa00f30`：本轮已差分验证的充能阈值函数。
- `+0x24 → 0xa02870`：特定标志下返回持有激光 `weapon+0x48`。
- `+0x30 → 0xa02800`：根据道具/标志返回分支值。

`0xa02890` 确实创建硫磺火且写回充能状态，但不在此虚表的主更新槽；不能仅凭相邻地址把它称为完整主更新。

### 充能阈值与推进

- `weapon+0x10` 为本函数读取的基础阈值；`weapon+0x34` 是控制标志。
- `flags34 & 16` 时阈值0；否则 `max(float32(base),float32(0.001)) * (flags34&1 ? 2.5 : 1)`。
- 0.001 与2.5分别来自原始常量 `0xbaa020/0xbaa6bc`，不是测试猜值。
- 这些武器标志的完整来源未恢复，**不能把2.5无条件套给所有硫磺火**。
- `009ff360.c:605-626` 比较 `weapon+0x14` 与虚表阈值；充能推进调用 `0x9f4130`。后者伪代码再次漏了返回值：汇编 `0x9f4137` 从 owner `+0x39c` 读到 XMM0，无owner时返回1。

### 激光存活与反复命中

- Lua `FireBrimstone → 0x7a0f50 → 0x9f5f40 → 0x96f310`。
- `0x9f6365/0x9f636c` 选择 Timeout3或9，`0x96f36b` 写入激光 `+0x458`。这是**此创建分支的初始计数**，不是完整武器最终持续时间。
- `00973c60.c:1742-1755` 递减Timeout并进入 Shrink/结束；`0x96ce30` 对 variant1返回真，因此普通对应分支可进入Shrink。
- `00973c60.c:1384-1411` 的收束分支继续递减至阈值-19，并乘0.895缩小横向比例；不是Timeout一到就删掉实体。`009ff360.c:952-953` 还有特定条件下把Timeout补到至少8的分支。
- 命中候选链：`0x977cc0 → 0x973c60 → 0x9737b0 → 0x971810 → 0x97e3c0`。
- `0x973cd2` 从 `0xbaa630` 读 **2.0** 到XMM1，`0x973cf2` 把XMM2清零，再调用 `0x6ac760`。该函数返回：`trunc(float32((currentTime+phase)/period))-trunc(float32((previousTime+phase)/period))`；插值帧或游戏阻断谓词为真时返回0。这里实参为period2、phase0，并有FirstUpdate旁路。
- `00973c60.c:147-154` 的命中节拍门控排除结束/其他状态，但没有直接以Shrink位作为总开关；不能擅自假设收束期绝对不伤害。实际还需通过 `00971810` 的碰撞宽度/对象过滤判断。
- `0097e3c0.c:115-120` 最后经目标vtable+0x20派发伤害；flags含8，尾参数0x1e。**尾参数30不是已经证明的激光伤害周期**。

### 现在可以与不可以落地

**可以：**把硫磺火建成持有状态的激光实体；持续时间、命中周期、可见收束分离；用已验证的时钟跨周期单元和条件式阈值单元构建原生行为适配层；保持射击期间可移动，而不是一次伤害＋瞬间线条。

**不能冒充原生定值：**完整蓄力秒数、基础攻击最终喷吐秒数、收束期精确总伤害次数、全部道具组合/自动瞄准转向速度、末参数30的最终角色差异。缺少外层调度与武器标志生产链时，不应把Demo的玩法设计参数改名为“原版数值”。

## 5. 下一步最小闭环

1. 把上面的三个纯函数单独接为模块并用QA JSON逐位验收；不要先替换游戏循环。
2. 从 `0x6fd3f0/0x4186c0` 调用者继续定位外层调度；从 `0x6ae820` 的玩家正常路径完成积分、碰撞和每步顺序模型，才做坐标/秒制转换。
3. 恢复 `0x9ff360` 中 `weapon+0x34` 标志、`+0x10` 基础阈值的写入来源，区分标准硫磺火、持续型联动和特殊角色；对基准分支做另一个最小隔离差分。
4. 最终 1:1 手感仍需原版按键输入→位置/速度/射击/伤害的时间轨迹对照；本轮没有把静态或模拟证据说成实机观察。

## 2026-10-15 后续推进

实体时钟、位置积分和摩擦重置已新增 640 组机器码差分，原生外层 1/60 秒等待常量与奇偶帧调用路径已定位，详见 `NATIVE-MOTION-UPDATE.md`。其中位置更新的 float32 运算顺序必须以汇编为准：先 `velocity *= effectiveFriction`，再 `position += step * velocity`，不能按上文伪代码表达式重新结合乘法。输入、碰撞、坐标变换与实机整条轨迹仍未闭环。

## 最新续做入口

完整移动向量与网格碰撞响应已新增 3,200 组机器码差分 0 差异，当前完整规则 5,748 项通过；新证据、明确替身边界及下一步见 NATIVE-INPUT-COLLISION.md。上文尚未恢复的种子/轴向/镜像部分已经完成，不要重复；剩余工作以 migration-progress.json 为准。

## 2026-10-16 最新接线入口与静态顺序复核

- 当前隔离查询已包含完整道具数量及临时count4：docs/NATIVE-COLLECTIBLE-COUNT.md；准备态T到曲线结果：docs/NATIVE-FIRE-RATE.md。两者均未完成最终MaxFireDelay或运行接线。上文早期“武器标志来源未恢复”等记录是历史状态，当前以migration-progress.json与新文档为准。
- 静态复核的正确入口：Player.Update为0x782af0，Entity.Update为0x6ae820。0x7826d0是武器vtable+0xc分发，不是玩家更新；0x6ae6b0落在0x6ae630内的指令中，不能作为实体函数入口。
- 正常链先由0x6ae7d0保存旧位置/速度，再进入玩家更新：0x7835d2调用0x757a10→0x7ea3e0写+0x39c；0x783ec7执行基础实体时钟与旧速度积分；0x785bc2才调用0x779b40改变速度。外层0x419e70→0x41a775随后调用0x6ab440碰撞。这是静态调用证据，不是完整原始路径回放或实机轨迹。
- 插值路径0x6fd609执行玩家更新、0x6fd610执行碰撞；0x4000使实体时钟跳过，但不据此把玩家step减半。Smooth开启的奇偶路径与关闭时0x4186c0的额外带标志更新都必须保留，不能用“输入→积分→World.move”的常识顺序代替。
- 下一最小移动闭环是0x779b40..0x779fac的前置特殊状态/输入替换，和上述双相物理更新的原始回放。当前原生速度核与Canvas每秒速度不能直接换算。
- 0x812f00网格位置使用40+40*列、120+40*行；0x870390距离、0x820c00/0x870220位置投影均有float32(0.65)，并非只有枪口偏移。Demo的32/40=0.8是新地图尺度适配，不是已证明的原版渲染比例；地图偏移仍需对照生产者。连续走廊是房间联合几何，不能直接套单房间原生Clamp或声称World.move等价。
- 全量目标与固定验收不变。优先把真实数量用于最终属性链和激光生命周期，再做可玩接线；保留所有未验证来源/回调/模式边界。

## 2026-10-16 / 0.8.0 接线进展

- 普通Chub已接线：chub.js、Game.spawnChub/updateChub、native-chub-health.js；说明见docs/CHUB-HEALTH-INTEGRATION.md。旧取证文档“尚未实现”是历史状态。
- 132例只验证准备态HP同步请求；外部接受入队为适配。完整NPC队列/全局调度、炸弹顺序与死亡归属未闭环。
- 继续固定GitHub isaac-highfps的正常/插值/回滚线索，或下一个未实现NPC真实AI单元。不得重复现有Chub/Charger/Host测试冒充推进，五节点仍pending。

## 2026-10-16 / 0.9.0 最新接线入口

- 普通红/魂/黑心与3件道具已接入，原生地址/范围/缺口见NATIVE-PLAYER-HEALTH.md；3465准备态样本不是完整TakeDamage。
- 下一最小闭环：普通伤害入口接受/池选择/红心实际扣除与无敌调用；明确排除特殊心种/复活，不能用当前四角色模型冒充蓝人或其它特殊角色。
- 原生正常/插值/回滚与连续地图碰撞仍需追踪；五节点pending。0.9.0详细回归见qa/v0.9.0/QA.md。

## 2026-10-16 / 0.10.0 最新接线入口

- 普通红／魂池选择、红扣除、纵火狂前置免伤／回血已接入；见NATIVE-DAMAGE-STATE.md。1459新样本与0.9生命样本分开。
- 高字bit8名称未确认，不能当DAMAGE_INVINCIBLE；原低字DAMAGE_INVINCIBLE为8192，COUNTDOWN为64。
- gate/base/tick仅隔离，先完成0x7c3100普通无敌与0x77866f之后所有相关冷却改写，再把时钟计数绑定正常／插值更新；现有Game一秒仍适配。
- 原引擎与五节点仍未恢复／验收；不要重复本轮准备态测试代替内容推进。

## 2026-10-16 / 0.11.0 最新接线入口

- 普通暗影之书58效果生产／叠加／到期／换房清除和准备态HasInvincibility已接入；docs/NATIVE-INVULNERABILITY.md明确完整主动入口、特殊字段生产者与时钟缺口。
- 0x930680为HasNullEffect，0x930640才是HasTrinketEffect；低字8192使无敌查询AL=0，不能把反编译uint返回误解为真。
- 下一步追踪普通TakeDamage最终冷却改写及正常／插值调度；Game既有一秒承伤间隔与效果30Hz桥接仍是适配，1244案例+10检查点不是整个引擎恢复。
- 4角色28道具效果7怪3Boss；五阶段pending。不要重复本轮取证／试用测试充当新内容推进。

## 2026-10-16 / 0.12.0 普通受伤整数计数已接入

- Game.hurt接普通门控和减伤前量生成的60/120计数；damage-clock.js显式60Hz桥接，player.invuln仅派生显示；开局保护仍模式设定。详见NATIVE-DAMAGE-COOLDOWN.md。
- 0x777e42..0x777e9f重新生产Astral触发条件，旧“红心优先增加后段冷却”推断已纠正；不要继续使用错误语义。
- 特殊模式/Astral/Blind Rage数值只准备态核验，未实现新道具。外层双相调度/完整TakeDamage/复活仍缺失；下一单位优先新角色/NPC/Boss真实机制或外层调度，不重复本轮案例。五阶段pending。

## 2026-10-16 / 0.13.0 Horf普通攻击已接入

- 0x513080和资格/周期/距离助手已定位；native-horf.js与enemy-behaviors.js接普通冷却和单发，详细证据/边界见HORF-RUNTIME-SOURCE.md。
- 169准备态样本不是完整NPC引擎；Appear59、控制/冠军、原生动画/投射物和调度仍不闭环。不要把mode1/3数值测试标成可玩困难模式。
- 内容4角色28道具8普通怪3Boss；五阶段pending。下一单位优先新角色特性或正常/插值/动画调度，不重复本轮样本。

## 2026-10-16 / 0.14.0 参孙与嗜血已接入

- 普通受伤后的157计数、signed16读数与0.1n²+0.4n曲线、到达楼层reset已核验并接线；不是临时效果count，Birthright参孙cap10的数值分支不算开放道具。来源/边界见SAMSON-BLOODY-LUST.md。
- 参孙原皮肤/头发和基础相对属性接入；弹速/射程/射速为明确单位适配，原生外层、完整伤害、完整EvaluateItems与渐红服装仍缺失。内容5角色29道具8普通怪3Boss；五阶段pending。
- 下一单位具体追踪0x779b40..0x779fac特殊状态前置输入及普通/插值调用实参生产者，勿重复470案例冒充新进展。

## 2026-10-16 / 连续移动前置已隔离核验

- native-movement-preparation.js执行语义对应0x779b6a..0x779f6a；408独立案例+19跨步检查点，具体来源/适配点/缺口见NATIVE-MOVEMENT-PREPARATION.md，不重复此前夹取/轴向算术。
- 新确认：伙伴第二次查询不替换当前输入；Null63按住计数最低1、释放才再蓄冲量；+0x1888偏置取上一帧输入的主轴。不能把这些特殊分支当普通WASD。+0x1888递减0x79a87e仅静态确认，正值生产者/调度频率仍未知。
- 仍未模拟0x779f6a..0x779fac的0x499d60/0x6828b0朝向链。下一步先恢复其ABI及原始比对，然后组合+0x39c生产、旧速度积分、后置碰撞和正常/插值路径；不得因为函数相邻就声称已完整执行。
- 模块未导入Game/离线构建，可玩0.14.0和内容数量不变；35558规则/11浏览器检查通过，不作新节点交付。五阶段仍pending。
