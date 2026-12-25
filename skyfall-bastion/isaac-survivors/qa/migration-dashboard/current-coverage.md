# 全量移植覆盖清单（自动生成）

当前 Demo 版本：`1.03.69`。

**本清单是原始资源元数据与当前运行代码接线审计，不是全量移植完成证明，更不是原版引擎或 1:1 手感验收。**

## 重新生成

```powershell
python "F:\xuhuohua\skyfall-bastion\isaac-survivors\scripts\audit-migration.py"
```

只用 Python 标准库；只读提取资源，不联网、不启动原作、不修改 Steam/原始资源。报告不含时间戳，相同输入应生成相同字节。

## 基准与版本边界

- 元数据基准：`F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3`。
- 选择依据是 Demo 已导入 `assets/data.json` 的明确来源；不宣称这是原作最终挂载顺序。
- 本机安装来源含基础版、DLC 和语言包重复资源；afterbirthp 包也包含 Repentance 内容，不能按目录名称判定最新。
- XML 的 `version="1"` / `version="5"` 是原始字段，仅保留，不当作游戏版本号。
- 语言包单列，跨包房间统计不去重、不累加成可玩内容数量。

## 当前接入与原始基准

| 类别 | 选定原始 XML 记录 | 当前接入证据 |
|---|---:|---|
| 角色 | 41 个 player 记录，含形态 | 5 个菜单角色 + 对应原始皮肤；数值/机制为改编 |
| 被动道具 | 425 | 123 个目录定义 + 图标；不代表原版机制 |
| 跟班道具 | 126 | 39 个目录定义 + 图标；不代表原版机制 |
| 主动道具 | 170 | 27 个目录定义 + 图标；不代表原版机制 |
| 饰品 | 188 | 0 个目录定义 + 图标；不代表原版机制 |
| 内部 null | 49 | 不计作可获得道具 |
| 全部实体 | 1337 | 374 个 AI 定义 + ANM2 对应；其余包含玩家/弹体/特效等 |
| Boss 名册 | 103 个 bossportraits 记录 | 名册 ID：1, 3, 6, 8, 9, 10, 11, 12, 13, 24, 67, 99 |
| Boss 实体记录 | 140 个 bossID 与名册相交记录 | 不把同 Boss 分身/阶段算作新首领 |
| 普通怪 | **未给出伪精确总数**；468 个非 Boss NPC 范围候选 | 混有商店人偶/部件/障碍，需逐类语义验证 |
| 房间 | 149 份 STB，跨包 74304 条记录 | 14 个原始岩石布局模板；没有照搬全部生成/敌群规则 |
| 道具池 | 31 个池 | 30 个有 Demo 子集条目的池 |

全量 collectible 记录 = passive + familiar + active；跟班单列，避免被动类别口径混淆。没有生成“移植百分比”。

### 已接入 ID

