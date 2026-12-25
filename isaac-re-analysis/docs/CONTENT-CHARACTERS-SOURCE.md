# Magdalene / Judas / 起始主动：本地静态来源合同

日期：2026-10-16。范围是普通 Magdalene（PlayerType 1）、普通 Judas（3）、Yum Heart（45）、The Book of Belial（34），不是 tainted 22/24。**这是可玩适配依据，不是 1:1 还原声明或游戏运行时测试。**

本轮只读既有导出资源、PE 副本和原生伪码，只写本文档；没有启动游戏、访问存档、联网、新开 REA/Ghidra 或修改资源、game/content/import-assets。下文来源简称在文末唯一映射到绝对路径与本轮实际 SHA-256。

## 1. 配置基准：已确认

P:1-3 指定 skin root=gfx/characters/costumes/，portraitroot=gfx/ui/stage/，nameimageroot=gfx/ui/boss/。P:8-11 / 16-19：

| 字段 | Magdalene | Judas |
|---|---|---|
| id / name key | 1 / #MAGDALENE_NAME | 3 / #JUDAS_NAME |
| 原始 hp | 8 | 2 |
| skin | Character_002_Magdalene.png | Character_004_Judas.png |
| costume | 7 | 9 |
| items | 45 | 34 |
| coins | 未指定 | 3 |
| bombs / keys | 未指定 | 未指定 |
| achievement | 1 | 3 |
| skinColor | -1 | -1 |
| portrait | PlayerPortrait_Magdalene.png | PlayerPortrait_Judas.png |
| nameimage | PlayerName_02_Magdalene.png | PlayerName_04_Judas.png |

记录中**没有 speed/damage 属性**；这些原生角色修饰不是 XML 字段。hp 是健康整数单位；项目若沿用半心整数约定则显示 4/1 颗红心。HEAL:47-55 的普通红心路径明确按 max(0,min(oldRed+delta,maxHearts+2*boneHearts)) 钳制。特殊角色/挑战生命转换不套在普通角色上。

这些是配置基线，不是任意存档进度的完整开局：额外解锁奖励、挑战、合作、出生权和 Mod 没有全面追踪；未指定不自动等于所有模式为 0。afterbirthp 包 players.xml 也有相同普通角色记录，但不能据包名推断覆盖优先级。

- I:35：active，id=34，maxcharges=3，cache=damage。
- I:46：active，id=45，maxcharges=4。
- 原版最大充能已确认；**不是本 Demo 的充能规则**。当前用户明确要求雨中冒险式随游戏时间充能，Book 30秒 / Yum 40秒是 Demo 设计值，不是原版数据。暂停/死亡/胜利冻结计时，不按清房、击杀、升级充能。初始充能写入本轮未单独闭环，项目开局满充也应明确为适配选择。

## 2. 原生速度和伤害修饰：普通无额外修饰路径

BIND:985 将 Damage 绑定偏移 +0x1470，BIND:990 将 MoveSpeed 绑定 +0x1568。EVAL 是 0x00763570 的重试伪码，不是原始 C++；其中大量 int/float 强转是类型恢复不完整。

- EVAL:2052-2058 按 PlayerType 索引 VA 0x00c5c3b0 速度表；:2140-2153 将表值与基础 1 及其他项相加后写 MoveSpeed。id1≈-0.15，id3=0，因此干净普通基准是 **Magdalene 0.85 / Judas 1.00**。
- EVAL:1312-1327 按 VA 0x00b6bce8 表乘 (1+characterModifier)。id1=0，id3≈0.35，因此常规角色伤害倍率 **1.0 / 1.35**，无加成基础伤害 **3.5 / 4.725**。
- 速度统计值不是 pixels/second；网页移动仍须显式换算。其他道具、变身、临时状态和 Mod cache 回调会改变最终结果。

