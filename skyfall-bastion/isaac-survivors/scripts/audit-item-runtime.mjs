// Read-only gameplay audit. Writes evidence only; never modifies production modules or old QA records.
import fs from 'node:fs';
import crypto from 'node:crypto';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
import {Game} from '../game.js';
import {VERSION,ITEMS,FAMILIARS,CHARACTERS,ENEMIES} from '../content.js';
import {ACTIVE_COOLDOWNS} from '../active-items.js';
import {ACTIVE_EFFECTS} from '../active-effects.js';
import {TRINKET_FLAG_IDS} from '../trinket-flags.js';
import {trinketName} from '../trinket-catalog.js';
import {itemDetails} from '../hud.js';

const root=fileURLToPath(new URL('../',import.meta.url));
const read=p=>fs.readFileSync(path.join(root,p));
const sha=p=>crypto.createHash('sha256').update(read(p)).digest('hex');
const data=JSON.parse(read('assets/data.json'));
const out=process.argv[2];
if(!out)throw new Error('Explicit output directory required; historical audit reports are read-only.');
if(fs.existsSync(path.join(out,'runtime.json')))throw new Error('Refusing to overwrite existing runtime.json; choose a new output directory.');
fs.mkdirSync(out,{recursive:true});
function fresh(seed=7,hero='isaac'){
 const g=new Game(data,seed,hero,null,{spawning:{rate:0,cap:500}});
 for(const r of g.rooms){r.enemies=[];r.pickups=[];r.chests=[];r.rocks=[];r.spawn=1e6;}
 g.world.invalidate();g.autoAim=false;return g;
}
const clone=o=>JSON.parse(JSON.stringify(o));
const different=(a,b)=>Object.keys(b).filter(k=>JSON.stringify(a[k])!==JSON.stringify(b[k]));
function state(g){return clone({stats:g.stats,health:g.health,coins:g.coins,bombs:g.bombs,floor:g.floor,room:g.roomId,
 player:{x:g.player.x,y:g.player.y,invuln:g.player.invuln},flight:g.roomFlight,effects:g.effects,temporaryEffects:g.temporaryEffects,
 familiars:g.familiars.map(f=>({item:f.item,kind:f.kind,mode:f.config.mode||'tear',level:f.level})),
 itemEntities:g.itemEntities,keys:g.keys||0,rocks:g.rooms.flatMap(r=>r.rocks),pickups:g.rooms.flatMap(r=>r.pickups),bombEntities:g.bombEntities,
 shots:g.shots.map(s=>({damage:s.damage,variant:s.variant,flags:s.flags})),beams:g.beams.map(b=>({damage:b.damage,poison:b.poison})),
 enemies:g.alive.map(e=>({kind:e.kind,hp:e.hp,stun:e.stun,slow:e.slow,fear:e.fear,poison:e.poison}))});}
function target(g){const e=g.spawn('horf',{x:g.player.x+110,y:g.player.y});e.hpScale=10000;e.hp=e.maxHp=100000;e.stun=999;e.appearT=0;return e;}
const shotSignature=s=>({variant:s.variant,scale:s.scale,r:s.r,damage:s.damage,vx:s.vx,vy:s.vy,color:s.color,
 returning:s.returning,pierce:s.pierce,spectral:s.spectral,homing:s.homing,acid:s.acid,poison:s.poison,freeze:s.freeze,slow:s.slow,fear:s.fear,knockback:s.knockback,pulse:s.pulse,flat:s.flat,wiggle:s.wiggle,ring:s.ring,hook:s.hook,ouroboros:s.ouroboros,brain:s.brain});
