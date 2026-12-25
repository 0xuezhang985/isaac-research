# RNG、Seeds 与 ItemPool 原生逆向专项报告

日期：2026-10-15。目标为用户指定 `isaac-ng.exe`，SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。全部地址均是映像首选 VA，不是观察到的 ASLR 运行地址。

## 结论与覆盖边界

本轮已从 Lua 注册 → 真实 C++ 函数 → 精确指令／常量 → XML 池条目建立证据链，并完成原始指令的隔离模拟差分，恢复随机状态推进、种子字符串编码、起始／分层种子推导、道具池主要选择与衰减机制。不是源码恢复，也不是所有道具效果、全部挑战、药丸效果分配和实时掉落的完整模拟器。

- 已回答：RNG 状态结构、81 组位移、整数／浮点输出、零种子陷阱指令、种子编码校验、显式非零起始种子派生、XML 字段布局、基本权重选择与衰减、房间／全局黑名单。
- 部分回答：GetCollectible 全部支路的函数级分布、Chaos 换池、资格过滤、饰品／卡牌／药丸、前后回调、Magic Skin 替换。
- 未回答：每个外部状态字段和所有解锁／挑战名称、所有 Mod 对结果的影响、运行时 RNG 调用先后、完整存档重放、概率在真实游戏中的统计验证。未运行游戏、未读玩家存档、未修改目标。

## 1. 原生绑定，不是仅凭字符串命名

`FUN_00866960`（`0x866960`）是大型 Lua 注册函数。它把 `RNG.SetSeed` 绑定到 `0x7e8fe0`、`RandomInt` 到 `0x7e9020`、`RandomFloat` 到 `0x7e9080`、`Next` 到 `0x7e90f0`、`ItemPool.GetCollectible` 到 `0x733610`。`0xb61210` 原始字节确为 `Next\0`。

证据：`rng-008`、`rng-051`；完整函数映射见 `F:\xuhuohua\isaac-re-analysis\rng_items_work\function_map.json`。

## 2. RNG 算法

对象为 4 个 uint32：`seed, shiftA, shiftB, shiftC`。每次推进：

```text
x = uint32(seed)
x ^= x >> (shiftA & 31)
x ^= uint32(x << (shiftB & 31))
x ^= x >> (shiftC & 31)
seed = uint32(x)
```

`SetSeed(seed, index)`直接写入 seed，不把 0 改成其他值；索引按 uint32 解释，再钳制到 80，从 `0xb1f4c8` 的 81×3 个 uint32 表读取移位。负一作为位模式 `0xffffffff` 会落到第 80 项，不是第 0 项。首项 `(1,3,10)`，末项 `(17,15,26)`，完整表已经由 REA `read_bytes` 取证。

`Next` 返回更新后的 EAX；原始 Ghidra 把返回型显示为 void，但 `0x7e9128–0x7e912d` 指令明确把结果存入对象并保留在 EAX。

`RandomInt(n)`**先推进**，然后在 n=0 时返回 0，否则做无符号余数 `seed % uint32(n)`；它不是 rejection sampling，因此不能假设没有取模偏差。`RandomInt(0)`不是只读操作。

`RandomFloat()`先推进，将 uint32 正确转成 float32，再乘 float32 常量 `0x2f7ffffe`；精确常量约 `2.3283061589829401e-10`，不是精确 `1/2^32`。按默认 round-to-nearest 模型，最大端得到 `0.9999998807907104`，不会因 uint32→float32 舍入而到 1。

零种子路径先调用日志，然后再次检查 seed；仍为零时在 RandomInt `0x7e9041`／RandomFloat `0x7e90a2` 执行 `INT3`。这是指令事实；未观察调试器、异常处理或真实游戏退出行为，不能把它写成已实测崩溃。

证据：`rng-009–012`、`rng-017–020`、`rng-024–026`、`rng-040`。

## 3. 种子文本与分层种子

### 3.1 文本编码