| 用途 | VA | PE 文件偏移 | little-endian 4字节 | float32 |
|---|---:|---:|---|---:|
| Maggy damage modifier | 0x00b6bcec | 0x76a2ec | 00000000 | 0 |
| Judas damage modifier | 0x00b6bcf4 | 0x76a2f4 | 3333b33e | ≈0.35 |
| Maggy speed modifier | 0x00c5c3b4 | 0x85a3b4 | 9a9919be | ≈-0.15 |
| Judas speed modifier | 0x00c5c3bc | 0x85a3bc | 00000000 | 0 |
| Book initial additive term | 0x00baa630 | 0x7a8c30 | 00000040 | 2 |
| Ordinary damage base | 0x00baa730 | 0x7a8d30 | 00006040 | 3.5 |
| Nonlinear coefficient | 0x00baa4b0 | 0x7a8ab0 | 9a99993f | ≈1.2 |
| Constant one | 0x00baa454 | 0x7a8a54 | 0000803f | 1 |

## 3. Yum Heart：治疗量与满血使用

### 直接 PE 跳表取证

BIND:881 把 UseActiveItem 绑定 0x005b39d0。该大函数伪码超时、静态边界不完整，以下用 Capstone 对 PE 中的实际跳表和块解码，不依赖缺失伪码。

0x005b3c8a-0x005b3c9f：

    index = byte[0x005c746c + (itemId-0x21)]
    target = dword[0x005c73a0 + 4*index]

| itemId | 索引字节 | 分支 VA |
|---:|---:|---:|
| 34 | 1 | 0x005b3ed6 |
| 45 | 11 | 0x005b5352 |

Yum 分支 0x005b5352-0x005b53d6 在普通实体变体检查后遍历玩家。0x005b53b2-0x005b53bf 计算 1+(targetPlayer==usingPlayer)，然后调用 0x00758a70 / AddHearts，另外两个参数均为 0：

    使用者：AddHearts(2, 0, 0)
    循环中的其他玩家：AddHearts(1, 0, 0)

普通单人使用者最多增加 2 个原生红心单位（项目半心约定为一整心），不创造心容器；满血时钳制到原上限。HEAL:33-34 的 tainted Magdalene id22 倍增不属于普通 Magdalene。HEAL 还有挑战/特殊模式转换，本文不推广为所有模式固定治疗2。

### 满血扣能：静态普通路径已确认

- 0x005b3a4f 初始化结果首字节为 1。Yum 分支不比较当前/最大生命，也不使用 AddHearts 的返回结果修改它。
- Yum 经 0x005b53d6 → 0x005b46d2 → 0x005b54d1 进入公共收尾。没有 Mod 回调改写、特殊 hold 状态时首字节保持1；0x005c72e4-0x005c72eb 拷出两字节结果。
- USE-SLOT:1027-1030 调用 UseActiveItem 并读首字节；:1038-1042 非零时调用 0x007ac7e0，BIND:826 明确命名 DischargeActiveItem。
- **普通可用主动槽在满血时仍走扣能路径，本分支没有“没治到就退款”。** 原生另有 Lua pre/post-use 回调、trinket 豁免和充能机制，不能声称所有模式/Mod 都必扣4格。项目若满血禁止使用或退款，应标注改规则。

## 4. Book of Belial：计数、伤害与清除

### 不是最终 Damage 固定 +2

- Book 分支 0x005b3ed6 播放音效/动画后进入公共收尾。
- 0x005c7264-0x005c727f 向玩家 +0x1508 效果集合调用 ADD-EFFECT（0x00930220），计数增加1。ADD-EFFECT:18-23 对相同 config 指针累加 count；GET-EFFECT（0x00930980）按类别/id 找效果，结构+4为计数。
- EVAL:951-959 在 Damage cache 路径清零累加项，读 effect34 后 a+=(count-1)+2。首次累加项为2，后续每次再增1；count=0不加。
- EVAL:1278-1294 丢失了 sqrt 寄存器返回。直接反汇编 0x007666ec-0x00766732 证实乘1.2、加1、max(0,x)、调用 0x00431260 → 0x00435a50；后者 0x00435a63 是 sqrtsd，再乘3.5。EVAL:1327 随后乘角色倍率。

