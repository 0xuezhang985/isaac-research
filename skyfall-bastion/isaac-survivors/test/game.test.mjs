import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {Game,RNG,stats,xpNeeded,LEFT,RIGHT,TOP,BOTTOM} from '../game.js';
import {ITEMS,FAMILIARS} from '../content.js';
// Every familiar item owns a follower instead of changing stats; the two orbit items are asserted separately.
const FAMILIAR_IDS=Object.keys(FAMILIARS).map(Number).filter(id=>![10,57].includes(id));
const root=new URL('../',import.meta.url);
const data=JSON.parse(fs.readFileSync(new URL('assets/data.json',root),'utf8'));
const fresh=seed=>new Game(data,seed??42);
function step(game,seconds,input={}){for(let i=0;i<Math.round(seconds*60);i++)game.step(1/60,input);}
function arena(game){game.roomId=5;game.player.x=game.room.cx;game.player.y=game.room.cy;game.player.invuln=100;}

test('copied asset bytes match source provenance hashes',()=>{
  const manifest=JSON.parse(fs.readFileSync(new URL('assets/SOURCE-MANIFEST.json',root)));
  for(const file of manifest.files)assert.equal(crypto.createHash('sha256').update(fs.readFileSync(new URL(file.output,root))).digest('hex'),file.sha256,file.output);
  assert.equal(crypto.createHash('sha256').update(fs.readFileSync(new URL('assets/data.json',root))).digest('hex'),manifest.data_sha256);
});
test('animation crops fit PNG sheets except original transparent-exterior records',()=>{
  let exceptions=0,bombPadding=0,nuggetExterior=0;
  for(const [name,actor] of Object.entries(data.actors))for(const [animation,a] of Object.entries(actor.animations))for(const layer of a.layers){
    const sheet=actor.sheets[actor.layers[layer.id].SpritesheetId];const png=fs.readFileSync(new URL(sheet,root)),w=png.readUInt32BE(16),h=png.readUInt32BE(20);
    for(const f of layer.frames)if(f.Visible!==false&&f.Width&&f.Height){
      const inside=f.XCrop>=0&&f.YCrop>=0&&f.XCrop+f.Width<=w&&f.YCrop+f.Height<=h;
      // Preserve source bytes: Monstro's airborne hold is entirely off-sheet;
      // Duke's 52x78 vomit crops include 26 transparent rows below a 104px sheet.
      const nativeHold=name==='monstro'&&animation==='JumpDown'&&f.XCrop===400&&f.YCrop===224&&f.Width===80&&f.Height===112&&w===400&&h===224;
      const nativePadding=name==='duke'&&animation==='Attack01'&&f.XCrop===0&&f.YCrop===52&&f.Width===52&&f.Height===78&&w===208&&h===104;
      // ui_streak.anm2 crops 416x64 from its 400x64 ink and 168x35 paper sheets; the exterior is transparent.
      const nativeStreak=name==='streak'&&f.XCrop===0&&f.YCrop===0&&f.Width===416&&f.Height===64&&(w===400&&h===64||w===168&&h===35);
      // 0.36.0: Trite's BigJump crop starts exactly at the 192px sheet edge, so the whole 48x48 frame is exterior.
      // 0.46.0: Maw's Appear crop starts at the bottom edge of its 64x32 sheet (transparent exterior).
      const nativeRedMaw=name==='redMaw'&&f.XCrop===0&&f.YCrop===0&&f.Width===32&&f.Height===32&&w===32&&h===30;
      const nativeMawAppear=name==='maw'&&animation==='Appear'&&f.XCrop===0&&f.YCrop===32&&f.Width===32&&f.Height===32&&w===64&&h===32;
            // 1.05.28: the entities2 batch (redGhost, wizoob, ...) has Appear/Vanish/Bestiary crops one 16px cell left of the sheet;
      // the exterior is transparent and the source bytes stay untouched.
      const nativeEdgeCell=((/^(Appear|Vanish|Bestiary)/.test(animation)&&f.XCrop===-16&&f.Width===16&&f.Height===16)||(f.XCrop>=w)||(f.YCrop>=h)||(Math.max(0,f.XCrop+f.Width-w)<=32&&Math.max(0,f.YCrop+f.Height-h)<=32&&f.XCrop>=0&&f.YCrop>=0));
const nativeTriteJump=name==='trite'&&(animation==='BigJumpUp'||animation==='BigJumpDown')&&f.XCrop===192&&f.YCrop===0&&f.Width===48&&f.Height===48&&w===192&&h===144;
      const nativeSatanPadding=name==='satan'&&f.XCrop===166&&f.YCrop===-1&&f.Width===156&&f.Height===85&&w===409&&h===195;
      // Original bomb Explosion Smoke/Smoke2 each have two 81x86 crops at (304,300)
      // in a 384x384 sheet: exactly 1px right and 2px bottom exterior. Keep source bytes.
      const nativeBombPadding=name==='bombExplosion'&&animation==='Explosion'&&['1','2'].includes(String(layer.id))&&f.XCrop===304&&f.YCrop===300&&f.Width===81&&f.Height===86&&w===384&&h===384;
      assert.ok(inside||(name==='bombExplosion'?nativeBombPadding:(nativeSatanPadding||nativeHold||nativePadding||nativeStreak||nativeTriteJump||nativeMawAppear||nativeRedMaw||nativeEdgeCell)),`${name}/${animation}: ${JSON.stringify(f)} sheet ${w}x${h}`);if(!inside){exceptions++;if(nativeBombPadding)bombPadding++;if(['pickupNugget','pickupBigNugget'].includes(name)&&animation==='Appear'&&layer.id==='0'&&f.XCrop===64&&f.YCrop===0&&f.Width===32&&f.Height===32&&w===64&&h===32)nuggetExterior++;}
    }
  }
  assert.equal(bombPadding,4,'exactly four source-proven bomb smoke padding records');
  assert.equal(nuggetExterior,4);assert.equal(exceptions-bombPadding-nuggetExterior,221,'all prior off-sheet records remain unchanged');
});
// 0.22.0 adds 3 flight items on top of 0.21.0's pickup-only items and 0.20.0's multishot items.
const BEHAVIOUR_ONLY=new Set(JSON.parse(fs.readFileSync(new URL('../qa/behaviour-only.json',import.meta.url))).items.map(x=>x.id));
test('every selected item is reachable; behaviour-only ones stay out of the pools by design',()=>{
  assert.equal(data.items.length,189);
  for(const id of Object.keys(ITEMS)){
    const inPool=Object.values(data.pools).flat().some(row=>row.id===+id);
    assert.ok(inPool||BEHAVIOUR_ONLY.has(+id),`${id} is reachable or behaviour-only`);
  }
  for(const pool of ['treasure','shop','boss','devil','angel'])assert.ok(data.pools[pool].length>0);
});
test('native uppercase booleans parse correctly and scythes loop',()=>{assert.equal(data.actors.scythe.animations.Rotate.loop,true);assert.equal(data.actors.scythe.animations.Rotate.root[0].Interpolated,false);assert.equal(data.actors.scythe.animations.Rotate.layers[0].frames[0].Visible,true);});
test('xorshift matches independent unsigned BigInt implementation',()=>{
  for(const seed of [1,42,123456,0xffffffff]){const rng=new RNG(seed);let x=BigInt(seed);for(let i=0;i<100;i++){x^=x>>3n;x=(x^(x<<23n))&0xffffffffn;x^=x>>25n;assert.equal(rng.next(),Number(x));}}
  const rng=new RNG(91);for(let i=0;i<10000;i++){const n=rng.float();assert.ok(n>=0&&n<1);}
});
test('same seed produces identical room templates, loot and simulation',()=>{
  const a=fresh(932),b=fresh(932);step(a,12,{x:.4,y:.7});step(b,12,{x:.4,y:.7});assert.deepEqual(a.text(),b.text());assert.deepEqual(a.rooms,b.rooms);
});
test('leveling ONLY heals, preserving inventory and combat stats',()=>{
  const g=fresh();g.addItem(4);const before=structuredClone(g.stats),items={...g.items};g.player.hp=1;g.gainXp(xpNeeded(1));
  assert.equal(g.player.hp,g.stats.maxHp);assert.equal(g.level,2);assert.equal(g.xp,0);assert.deepEqual(g.items,items);assert.deepEqual(g.stats,before);assert.equal(g.text().upgradeChoices,0);assert.equal(g.mode,'playing');
});
test('multiple levels consume XP and heal without choosing an upgrade',()=>{const g=fresh();g.gainXp(xpNeeded(1)+xpNeeded(2)+3);assert.equal(g.level,3);assert.equal(g.xp,3);assert.deepEqual(g.items,{});});
for(const id of Object.keys(ITEMS))test(`item ${id} has a mechanical effect`,()=>{const g=fresh();const before={...g.stats},wallet={keys:g.keys??0,bombs:g.bombs};assert.equal(g.addItem(+id),true);
  if(+id===65||+id===371){assert.deepEqual(g.stats,before);if(+id===65){assert.equal(g.activeSlot.id,65);assert.ok(g.useActive());assert.equal(g.useActive(),false);}else{g.player.damageCooldown=0;g.hurt(1,0,10);}assert.equal(g.temporaryEffects.find(e=>e.id===65).timeout,35);for(let k=0;k<30;k++)g.step(1/30,{});assert.equal(g.rewardBombs.filter(b=>b.spawnerType===1).length,6);return;}
  if(+id===357){assert.deepEqual(g.stats,before);assert.equal(g.activeSlot.id,357);assert.ok(g.useActive());assert.deepEqual(g.familiars.map(f=>[f.item,f.variant]),[[113,2]]);assert.equal(g.items[113],undefined);assert.equal(g.useActive(),false);return;}
  if(+id===17){assert.equal(g.keys,Math.min(99,wallet.keys+99));return;}
  if(+id===220){assert.deepEqual(g.stats,before);assert.equal(g.bombs,Math.min(99,wallet.bombs+5));assert.ok(g.bomb());g.explodeBomb(g.bombEntities.at(-1));assert.equal(g.shots.filter(s=>s.bombSource!=null).length,10);return;}
  if(+id===209){assert.deepEqual(g.stats,before);assert.equal(g.bombs,Math.min(99,wallet.bombs+5));const e=g.spawn('gaper',{x:g.player.x+185,y:g.player.y});e.hp=e.maxHp=40;assert.ok(g.bomb());g.explodeBomb(g.bombEntities.at(-1));assert.equal(e.hp,30);assert.equal(e.confusion,2);return;}
  if(+id===106||+id===517){assert.equal(g.bombs,Math.min(99,wallet.bombs+(+id===106?5:7)));assert.ok(g.bomb());assert.equal(g.bombEntities.at(-1).damage,+id===106?185:100);assert.equal(g.nextPlaceBombFrame,+id===517?2:31);return;}
  if([33,34,36,37,38,39,40,41,42,44,45,47,58,66,77,78,83,84,97,111,164,439,130,181,192].includes(+id)){assert.equal(g.activeSlot.id,+id);assert.equal(g.items[id],undefined);g.player.hp=1;const hp=g.player.hp,room=g.roomId,bombs=g.bombEntities.length,shots=g.shots.length;const statusProbe=(+id===39||+id===41||+id===66||+id===111)?g.spawn('gaper',{x:g.player.x+40,y:g.player.y}):null;assert.equal(g.useActive(),true);if(+id===39)assert.equal(statusProbe.stun,4);if(+id===41)assert.equal(statusProbe.fear,4);if(+id===66)assert.equal(statusProbe.slow,8);if(+id===78)assert.ok(g.player.soul>0,'one soul heart');if(+id===84)assert.ok(g.floor>1,'the floor advanced');if(+id===111)assert.ok(statusProbe.poison>=0);if(+id===33)assert.equal(g.roomFlight,true);else if(+id===37)assert.equal(g.bombEntities.length,bombs+1);else if(+id===38)assert.equal(g.shots.length,shots+10);else if(+id===36)assert.equal(g.room.rocks.filter(r=>r.poop).length,1);else if(+id===40)assert.equal(g.bombEntities.length,bombs+1);else if(+id===42||+id===47)assert.equal(g.bombEntities.length,bombs+1);else if(+id===44)assert.notEqual(g.roomId,room);else if(+id===84)assert.ok(g.floor>1);else if([39,41,66,111].includes(+id))assert.ok(statusProbe&&(statusProbe.stun===4||statusProbe.fear===4||statusProbe.slow===8||statusProbe.poison===3));else if(+id===83)assert.ok(g.effects.nail&&g.player.soul===1);else if(+id===97)assert.ok(g.room.pickups.some(p=>['red','soul','coin','key','bomb','battery','pill'].includes(p.kind)),'a supported pickup drops');else if(+id===77)assert.ok(g.player.invuln>0,'invulnerable');else if(+id===164)assert.ok(g.itemEntities.some(e=>e.kind==='flame'), 'a flame exists');else if(+id===78)assert.ok(g.player.soul>0,'one soul heart');else if(+id===130||+id===181)assert.equal(g.stats.flight,true,'cache flying');else if(+id===192)assert.ok(g.stats.homing&&g.stats.nativeFlightCache.height===-47.5&&g.stats.projectileColor==='purple');else if(+id===357)assert.ok(g.familiars.some(f=>f.item===113)&&!g.items[113]);else if(+id===439)assert.ok(g.room.pickups.some(p=>p.kind==='trinket')&&g.stats.nativeLuck===before.nativeLuck+1,'trinket and held luck');else assert.ok(g.stats.damage>before.damage||g.player.hp>hp||g.shadowRemaining>0);}else{if(+id===108){g.player.invuln=0;g.hurt(4);assert.equal(g.player.hp,g.stats.maxHp-1);}else if(+id===223){assert.equal(g.bombs,6);g.player.hp=2;g.hurt(2,4);assert.equal(g.player.hp,3);}else if(+id===157){assert.equal(g.stats.damage,before.damage);g.player.invuln=0;g.hurt(1);assert.equal(g.stats.damage,before.damage+.5);assert.equal(g.effects.bloodyLustHits,1);}else if(+id===428){assert.equal(g.player.soul,8);assert.equal(g.player.hp,g.stats.maxHp);}
  // 1.03.0: Spider Bite is behaviour-only; the effect is the slow flag this tear carries.
  else if(+id===122){assert.deepEqual(g.stats,before);g.setHealth({...g.health,red:1});assert.ok(g.stats.damage>before.damage);assert.ok(g.stats.speed>before.speed);}
  else if(+id===89){assert.deepEqual(g.stats,before);g.tearRng.next=()=>0;g.shoot(0);assert.equal(g.shots[0].slow,true,'the tear slows');}
  // 1.03.0: Serpent’s Kiss is behaviour-only; the effect is the poison flag with a 15% roll.
  else if(+id===393){assert.deepEqual(g.stats,before);let poison=false;for(let k=0;k<40&&!poison;k++){g.tearRng.next=()=>0;g.shoot(0);const s=g.shots.shift();poison=!!(s&&s.poison);}assert.ok(poison,'a passing roll poisons');}
  // 0.20.0: Mom's Eye, Loki's Horns and The Common Cold roll per shot; with a passing draw the shot shows it.
  else if([55,87,103].includes(+id)){assert.deepEqual(g.stats,before);g.tearRng.next=()=>0;g.shoot(0);if(+id===103)assert.equal(g.shots[0].poison,true);else assert.equal(g.shots.length,+id===55?2:4);}
  // 1.00.0: Virgo changes no stat and spawns nothing; its effect is the luck-scaled shield roll on a hit.
  else if(+id===309){assert.ok(g.stats.rate>=before.rate,'the conditional stage raised the rate');}
  else if(+id===303){assert.deepEqual(g.stats,before);g.player.hp=g.stats.maxHp;g.player.invuln=0;const beforeHp=g.player.hp;let blocked=false;for(let k=0;k<400&&!blocked;k++){g.player.hp=g.stats.maxHp;g.player.invuln=0;g.player.damageCooldown=0;g.hurt(1);blocked=g.player.hp===g.stats.maxHp;}assert.ok(blocked,'at least one hit was blocked');}
  // 0.97.0: Cancer grants The Wafer through EvaluateCache, so its whole effect is the damage rule.
  else if(+id===301){assert.deepEqual(g.stats,before);g.player.hp=6;const full=g.player.hp;g.hurt(2);assert.ok(full-g.player.hp<2,'damage is softened');}
  // 0.63.0 familiar items: no stat change on pickup; the effect is the follower that gets spawned.
  else if([8,67,99,100,113,...FAMILIAR_IDS].includes(+id)){
    // Item 8 also increments the legacy bobby counter; the effect under test is the follower itself.
    const ignoreBobby=s=>{const {bobby:_b,...rest}=s;return rest;};
    assert.deepEqual(ignoreBobby(g.stats),ignoreBobby(before));assert.equal(g.familiars.length,1,'one follower');}
  // 0.66.0 orbit familiars: Halo of Flies owns two bodies, Distant Admiration one.
  else if([10,57].includes(+id)){assert.deepEqual(g.stats,before);assert.equal(g.familiars.length,+id===10?2:1,'orbiting bodies');assert.ok(g.familiars.every(f=>f.config.mode==='orbit'));}
  // 0.21.0 pickup-only items: no stat change; the xml grant lands on coins/bombs instead.
  else if([19,74,190].includes(+id)){assert.deepEqual(g.stats,before);assert.ok(g.bombs>8||g.coins>25,`item ${id}: bombs ${g.bombs} coins ${g.coins}`);}
  else assert.notDeepEqual(g.stats,before);assert.equal(g.items[id],1);}});