字符表精确为 `ABCDEFGHJKLMNPQRSTWXYZ01234V6789`（32 字符，不按通常 Base32 字母表替换）。

1. 从原始 uint32 seed 计算 8 位校验值：每轮将当前 seed 的低字节加到校验值并取 8 位，再将校验值循环左移 1 位；seed 每轮右移 5 位，直到零。
2. 混淆整数 `mixed = seed XOR 0x0fef7ffd`。
3. 组成 40 位 `mixed << 8 | checksum`，从高到低取八个 5 位索引，在第 4、5 字符之间插入空格。
4. 解码要求**精确 9 字节格式、位置 4 是空格、大小写精确匹配字母表、校验匹配**。非法返回 0。
5. `IsStringValidSeed`仅以解码结果是否非零判断；数字零即使经编码后可以还原为 0，仍被它判为无效。

未把其他 UI 输入层是否自动大写／去空白推断成此原生函数行为。

### 3.2 起始种子 → 分层缓存

`0x9eb880`对显式非零起始种子创建移位 `(3,23,25)` 的流，依次推进并存储 **14 个 stage seed** 到 Seeds 对象 `+0x18…+0x4c`，第 15 个存为 `playerInitSeed`（`+0x50`）；内部下一种子状态也停在第 15 个。

`GetStageSeed(stage)`按 uint32 将 stage 钳制到 13，返回对应缓存。`ForgetStageSeed(stage)`不是删除，也不是重抽整局，而是只把该缓存按 `(5,15,17)` 再推进一次。

输入数字零时初始化器走 `0x6eef60` 获取新值并至少设为 1；这个熵源没有在本模型中复现，也未声称它来自某一种系统时间 API。

证据：`rng-015–016`、`rng-032–035`、`rng-041`、`rng-043`、`rng-050`。

## 4. XML 与池数据结构已连接

`DecreaseBy` 字符串 `0xb6a19c` 的引用指向 `FUN_00735a30`。该加载器遍历 31 个池、按池名索引、读取 Item 节点并创建 0x18 字节条目。每池跨度 0x34；第一个池在 ItemPool 对象 `+4`。

| 条目偏移 | 内容 | 加载默认值 |
|---|---|---|
| +0x00 | 道具 ID | 0 |
| +0x04 | 基准 Weight | 1.0 |
| +0x08 | 当前 Weight | 1.0 |
| +0x0c | DecreaseBy | 0.5 |
| +0x10 | RemoveOn | 0.1 |
| +0x14／+0x15 | 加载时资格／配置状态字节 | 分支设置，未泛化命名 |

XML `Weight` 同时写两个 float 字段；每池总权重累加初始 Weight，**不是每次抽取前重新对当前 Weight 求和**。ID 还可以经 `Name` 属性走配置表查找；负 ID 路径出现运行时生成条目的另一个配置容器，不能一概按原版固定 ID 数组理解。

资源代理提取了 config／afterbirth／afterbirthp／repentance 中的不同池表；本专项没有自行假定包覆盖优先级。证据：`rng-047–049`。

## 5. GetCollectible 主流程

Lua 兼容包装位于目标 `resources/scripts/main.lua:358–362`：公开参数顺序 `(poolType,decrease,seed,defaultItem,backupPool)`转为原生 `(poolType,seed,flags,defaultItem,backupPool)`；decrease=true → flags=0，false/nil → flags=1。这里不是把布尔直接传给原生。

原生 `0x733610` 可确认：