没有其他道具/特殊状态/回调的子集：

    bookTerm(n) = 0 if n==0 else n+1
    D = 3.5 * sqrt(max(0, 1 + 1.2*bookTerm(n))) * characterMultiplier

| 同一临时效果周期使用次数 n | Maggy ×1 | Judas ×1.35 |
|---:|---:|---:|
| 0 | 3.5 | 4.725 |
| 1 | 约6.453681 | 约8.712470 |
| 2 | 约7.506664 | 约10.133996 |

这是静态公式算值，不是实际运行截图；float32 舍入略有差别。完整道具组合顺序未覆盖；EVAL:1493-1499 还存在 effect34 与 collectible7 的额外倍率联动。项目若采用平加伤害，必须标为适配，不能说原生最终 Damage 就是+2。

### 离房清除链已闭环

    ChangeRoom 0x006fe2f0（BIND:1843）
      → 0x007a6680（CHANGE-ROOM:19）
        → ClearTemporaryEffects 0x007907a0（LEAVE-CLEANUP:150；BIND:817）
          → ClearEffects(0) 0x009306c0（CLEAR-TEMP:18-19）
            → 删除 config.persistent==0 效果、标脏 cache、更新外观

ITEM-CTOR:43 在+0xb4写 little-endian 0x0100，故 persistent 字节+0xb4默认0；相邻+0xb5是另一个字段。ITEM-XML:1580-1747 把 persistent XML 属性写到+0xb4。I:35 的 Book 未指定 persistent，采用默认false；CLEAR-EFFECT 按 param1!=0 或 config[+0xb4]==0 删除效果。因此普通离房会清掉 Book。ClearTemporaryEffects 也可被直接调用，不能宣传“只有离房清除”。

Book 本分支没有设置按秒倒计时。本次没有穷尽清房补能判定、全部传送/重载/存档恢复边界、骰子或回调协同。

## 5. 真实渲染资源与 layer 合同

### 身体 / 头部

BASE:5 sheet0 默认 Isaac skin；:10 body=Layer1，:13 head=Layer4，:14 head0=Layer5。P 的 skin 字段指定 M-SKIN/J-SKIN（均512×512）。将通用 sheet0 裁剪应用到对应皮肤是资源配置支持的可玩接入方式；本轮没有重新追踪运行时 ReplaceSpritesheet 调用链，也没有证明所选包是所有安装状态下最终覆盖赢家。

普通身体用 Walk* 的 layer1，头部用独立 Head* 的 layer4；不要将整张皮肤当单帧，也不要把 costume 的 layer0 当成 base layer0。

BASE:682/736/790/844 是 HeadLeft/Up/Right/Down，各FrameNum4、Loop=false，两张layer帧各Delay2。实际图像帧在692-693/746-747/800-801/854-855。均32×32、pivot=(16,28)、position=(0,-5)、yCrop=0：

| 方向 | 两帧 xCrop | XScale |
|---|---|---:|
| Down | 0,32 | 100 |
| Right | 64,96 | 100 |
| Up | 128,160 | 100 |
| Left | 64,96 | -100 |

Walk* 为20帧循环、10张body帧各Delay2，32×32、pivot=(16,25)、position=(0,2)。Down/Up用yCrop32，Right/Left用yCrop64；Left的XScale=-100，其他100。Info Fps=30。具体每张body帧xCrop见文末自动读取表，不用猜帧排列。

### Magdalene 金发 / Judas fez

C:1 anm2root=gfx/characters/。C:8 costume7 → Character_002_MagdaleneHead.anm2；C:10 costume9 → Character_004_JudasFez.anm2，均type=none、priority=99。M-ANM/J-ANM:5指定sheet0，:8指定Name=head0、Id=0。其同名base层是Layer5，不是body。

