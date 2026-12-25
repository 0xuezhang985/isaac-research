export const VERSION='0.2.0';
export const categories=[
 ['core','Core engine','底层机制',20],['mode','Skyfall rules','Skyfall 玩法',100],['work','Recorded work','已记录的工作',0],
 ['characters','Characters & forms','角色与形态',40],['passives','Passive items','被动道具',60],['actives','Active items','主动道具',60],['familiars','Familiars','跟班道具',60],['trinkets','Trinkets','饰品',60],['pockets','Cards, runes & pills','卡牌、符文与药丸',60],['pools','Item pools','道具池',60],['synergies','Synergies & crafting','联动与合成',60],
 ['enemies','NPC candidates','普通怪候选',80],['bosses','Boss roster','Boss 名册',80],['bossentities','Boss entities & phases','Boss 实体与阶段',80],['entities','Other entities','其他实体',80],
 ['rooms','Every room record','全部房间记录',100],['stages','Stages & curses','章节与诅咒',100],['costumes','Costumes','外观与变身',40],['audio','Music & sound','音乐与音效',100],['challenges','Challenges','挑战',100],['unlocks','Unlocks & achievements','解锁与成就',100],['internal','Internal item records','内部道具记录',60],['variants','Source conflicts','来源差异与冲突',20],['delivery','Independent delivery','独立交付',100]
];
const step=(id,en,zh)=>({id,label:[en,zh]});
const source=step('source','Identify source, version, variants and bounds','确认来源、版本、变体和范围');
const runtime=step('runtime','Integrate real behavior into the independent runtime','接入独立运行时的真实行为');
const differential=step('native','Native trace / differential evidence, with explicit mode differences','原生轨迹／差分证据，注明玩法改造差异');
const regression=step('tests','Automated positive, negative and interaction tests','自动化正反例与交互回归');
const visual=step('visual','Real browser play and visual / audio check','真实浏览器试玩及画面／声音检查');
export const checklists={
 core:[source,step('calls','Resolve callers, dependencies, data ownership and unknown branches','恢复调用者、依赖、内存归属和未知分支'),differential,runtime,regression,visual],
 characters:[source,step('traits','Stats, starting inventory, unique rules and alternate forms','属性、开局道具、专属规则与里人格／其他形态'),step('health','Health types, damage, death, resurrection and Birthright','生命类型、受伤、死亡、复活与长子名分'),step('costume','Body/head layers, animations and item appearance','身体／头部图层、动画与道具外观'),runtime,differential,regression,visual],
 item:[source,step('effect','Actual effect, formulas, limits and stack behavior','真实效果、公式、限制与叠加规则'),step('lifecycle','Acquisition, removal, reroll, room/floor transitions and save/load','获取、移除、重掷、换房换层与存读档'),step('synergy','Weapon/character/item interactions and transformation contribution','武器／角色／道具联动及变身贡献'),step('preview','Accurate proximity preview and live stats','邻近效果预览与实时属性一致'),runtime,differential,regression,visual],
 actives:[source,step('use','Use conditions, target selection, effect, cost, cancellation and failure','使用条件、选目标、效果、代价、取消与失败'),step('charge','Game-time recharge, pause, swaps, ground cooldown and batteries','游戏时间充能、暂停、交换、地面冷却与电池改造'),step('synergy','Repeated uses, copies, characters and item interactions','重复使用、复制、角色与道具联动'),step('preview','Effect preview agrees with actual use','效果预览与实际使用一致'),runtime,differential,regression,visual],
 familiars:[source,step('ai','Spawn, follow/orbit, targeting, attack and animation events','生成、跟随／环绕、寻敌、攻击与动画事件'),step('synergy','Copies, upgrades, owner stats and room/floor transitions','多份、升级、主人属性与换房换层'),runtime,differential,regression,visual],
 trinkets:[source,step('effect','Real effect, multiplier, golden version and interactions','真实效果、倍率、金饰品与联动'),step('slots','Slots, swap, gulp/smelt, removal and persistence','槽位、交换、吞服／熔炼、移除与持久化'),runtime,differential,regression,visual],
 pockets:[source,step('effect','Use effect, targeting, consumption, pill color and identification','使用效果、目标、消耗、药丸颜色与鉴定'),step('variants','Reverse/giant variants, copies and character interactions','逆位／巨型等变体、复制与角色联动'),runtime,differential,regression,visual],
 enemy:[source,step('ai','Full AI state machine, triggers and movement','完整 AI 状态机、触发条件与移动'),step('attack','Attacks, projectiles, summons and animation timing','攻击、弹幕、召唤与动画时序'),step('collision','Damage, collision, statuses, champions and variants','受伤、碰撞、状态、精英与变体'),step('death','Death animation, remains, drops and world removal','死亡动画、残留、掉落与世界摘除'),step('world','Continuous-room pursuit, time scaling and spawn rules','跨连续房间追逐、时间成长与生成规则'),runtime,differential,regression,visual],
 bosses:[source,step('identity','Resolve roster to entities; do not count phases as extra bosses','核清名册与实体关系；阶段不重复计为新 Boss'),step('phases','All phases, thresholds, invulnerability and transitions','全部阶段、阈值、无敌与切换'),step('patterns','All attack patterns, summons and arena dependencies','全部攻击模式、召唤与场地依赖'),step('clear','Death, rewards, exit progression and multi-part cleanup','死亡、奖励、出口推进与多部件清理'),runtime,differential,regression,visual],
 rooms:[source,step('geometry','Room shape, geometry, doors, rock/pit and obstacle layouts','房形、几何、门位、岩石／坑洞与障碍布局'),step('spawns','Every spawn position, candidate, weight and encounter rule','全部生成点、候选、权重与遭遇规则'),step('hazards','Traps, buttons, locks, secret conditions and rewards','机关、按钮、锁、隐藏条件与奖励'),step('continuous','Adapt to visible connected rooms and varied corridors','适配连续可见房间与宽窄走廊'),step('reachable','Reachability, camera and cross-room simulation','可达性、镜头与跨房模拟'),runtime,differential,regression,visual],
 pools:[source,step('weights','Entries, weights, depletion, exclusions, rerolls and seed streams','条目、权重、耗竭、排除、重掷与种子流'),step('effects','Every selectable result has implemented behavior; no placeholder loot','所有可抽结果均有实际行为，禁止空壳掉落'),runtime,differential,regression,visual],
 mode:[step('design','Confirm intentional difference from original Isaac','确认与原版的有意差异'),runtime,step('edges','Pause, transitions, death, stacking and persistence edge cases','暂停、切换、死亡、叠加与持久化边界'),regression,visual],
 delivery:[step('scope','All required scope and previous milestones accepted','全部范围与前序节点验收'),step('regression','Complete regression and native evidence audit','完整回归与原生证据审计'),step('natural','Natural complete runs, normal clock and stable performance','自然完整通关、正常时钟与稳定性能'),step('offline','Network-blocked package runs without Isaac installation','断网产物脱离以撒安装可运行'),step('release','Version, changelog, SHA-256 and reproducible build','版本、变更记录、SHA-256 与可复现构建')],
 generic:[source,step('semantics','Resolve full semantics and dependent content','核清完整语义及依赖内容'),runtime,differential,regression,visual]
};
export function checklistFor(category){return checklists[category]||(['passives','internal','synergies'].includes(category)?checklists.item:['enemies','bossentities','entities'].includes(category)?checklists.enemy:checklists.generic);}
// Planned end-to-end tasks. Work-unit evidence only makes these PARTIAL, never complete.
const lines=`core|20|source-version|Executable identity, resource precedence and pack conflicts|程序版本、资源挂载优先级与包冲突|
core|20|bootstrap|Independent startup and platform services|独立启动与平台服务|native-player-entry
core|20|resource-loading|Archives, XML, strings, PNG and ANM2 cold loading|资源包、XML、文本、PNG 与 ANM2 冷加载|native-image-bind
core|20|main-loop|Outer loop, fixed ticks, interpolation and pause|外层循环、固定 tick、插值与暂停|native-time-scale
core|20|input|Keyboard state, normalization and actual player input chain|键盘状态、归一化与真实玩家输入链|native-player-input,native-input-arithmetic
core|20|movement|Acceleration, friction, direction, velocity and displacement|加速、摩擦、方向、速度与位移|native-entity-motion,native-movement-control,native-movement-actions
core|20|grid|All room shapes, grid geometry and collision response|全部房形、网格几何与碰撞响应|native-grid-shape,native-room-bounds,native-grid-collision-response
core|20|collision|Entity collision order, overlap, pushback and damage dispatch|实体碰撞顺序、重叠、推挤与伤害分发|native-player-collision-orchestration
core|20|player-init|Complete Player construction, initialization and registration|完整玩家构造、初始化与世界登记|native-player-entry,native-player-init-rng,native-player-base-init,native-player-state-prefix,native-player-shoot-gate
core|20|player-update|Complete normal Player.Update and outer frame return|完整正常玩家更新及外层帧返回|native-world-step
core|20|entity-life|Entity pools, ownership, update lists and removal|实体池、所有权、更新列表与摘除|native-entity-pool,native-world-register,native-effect-remove
core|20|rng|RNG streams, seed boundaries, deterministic replay|随机数流、种子边界与确定性回放|native-global-rng,native-player-init-rng
core|20|animation|ANM2 events, interpolation, layering, tint and transforms|ANM2 事件、插值、图层、染色与变换|native-animation-bind,native-costume-animation
core|20|camera|Continuous-world camera, clipping and coordinates|连续世界镜头、裁剪与坐标变换|
core|20|audio|Sound submission, loops, voices, pause and cleanup|音效提交、循环、声部、暂停与清理|native-sound-submit
core|20|tears|Tear creation, trajectory, height, hit ticks and cleanup|泪弹生成、轨迹、高度、命中节奏与清理|native-tears-producer,native-fire-rate-curve,native-fire-delay-finalize
core|20|brimstone|Charge, sustained emission, damage ticks and termination|硫磺火蓄力、持续喷吐、伤害 tick 与结束|native-brimstone-control,native-laser-timing
core|40|weapon-framework|Weapon selection, priority, flags and replacement|武器选择、优先级、标志与替换|native-weapon-flags
core|40|lasers|Technology, ring and continuous laser weapons|科技、环形与持续激光武器|
core|40|knives|Knife charging, flight, return and interactions|刀类蓄力、飞行、回收与联动|
core|40|bombs|Bomb weapons, fuses, explosions and source attribution|炸弹武器、引信、爆炸与来源归属|playable-0.10.0-pyromaniac-damage-sources
core|40|melee|Bone club, sword, whip and melee hit windows|骨棒、剑、鞭及近战命中窗口|
core|40|special-weapons|Rockets, target markers, lung volleys, fetus and spirit weapons|导弹、目标标记、肺连发、胎儿及灵魂武器|
core|40|orbit-homing|Homing, orbit, split, bounce and return projectiles|追踪、环绕、分裂、反弹与回旋弹体|
core|40|stats|Full stat evaluation, cache order, caps and multipliers|完整属性计算、缓存顺序、上限与倍率|native-fire-rate-curve
core|40|hearts|Red, soul, black, bone, rotten, eternal, gold and coin health|红、魂、黑、骨、腐、永恒、金心与金币生命|playable-0.9.0-ordinary-player-health
core|40|damage|Full damage entry, cooldown, immunity and source flags|完整受伤入口、冷却、免疫与来源标志|playable-0.12.0-ordinary-damage-clock
core|40|death-rebirth|Player death, revive order, extra lives and transformations|玩家死亡、复活顺序、额外生命与变身|
core|40|statuses|Poison, burn, slow, freeze, fear, charm and confusion|中毒、燃烧、减速、冰冻、恐惧、魅惑与混乱|native-poison-cloud,native-add-poison,native-poison-tick
core|40|inventory|Inventory add/remove, counters, reroll and persistence|背包增减、计数、重掷与持久化|native-inventory-query,native-collectible-count
core|40|active-framework|Active slot, use transaction, cooldown and swap lifecycle|主动槽、使用事务、冷却与交换生命周期|playable-0.6.0-timed-actives-and-threat
core|60|trinket-framework|Trinket slots, golden copies, gulp and smelt|饰品槽、金色、多份、吞服与熔炼|native-trinket-room-query
core|60|pocket-framework|Pocket slots, pill colors, identification, cards and runes|口袋槽、药丸颜色、鉴定、卡牌与符文|
core|60|familiar-framework|Familiar ownership, orbit, targeting and scaling|跟班归属、环绕、寻敌与成长|
core|60|transformations|All transformation sets, counters and effects|全部变身套装、计数与效果|
core|60|synergy-audit|Weapon × item × character interaction matrix|武器 × 道具 × 角色联动矩阵|
core|60|pickup-pool|Pickup generation, seed pools, prices and rerolls|拾取物生成、种子池、价格与重掷|
core|80|npc-framework|NPC scheduling, navigation and state transitions|NPC 调度、导航与状态切换|
core|80|champions|Champion modifiers, drops and exclusions|精英修饰、掉落与排除规则|
core|80|boss-framework|Multi-part bosses, phases, invulnerability and summons|多部件 Boss、阶段、无敌与召唤|
core|80|npc-death|Enemy damage queue, death, gibs, rewards and cleanup|敌人伤害队列、死亡、碎片、奖励与清理|native-damage-queue,native-npc-death,native-gore-emitter
core|100|room-generator|Room selection, weights, doors, constraints and seed replay|房间选择、权重、门、约束与种子回放|
core|100|room-simulation|Simultaneous adjacent-room simulation and persistence|相邻房间同时模拟与状态持久化|
core|100|obstacles|Rocks, pits, poop, TNT, fires, mushrooms and destruction|岩石、坑、便便、炸药、火、蘑菇与破坏|
core|100|traps|Spikes, buttons, trapdoors, portals and moving hazards|尖刺、按钮、活板门、传送门与移动机关|
core|100|special-rooms|Shops, secrets, sacrifice, curse, challenge and special rooms|商店、隐藏、献祭、诅咒、挑战与特殊房间|
core|100|chapter-rules|All chapters, variants, bosses, transitions and finales|全部章节、变体、首领、切换与终局|
core|100|economy|Coins, keys, bombs, prices, deals and drops|金币、钥匙、炸弹、价格、交易与掉落|
core|100|save|Versioned save/load, RNG restoration and migration|版本化存读档、随机状态恢复与迁移|
core|100|unlock-rules|Unlocks/challenges adapted without silently excluding content|解锁／挑战改编，不静默排除内容|
mode|100|wasd-auto|WASD movement with automatic targeting and shooting|WASD 移动与自动瞄准射击|
mode|100|level-heal|Level-up only restores red health; no upgrade choices|升级只回满红心，不出现三选一|
mode|100|time-charge|Active items recharge on game time, not room clears|主动道具按游戏时间充能，不按清房|playable-0.6.0-timed-actives-and-threat
mode|100|time-threat|Existing and new enemies/bosses scale over time|现有和新生怪物／Boss 随时间变强|playable-0.6.0-timed-actives-and-threat
mode|100|continuous|Visible connected rooms with wide and narrow corridors|连续可见的连通房间与宽窄走廊|
mode|100|touch|Touch opens chests and picks items; no E required|触碰开箱拾取，无需 E|
mode|100|preview|Nearby item effect preview and left-side live stats|附近道具效果预览与左侧实时属性|
mode|100|beam|Sustained Brimstone, not a single pulse|持续硫磺火，不是喷一下|
mode|100|death-visual|Visible enemy death and cleanup, no abrupt disappearance|可见的怪物死亡与清理，不突然消失|
mode|100|loop|Swarm survival, loot economy, sigils, boss and descent loop|敌潮生存、掉落经济、法阵、Boss 与下潜循环|
mode|100|spawn-settings|Live spawn rate and ordinary-enemy cap controls|实时刷怪倍率与普通怪数量上限|playable-0.15.0-expedition-viewport
mode|100|auto-expedition|AI exploration, gear, dodging, active use, bosses, descent and retry|AI 探索搜装、避险、主动道具、首领、下层与重开|playable-0.15.0-expedition-viewport
mode|100|large-viewport|Larger connected rooms and window-responsive rendering|更大的连通房间与窗口自适应画面|playable-0.15.0-expedition-viewport
mode|100|language|English default, explicit Chinese switch and persistence|默认英文、显式中文切换与语言记忆|
delivery|100|independent|Independent package without Steam/Isaac installation|脱离 Steam／以撒安装的独立产物|
delivery|100|full-regression|Full mechanics, content, UI and persistence regression|完整机制、内容、界面与持久化回归|
delivery|100|native-replay|Frame-by-frame original comparison and declared differences|逐帧原版比对与已声明差异|
delivery|100|natural-runs|Natural complete runs across characters and build families|跨角色和构筑族的自然完整通关|
delivery|100|offline|Network-blocked clean-machine smoke and dependency audit|断网干净环境启动与依赖审计|
delivery|100|performance|Normal-clock performance, memory and long-run stability|正常时钟性能、内存与长局稳定性|
delivery|100|input-access|Keyboard focus, resizing, fullscreen, pause and accessibility|键盘焦点、缩放、全屏、暂停与无障碍|
delivery|100|releases|Version, SHA-256, changelog, reproducible build and rollback|版本、SHA-256、变更记录、可复现构建与回滚|
delivery|100|rights|Local-only artifacts, provenance and third-party license audit|仅本地产物、来源追踪与第三方许可审计|`;
export const plannedTasks=lines.split('\n').map(line=>{const [category,stage,id,en,zh,refs]=line.split('|');return {id:`plan:${id}`,category,stage:Number(stage),title:[en,zh],kind:'end-to-end',state:'todo',checked:[],refs:refs?refs.split(','):[],note:['End-to-end acceptance remains open even when related isolated work is verified.','即使关联局部取证已验证，端到端验收仍未完成。']};});
export const milestoneNames=[['Native core pipeline','原生核心运行管线'],['Characters, health & weapons','角色、生命与武器'],['All items & pools','全道具与道具池'],['All enemies & bosses','全怪物与 Boss'],['World & independent delivery','全房间与独立交付']];