- poolType 只接受 0…30；越界返回 0。defaultItem 有符号范围只保留 0…732，其他改为 0。零 seed 有断言路径。
- 检查 TMTRAINER（当前枚举 ID721）后可直接走生成道具函数；Chaos（ID402）或对应效果可改变实际 pool；两者不等于单纯修改原池 Weight。
- 在普通选择前运行前置回调，有非零替换值时提前返回。当前实际池存入 ItemPool `+0x650`。之后存在多个挑战特例，部分挑战数字超出随附旧 enums.lua，不强行命名。
- 初始 RNG 使用 `(3,5,20)`，`RandomFloat()`乘池总权重后把 float32 阈值传给 `0x732fa0`；外层重抽路径另用 `(1,11,6)`。不要用一种统一 RNG 流替代所有阶段。
- 候选耗尽而 defaultItem 非零时保留默认项；否则若 backupPool=-1 则用 ID25（Breakfast），有 backupPool 时递归一次，递归参数的 backupPool 被强制改成 -1。
- 结果后处理含 Bible（ID33）、Magic Skin（ID642）、Rosary（ID72）等替换及某挑战对 Pyromaniac→Host Hat 的分支，再调用后置回调；因此池中初选 ID 不保证是最终返回 ID。

前后回调函数分别为 `0x865dc0`、`0x865f10`；已观察 Lua 返回值检查和主调用方非零短路，但异常／所有 callback 参数的完整语义不在此模型覆盖内。

证据：`rng-013`、`rng-028–031`、`rng-036`、`rng-042`，以及随附 Lua 枚举的精确 ID 映射。

## 6. 加权选择、重抽与衰减

选择器 `0x732fa0`先累计**基准** Weight，取累计值严格大于阈值的条目。记该条目的基准权重 W、当前权重 C、累计值 S、输入阈值 R，计算：

```text
q = float32((S - R) / W)
accept_weight = float32(1 - q) < float32(C / W)
```

还必须通过原生资格函数 `0x7300d0`、全局移除位图、房间黑名单，以及 flags 的类型／品质过滤。flags bit0禁止衰减；bit1排除主动道具；bit3只保留主动道具；0x10…0x100按配置品质位过滤；0x200额外检查配置 `+0xbc` 的 bit1。不能只按 XML 权重给出最终掉率。

不接受时，内层不是重新调用 RNG，而将阈值映射为 `R'=poolTotal*q`，并从池首重新扫描；若 R' 恰好等于 poolTotal，用 poolTotal 除以二进制中的约 3.37317 常量打破该点。重抽预算基数 10（bit1置位时20），再按品质过滤位追加 6、5、4、3、2。

预算耗尽后**仍有后备路径**：日志之后从当前条目的下一项开始环形扫描，寻找当前权重大于零、未被黑名单排除且通过部分资格检查的项，绕回原项后停止。它不是完全重跑正常过滤：指令中品质读取仍用先前保留的配置指针，且未看到正常路径的 0x200 检查；这是候选差异，未做目标运行验证，不将它宣传为可利用 bug。

正常或后备成功选中后，如 C>0 且 bit0未置位：`C=float32(C-DecreaseBy)`；**仅当新 C 严格小于 RemoveOn 才置零**。等于阈值不移除。多数非负 ID 会置全局移除位图，但存在全局状态字段 `Game+0x26584==0x2b` 等例外，以及 ID484联动移除ID294的特殊处理。选中时还可能置房间黑名单。房间位图地址成员是 `+0x68c`，全局移除位图成员是 `+0x67c`，均以 ID/32 和 ID%32 寻址。

证据：`rng-014`、`rng-021`、`rng-023`、`rng-037–039`。后备路径使用 REA 原始字节加隔离 Capstone 解码，文件 `rng-023-capstone.txt`，不是伪装成 Ghidra 原始输出。

## 7. 旁支的覆盖与未知