| 外观 | PNG尺寸 | 裁剪 | pivot | position | Down x | Right x | Up x | Left x |
|---|---|---|---|---|---|---|---|---|
| Maggy hair | M-HAIR 512×64 | 64×64 | 32,44 | 0,-5 | 0,64 | 128,192 | 256,320 | 384,448 |
| Judas fez | J-FEZ 256×64 | 32×64 | 16,44 | 0,-5 | 0,32 | 192,224 | 128,160 | 64,96 |

所有yCrop=0、XScale/YScale=100、Delay2；**这两个 costume 的 Left 不镜像 Right。** 两文件14/27/40/53行为HeadDown/Right/Up/Left；layer帧20-21/33-34/46-47/59-60。FrameNum4、Loop=false。

绘制遵守position/pivot/scale；hair顶部是-49，不是从玩家中心贴。项目可适配整体anchor，但各层须统一同一anchor。动画时钟、射击/行走同步应另做验证，非循环头动画不能无条件永久循环。

### Book 使用外观与道具图标

C:168 active costume34 → 034_The Book of Belial.anm2、hasSkinAlt=true。B-ANM layer名为head，sheet=costumes\costume_002_bookofbelial.png；不是hair/fez的head0。B-SKIN是普通皮肤版本；apollyon/bluebaby/forgotten/keeper/shadow变体存在，但实际skin-alt选择与帽子/Book层覆盖顺序本轮未闭环。

B-ICON/Y-ICON都是32×32；I的gfx指向这两张图标。图标不是使用后的角色head。C中未找到active costume45，本轮不捏造Yum持续外观。

## 6. 适配与未知边界

- 当前 Demo 采用随有效游戏时间充能（Book 30秒/Yum 40秒）和随时间增强的普通怪/Boss。上述秒数、冻结时机、敌人增长规则均是用户要求下的 Demo 设计；原版 maxcharges 仅作为来源证据，不再实施清房/击杀/升级补能。
- 主动接触交换、保留旧charge、离开碰撞圈才能重新拾取是项目交互规则，本轮不声称原生相同。
- 未验证运行时、初始充能、解锁开局差异、全部包覆盖顺序、Mod、全组合/合作、手感和原生截图，不得称1:1。
- 置信度：资源属性/常量/直接机器指令为确认；纯净子集数值为静态推导；运行时覆盖赢家及未追踪路径未知。没有用百科或记忆值填空。

## 7. 复查方法

对文末PE SHA一致的副本，用现有python_deps中的pefile映射VA到文件偏移，按little-endian float32读取常量；Capstone从本文已知指令边界解码，不从任意字节偏移推断控制流。按第3节两层跳表复算分派。指定ANM2已实际用ElementTree解析，读取Content/Layers、Spritesheets及各LayerAnimation/Frame属性；这不代表全部历史XML都可用严格XML解析器直接读取。

## 8. 自动提取的身体帧与来源 SHA-256

| Animation | BASE 行 | LayerId | 各帧 xCrop,yCrop | XScale |
|---|---:|---:|---|---:|
| WalkLeft | 506 | 1 | (0,64), (32,64), (64,64), (96,64), (128,64), (160,64), (192,64), (224,64), (0,96), (32,96) | -100 |
| WalkUp | 550 | 1 | (0,32), (32,32), (64,32), (96,32), (128,32), (160,32), (192,32), (224,32), (192,0), (224,0) | 100 |
| WalkRight | 594 | 1 | (0,64), (32,64), (64,64), (96,64), (128,64), (160,64), (192,64), (224,64), (0,96), (32,96) | 100 |
| WalkDown | 638 | 1 | (0,32), (32,32), (64,32), (96,32), (128,32), (160,32), (192,32), (224,32), (192,0), (224,0) | 100 |
| HeadLeft | 682 | 4 | (64,0), (96,0) | -100 |
| HeadUp | 736 | 4 | (128,0), (160,0) | 100 |
| HeadRight | 790 | 4 | (64,0), (96,0) | 100 |
| HeadDown | 844 | 4 | (0,0), (32,0) | 100 |