- 道具：1, 2, 3, 4, 5, 6, 7, 8, 10, 12, 14, 15, 16, 17, 19, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 36, 37, 38, 39, 40, 41, 42, 44, 45, 46, 47, 48, 51, 55, 57, 58, 62, 64, 65, 66, 67, 70, 71, 73, 74, 77, 78, 79, 80, 82, 83, 84, 87, 88, 89, 92, 94, 95, 96, 97, 98, 99, 100, 101, 103, 106, 108, 110, 111, 112, 113, 115, 118, 119, 120, 121, 122, 128, 129, 130, 131, 138, 143, 153, 157, 159, 163, 164, 165, 167, 174, 176, 181, 182, 183, 184, 185, 188, 189, 190, 192, 193, 194, 196, 197, 201, 203, 207, 208, 209, 216, 220, 223, 226, 228, 230, 232, 237, 245, 253, 255, 259, 267, 268, 269, 271, 275, 279, 301, 303, 305, 306, 307, 309, 310, 322, 334, 336, 339, 340, 341, 342, 343, 345, 346, 355, 357, 358, 360, 361, 364, 370, 371, 379, 390, 393, 428, 431, 435, 438, 439, 443, 456, 463, 465, 471, 472, 513, 517, 537, 554, 564, 571, 596, 601, 608, 632, 659, 679, 707, 708。
- 角色：cain → [2]；isaac → [0]；judas → [3]；magdalene → [1]；samson → [6]。
- 实体：famine → 63:0:0；pestilence → 64:0:0；war → 65:0:0；death → 66:0:0；mom → 45:0:0；momsHeart → 78:0:0；satan → 84:0:0；mrMawHead → 35:1:0；mrRedMawHead → 35:3:0；mrMawNeck → 35:10:0；mrMineNeck → 311:10:0；mrMawBody → 35:0:0；mrRedMawBody → 35:2:0；membrain → 57:0:0；mamaGuts → 57:1:0；subHorf → 812:0:0；ultraSubHorf → 812:1:0；codWorm → ；lump → 56:0:0；umbilicalCord → 79:20:0；deathScythe → 66:10:0；mask → 93:0:0；guts → 40:0:0；scarredGuts → 40:1:0；heartEnemy → 92:0:0；halfHeartEnemyL → 92:1:0；halfHeartEnemyR → ；ultraMulligan → 22:3:0；ultraFaceless → 827:1:0；guttedFatty → 831:0:0；guttedFattyEye → 831:10:0；poky → 44:0:0；slide → 44:1:0；wallHugger → 218:0:0；leech → 55:0:0；kamikazeLeech → 55:1:0；holyLeech → 55:2:0；ultraDeathHead → 951:42:0；ballAndChain → 893:0:0；visageChain → 903:10:0；visagePlasma → 903:20:0；sirenSkull → 904:1:0；beastSoul → 951:3:0；ultraFamineFly → 951:11:0；ultraPestilenceFly → 951:21:0；ultraPestilenceFlyBall → 951:23:0；pustule → 861:0:0；mockulus → 864:0:0；waterBuoy → 871:0:0；pootMine → 875:0:0；needle → 881:0:0；pasty → 881:1:0；babyBegotten → 883:0:0；cultist → 885:0:0；hardy → 826:0:0；guttedFattyGuts → 831:20:0；candler → 833:0:0；peeperFattyEye → 835:10:0；henry → 837:0:0；spikeball → 852:0:0；gasbag → 856:0:0；unborn → 860:0:0；lilPortal → 306:1:0；quakegrimaceLeft → 804:0:0；quakegrimaceUp → ；quakegrimaceRight → ；quakegrimaceDown → ；fissure → 815:0:0；polty → 816:0:0；kineti → 816:1:0；holyEye → 60:2:0；coal1 → ；coal2 → ；coal3 → ；mamaFly → 61:4:0；cursedDeathHead → 212:2:0；brimstoneDeathHead → 212:3:0；redskull → 212:4:0；fleshdeathshead → 286:0:0；dukie → 288:0:0；cornmine → 295:0:0；portal → 306:0:0；tarBoy → 307:0:0；fistuloid → 308:0:0；swarmer → 91:0:0；deathshead → 212:0:0；dankDeathshead → 212:1:0；squirt → 220:0:0；dankSquirt → 220:1:0；nerveending2 → 231:1:0；gapingmaw → 235:0:0；brokenGapingmaw → 236:0:0；ultraMole → 829:1:0；cohort → 857:0:0；shady → 888:0:0；eternalFly → 96:0:0；ultraPooter → 14:2:0；hardHost → 27:3:0；bigCorn → ；dumpHead → 876:1:0；buttSlicker → 878:0:0；bloaty → 879:0:0；visFatty → 886:0:0；fetalDemon → 886:1:0；clicketyClack → 889:0:0；mazeRoamer1 → 890:0:0；smallMaggot → 853:0:0；level2Charger → 855:0:0；elleech → 855:1:0；morningstar → 863:0:0；morningstar2 → ；evis → 865:0:0；floater → 870:0:0；gasDwarf → 874:0:0；visVersa → 836:0:0；strifer → 839:0:0；revenant → 841:0:0；quadRevenant → 841:1:0；nightwatch → 842:0:0；canary → 843:0:0；foreigner → 843:1:0；level2Gusher → 850:2:0；faceless → 827:0:0；bigBone → 830:10:0；exorcist → 832:0:0；fanatic → 832:1:0；whipper → 834:0:0；snapper → 834:1:0；lunatic → 834:2:0；peeperFatty → 835:0:0；blurb → 813:0:0；strider → 814:0:0；prey → 817:0:0；mullighoul → 817:1:0；danny → 820:0:0；coalBoy → 820:1:0；blaster → 821:0:0；bouncer → 822:0:0；leper3 → ；leper4 → ；crackle → 87:1:0；deepGaper → 811:0:0；deepGaper01 → ；deepGaper02 → ；deepGaper03 → ；deepGaper04 → ；leper → 310:0:0；ragmega → 409:0:0；purpleball → 409:1:0；ragmegaPillar → 409:0:0；holyMulligan → 22:2:0；carrionPrincess → 23:3:0；cursedGlobin → 24:3:0；ultraSpitty → 31:1:0；angelicBabySmall → ；leperTwo → ；conjoinedSpitty → 243:0:0；begotten → 251:0:0；imp → 259:0:0；blackGlobin → 278:0:0；blackGlobinsBody → 280:0:0；cyclopia → 284:0:0；poisonmind → 301:0:0；stoney → 302:0:0；flamingFatty → ；halfSack → ；dip → ；corn → ；brownieCorn → ；crispy → 226:2:0；homunculus → 228:0:0；grub → 239:0:0；oob → 224:0:0；gyro → 824:0:0；grilledGyro → 824:1:0；adultLeech → 854:0:0；darkEsau → 866:0:0；goat → 891:0:0；blackGoat → 891:1:0；dogmaAngelBaby → 950:10:0；paraBite → 58:0:0；scarredParaBite → 58:1:0；embryo → 77:0:0；gurgle → 87:0:0；buttlicker → 89:0:0；nest → 205:0:0；smallBabyLongLegs → ；blubber → ；baby → 38:0:0；angelicBaby → 38:1:0；vis → 39:0:0；doubleVis → 39:1:0；chubber → 39:2:0；scarredDoubleVis → 39:3:0；dople → 53:0:0；evilTwin → 53:1:0；oneTooth → 234:0:0；gurgling → 237:0:0；fatBat → 258:0:0；wrinklyBaby → 38:3:0；slog → 40:2:0；bulb → 61:5:0；carrionRider → 239:101:0；blindBat → 803:0:0；smallLeech → 810:0:0；quakey → 823:0:0；bigBony → 830:0:0；twitchy → 851:0:0；planetoid → 229:1:0；willo → 808:0:0；level2Willo → 838:0:0；mobileHost → 204:0:0；fleshMobileHost → 247:0:0；crossStoney → 302:10:0；fred → 59:0:0；fatSack → ；momsHand → ；ragling → 246:0:0；ragmansRagling → 246:1:0；blueGaper → 297:0:0；greedGaper → 299:0:0；blister → 303:0:0；ministro → 305:0:0；mole → 829:0:0；meatball → 290:0:0；walkingBoil → 88:0:0；walkingGut → 88:1:0；walkingSack → 88:2:0；wizoob → 219:0:0；redGhost → 285:0:0；cyst → 862:0:0；tumor → 229:0:0；psyTumor → 253:0:0；camilloJr → 230:0:0；gusher → 11:0:0；pacer → 11:1:0；mulligan → 16:0:0；mulligoon → 16:1:0；mulliboom → 16:2:0；hive → 22:0:0；drownedHive → 22:1:0；globin → 24:0:0；gazingGlobin → 24:1:0；dankGlobin → 24:2:0；egg → 3:124:0；eye → 60:0:0；lilHaunt → 260:10:0；bishop → 805:0:0；level2Horf → 850:1:0；stoneGrimace → 42:0:0；vomitGrimace → 42:1:0；tripleGrimace → 42:2:0；bombGrimace → 809:0:0；boil → 30:0:0；gut → 30:1:0；sack → 30:2:0；blueBoil → 298:0:0；redHost → 27:1:0；soyCreep → 240:1:0；theThing → 304:0:0；flyTrap → 873:0:0；dump → 876:0:0；migraine → 869:0:0；dankCharger → 23:2:0；level2Fly → ；nerveEnding → 231:0:0；fullFly → 249:0:0；darkBall → 404:1:0；blackGlobinsHead → 279:0:0；babyLongLegs → ；crazyLongLegs → ；smallCrazyLongLegs → ；brain → 32:0:0；maggot → 21:0:0；cloggy → 872:0:0；myShadow → ；necro → 828:0:0；floast → 859:0:0；psychicHorf → 248:0:0；spitty → 31:0:0；pon → 840:0:0；stickyLeaper → 34:1:0；blindCreep → 242:0:0；ragCreep → 240:2:0；psychicMaw → 26:2:0；gaper → 10:1:0；fly → 13:0:0；attackFly → 18:0:0；frowningGaper → 10:0:0；clot → 15:1:0；leaper → 34:0:0；superPooter → 14:1:0；flamingHopper → 54:0:0；grilledClotty → 15:3:0；spider → 85:0:0；bony → 227:0:0；megaClotty → 282:0:0；rageCreep → 241:0:0；bigSpider → 94:0:0；tickingSpider → 250:0:0；coalSpider → 818:2:0；swarmSpider → 884:0:0；tintedSpider → 818:1:0；splitRageCreep → 241:1:0；trite → 29:1:0；rockSpider → 818:0:0；blackBony → 277:0:0；iBlob → 15:2:0；level2Spider → ；eggy → 29:2:0；flamingGaper → 10:2:0；rottenGaper → 10:3:0；holyBony → 227:1:0；taintedHopper → 29:3:0；wallCreep → 240:0:0；wrath → 48:0:0；maw → 26:0:0；redMaw → 26:1:0；blackMaw → 225:0:0；skinny → 226:0:0；rotty → 226:1:0；nulls → 252:0:0；sucker → 61:0:0；spit → 61:1:0；soulSucker → 61:2:0；moter → 80:0:0；ink → 61:3:0；taintedSucker → 61:7:0；ringFly → 222:0:0；dartFly → 256:0:0；swarm → 281:0:0；fatty → ；paleFatty → ；conjoinedFatty → 257:0:0；blueConjoinedFatty → 257:1:0；bubbles → 806:0:0；vessel → 858:0:0；roundWorm → 244:0:0；tubeWorm → 244:1:0；nightCrawler → 255:0:0；roundy → 276:0:0；ulcer → 289:0:0；taintedRoundWorm → 244:2:0；taintedTubeWorm → 244:3:0；fireWorm → 825:0:0；knight → 41:0:0；selflessKnight → 41:1:0；looseKnight → 41:2:0；brainlessKnight → 41:3:0；blackKnight → 41:4:0；boneKnight → 283:0:0；floatingKnight → 254:0:0；hushFly → 296:0:0；armyFly → 868:0:0；wraith → 807:0:0；level2Gaper → 850:0:0；pooter → 14:0:0；clotty → 15:0:0；hopper → 29:0:0；horf → 12:0:0；charger → 23:0:0；host → 27:0:0；boomFly → 25:0:0；redBoomFly → 25:1:0；drownedBoomFly → 25:2:0；dragonFly → 25:3:0；dragonFlyX → ；boneFly → 25:4:0；sickBoomFly → 25:5:0；taintedBoomFly → 25:6:0；drownedCharger → 23:1:0；chub → 28:0:0；monstro → 20:0:0；duke → 67:0:0。
- 实体键格式：`type:variant:subtype`。接入仅计动画文件名前缀和 XML 路径同时匹配的基础实体；共用动画的特效/其他实体另列为别名，不计为已移植。
- 图标/目录不一致：{"catalogWithoutIcon": [], "iconWithoutCatalog": [], "catalogWithoutEffectBranch": [1, 2, 4, 5, 6, 7, 10, 12, 14, 15, 16, 17, 19, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 36, 37, 38, 39, 40, 41, 42, 44, 45, 47, 48, 51, 55, 57, 58, 62, 65, 66, 67, 70, 71, 73, 74, 77, 78, 79, 80, 82, 83, 84, 87, 88, 89, 92, 94, 95, 96, 97, 98, 99, 100, 101, 103, 106, 108, 110, 111, 112, 113, 115, 119, 120, 121, 122, 128, 129, 130, 131, 138, 143, 153, 157, 159, 163, 164, 165, 167, 174, 176, 181, 182, 183, 184, 185, 188, 189, 190, 192, 193, 194, 196, 197, 201, 207, 208, 209, 216, 220, 223, 226, 228, 230, 237, 245, 253, 255, 259, 267, 268, 269, 271, 275, 279, 301, 303, 305, 306, 307, 309, 310, 322, 334, 336, 339, 340, 341, 342, 343, 345, 346, 355, 357, 358, 360, 361, 364, 370, 371, 379, 390, 393, 428, 431, 435, 438, 439, 443, 456, 463, 465, 471, 472, 513, 517, 537, 554, 564, 571, 596, 601, 608, 632, 659, 679, 707, 708]}。
- `effectBranchInGameSource` 只是实现分支的静态线索，新增实现形式变化后须更新审计扫描器，不是运行正确性证明。