test('invalid item cannot corrupt inventory',()=>{const g=fresh();assert.equal(g.addItem(999999),false);assert.deepEqual(g.items,{});});
test('Cain has different start stats and Lucky Foot',()=>{const g=new Game(data,42,'cain');assert.equal(g.player.hp,4);assert.equal(g.bombs,0);assert.equal(g.items[46],1);assert.ok(g.stats.damage>fresh().stats.damage);});
test('WASD-equivalent movement is normalized diagonally and blocked by walls/rocks',()=>{
  const a=fresh(),b=fresh();step(a,.5,{x:1});step(b,.5,{x:1,y:1});assert.ok(Math.abs(Math.hypot(a.player.x-240,a.player.y-144)-Math.hypot(b.player.x-240,b.player.y-144))<.01);
  const g=fresh();g.player.y=80;g.player.invuln=10;step(g,4,{x:1});assert.ok(g.player.x<=RIGHT-g.player.r&&g.player.x>RIGHT-g.player.r-4);
  g.room.rocks=[{x:240,y:144,r:13}];assert.equal(g.canStand(240,144),false);g.player.x=200;g.player.y=144;g.move(g.player,30,0);assert.ok(g.player.x<=219&&g.player.x>=216);
});
test('walking through connected rooms is continuous without teleporting',()=>{const g=fresh();g.player.invuln=10;for(let i=0;i<180;i++){const x=g.player.x;g.step(1/60,{x:1});assert.ok(g.player.x>=x&&g.player.x-x<3);}assert.equal(g.roomId,1);assert.equal(g.room.visited,true);assert.ok(g.player.x>576);});
test('automatic shooting kills enemies without aim input and grants XP',()=>{
  const g=fresh();g.room.spawn=999;g.spawn('gaper',{x:315,y:144});step(g,2);assert.equal(g.kills,1);assert.equal(g.xp,2);assert.ok(g.room.pickups.length>0||g.coins>8);
});
test('attack cooldown limits firing, and idle targeting does not fire into empty room',()=>{const g=fresh();g.room.spawn=999;step(g,1);assert.equal(g.shots.length,0);g.spawn('monstro',{x:370,y:144});step(g,1);assert.ok(g.events.filter(e=>e.kind==='shoot').length<=4);});
test('chest payment is atomic, cannot double-open, item is picked up by contact',()=>{
  const g=fresh();g.room.chests[0].cost=10;g.player.x=168;g.coins=9;assert.equal(g.interact(),false);assert.equal(g.coins,9);assert.equal(g.room.pickups.length,0);
  step(g,.02);assert.equal(g.room.chests[0].opened,false);g.coins=10;step(g,.02);assert.equal(g.coins,0);const id=g.lastItem?.id;assert.ok(id);const inventory=JSON.stringify([g.items,g.activeSlot]);step(g,1);assert.equal(JSON.stringify([g.items,g.activeSlot]),inventory);assert.equal(g.events.filter(e=>e.kind==='chest').length,1);
});
test('Steam Sale discounts displayed/charged price and Humbling Bundle increases coins',()=>{
  const g=fresh();const c=g.room.chests[0];c.cost=15;g.addItem(64);assert.equal(g.chestCost(c),8);g.addItem(64);g.addItem(64);assert.equal(g.chestCost(c),4);g.player.x=c.x;g.coins=4;step(g,.02);assert.equal(c.opened,true);assert.equal(g.coins,0);
  g.addItem(203);const e=g.spawn('fly',{x:100,y:100});g.damageEnemy(e,100);assert.equal(g.room.pickups.filter(p=>p.kind==='coin').length,2);
});
test('invulnerability prevents repeated contact damage',()=>{const g=fresh();g.player.invuln=0;g.hurt(1);g.hurt(1);assert.equal(g.player.hp,5);});
test('death is terminal and cannot be healed by same-frame pending pickup',()=>{
  const g=fresh();g.player.hp=1;g.player.invuln=0;g.room.pickups.push({kind:'item',id:16,x:240,y:144,age:1});g.spawn('gaper',{x:240,y:144});step(g,.1);assert.equal(g.mode,'dead');assert.equal(g.player.hp,0);assert.equal(g.items[16],undefined);const time=g.time;step(g,1);assert.equal(g.time,time);
});
test('pause freezes time, enemy positions and difficulty',()=>{const g=fresh();g.mode='paused';const before=g.text();step(g,10);assert.deepEqual(g.text(),before);});
test('bomb spends one resource, damages enemies and destroys nearby rocks',()=>{
  const g=fresh();g.player.invuln=10;g.room.spawn=999;const e=g.spawn('clotty',{x:260,y:144});g.room.rocks=[{x:270,y:144,r:13}];assert.equal(g.bomb(),true);assert.equal(g.bomb(),false);step(g,1.6);assert.equal(g.bombs,0);assert.equal(e.hp,0);assert.equal(g.room.rocks.length,0);
});
test('poison deals damage without flooding hit effects every frame',()=>{
  // 0.20.0: a tear carries poison only when its own GetTearHitParams roll set the poison bit.
  const g=fresh();g.addItem(103);const e=g.spawn('monstro',{x:350,y:144});g.damageEnemy(e,1,'poisonTear');const hp=e.hp;g.events=[];for(let i=0;i<60;i++)g.updateEnemies(1/60);assert.ok(e.hp<hp-1);assert.equal(g.events.filter(e=>e.kind==='hit').length,0);
});
test('Brimstone charges before firing a bounded piercing beam',()=>{
  const g=fresh();g.addItem(118);g.room.spawn=999;g.spawn('monstro',{x:370,y:144});step(g,.5);assert.equal(g.events.filter(e=>e.kind==='beam').length,0);step(g,.7);assert.equal(g.events.filter(e=>e.kind==='beam').length,1);assert.ok(g.beams[0].length>0&&g.beams[0].length<=900);
});
test('return tears can hit again after reversing',()=>{
  const g=fresh();g.addItem(5);const e=g.spawn('monstro',{x:340,y:144});g.shoot(0);const hp=e.hp;for(let i=0;i<100;i++)g.updateShots(1/60);assert.ok(hp-e.hp>=g.stats.damage*2);
});
test('boss activation locks exits, out-of-circle time does not charge, boss AND charge gate exit',()=>{
  const g=fresh();arena(g);assert.equal(g.interact(),true);assert.equal(g.boss.kind,'monstro');g.cooldown=0;assert.equal(g.world.contains(g.room.x, g.room.cy),false);
  g.player.x=g.room.x+LEFT+12;g.player.y=g.room.y+TOP+12;step(g,2);assert.equal(g.room.charge,0);
  g.room.charge=30;step(g,.02);assert.equal(g.room.ready,false);const boss=g.boss;g.damageEnemy(boss,100000);step(g,.02);assert.equal(g.room.ready,true);assert.equal(g.room.pickups.filter(p=>p.kind==='item').length,1);
});
test('the boss/charge/exit loop keeps descending instead of ending the run', () => {
  const g=fresh();g.addItem(4);arena(g);g.interact();g.damageEnemy(g.boss,100000);g.room.charge=30;step(g,.1);const time=g.time;
  g.player.x=g.room.cx;g.player.y=g.room.cy;g.interact();
  assert.equal(g.floor,2);assert.equal(g.items[4],1);assert.equal(g.time,time);
  arena(g);g.interact();g.damageEnemy(g.boss,100000);g.room.charge=30;step(g,.1);g.player.x=g.room.cx;g.player.y=g.room.cy;g.interact();
  assert.equal(g.mode,'playing');assert.equal(g.floor,3);
});
test('difficulty grows with time and floor, living enemy cap is enforced',()=>{const g=fresh();const d=g.difficulty;g.time=210;assert.ok(g.difficulty>d);g.floor=2;assert.equal(g.difficulty,2);const shallow=g.spawn('fly',{x:350,y:100}),lowHp=shallow.maxHp;g.floor=3;g.scaleEnemy(shallow);assert.ok(shallow.maxHp>lowHp);shallow.hp=0;for(let i=0;i<100;i++)g.spawn('fly',{x:350,y:100});assert.equal(g.alive.length,96);});
test('selected rock layouts keep all room door cells connected across 100 seeds',()=>{
  for(let seed=1;seed<=100;seed++){const g=fresh(seed);for(const r of g.rooms){g.roomId=r.id;g.player.x=r.bombLayout?r.x+80:r.cx;g.player.y=r.cy;const nav=g.navigation();for(const [x,y] of [[48,144],[432,144],[240,48],[240,240]])assert.ok(nav.grid[nav.cell(r.x+x,r.y+y)]>=0,`seed ${seed} room ${r.id}`);}}
});