function fire(g,n=128){
 const flags=new Set(),signatures=new Set(),damage=new Set(),counts=new Set(),statusHits=new Set();
 for(let i=0;i<n;i++){
  g.shots=[];g.beams=[];g.shoot(0);counts.add(g.shots.length||g.beams.length);
  for(const s of g.shots){signatures.add(JSON.stringify(shotSignature(s)));damage.add(s.damage);for(let w=0;w<4;w++)for(let b=0;b<32;b++)if((s.flags?.[w]>>>b)&1)flags.add(w*32+b);}
  for(const s of g.beams){signatures.add(JSON.stringify({beam:true,damage:s.damage,poison:s.poison}));damage.add(s.damage);}
  // Consume one real tear collision per sample. No arbitrary flag injection.
  const s=g.shots[0];if(s){const e=target(g);e.x=s.x;e.y=s.y+8;e.stun=0;g.updateShots(0);
   for(const k of ['poison','stun','slow','fear'])if(e[k]>0)statusHits.add(k);g.room.enemies=[];}
 }
 return {samples:n,flags:[...flags].sort((a,b)=>a-b),shotCounts:[...counts].sort((a,b)=>a-b),damage:[...damage],signatureCount:signatures.size,signatures:[...signatures].sort(),statusHits:[...statusHits].sort()};
}
const base=fire(fresh()),rows=[];
for(const id of Object.keys(ITEMS).map(Number)){
 const g=fresh(),meta=data.items.find(x=>x.id===id);g.player.hp=2;const before=state(g);
 const p={kind:'item',id,x:g.player.x,y:g.player.y,age:0};g.room.pickups.push(p);g.step(0);
 const after=state(g),row={key:`collectible:${id}`,id,name:ITEMS[id].en,zh:ITEMS[id].zh,kind:ACTIVE_COOLDOWNS[id]?'active':FAMILIARS[id]?'familiar':'passive',
   acquired:!!(g.activeSlot?.id===id||g.items[id]>0),pickupRemoved:!g.room.pickups.includes(p),statChanges:different(before.stats,after.stats),
   pickup:{health:g.health,coins:g.coins,bombs:g.bombs},pools:Object.entries(data.pools).filter(([,p])=>p.some(x=>x.id===id&&x.weight>0)).map(([k])=>k),
   sourceMethod:meta?.method,description:ITEMS[id].desc,preview:{en:itemDetails(g,id,'en'),zh:itemDetails(g,id,'zh')},nativeComplete:false};
 if(row.kind==='active'){
  const e=target(g);e.x=g.player.x+40;const b=state(g);row.use={kinds:ACTIVE_EFFECTS[id]?.map(x=>x.kind),returned:g.useActive()};const a=state(g);
  row.use.changed=different(b,a);row.use.before=b;row.use.after=a;row.use.remaining=g.activeSlot?.remaining;
  // Cooldown/events/labels are deliberately NOT counted as gameplay effects.
  row.use.gameplayNoop=row.use.returned&&row.use.changed.length===0;
 }else if(row.kind==='familiar'){
  target(g);for(let i=0;i<120;i++)g.updateFamiliars(1/60);
  row.familiar={bodies:g.familiars.length,kinds:g.familiars.map(x=>x.kind),mode:FAMILIARS[id].mode||'tear',shots:g.shots.length,beams:g.beams.length,damage:[...new Set(g.shots.map(s=>s.damage))]};
 }else{
  const f=fresh();f.addItem(id);row.fire=fire(f);row.fire.differsFromBase=JSON.stringify(row.fire.signatures)!==JSON.stringify(base.signatures);
 }
 rows.push(row);
}
const trinkets=[];
for(const id of TRINKET_FLAG_IDS){
 const g=fresh();g.room.pickups.push({kind:'trinket',id,x:g.player.x,y:g.player.y,age:0});g.step(0);const f=fire(g);
 trinkets.push({key:`trinket:${id}`,id,name:trinketName(id),kind:'trinket',acquired:g.heldTrinkets.includes(id),fire:f,
  outputDiffersFromBase:JSON.stringify(f.signatures)!==JSON.stringify(base.signatures),nativeComplete:false});
}
// Counterexamples exercise promises that a stat-only diff cannot establish.
const probes={};
{const g=fresh();g.addItem(439);probes.momsBox={luck:g.stats.nativeLuck,inventoryContainsActive:!!g.items[439],slot:g.activeSlot.id};}
{const g=fresh();g.addItem(62);g.player.hp=2;g.xp=-100000;const hp=g.player.hp;for(let i=0;i<13;i++){const e=g.spawn('gaper',{x:g.player.x+110,y:g.player.y});g.damageEnemy(e,1e9);}probes.vampire={kills:g.kills,hpBefore:hp,hpAfter:g.player.hp,xpHeldBelowLevel:true};}
{const g=fresh();g.addItem(554);const e=g.spawn('gaper',{x:g.player.x+15,y:g.player.y});for(let i=0;i<30;i++)g.step(1/60);probes.spooky={fear:e.fear,nearSeconds:.5};}
{const g=fresh();g.player.hp=2;g.addItem(230);probes.abaddon={maxHp:g.stats.maxHp,health:g.health};}
{const g=fresh();g.addItem(78);const b=g.health;g.useActive();probes.revelations={before:b,after:g.health,units:'half-hearts'};}
{const g=fresh();g.addItem(201);const e=target(g);e.stun=0;for(let i=0;i<128;i++){g.shots=[];g.shoot(0);const s=g.shots[0];e.x=s.x;e.y=s.y+8;g.updateShots(0);}probes.ironBar={enemyFields:Object.keys(e).filter(k=>/confus|charm/i.test(k)),stun:e.stun};}
{const g=fresh();g.addItem(463);let s;for(let i=0;i<128;i++){g.shots=[];g.shoot(0);s=g.shots.find(x=>x.acid);if(s)break;}
 if(!s)throw new Error('No acid sample');const rock={x:s.x,y:s.y+8,r:10};g.room.rocks=[rock];g.world.invalidate();g.updateShots(0);
 probes.sulfuricAcid={rockStillPresent:g.room.rocks.includes(rock),hazards:g.hazards.map(h=>h.kind),shotRemoved:!g.shots.includes(s)};}
{const g=fresh();g.addItem(301);g.player.invuln=0;const before=g.health;g.hurt(2);probes.cancerFirstHit={before,after:g.health};}
{const g=fresh();g.addItem(108);g.player.invuln=0;const before=g.health;g.hurt(6);probes.waferHighDamage={amount:6,before,after:g.health};}
{const g=fresh();g.addItem(708);const offsets=[];for(let i=0;i<4;i++){g.shots=[];g.shoot(0);offsets.push(g.shots[0].y-(g.player.y-8));}probes.stapler={eyeOffsets:offsets};}
for(const id of [89,110,228,259,305,596]){
 const g=fresh();g.addItem(id);g.addItem(118);const e=target(g);e.stun=0;
 for(let i=0;i<64;i++){g.beams=[];g.shoot(0);for(let k=0;k<10;k++)g.updateBeams(1/60);}
 probes[`beam-${id}`]={poison:e.poison,stun:e.stun,slow:e.slow,fear:e.fear,beams:g.beams.map(b=>({keys:Object.keys(b),poison:b.poison}))};
}
const characters=Object.keys(CHARACTERS).map(hero=>{const g=fresh(7,hero);g.step(1/60);return {hero,health:g.health,stats:g.stats,active:g.activeSlot,items:g.items,smokeOnly:true};});
const sources=Object.fromEntries(['game.js','content.js','autonomy.js','active-effects.js','active-items.js','native-stat-model.js','native-cache-stats.js','native-tears.js','trinket-flags.js','render.js','hud.js','assets/data.json'].map(p=>[p,sha(p)]));
const report={version:VERSION,at:new Date().toISOString(),sources,scope:{collectibles:rows.length,passives:rows.filter(r=>r.kind==='passive').length,actives:rows.filter(r=>r.kind==='active').length,familiars:rows.filter(r=>r.kind==='familiar').length,trinkets:trinkets.length,characters:characters.length,enemyRegistered:Object.keys(ENEMIES).length},rows,trinkets,probes,characters,
 limitations:['Controlled runtime probes, not original-engine equivalence or exhaustive pairwise combinations.','Output differences are witnesses, never proof of a complete item.','Characters are startup smoke only; enemies/bosses are counted, not behavior-audited in this item audit.']};
fs.writeFileSync(path.join(out,'runtime.json'),JSON.stringify(report,null,2)+'\n');
console.log(JSON.stringify({scope:report.scope,activeNoops:rows.filter(r=>r.use?.gameplayNoop).map(r=>r.id),inertTrinkets:trinkets.filter(r=>!r.outputDiffersFromBase).map(r=>r.id),acquired:rows.filter(r=>r.acquired&&r.pickupRemoved).length,probes:Object.fromEntries(Object.entries(probes).filter(([k])=>!k.startsWith('beam-')))}));