### 实际图像核验补充

已使用图像查看工具查看 M-SKIN/J-SKIN：顶部包含无头饰的脸和身体，较低区域包含有发/帽的受伤、死亡等整帧；不是仅头饰sheet。仅常规Walk/Head需叠独立发/帽，不能推广为所有整帧动画都需同样叠层。

- M-SKIN 与 ISAAC-COMPARE 按 BASE 的 26 个唯一 Walk/Head 裁剪矩形作 RGBA 对照（透明像素RGB归零）：0 个矩形不一致。差异明细：[]。

- J-SKIN 与 ISAAC-COMPARE 按 BASE 的 26 个唯一 Walk/Head 裁剪矩形作 RGBA 对照（透明像素RGB归零）：0 个矩形不一致。差异明细：[]。

此对照只针对清单中的具体包副本，不证明运行时原生必须使用001，也不替代 players.xml 已指定的各角色 skin。

### 来源清单

- **P** — F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\players.xml
  - SHA-256：d9bd5db8a1ea970f77a5f5cdec7809fc047aebfd6ccf9088921f5bf2faef3edd；13928 bytes

- **I** — F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\items.xml
  - SHA-256：ee567ed920b1bcada61f2a2d65e48563286fe7e8bf00363ad763ac2aa3ae64b7；135777 bytes

- **C** — F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\costumes2.xml
  - SHA-256：eb76a025f3f7d73b936eec1d4d84723ab20bcf16f787cf111a36131bd7d44c1b；42730 bytes

- **BASE** — F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\afterbirthp\resources\gfx\001.000_player.anm2
  - SHA-256：0f6fff152dd360625b8dfda238d89077c80bdd9666e59b71d145350e08d87505；258304 bytes

- **M-SKIN** — F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\afterbirthp\resources\gfx\characters\costumes\character_002_magdalene.png
  - SHA-256：6ce61c11c56911f1f3bd5e35ed39eeabc1408ef11a0df4455f60ac1e62bf4ac0；21442 bytes；PNG (512, 512)

- **J-SKIN** — F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\afterbirthp\resources\gfx\characters\costumes\character_004_judas.png
  - SHA-256：2170904426abd60f2260a2cb5e35f4b8a3f6e55cd0065b2b9429af47f53a37e0；20385 bytes；PNG (512, 512)

- **M-ANM** — F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\afterbirthp\resources\gfx\characters\character_002_magdalenehead.anm2
  - SHA-256：3ef4432d30b946950159031ea08fbc8f31717e032954b086d64cd1ee700d5977；4889 bytes

- **M-HAIR** — F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\afterbirthp\resources\gfx\characters\costumes\character_002_maggiesbeautifulgoldenlocks.png
  - SHA-256：c9f8b0e2684da9d6e1f1b47932d33a0e3d5c878ba9aa39db9fa3f089b9a203b1；7073 bytes；PNG (512, 64)

- **J-ANM** — F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\afterbirthp\resources\gfx\characters\character_004_judasfez.anm2
  - SHA-256：a289d3106ca97f3d2c9bc4fedeaadd6b65b6b8fb45fe68667bca7eaf926028b9；4866 bytes

- **J-FEZ** — F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\graphics\resources\gfx\characters\costumes\character_004_judasfez.png
  - SHA-256：d0da6654c0d180cd4be02d435d45f36254751dd282553b00227bab1c6f2849a2；3792 bytes；PNG (256, 64)

- **B-ANM** — F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\afterbirthp\resources\gfx\characters\034_the book of belial.anm2
  - SHA-256：41b51c050aaa85423b591c7af1b7540f7f0a556d53aa3f0c4c2bf9df54869e3f；4852 bytes