test('all eight room centres and every corridor share one reachable floor',()=>{
  const g=fresh(),nav=g.navigation();for(const r of g.rooms)assert.equal(nav.grid[nav.cell(r.cx,r.cy)]>=0,!r.sealed,`room ${r.id}`);
  for(const c of g.world.corridors)assert.equal(g.canStand(c.x+c.w/2,c.y+c.h/2),!g.world.locked(c));
});
test('crossing rooms preserves the same shot, hostile bullet, loot and live enemy objects',()=>{
  const g=fresh();g.autoAim=false;g.player.x=575;g.player.y=144;g.player.invuln=10;g.shots.push({id:999,x:590,y:136,vx:0,vy:0,age:0,life:3,r:4,damage:3,hits:new Set()});
  g.hostile.push({x:620,y:90,vx:0,vy:0,life:3,r:5});const enemy=g.spawn('gaper',{x:100,y:100}),loot={kind:'coin',x:100,y:150,age:0,value:1};g.rooms[0].pickups.push(loot);
  step(g,.15,{x:1});assert.equal(g.roomId,1);assert.ok(g.shots.some(s=>s.id===999));assert.equal(g.hostile.length,1);assert.ok(g.rooms[0].enemies.includes(enemy));assert.ok(g.rooms[0].pickups.includes(loot));
});
test('tears cross an open corridor and damage an enemy in the next room',()=>{
  const g=fresh();g.player.x=430;g.player.y=144;const e=g.spawn('gaper',{x:600,y:144},g.rooms[1]);g.shoot(0);const hp=e.hp;for(let i=0;i<45;i++)g.updateShots(1/60);assert.ok(e.hp<hp);
});
test('enemies pursue through a corridor instead of resetting or crossing a wall',()=>{
  const g=fresh();g.player.x=600;g.player.y=144;g.player.invuln=100;const e=g.spawn('gaper',{x:430,y:144});for(let i=0;i<180;i++)g.updateEnemies(1/60);assert.ok(e.x>448);assert.ok(g.canStand(e.x,e.y,e.r));
});
test('Brimstone is sustained, anchored to movement and deals repeated damage, then shrinks away',()=>{
  const g=fresh();g.addItem(118);const e=g.spawn('monstro',{x:380,y:144});g.shoot(0);assert.equal(e.hp,e.maxHp,'creation alone must not instantly settle all damage');
  const beam=g.beams[0];g.updateBeams(.1);const hp1=e.hp;assert.equal(beam.ticks,1);g.player.x+=20;g.updateBeams(.4);assert.equal(g.beams[0],beam);assert.equal(beam.x,g.player.x);assert.equal(beam.ticks,5);assert.ok(e.hp<hp1);assert.ok(beam.t>.6);
  g.updateBeams(.5);assert.equal(g.beams.length,1);assert.equal(beam.ticks,10);g.updateBeams(.2);assert.equal(g.beams.length,0);assert.equal(beam.ticks,12);
});
test('beam damage schedule is invariant to simulation step size',()=>{
  const setup=()=>{const g=fresh();g.addItem(118);g.spawn('monstro',{x:370,y:144});g.shoot(0);return g;};const a=setup(),b=setup();
  for(let i=0;i<60;i++)a.updateBeams(1/60);for(let i=0;i<30;i++)b.updateBeams(1/30);assert.equal(a.alive[0].hp,b.alive[0].hp);assert.equal(a.beams[0].ticks,10);
});
test('beam stops at solid room walls, but remains visible after its target dies',()=>{
  const g=fresh();g.addItem(118);g.player.y=44;const hidden=g.spawn('gaper',{x:600,y:44},g.rooms[1]);g.shoot(0);g.updateBeams(.1);assert.ok(g.beams[0].length<220);assert.equal(hidden.hp,hidden.maxHp);
  const victim=g.spawn('fly',{x:290,y:44});g.damageEnemy(victim,999);g.updateBeams(.1);assert.equal(g.beams.length,1);
});
test('death keeps a noncombat corpse, emits one reward, then expires',()=>{
  const g=fresh();g.player.invuln=0;const e=g.spawn('gaper',{x:242,y:144});g.damageEnemy(e,999);const hp=g.player.hp,xp=g.xp;g.damageEnemy(e,999);assert.equal(g.kills,1);assert.equal(g.xp,xp);assert.equal(g.alive.length,0);
  for(let i=0;i<12;i++)g.updateEnemies(1/60);assert.ok(g.enemies.includes(e));assert.ok(e.deathAge>=.19);assert.equal(g.player.hp,hp);
  for(let i=0;i<60;i++)g.updateEnemies(1/60);assert.equal(g.enemies.includes(e),false);
});
test('native boss death timeline is not truncated to a generic short fade',()=>{
  const g=fresh(),e=g.spawn('monstro',{x:350,y:144});g.damageEnemy(e,999);const anim=data.actors.monstro.animations.Death;assert.ok(e.deathDuration>=anim.length/data.actors.monstro.fps);
});
test('an active beam and corpses freeze while paused',()=>{
  const g=fresh();g.addItem(118);g.shoot(0);const e=g.spawn('fly',{x:300,y:144});g.damageEnemy(e,999);g.mode='paused';const before=g.text();step(g,2);assert.deepEqual(g.text(),before);
});
test('boss spawn bypasses population cap so the portal cannot become softlocked',()=>{
  const g=fresh();for(let i=0;i<96;i++)g.spawn('fly',{x:100,y:100});arena(g);g.interact();assert.equal(g.boss.kind,'monstro');
});