- Chaos 换池 `0x737010`：普通模式候选池索引0…15与23…30，Greed分支16…22；以每池总权重×100经整数截断构造正权重。修正后的调用约定复核确认 `0x4a11c0` 是8字节 `(poolId,weight)` 条目的向量插入／扩容助手，`0x49cbf0` 是加总权重→随机整数取模→严格累计阈值选择器。因此这里不是“各池等概率”。传入 RNG 先推进一次并写回，再以该新值和 `(5,9,7)` 作为助手内的随机步骤。原始伪代码中空指针容器是漏掉 thiscall 副作用的恢复伪象；完整助手和调用指令已独立核对，但没有实机概率统计。
- 饰品 `0x733ca0`：noAdvance 为真时用内部 RNG 的局部复制，正常选中时不消耗对应可用标志；为假时用持久流并减少余量。但函数还会调用回调，不能把 noAdvance 理解为整个 API 没有任何副作用。修正副本补齐后备分支：初轮尝试预算约为条目数的一半，耗尽后从局部 `(5,9,7)` RNG 再取一个起点，然后逐项递增索引取模，最多扫描条目数次，检查两个可用字节和资格函数；无合格项时初始值0仍会进入回调与变体处理。这不是日志后立即终止。
- 卡牌 `0x734870`：已映射到通用选择器 `0x734180` 和回调 `0x865340`，未完整追踪其池实现。
- 药丸颜色 `0x734900`：使用 `(2,7,9)`，首结果模13+1；后续模140分支可选颜色14、模70分支可加0x800，均有全局许可条件，最后回调可覆盖。**这些模数不是已实测整体概率**；药丸效果分配不在该函数中。
- Magic Skin替换 `0x7333f0`：观察计数字段、持有检查、(7,17,21)流、场景中已有Magic Skin检查与后续模数条件；没有追踪该计数字段所有写入，未给它未经验证的业务名称或宣布最终概率。

## 8. 反编译器误标与纠偏

Ghidra默认将日志函数 `0xa112c0`标为 hasNoReturn=true，REA分析配置又禁用Windows no-return自动修复。这导致日志后继指令被从函数范围和伪代码中排除，产生“repicks耗尽即终止”等误导。另有 `RNG.Next` 返回类型被误推断为 void 的签名问题，已独立核对 EAX 返回值。

本轮单独反编译日志函数，确认正常 return 路径；用 REA `read_bytes` 取回被排除块，再由 Capstone 5.0.9仅离线解码。主线程已完成核心函数的独立修正副本，复核结果见 `corrected-static-review.json`；没有修改共享 REA 会话或游戏文件。原始证据继续保留，避免把修正结果冒充原始provider结果。

## 9. 可重复验证

`F:\xuhuohua\isaac-re-analysis\rng_items_work\rng_model.py`只实现上述 RNG、种子编码、分层种子派生和两个局部权重辅助运算，**不实现整个 GetCollectible**。

`F:\xuhuohua\isaac-re-analysis\rng_items_work\test_rng_model.py`共有14项测试通过，包含：10,004个非零种子编解码往返；81组移位各100次推进一致且不归零；RandomInt(0)仍推进；无符号索引钳制；浮点常量反事实；精确格式／校验拒绝；严格RemoveOn边界；14层缓存与单层Forget的隔离效果。结果见 `test-results.txt`。

这些是**从指令翻译出的模型测试**，不是对游戏进程的回归测试；没有使用真实存档或真实运行输出作oracle。浮点模型采用IEEE float32最近舍入；没有在游戏运行时读取MXCSR。

### 9.1 原始 x86 指令隔离模拟差分（新增，不是游戏进程）

`native_emulation.py`将哈希匹配的 `native_target/isaac-ng.exe` 原始 PE 节映射到 Unicorn 2.1.4 的 x86-32 内存；构造人工16字节对象、缓冲区、栈与返回地址。未运行 PE 入口、未解析导入、未映射实际系统／游戏 DLL、未访问存档。每次只允许当前被测函数的指令地址；写入只允许人工对象／栈，以及校验函数自己的模拟查表区；禁止外部指令地址、非法内存与系统调用。

限额：每次最多250,000条指令／1秒，整套180秒；浮点控制固定MXCSR=0x1f80、x87控制字=0x037f。**通过结果：6,832次函数调用，816,720次指令钩子计数（包含返回停止点／拦截点），104.203秒。**