- **B-SKIN** — F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\afterbirthp\resources\gfx\characters\costumes\costume_002_bookofbelial.png
  - SHA-256：56f5acc6cab62eaff924380defb0c9969a018fc360fedc329567ca26c109dfe6；5255 bytes；PNG (256, 64)

- **B-ICON** — F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\graphics\resources\gfx\items\collectibles\collectibles_034_thebookofbelial.png
  - SHA-256：0351ba30ea6e2b0e2686dca13504feb1af7b39b09b5260a675d246b8b5967e9b；3007 bytes；PNG (32, 32)

- **Y-ICON** — F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\graphics\resources\gfx\items\collectibles\collectibles_045_yumheart.png
  - SHA-256：3ea5d1a834d5f06975aef7eff27115d59a5c86dd0645277e1743f4c16d91a5d4；3032 bytes；PNG (32, 32)

- **ISAAC-COMPARE** — F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\afterbirth\resources\gfx\characters\costumes\character_001_isaac.png
  - SHA-256：0b2e616820b17f5780c34c57543281977ac1f4c1ac40e980a23e8492c1ec9006；17928 bytes；PNG (512, 512)

- **PE** — F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe
  - SHA-256：3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b；9362440 bytes

- **BIND** — F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00866960.c
  - SHA-256：294e0f08d6e1def3edd83fdb41d4248ea92659ccf9e6eb405c58977f72941493；84002 bytes

- **EVAL** — F:\xuhuohua\isaac-re-analysis\native_retry\pseudocode\00763570.c
  - SHA-256：eee3ace0b0935b078c6976480b79f29751459d8904293842b38bb0d641c338a9；169906 bytes

- **ITEM-CTOR** — F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00722a80.c
  - SHA-256：8d35d1a1f5c3f8b9626c58de420baca0b4408d480b436659fed632c5c58f5c58；1262 bytes

- **ITEM-XML** — F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00725570.c
  - SHA-256：105235c60487ac76b691a9c3d1ec4bc03a466bfabc29c06fb821adff6add5941；99929 bytes

- **HEAL** — F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00758a70.c
  - SHA-256：cc9c8b07672224ddce1c3a566528351132349b1592df2f17ca4e79ff4839570e；2103 bytes

- **USE-SLOT** — F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00791a40.c
  - SHA-256：890a86ebe9fa13852643602242730cac4b22cff613b4f3f1e5fd4bb6f674fd69；38073 bytes

- **DISCHARGE** — F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\007ac7e0.c
  - SHA-256：1b8bbc703d18b104177661770498eebd5d108046399bc125c5c33f5792e555e3；16159 bytes

- **ADD-EFFECT** — F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00930220.c
  - SHA-256：e86a5ac8d2b7c39a5b0669634c00f377937fc90c35a03386335463a5c06029f1；1423 bytes

- **GET-EFFECT** — F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00930980.c
  - SHA-256：df1020a5b20feb79850c492ba443c0e7d7ebc1eb451c9eb8fdc4de14bd77d28e；505 bytes

- **CLEAR-EFFECT** — F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\009306c0.c
  - SHA-256：d8e783841df2aa9a9a4420f9381e44a78ef20f80f00de19edd4064c981daf467；1911 bytes

- **CLEAR-TEMP** — F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\007907a0.c
  - SHA-256：5ae465030dc5591047433445fde56e188e4c452a32033aece358373bbcd83f6e；5034 bytes

- **LEAVE-CLEANUP** — F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\007a6680.c
  - SHA-256：cf987a801c82df040f747a26a250f7f231e972dcfa230f509ad0b3fc509d904f；8203 bytes

- **CHANGE-ROOM** — F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\006fe2f0.c
  - SHA-256：a22978482cb780c103577ab583debb58726d8ed073d795a41a1006598f50331a；960 bytes