## afterbirthp 与 repentance 差异

| 文件 | 同键 | 仅 afterbirthp | 仅 repentance | 属性不同 |
|---|---:|---:|---:|---:|
| players.xml | 41 | 0 | 0 | 7 |
| items.xml | 957 | 1 | 0 | 24 |
| entities2.xml | 1337 | 4 | 0 | 24 |
| itempools.xml | 31 | 0 | 0 | 12 |
| pocketitems.xml | 148 | 0 | 0 | 6 |
| stages.xml | 30 | 0 | 0 | 0 |

`boss=1` 共 197 条，其中部分是 ID 1000 的特效；因此不直接称为 197 个 Boss。
afterbirthp 的实体重复键保留在 JSON，不自行猜测 first/last wins；比较明细、变更字段和每条元数据均在 JSON。

## 原件路径与 SHA-256

| 来源 | SHA-256 |
|---|---|
| `F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\players.xml` | `d9bd5db8a1ea970f77a5f5cdec7809fc047aebfd6ccf9088921f5bf2faef3edd` |
| `F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\items.xml` | `ee567ed920b1bcada61f2a2d65e48563286fe7e8bf00363ad763ac2aa3ae64b7` |
| `F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\entities2.xml` | `81204e8ed292f7039a4ffcfdc9b3487915d2ed439fd29a9cb28ce1d8063cad75` |
| `F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\itempools.xml` | `da5391ba59626b0fe349fa6d143df82cd7c19c648f04311d8e21a441d5aa502c` |
| `F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\pocketitems.xml` | `7217e237b8791354e157c9cc3c6aa104915952831044226d47c68cf25ae4080d` |
| `F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\stages.xml` | `6fc966af2156977f86cbc4fe2d0ce901d6d7a71e3f10639c079bb2ed318296d0` |
| `F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\bossportraits.xml` | `826cc8bee76599409b3563047b65c677fb30fa09eedb90875bda17b95536451a` |
| `F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\items_metadata.xml` | `42b3eb47a2f39d7120708ad32a790fc0c1129dd845f3cbdc969d702a5f17152e` |
| `F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\challenges.xml` | `35066a7c5364a2bdef5c1598619a46051d6834cb26e7bd07394063fb353b9fcc` |
| `F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack\repentance\resources-dlc3\costumes2.xml` | `eb76a025f3f7d73b936eec1d4d84723ab20bcf16f787cf111a36131bd7d44c1b` |

