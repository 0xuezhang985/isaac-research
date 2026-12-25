# 玩家伤害、生命资源与持久化存档：原生逆向分报告

目标：`D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth\isaac-ng.exe`。
SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。
日期：2026-10-15。所有地址为首选映像基址 `0x400000` 下 VA，不是已观察的运行时地址。

本分报告的原始 Evidence 来自同一个 REA/Ghidra 会话；后续独立 Ghidra 修正 profile 的读端复核单列在 `SAVE-READER-ADDENDUM.md`，不混写原 Evidence。全部只读分析安装文件。没有运行游戏、注入进程、读取真实存档、改写游戏或联系 Steam。下文的 C 文件是反编译伪代码，不是原始源码；`.asm.txt` 是 REA 导出的 Ghidra 指令文本。输出根目录均为 `F:\xuhuohua\isaac-re-analysis\damage_save_work`。

## 一、覆盖范围与重要结论

| 问题 | 状态 | 结果 |
|---|---|---|
| Lua `TakeDamage` 到玩家原生实现 | 已定位并交叉验证 | 注册 → LuaBridge → vtable +0x20 → `0x7729d0` |
| 伤害量预处理、修饰标志、回调取消 | 关键分支已还原 | 半心取整、至少2、Wafer减伤、FAKE、NO_MODIFIERS、Lua布尔取消 |
| 每个角色/道具/模式的所有伤害交互 | 部分 | 核心约2,981个非空伪代码行已保存，未给每条交互命名/做运行时穷举 |
| 红心、魂心、骨心等字段与增减 | 已定位关键字段和普通路径 | 类型分流、上下限、特殊角色转换；不等同完整玩家结构体 |
| 当前 persistent save 写布局、校验 | 已还原写端与指令算法 | 16字节头、11块、计数、非标准CRC风格校验 |
| 读端11块与失败边界 | 已补充复核 | 独立profile恢复块解析；残留跳转表污染，云/本地仲裁和异常/短读语义仍未全覆盖 |
| 算法与边界模型 | 通过303+18项断言 | 全部人工数据；空map布局样本存在读端游标不对齐，不能当有效存档 |
| 校验机器码差分 | 88组、9分片、256表项一致 | Unicorn隔离执行原始x86指令；不是实际游戏运行 |

## 二、TakeDamage 原生调用链

```text
0x866960 Lua主注册
  └─0x87dbc0: 名称 TakeDamage，userdata 保存 0x8c5cde
      └─0x8ab920: Lua参数读取；调用 userdata 函数指针；返回 lua_pushboolean
          └─0x8c5cde: mov eax,[ecx]; jmp [eax+0x20]
              ├─Entity_Player vtable 0xb6bdd0 → 0x7729d0
              └─Entity vtable 0xb6730c → 0x6ace60
```

玩家 RTTI：TypeDescriptor `0xc5d6dc`，其名字 `.?AVEntity_Player@IsaacRepentancePlus@@` 位于 `0xc5d6e4`；CompleteObjectLocator `0xbae31c`，在 `0xb6bdcc` 被引用，随后虚表开始于 `0xb6bdd0`。槽位 `+0x20` 的四字节值为 `0x7729d0`。磁盘 PE 映射检查记录在 `rtti-vtables.json`；REA 的独立字节证据是 D27/D29。

Lua wrapper 从索引2读取数值伤害、索引3读取64位整数标志、索引4读取 EntityRef、索引5读取倒计时；成功状态作为 Lua boolean 返回。基础实体与玩家是不同实现，不能把 NPC 的浮点HP公式直接用于玩家。

### 2.1 关键、已用指令复核的伤害步骤

