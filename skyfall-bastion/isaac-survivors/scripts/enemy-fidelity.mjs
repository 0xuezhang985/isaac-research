// Classify every shipped enemy by the behaviour it actually runs, so "how many enemies" cannot hide
// "how many behaviours". Every kind must land in exactly one group; the guard test enforces that.
import fs from 'node:fs';
import {ENEMIES} from '../content.js';
import {BURROWING,SPITTERS,CHARGER_TUNING,isBoomFly} from '../enemy-behaviors.js';

// Groups are analyst classifications of the current update/render code, not native data. `perVariant` means the
// group carries per-enemy parameters or state; otherwise all members share one rhythm and differ only in stats.
export const GROUPS={
  sourceRagFamily:{label:'original Rag Mega/Ragling control; world, damage, FX and scheduler remain bounded adapters',perVariant:true,kinds:['ragmega','purpleball','ragmegaPillar','ragling','ragmansRagling']},
  specialBossAdapter:{label:'authored special-boss AI; native graphics/stats only',perVariant:true,kinds:["famine", "pestilence", "war", "death", "mom", "momsHeart", "satan"]},
  sourceDerived:{label:'source state machine (native thresholds/velocities)',perVariant:true,
    kinds:['charger','drownedCharger','dankCharger','host','redHost','floast','horf','psychicHorf','necro','mobileHost','fleshMobileHost','oneTooth','gurgling','fatBat','wrinklyBaby','slog','bulb','carrionRider','blindBat','oob','gyro','grilledGyro','adultLeech','darkEsau','goat','blackGoat','dogmaAngelBaby','flamingFatty','halfSack','dip','corn','brownieCorn','crispy','homunculus','grub','conjoinedSpitty','begotten','imp','blackGlobin','blackGlobinsBody','cyclopia','poisonmind','stoney','leper','holyMulligan','carrionPrincess','cursedGlobin','ultraSpitty','angelicBabySmall','leperTwo','codWorm','umbilicalCord','deathScythe','membrain','mamaGuts','subHorf','ultraSubHorf']},
  boomFly:{label:'source boom-fly state machine + blast',perVariant:true,
    kinds:Object.keys(ENEMIES).filter(k=>isBoomFly(k))},
  burrower:{label:'shared dig cycle',perVariant:false,kinds:[...BURROWING,'mask']},
  spitter:{label:'shared four-way volley',perVariant:false,kinds:[...SPITTERS]},
  flyer:{label:'flying chase (world.fly)',perVariant:false,
    kinds:['fly','attackFly','sucker','spit','soulSucker','moter','ink','taintedSucker','ringFly','dartFly','swarm','hushFly','armyFly','willo','level2Willo']},
  bony:{label:'bone walk (WalkLeft/WalkRight)',perVariant:false,kinds:['bony','blackBony']},
  boss:{label:'boss set (own scripts)',perVariant:true,kinds:['monstro','duke','chub','mrMawHead','mrRedMawHead','mrMawNeck','mrMineNeck','mrMawBody','mrRedMawBody']},
  knight:{label:'four-way navigation walk',perVariant:false,
    kinds:['knight','selflessKnight','looseKnight','brainlessKnight','blackKnight','boneKnight','floatingKnight','leech','kamikazeLeech','holyLeech']},
  gaper:{label:'gaper walk (WalkHori + Head layer)',perVariant:false,
    kinds:['gaper','frowningGaper','flamingGaper','rottenGaper','skinny','rotty','nulls','wraith','level2Gaper','holyBony','paraBite','scarredParaBite','embryo','gurgle','buttlicker','nest','smallBabyLongLegs','blubber','baby','angelicBaby','vis','doubleVis','chubber','scarredDoubleVis','dople','evilTwin','leper3','leper4','crackle','deepGaper','deepGaper01','deepGaper02','deepGaper03','deepGaper04','blurb','strider','prey','mullighoul','danny','coalBoy','blaster','bouncer','faceless','bigBone','exorcist','fanatic','whipper','snapper','lunatic','peeperFatty','visVersa','strifer','revenant','quadRevenant','nightwatch','canary','foreigner','level2Gusher','smallMaggot','level2Charger','elleech','morningstar','morningstar2','evis','floater','gasDwarf','bigCorn','dumpHead','buttSlicker','bloaty','visFatty','fetalDemon','clicketyClack','mazeRoamer1','ultraMulligan','ultraFaceless','guttedFatty','guttedFattyEye']},
  spider:{label:'spider/hopper jump',perVariant:false,
    kinds:['spider','bigSpider','tickingSpider','coalSpider','swarmSpider','tintedSpider','rockSpider','trite','hopper','pon','stickyLeaper','clot','leaper','flamingHopper','eggy','taintedHopper','cloggy','iBlob','rageCreep','splitRageCreep','level2Spider','ultraMole','cohort','shady','eternalFly','ultraPooter','hardHost']},
  hearts:{label:'heart beat (Heart/HeartAttack)',perVariant:false,kinds:['heartEnemy','halfHeartEnemyL','halfHeartEnemyR']},
  spikes:{label:'spike cycle (No-Spikes/Spikes)',perVariant:false,kinds:['poky','slide','wallHugger']},
  pooter:{label:'stationary shooter',perVariant:false,kinds:['pooter','superPooter','clotty','grilledClotty','megaClotty','maw','redMaw','blackMaw','psychicMaw','wrath','level2Horf','stoneGrimace','vomitGrimace','tripleGrimace','bombGrimace','boil','gut','sack','blueBoil','eye','lilHaunt','bishop']},
  moveSet:{label:'four-way Move* walk (plain chase)',perVariant:false,kinds:['lump','spitty','myShadow','maggot']},
  walkerJumper:{label:'Walk + jump/air frames (leap render)',perVariant:false,kinds:['migraine']},
  walkerBatch:{label:'Walk-only chase imported from entities2 (shared chase, speed is an adapter)',perVariant:false,kinds:['gusher','pacer','mulligan','mulligoon','mulliboom','hive','drownedHive','globin','gazingGlobin','dankGlobin']},
    hopperBatch:{label:'Hopper family imported from entities2 (shared jumpPhase machine)',perVariant:false,kinds:['fred','fatSack','momsHand','blueGaper','greedGaper','blister','ministro','smallLeech','quakey','twitchy']},
familyBatch:{label:'Batch imported straight into a derived family (shooters/floaters), native hp and radius',perVariant:false,kinds:['walkingBoil','walkingGut','walkingSack','wizoob','redGhost','cyst','tumor','psyTumor','camilloJr','meatball','mole','planetoid','crossStoney']},
  placed:{label:'placed object (hatches into a child)',perVariant:false,kinds:['egg']},
  idleOnly:{label:'idle-only (stationary)',perVariant:false,kinds:['level2Fly','nerveEnding','fullFly','darkBall','swarmer','deathshead','dankDeathshead','squirt','dankSquirt','nerveending2','gapingmaw','brokenGapingmaw','fleshdeathshead','dukie','cornmine','portal','tarBoy','fistuloid','holyEye','coal1','coal2','coal3','mamaFly','cursedDeathHead','brimstoneDeathHead','redskull','lilPortal','quakegrimaceLeft','quakegrimaceUp','quakegrimaceRight','quakegrimaceDown','fissure','polty','kineti','hardy','guttedFattyGuts','candler','peeperFattyEye','henry','spikeball','gasbag','unborn','pustule','mockulus','waterBuoy','pootMine','needle','pasty','babyBegotten','cultist','ballAndChain','visageChain','visagePlasma','sirenSkull','beastSoul','ultraFamineFly','ultraPestilenceFly','ultraPestilenceFlyBall','ultraDeathHead']},
  lungeWalk:{label:'Walk + Attack lunge',perVariant:false,kinds:['bigBony','crazyLongLegs','smallCrazyLongLegs','guts','scarredGuts']},
  walkChase:{label:'Walk-only chase',perVariant:false,kinds:['brain','blackGlobinsHead','babyLongLegs','soyCreep','theThing','flyTrap','dump']},
  creep:{label:'wall/creep walk',perVariant:false,kinds:['wallCreep','blindCreep','ragCreep']}
};

