# 原生射速曲线核与 MaxFireDelay 接线边界

## 交付范围

- `native-fire-rate.js` 仅实现 `0x00763570` 内 `0x764841..0x764945`（终点不执行）的算术曲线，以及它调用的原始 min/max/sqrt 助手。
- 输入是**已解析的 tears 属性 T**，不是道具 ID、面板射速或 `MaxFireDelay`；另一个输入是原始有符号 `player+0x18c4`。正数只让 T 加一，不按计数叠加。
- 输出 `adjustedT`、`curveDelay`、`baseRate` 均保留原生字段单位，**不换算为秒，也不宣称是最终射速**。
- 未导入 `game.js`，不改变可玩版、版本号、道具描述或可迁移百分比；不是全引擎、全属性缓存或全道具移植。
- 本模块支持有限 float32 输入；极端有限输入在内部溢出成 Infinity 时保留原生结果。NaN/Infinity 输入拒绝。证据以 uint32 bits 表示，避免 JSON 损失负零和非有限结果。

## 原始来源与可复现性

- PE：`F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe`
- SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`
- 指令快照：`qa/native-brimstone/config-source-instructions.json` 的 `00763570`；原始全量导出：`F:/xuhuohua/isaac-re-analysis/native_full/instructions.jsonl.gz`。
- 成功补充伪代码：`F:/xuhuohua/isaac-re-analysis/native_retry/pseudocode/00763570.c`。伪代码只用于导航，下面的地址与 SSE 运算顺序以原始指令为准；例如 `00753880.c` 的空函数显示漏掉 XMM0 返回值，不能据此当作加零。
- 本轮使用保存的 REA/Ghidra 导出与 PE 字节，没有启动原游戏、写 Steam 目录、安装或重新配置 provider。

```powershell
python scripts/verify-native-fire-rate.py
node --test test/native-fire-rate.test.mjs
node scripts/qa-native-fire-rate.mjs
```

浏览器验证复用本地 `8162` 服务和项目既有 Playwright 安装；启动独立 headless 浏览器，不操作用户标签页。

生成器只映射以下代码和**精确常量读取白名单**，不运行 PE 入口、OS/DLL 或原生游戏对象初始化；任何未恢复代码地址、额外常量读、未初始化栈读取或外部写入立即失败。没有 Python 公式充当原生 oracle，也没有替换任何被调用函数的返回值。

| 切片（末地址不包含） | 用途 |
|---|---|
| `764841..764945` | 读取 `+18c4`、曲线和 baseRate；停在 Eye Drops 查询之前 |
| `40c780..40c78d` | 原始 min 指针选择 |
| `41cb70..41cb7d` | 原始 max 指针选择 |
| `431260..431268` | 原始 sqrt 入口 |
| `435a50..435a7c` | float32→float64 sqrt→float32 |

常量仅 `BAA454=1`、`BAA4CC=float32(1.3)`、`BAA7A4=6`、`BAA85C=16`、`BAA8D0=30`；PE 字节和各片段 SHA-256 写入证据。栈上的 `0` 与 `5` 由原始指令写入，不是补造常量。入口栈槽 `EBP-0x458=player`、`EBP-0x474=T`、`XMM1=T` 是显式准备输入。出口验证原始待调用参数栈 `600,0`，确认 **HasCollectible(Eye Drops) 未被执行**。

## 算术与边界

每个 MULSS/ADDSS/SUBSS/DIVSS 均单独 float32 舍入；括号顺序不可代数化重排。

1. `76484f..76485c`：若有符号 `+18c4>0`，`T=float32(T+1)`。
2. `764864..764897`：`S=float32(sqrt(max(0,float32(float32(T*float32(1.3))+1))))`。
3. `7648ba..764909`：`D=max(5,float32(float32(16-float32(6*S))-float32(6*min(T,0))))`。
4. `764920..76493d`：保存 D；`R=float32(30/float32(D+1))`，保存 `EBP-0x47c`。

已执行原始片段的代表值（`+18c4=0`）：

| T | curveDelay | baseRate |
|---:|---:|---:|
| 0 | 10 | 2.7272727489471436 |
| float32(0.7) | 7.7078351974487305 | 3.4451732635498047 |
| float32(1.4) | 5.924286842346191 | 4.332576274871826 |
| float32(-0.4) | 14.243078231811523 | 1.9681063890457153 |
| float32(-0.3) | 13.113850593566895 | 2.1255714893341064 |
| 10 | 5 | 5 |

这里的 `R<=5` 是曲线阶段的结果；后续直接 rate 加成、倍率与回调会改变它，不是全局射速上限。测试包含正负零、次正规数、正负最大有限 float32、sqrt 截零和 D=5 附近的相邻 float32，以及有符号计数边界。

本轮验证：147例原始回放，共338代码字节、10543条执行指令；Node 152项测试通过，Chromium 147例逐位差分零差异、零页面/控制台错误。详细证据分别在 `qa/native-fire-rate-evidence.json` 和 `qa/native-fire-rate/browser.json`；后者包含加载模块及证据文件哈希。

## 上游 T 生产链：限定入口已闭合

后续已经从原入口 `763570` 实际执行前置聚合、充能门槛、真实数量查询到本曲线；详细支持域与证据见 `NATIVE-TEARS-PRODUCER.md`。本文件的 `native-fire-rate.js` 仍是准备态 T 的独立曲线核，不因此升级为完整属性函数。

原始汇编栈槽命名以下以 EBP 实际偏移为准；重试伪代码的 local 名称有 4 字节差异，不应混用。

- `76359f` 保存 player 到 `EBP-0x458`；`7635d1/7635ef` 保存 `player+1508` 临时效果容器到 `EBP-0x464`。
- `7635a5..7635ca` 由 `player+202c` 或 `+20a9` 产生 `EBP-0x46d` 禁用快照。
- `EBP-0x38` 先在 `7635f5` 清零；Experimental Treatment 效果240 在 `763600..7636b9` 随机排列六项 ±1；Binge Eater664 的食物计数在 `763714..763955` 加入；Candy Heart671 的 `+1db2` 在 `7639bc` 加入；Soul Locket686 的 `+1dbe` 在 `763aaa` 加入。`76474b..76477e` 将此值乘0.5，负值再乘 `float32(0.6866549849510193)` 后加入 T。Eden类9/30还在此加入 `+1550`。
- `7636c8..763703` 以 trinket92 Cracked Crown 倍数构造 `EBP-0x480 = 1 + 0.2*multiplier`，角色36再乘0.75；它在曲线**之后**使用。
- `7640bd..7640f5`：Has304 Libra 或 Fruit Cake 模拟304且任意 cache bit0x1b 时，会补齐0x1b缓存，不可只重算射速然后跳过相关其它属性。
- `764103` 检查 cache flag `player+1574 & 2`；`764126..764168` 读 `+16d4` 数组索引16、15，以 `0.5*n16 - 0.4*n15` 起始（若禁用快照为真则0）。
- `764176..764372` 按原顺序累加：32、80、381、1、临时1、370、341、342、临时342、183、394、547、601、598，再将整个小计乘0.7。
- `764382..7643b8`：`1.5*(count6+effect6)`；`7643c0..764421`：`0.5*(669+564+255+115+72计数)`；`764429..76448c`：`0.4*(count196-count182+trinket96/26/11/10倍数)`。
- `764494..7644d5`：`0.2*(count189+101+90)`；`7644dd..76452a`：减 `0.3*(count331+count237+effect237)`；之后438×0.75、443×0.3、465×0.35，以及101/100饰品的主动道具充能条件分支（不是血量条件）。
- `764644..764743` 是角色修正。普通 Isaac0、Cain2 均不在此加减；本机 `players.xml` 指定 Cain 初始道具46，该项不出现在该射速算式中。
- `764786..764810` 另有角色14/33、临时效果625等修正；`764820` transformation7 可使 T 减0.3；随后才进入已验证的本模块。

**当前 demo 中可核实的差异**：1与32各贡献 T+0.7/count，并非固定射速+30%/+25%；182贡献 T-0.4/count；237贡献 T-0.3/count并另查其临时效果。其完整效果、拾取顺序、计数继承与缓存调度不在本核内。`770ca0` 的真实计数恢复是独立工作，不能用布尔 Has 替代。

## 曲线后的 rate / MaxFireDelay 顺序：仍待原生闭合

1. `764945..76495e`：Eye Drops600 若存在，R×1.2；`764966..76499f`：Cracked Crown前置倍数 M≠1且R>float32(30/11)时，`R += (R-float32(30/11))*(M-1)`。
2. `7649a7..764dc6`：多组**直接 rate 加数**，含物品/临时/饰品计数、`player+1524`、signed short `+1890`、trinket103状态、Anti-Gravity222在非weapon2时的计数以及 `7db860()` 的0.5倍；`EBP-0x460` 从早先小计复用为已组合 rate。不要把这个槽在765733之后的其它用途算入射速。
3. `764dce..764df6`：`7db8d0()` 值3/5乘0.4，值4乘5.5；随后 Milk436、null57、effect567、null74等继续加 rate；`764ec3..764ece` 的 `753880()` 原指令读取 `player+1ff0` 并相加，**不是空操作**；`+2024>0` 加1.5；null48记录的+4计数乘0.25后加入。
4. `764f2e..764ff5`：20/20(245)跳过这组multishot下调；否则 Mutant Spider153或Polyphemus169（且非weapon14）乘0.42；否则 Inner Eye2、临时2或null65乘0.51。后者不是demo当前的-15%。
5. `764ff5..76504e`：Ipecac149且weapon1/7/3时除3。`765063` 的 Has531 Haemolacria gate 包住 `765070..7651b6` 的非线性特殊块；其中 Has118 增加的20项**不能套给普通Brimstone**。
6. `7651c6..7651ec`：weaponType2将rate除3；若角色7或type2临时饰品effect162且**没有**118，`765223` 再除1.25。否则weapon5除2.5、weapon10乘0.5。
7. `765286..7652e8`：Technology2(152)除1.5，角色26乘0.66，Eve's Mascara310乘0.66；随后weapon7除4.3，weapon9且229除3.1；Almond561乘4，否则Soy330乘5.5。
8. `7653a8..7655d5`：`+1d90`、Epiphora368及`+18a4`、`+18f8/+18fc`、null63、effect729与59、effect704、695的`+137c`二次函数、effect186等晚期加成。尚未闭合这些状态生产者。
9. `7655e3..76561f`：若 `7db8d0()==2` 先乘0.75；最终候选 `D=float32(float32(30/float32(rate*player1948))-1)`。不做时间/秒解释。
10. `765627..765645`：variant1时通过`7ce270()`解析父玩家/首玩家，再检查其`+1825`；false强制候选10。`76564f..7656b2`：variant0且 challenge非零，配置record+78>0时取其与候选D的max。
11. `7656d7` 写 `player+1460`；`7656db` 调原 `863e90(player,2)`（Lua cache回调）；`7656e7` clamp≥-0.75；`765727` 还可能执行 game模式对象 vtable+0x6c 并修改它。**停在765733不能称最终MaxFireDelay。**
12. `76fff4..77010f`：Libra304或模拟304且cache0x1b，重算平衡属性，`7700dd` 再写1460。`770116..7701f5`：Rock Bottom562、旧effectsDisabled1519为0且item2ef4/2ef8皆0时，保留max历史rate到+1eb4并转换回1460。`77054d..770554` 再执行最终-0.75下限；`7705db`清cache flags。

`+1948` 的直接生产证据：构造器 `755fa8` 设1.0；`7afb58`由存档恢复；`7b1d70`存档读取；`76560b`用于乘数。当前精确直接偏移交叉引用未发现其它写者，**不证明不存在间接写入**。

## 下一段闭合建议与未验证项

- 最小已闭合段就是这里的338字节曲线图：所有直接调用是原始字节，输入边界明确。
- 后续可独立闭合 `7655dd..765733`，但须接原`7db860/7db8d0`、challenge配置查询、variant父玩家解析、`863e90`真实无回调分支及game模式检测；不能用固定假返回代替。若只覆盖challenge0/variant0/no-Lua/no-special-mode，应明确限制。
- 普通118可在 `763d62` 检查Has118且非395后，`763dc3..763e51` 调原`753980(2,true)`设置weaponType2。但是 weapon cache改变会在`764030..764096`销毁/新建武器并补damage cache。直接提前设置byte+13f2只能称准备好的武器快照，不能称完整拾取接线。
- 完整`763570`还依赖前置主动充能查询、计数/临时效果/饰品/复制状态、随机数、种子effect映射、挑战、Lua和特殊模式、Libra及晚期改写。当前未执行全函数，也未证明普通Isaac/Cain全状态最终延迟，更未验证全部道具组合。
- 本机名称核实文件：`F:/xuhuohua/isaac-re-analysis/resource_work/extracted_by_pack/repentance/resources-dlc3/items.xml` 与同目录 `players.xml`；trinket92与collectible92属于不同XML标签命名空间。

## 2026-10-16 数量依赖已补齐

原生GetCollectibleNum和temporaryCollectibleCount现由native-inventory.js实现，经1441原机器码样本对照；详见docs/NATIVE-COLLECTIBLE-COUNT.md。仍是初始化快照查询，不是获取/移除生命周期；本曲线仍接受已解析T，完整最终MaxFireDelay尚未闭合。

## 2026-10-16 头尾限定路径已补齐

`NATIVE-TEARS-PRODUCER.md` 记录原入口到曲线，`NATIVE-FIRE-DELAY-FINALIZE.md` 记录准备好 rate 后的真实最终钳位/cache clear。后者仅 cache=2，活跃回调、特殊模式和 Libra 显式拒绝；中间 `764945..7655dd` 的 rate 加法/倍率尚未闭合，因此不能拼接成完整 MaxFireDelay 或直接接入游戏后宣称 1:1。