1. `0x773c2f–0x773c46`：读入 float，加入常量 `0.5f`，用 `CVTTSS2SI` 截断为整数。常量 `0xbaa2d0` 的字节为 `00 00 00 3f`。因此对普通非负输入是 `int(amount + 0.5)`，不是任意输入统一向上取整。特殊模式还有正数不足半单位时至少1的分支，该模式辅助函数的业务名称未完全确定。
2. 若没有 `DAMAGE_NO_MODIFIERS = 0x02000000`，进入 `0x773c9a–0x773f10` 的修饰块。非 Greed，且 Stage≥7、VictoryLap≥1或 IsAscent 的条件下，使用整数 max 辅助函数把伤害提升到至少2；**此处是 `max(2, damage)`，不是无条件乘2**。
3. Wafer (`HasCollectible(108)`)、对应临时效果及其他条件共用一条减伤分支。当伤害>1时，普通分支为 `max(1, int(damage*0.5+0.5))`；另一模式用0.75。其他角色/道具仍可继续修改伤害，不能把该片段当作总公式。
4. `DAMAGE_FAKE = 0x00200000` 在 `0x773f18–0x773f28` 把计算伤害设为0，但不会直接返回：仍会经过后续检查、回调和效果路径。不能解释成“所有代码都被跳过”。
5. `0x774287–0x7742ad` 调用 `0x864560`：把**已经调整的整数伤害**从栈载入 XMM2，再 `CVTDQ2PS` 转成 float 传给回调桥。桥先检查 callback bit11 (`0x800`)，对应 shipped `MC_ENTITY_TAKE_DMG=11`；无回调或 nil 结果默认允许，非 nil 结果走 `lua_toboolean`，false 拒绝。数值0在 Lua 中仍为真，不能用“return 0”代替取消。
6. 回调返回false后，`0x7742ad` 直接走返回false路径，早于后方实际扣血区；但它之前已经存在防护、特殊道具等逻辑，**“取消回调完全没有任何先行副作用”未被证明**。

### 2.2 代表性道具与生命扣除分流

- `HasCollectible(223)`（shipped 枚举 Pyromaniac）分支：火焰标志直接拒绝；爆炸标志下若可回血，则调用 `AddHearts(1,0,0)` 后返回false。其余满血状态也拒绝爆炸伤害。这是原生代码观察，不是根据wiki猜测。
- 普通模式下，有 `DAMAGE_RED_HEARTS (0x20)` 或 Crow Heart 饰品107、且红心不少于本次计算伤害时，进入优先红心路径；否则还要结合魂心和骨心排列，不能简单认为永远“魂心全部先扣”。
- 骨心判断实际读取 heart-container 排列辅助函数；永恒心、腐心、骨心外壳、特殊模式都参与分流。普通红心路径最终在 `0x777601` 附近经 `0x758a70` 扣除；另一个模式中可见直接写 `+0x134c` 与 `+0x1344`。
- `local_111` 对应 `(flags & 0x10000020)==0`，可观察到 `DAMAGE_NO_PENALTIES` 和 RED_HEARTS 影响若干统计/惩罚路径；没有把所有恶魔房、复活或死亡规则宣称为完整恢复。

## 三、生命字段与加血函数

下表通过 Lua 注册与 getter 函数/指令交叉确认，偏移是玩家对象内偏移。

| 字段/方法 | 对象偏移或函数 VA | 依据 |
|---|---:|---|
| GetHearts | `+0x1344`；跳板 `0x428b10` | D11、D39，`mov eax,[ecx+0x1344];ret` |
| GetMaxHearts | `+0x1340`；`0x42a310` | D11、D32 |
| GetSoulHearts | `+0x134c`；`0x5b1740` | D11、D33 |
| GetBoneHearts | `+0x1d88`；`0x5b1700` | D11、D37 |
| GetRottenHearts | `+0x1da4`；`0x5b1710` | D11、D38 |
| GetBrokenHearts | `+0x1da0`；`0x65cf20` | D11、D58 |
| AddHearts | `0x758a70` | D13、D16 |
| AddMaxHearts | `0x7588a0` | D11、D17 |
| AddSoulHearts | `0x758d00` | D11、D18 |
| GetHeartLimit | `0x7cae60` | D11、D36 |
| 生命类型分流辅助 | `0x7cafe0` | D31；按 PlayerType 分组，不是玩家总类型 |

### 普通路径的可复现规则

```text
AddHearts:
  newRed = max(0, min(oldRed + delta, maxHearts + 2*boneHearts))

普通玩家 GetHeartLimit(ignoreBroken=false):
  limit = max(0, 24 - 2*brokenHearts)
```

这些公式只针对排除了特殊转换后的分支。原函数还包含：The Soul B 链接玩家转发、Forgotten/Soul 转换、Keeper 类偶数单位修正、Bethany 类资源转换、Maggie B 正向恢复倍增、主动道具吸收魂心、角色特殊上限、Birthright 增容等。未验证的分支不在人工模型中偷偷套普通公式。

`AddMaxHearts` 会修正魂心/红心以适配上限，并调用心容器整理函数；因此它不是仅写一个最大生命数字。`AddSoulHearts` 的普通分支先 `max(0,oldSoul+delta)`，再限制红心容器与骨心容器之外的剩余容量。

## 四、persistent save 当前写布局

明确范围是 `PersistentGameData`，**不是续局 game-state/run 文件、options.ini 或 Mod SaveData**。