- RNG：84种索引（81组原表＋3个越界边界）×8个种子＝672组。逐组比对 SetSeed对象、Next的EAX／状态、7种RandomInt上界（含0）以及RandomFloat的float32存储和最终x87返回值，全部逐位／逐值一致。
- 校验：以人工checksum对象 `(0,0,state,1)`调用 `0x683410`，22种生成字节序列×4种初始状态＝88例，全部匹配 `damage_save_work/checksum_model.py`。原始指令从零BSS实际生成的256项查表全部相同；表项1确为 `0x09073096`而不是标准CRC32的`0x77073096`。另9个切分位置执行分片更新，结果一致。
- 防护验证：3个seed=0的推进调用都在进入外部日志函数 `0xa112c0`前被执行白名单拦截；未假造日志返回或放行OS调用。
- 首次整体限额90秒只完成591组而超时，没有数值差异；完整失败结果和当时脚本保存在 `attempt-01-*`。调整的只是整体限额，第二轮保留每调用硬限并全部完成。

原始字节、函数地址／文件偏移／SHA、实际样本值、边界与失败均保存在 `native-emulation-results.json`、`native-emulation-samples.json`。源码文件运行前后SHA一致。这比纯Python自检多了一层**原始指令差分证据**，但仍不能替代真实游戏的调用顺序、OS／异常处理、掉落回放或完整存档可载入测试。

## 10. 关键证据索引

完整51条查询均保存在 `F:\xuhuohua\isaac-re-analysis\native_session\rng-*.response.json` 的 `result.structuredContent` 中。专项 `evidence_index.json`保存原始Evidence ID、工具参数、路径和全部限制。以下是关键索引：

| 标签 | 说明 | Evidence ID |
|---|---|---|
| rng-008 | Lua注册 | `ev_0d469d57f2d2b4a5cc65dfa20e3795d857bf677bfb1b9905f9d5cc3b94aeefff` |
| rng-010 | RandomInt | `ev_4cf2b5e2849d9199d1826722b64c934f47fcf6dcef2fd95a329e6796751e52ae` |
| rng-011 | RandomFloat | `ev_29e442a9e9fb6b3848fda7604335238e409428bf846a0429230f3e088938ea0d` |
| rng-014 | 加权选择器 | `ev_626a2c27a55766cb5a7662b2316a24901b2e076e78ffd37ed74d538f1955074a` |
| rng-015 | Seed2String | `ev_30f2eb5bb6c914217c6d8c338640dfb2df83bda9009f4eda3b08c7c3d6e30488` |
| rng-016 | String2Seed | `ev_5cbd7b01f70a19c89533b11ce7f7c33249bd0f7a27719fc6de8bc6cbe7d249b5` |
| rng-018 | 81组移位表 | `ev_142c3dd4bfa07d51ac0d0d274ee0cc98f11b1da068a50506765c0f4e1b319268` |
| rng-022 | 日志函数正常返回 | `ev_836fc021b309ca9c4054334a54e6b926fad8c3b52ad6ae840f47d1603e115409` |
| rng-023 | 选择器遗漏块字节 | `ev_da8c49056a0f1982e2840737f3ceb7842e0a2ac8f202169b3b61df3099fa6b5b` |
| rng-025 | 精确float系数 | `ev_667fa6e1d6da1657ad511a661160a67996d6186bd042f7fe482a4d4c5cec1b79` |
| rng-036 | GetCollectible指令 | `ev_badc82afae47148a3e71dcf033c98c6f534b97df2cf0c5d43bfd9d48ab6bdbdd` |
| rng-040 | RandomInt完整字节 | `ev_fc3efa013c868e5f9f77c273f93ec995489e75bb3c7d86d40b9e148831746fe3` |
| rng-043 | 起始种子派生 | `ev_3469f1858c65dacaa59589efc446e4fa9d1f8d87df679b4ed45a1a837679b9d5` |
| rng-049 | XML池加载器 | `ev_a522e2e524348582d715b2f04e0ac11e49c554f549bdb2cb76aff567461f3ffb` |