所有比较文件、语言包、STB 的绝对路径和 SHA-256 均在 `F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\migration-dashboard\current-coverage.json`。
原导入源 hash 校验：4 项通过。关键 XML 严格解析失败：2（失败项保留，不修补原字节）。

## 未移植/未验证模块

- **Native runtime and 1:1 feel** — `unported`：No buildable original engine; input/physics/collision/weapon timing require native evidence and frame-by-frame differential tests.
- **Characters** — `partial-adaptation`：Remaining character records, alternate forms, soul/black/bone/coin health, pocket actives, birthright and character-specific rules.
- **Collectibles and synergies** — `partial-adaptation`：Only listed runtime definitions are wired; XML names/icons/cache flags do not contain full effect logic. All item-pair interactions and transformations remain unaudited.
- **Active items** — `unported`：No general active-item slot, charge storage/rooms/batteries/use lifecycle or complete individual effects.
- **Trinkets and pocket items** — `unported`：No trinket slot/gulp/smelt, card/rune/pill lifecycle or complete individual effects.
- **Enemies and bosses** — `partial-adaptation`：Only listed AI definitions; remaining state machines, variants, champion effects, boss phases and spawn interactions need explicit implementation and tests.
- **Rooms, stages and obstacles** — `partial-adaptation`：14 original rock-layout templates are adapted; native room generation, hazards, pits, consumable locks, secrets, challenge rooms and stage rules are not a full port.
- **Progression and persistence** — `intentional-mode-redesign-and-unported-native-systems`：Survivor XP/full-heal and timed difficulty are intentional changes; original unlocks/achievements/save schema/challenges/endings are not migrated.
- **Presentation** — `partial-adaptation`：Selected ANM2/PNG/WAV used; full costume layering, transformations, UI, all audio, effects and controller/accessibility behavior not exhaustively ported.

## 后续顺序

1. 维护已完成的道具实际效果说明与左侧实时属性；后续每个新道具都须接入真实变化预览和回归测试。
2. 固定元数据基准，先扩展可确定数值的被动与基础角色；每条必须有实际效果、资源和回归测试，空壳不入池。
3. 先做主动/饰品/口袋道具生命周期，再迁移对应道具，避免“有图标但无机制”。
4. 逐个迁移怪物与 Boss 状态机，连同原始动画、攻击时序、死亡、碰撞和阶段切换验证。
5. 取得原作逐帧轨迹并对照移动/武器/伤害 tick，才可把对应子系统称为 1:1。