- 写端：`0x9282e0`；上层文件写调用者 `0x9293d0` / `0x9294f0`。
- 读端：`0x926f10`；独立profile已复核11块和错误返回。识别历史06R/07R/08R，但校验后仍拒绝这些版本，只有09R进入当前主体；详见补充报告。
- 头16字节：`ISAACNGSAVE09R  `（末尾两个空格；不写字符串零结束符）。
- 接下来 little-endian u32 为对象 `+0xf84`，业务含义尚未确认。
- 随后依次写1–11块；最后递增对象 `+0xf88` 后写该u32，再写4字节校验值。

固定块的前三个u32是 `(id, metadata2, count)`。不要把 metadata2 无条件解释为磁盘字节长度。

| 块 | metadata2 | count | 每元素实际写出 | 数据源对象偏移 | 实际数据字节数 |
|---:|---:|---:|---:|---:|---:|
|1|642|642|1字节 bool|`+0x38`|642|
|2|2092|523|4字节|`+0x2bc`|2092|
|3|56|14|4字节|`+0xdc8`|56|
|4|2932|733|1字节 bool|`+0xae8`|733|
|5|28|7|1字节 bool|`+0xe00`|7|
|6|416|104|1字节 bool|`+0xe07`|104|
|7|184|46|1字节 bool|`+0xe6f`|46|
|8|108|27|4字节|`+0xea0`|108|
|9|8|2|4字节|`+0xf0c`|8|
|10|320|80|1字节 bool|`+0xf14`|80|

块11写 `(11, 4*totalEntries, 4)`，随后四组树容器按 `4,2,3,1` 顺序写出。每组头为 `(groupId,4*entryCount)`，每个节点实际输出两个u32，源自节点 `+0x10` 与 `+0x14`。此处同样不能按表面的 `4*entryCount` 当作完整磁盘载荷长度。

初始REA档案无法完整确认业务名；后续独立reader日志已逐项确认 Achievements、Counters、Level Counters、Collectibles、Mini Bosses、Bosses、Challenge Counters、Cutscene Counters、GameSettings、Special Seed Counters、Bestiary Counters，详见补充报告。

### 4.1 校验算法：不是直接 zlib.crc32

`0x683410` 是更新器，ECX指向16字节状态对象；stack 参数是 `(buffer,length)`。当前 writer 和 `0x683580` reader checksum wrapper 都设置 mode=1、初始state=`0xfedcba76`。

```text
T[i] 从i开始，共8步：
  第1步使用逻辑右移 SHR 1
  后7步使用有符号算术右移 SAR 1
  每步若原最低位为1，则异或 0xedb88320

update(data,state):
  c = ~state
  对每个字节b: c = (c >> 8) XOR T[(c XOR b) & 255]
  return ~c
```

所有运算按32位截断。`T[1]=0x09073096`，而标准CRC32是`0x77073096`。按同一初始state，人工字节串 `123456789` 的模型结果为 `0xe1f0c7a0`，标准 zlib 为 `0x4c80584e`。

`0x683580` 使用 `(fileSize - 16 - 4)` 个字节，从偏移16开始读取；写端按写出顺序更新同样的body。因此校验覆盖 `[16, EOF-4)`，排除头16字节和尾校验本身。mode=0的 rotate-right-one + LE32字累加分支也存在，但当前writer不选它；没有推断所有旧版本都用它。

### 4.2 只读与云端边界

`0x9299e0` 打印 `Setting PersistentGameData ReadOnly...` 后，真实文件字节还有 `mov [esi+1],bl`、返回；因此确有一个对象 `+1` bool 设置，不只是日志。其所有调用者对写入的完整拦截逻辑未追踪完，不能断言这个字段在所有持久化路径都被检查。

`0x92bf00` 与 `0x92c0e0` 构造 `SteamCloudFile` 并调用读端，分别带 AB+ / Repentance 导入相关提示。它们是静态存在的兼容读取路径，不是本轮观察到用户已使用云存档。

## 五、必须保留的反编译陷阱

1. **假 no-return**：日志函数 `0xa112c0` 被原REA分析误标为不返回，导致 `0x926f10` 的大部分读块逻辑没有进入函数体，`0x9299e0` 设置字段的尾部也丢失。独立profile已解除该截断，原REA证据不改；新reader仍有 throwing helper `0x4170d0` 后的跳转表控制流污染，不能称全部伪代码干净。详见补充报告。
2. **校验和假常量**：`0x683580.c` 显示 `return 0xfedcba76`、`0x9282e0.c` 显示尾部常量；这都是 ECX 隐式状态对象写回未被正确建模。指令证明在更新函数后读取实际state并写出。正确证据是对应 `.asm.txt`，不是这两个伪代码表达式。
3. **类型污染**：玩家伤害第一参数被推为指针、整数临时伤害被推为float，产生 `1.4013e-45` 等显示。指令明确那些位置是整数1、2的位模式，不是极小伤害系数。`0x864560` 的数值参数通过 XMM2 传入；自动函数签名没有完整恢复它。
4. **方法语义不能靠地址单独推断**：`0x40c3a0` 被多个类复用为getter；只有在 Level 对象调用环境中才可称 GetStage。