export function classify(){
  const seen=new Map(),dupes=[];
  for(const [id,g] of Object.entries(GROUPS))
    for(const kind of g.kinds){
      if(seen.has(kind))dupes.push([kind,seen.get(kind),id]);
      seen.set(kind,id);
    }
  const missing=Object.keys(ENEMIES).filter(k=>!seen.has(k));
  const unknown=seen.keys().filter(k=>!ENEMIES[k]);
  return {seen,dupes,missing,unknown:[...unknown]};
}

export function report(){
  const {seen,dupes,missing,unknown}=classify();
  const rows=Object.entries(GROUPS).map(([id,g])=>{
    const shipped=g.kinds.filter(k=>ENEMIES[k]);
    return {id,label:g.label,perVariant:g.perVariant,count:shipped.length,kinds:shipped};
  }).sort((a,b)=>b.count-a.count);
  return {totalEnemies:Object.keys(ENEMIES).length,groups:rows,dupes,missing,unknown,
    perVariantGroups:rows.filter(r=>r.perVariant).length,
    sharedGroups:rows.filter(r=>!r.perVariant).length};
}

const invokedDirectly = process.argv[1] && import.meta.url.endsWith(process.argv[1].replace(/\\/g,'/').split('/').pop());
if(invokedDirectly){
  const r=report();
  fs.mkdirSync(new URL('../qa/enemy-fidelity/',import.meta.url),{recursive:true});
  fs.writeFileSync(new URL('../qa/enemy-fidelity/report.json',import.meta.url),JSON.stringify(r,null,1)+'\n');
  console.log(`${r.totalEnemies} enemies in ${r.groups.length} behaviour groups (${r.perVariantGroups} per-variant)`);
  for(const g of r.groups)console.log(`  ${String(g.count).padStart(3)}  ${g.perVariant?'per-variant':'shared     '}  ${g.label}`);
  if(r.missing.length)console.log('UNCLASSIFIED:',r.missing.join(', '));
  if(r.dupes.length)console.log('DUPLICATES:',JSON.stringify(r.dupes));
  if(r.unknown.length)console.log('UNKNOWN:',r.unknown.join(', '));
  if(r.missing.length||r.dupes.length||r.unknown.length)process.exitCode=1;
}