## 六、人工反事实测试与交付

执行：`python -B F:\xuhuohua\isaac-re-analysis\damage_save_work\checksum_model.py`。

结果：303项断言通过；包括独立table-free实现比较、每个切分点的流式更新一致性、与标准CRC32不等、body单比特突变、红心上下限、普通上限、NO_MODIFIERS/FAKE/减伤片段的反事实，以及结果索引覆盖1–11全部块的检查。测试不依赖网络、不加载exe、不读真实存档。

- `checksum_model.py`：复现代码与自检入口。
- `model-test-results.json`：测试结果、向量、块位置。
- `artificial-layout-fixture.bin`：4,068字节全人工写布局样本，含1–11全部块；**块11的metadata2=0使reader在4024处把groupCount=4当尾计数，真正尾计数在4060，相差36字节；不能当读写往返或完整有效存档，更不应放入游戏目录**。
- `0x7729d0.c` / `.asm.txt`：玩家伤害全函数伪代码与指令。
- `0x9282e0.c` / `.asm.txt`：写存档全函数；按指令修正伪代码假常量。
- `0x683410.c` / `.asm.txt`、`0x683580.c` / `.asm.txt`：校验更新和计算。
- `evidence-index.json`：本分支全部REA查询的路径、EvidenceID、操作与参数；`Dxx` 对应 `native_session/dmg-0xx.response.json`。

## 七、关键证据ID

| 别名 | 内容 | EvidenceID |
|---|---|---|
|D11|Lua主注册|`ev_0d469d57f2d2b4a5cc65dfa20e3795d857bf677bfb1b9905f9d5cc3b94aeefff`|
|D16|AddHearts|`ev_6960a808ed68b58467740e6e8f97c1e56ce33fd81e86b2db04b8d4f719f232b0`|
|D18|AddSoulHearts|`ev_f2abec3bbe52d57a905469ec3cbe350a63251b3d9aee30d9330a9d89b4871367`|
|D25|玩家伤害伪代码|`ev_b0d0dac78810a4767c2917930d0c345f7a36620817b3a43e1939fc8fe9a9876e`|
|D40|玩家伤害指令|`ev_34d01fce8f42e32327da068949191f8cb4062921a47fac0582b0339eb16cf527`|
|D30|伤害回调桥|`ev_acda6f703b851b0fb97c78457efadd23dcf3dccd45b28eb299d27018e9bd4cb9`|
|D15|存档writer伪代码|`ev_aa17567060439eac8f264622c19cd90fde122bc5f82ec7c4961b7dd60df47c8c`|
|D24|存档writer指令|`ev_d3ff23afe895930a9a7192c506288c7d18a50673b71f4c682c55a6ec9b25f8d6`|
|D28|校验更新指令|`ev_5bf1d8a6f4a802200b23f9711ed74386b1d3a25a1abcb08c46888ee33df8996d`|
|D23|校验范围/返回值指令|`ev_eb888825b47b18d627a57be0fe7ef6cb82a31773056d4cc0c18afe57f75b613f`|
|D14|读端/头/校验|`ev_4ef582992034c88108a12eb29ab109dc4dfa02fd3231d0c1c7b3ebb6f855c922`|
|D56|只读字段设置尾部字节|`ev_02698c6b495d25d3580301b7a50db5c417f9060ea21c703c902ffd790be60023`|

随附源码依据：`resources/scripts/enums.lua` 第20–26行回调注释、1055–1088行DamageFlag、1705–1751行PlayerType、3202/3317/3407/3729/3785/3955行所述道具或饰品；这里只把明文枚举用于命名，不把注释当作原生算法证明。

## 八、独立读端复核与机器码验证补充

见 `SAVE-READER-ADDENDUM.md`、`corrected-profile-evidence.json` 与 `reader-boundary-results.json`。补充包含新profile来源/实际哈希、11块业务名、头/校验/旧版本拒绝、数量警告与零metadata规则、空Bestiary人工样本的精确游标差异、残留跳转表污染，以及Unicorn原始checksum指令差分结果。
