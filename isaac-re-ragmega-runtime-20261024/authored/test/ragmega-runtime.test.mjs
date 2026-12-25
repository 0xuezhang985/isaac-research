import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {nativeRagMegaStep} from '../native-rag-mega.js';
import {nativeRagFamilyDamage} from '../rag-family-damage.js';
import {nativePlayAnimation,nativeSeekAnimation} from '../native-animation-playback.js';
import {enemyPool,SUMMON_ONLY} from '../encounters.js';
import {enemyTargetable} from '../enemy-behaviors.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const damage=JSON.parse(fs.readFileSync(new URL('../qa/ragmega-runtime-10314/native-damage.json',import.meta.url)));
const control=JSON.parse(fs.readFileSync(new URL('../qa/ragmega-core-10312/native-control.json',import.meta.url)));
const fromBits=bits=>{const d=new DataView(new ArrayBuffer(4));d.setUint32(0,bits,true);return d.getFloat32(0,true);};
for(const [i,row] of damage.cases.entries())test(`246/409 real TakeDamage and queue consumption ${i}`,()=>{
 const p=row.input,actual=nativeRagFamilyDamage(p.damage.health,p.damage.blocked,p.damage.requests),out=row.native.steps[0];
 assert.equal(actual.hp,fromBits(out.damage.healthBits));assert.equal(actual.lethal,out.status.exit==='death-boundary');
 assert.equal(row.native.requests[0].returned,true); // blocked/collision0 do not reject admission
});
for(const [i,row] of control.cases.entries())test(`Rag Mega RNG callback preserves original prepared case ${i}`,()=>{
 let draws=0;assert.deepEqual(nativeRagMegaStep(row.input,{next:()=>row.input.rng[draws++]}),nativeRagMegaStep(row.input));
});
function game(){const g=new Game(data,7);for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.hurt=()=>false;g.setSpawning({rate:0,cap:2});return g;}
function head(g){const e=g.spawn('ragmega',{x:g.player.x+100,y:g.player.y});g.updateEnemies(1/30);return e;}
function pose(g,e,state,animation,frame=0,counter=0){
 Object.assign(e.ragMegaControl,{state,counter});const a=g.data.actors[e.kind].animations;
 nativePlayAnimation(e.ragMegaAnimation,a,animation,true);nativeSeekAnimation(e.ragMegaAnimation,a,frame);
}
function child(g,e){pose(g,e,13,'Attack01',20,20);g.updateEnemies(1/30);return g.enemies.find(c=>c.kind==='ragmansRagling');}
test('original child identities are summon-only, never ordinary pool entries or Bosses',()=>{
 for(const kind of ['purpleball','ragmegaPillar']){assert.ok(SUMMON_ONLY.includes(kind));assert.ok(!enemyPool(999).includes(kind));assert.equal(data.actors[kind].entity.id,'409');assert.equal(data.actors[kind].entity.baseHP,10);assert.equal(data.actors[kind].entity.boss,0);}
 assert.equal(data.actors.ragmegaPillar.entity.variant,'2');assert.equal(data.actors.ragmegaPillar.sha256,data.actors.ragmega.sha256);
});
test('Rag Mega initialization creates three indexed live orbiters, despite ordinary spawn cap',()=>{
 const g=game(),e=head(g),balls=g.enemies.filter(c=>c.kind==='purpleball');assert.equal(balls.length,3);
 assert.deepEqual(balls.map(c=>c.ragMegaControl.index),[0,1,2]);
 for(const b of balls){assert.equal(b.parentId,e.id);assert.equal(b.ragMegaControl.state,3);assert.equal(b.nativeEntityCollision,2);assert.equal(b.ragMegaControl.blocked,true);assert.equal(b.ragMegaClock,1);assert.equal(b.hp,b.maxHp);}
 const color=e.nativeSplatColor;g.updateEnemies(1/30);assert.deepEqual(e.nativeSplatColor,color);assert.ok(e.nativeSplatColor[8]>.34);assert.equal(e.nativeColor,undefined);
 assert.ok(balls.every(b=>b.nativeLayerColors['0'][0]>1));
});
test('strict 75/50/25 percent thresholds release the correct original orb indices',()=>{
 const g=game(),e=head(g),balls=g.enemies.filter(c=>c.kind==='purpleball');
 for(const [hp,indices] of [[90,[]],[89,[2]],[60,[2]],[59,[1,2]],[30,[1,2]],[29,[0,1,2]]]){
  e.hp=hp;e.maxHp=120;g.updateEnemies(1/30);assert.deepEqual(balls.filter(b=>b.ragMegaControl.state===4).map(b=>b.ragMegaControl.index).sort(),indices);
 }
 // Never invent an automatic fade timer for a different summoner's source branch.
 assert.ok(balls.every(b=>b.ragMegaControl.fade===0&&b.ragMegaControl.blocked));
});
test('AI-before-damage consumes shield hits only AFTER Uncover frame20',()=>{
 const g=game(),e=head(g);pose(g,e,8,'Uncover',20);e.ragMegaControl.blocked=true;const hp=e.hp;
 g.damageEnemy(e,5);assert.equal(e.hp,hp);g.updateEnemies(1/30);assert.equal(e.hp,hp);assert.equal(e.nativePendingHits.length,0);
 g.damageEnemy(e,5);g.updateEnemies(1/30);assert.equal(e.ragMegaControl.blocked,false);assert.equal(e.hp,Math.fround(hp-5));
});
test('owned Ragling corpse and Regen keep identity, block targeting/contact, and do not duplicate loot',()=>{
 const g=game(),e=head(g),c=child(g,e);assert.ok(c);const id=c.id,before={kills:g.kills,xp:g.xp,pickups:g.room.pickups.length};
 g.damageEnemy(c,999);g.updateEnemies(1/30);assert.equal(c.nativeDead,true);assert.ok(!g.alive.includes(c));
 g.updateEnemies(1/30);assert.equal(c.raglingControl.state,16);assert.equal(c.nativeDead,false);assert.equal(c.hp,c.maxHp);assert.equal(c.raglingControl.entityCollision,0);assert.equal(c.animation,'Die');assert.equal(enemyTargetable(c),false);assert.ok(!g.alive.includes(c));
 g.damageEnemy(c,999);g.updateEnemies(1/30);assert.equal(c.hp,c.maxHp);
 const pillar=g.spawn('ragmegaPillar',{x:c.x,y:c.y},g.room,false,false,true);pillar.parentId=e.id;g.updateEnemies(1/30);assert.equal(c.raglingControl.state,2);assert.ok(!g.alive.includes(c));
 pillar.familyRemoved=true;for(let i=0;i<9;i++)g.updateEnemies(1/30);
 assert.equal(c.id,id);assert.equal(c.raglingControl.state,3);assert.equal(c.raglingControl.blocked,false);assert.equal(c.raglingControl.entityCollision,4);assert.ok(g.alive.includes(c));
 assert.deepEqual({kills:g.kills,xp:g.xp,pickups:g.room.pickups.length},before);
 g.damageEnemy(c,999);g.updateEnemies(1/30);g.updateEnemies(1/30);assert.equal(c.raglingControl.state,16);
 pose(g,e,4,'Walk');e.ragMegaControl.blocked=false;g.damageEnemy(e,99999);g.updateEnemies(1/30);g.updateEnemies(1/30);
 assert.ok(!g.enemies.includes(c));assert.equal(g.kills,before.kills+1);const rewards=g.room.pickups.length;
 for(let i=0;i<35;i++)g.updateEnemies(1/30);assert.equal(g.room.pickups.length,rewards);assert.ok(!g.enemies.some(b=>b.kind==='purpleball'&&b.hp>0));
});
test('Rebirth spawns three 120-degree original pillars and removes them on animation completion',()=>{
 const g=game(),e=head(g);pose(g,e,14,'Attack02',20,20);g.updateEnemies(1/30);
 const pillars=g.enemies.filter(c=>c.kind==='ragmegaPillar');assert.equal(pillars.length,3);
 for(const p of pillars){assert.equal(p.animation,'Rebirth Pillar');assert.equal(p.parentId,e.id);assert.ok(Math.abs(Math.hypot(...p.ragMegaControl.velocity)-10)<1e-5);}
 for(let i=0;i<27;i++)g.updateEnemies(1/30);assert.ok(pillars.every(p=>!g.enemies.includes(p)));
});
test('family state and positions do not depend on 30/60/120Hz render cadence',()=>{
 const run=hz=>{const g=game();head(g);for(let i=0;i<hz*3;i++)g.updateEnemies(1/hz);return g.enemies.map(e=>({kind:e.kind,x:e.x,y:e.y,state:(e.ragMegaControl??e.raglingControl)?.state,frame:e.animationFrame,parent:e.parentId}));};
 assert.deepEqual(run(30),run(60));assert.deepEqual(run(60),run(120));
});

test('freezing family AI does not discard ordinary queued damage or tick source animation',()=>{
 const g=game(),e=head(g);e.stun=2;e.ragMegaControl.blocked=false;
 const hp=e.hp,clock=e.ragMegaClock,frame=e.animationFrame;
 g.damageEnemy(e,7);g.updateEnemies(1/30);
 assert.equal(e.hp,Math.fround(hp-7));assert.equal(e.ragMegaClock,clock);assert.equal(e.animationFrame,frame);
});
test('mode poison keeps its half-second tick damage and does not bypass a covered shield',()=>{
 const g=game(),e=head(g);e.stun=2;e.poison=2;e.poisonTicks=2;e.poisonTickClock=0;e.poisonTickDamage=3;
 e.ragMegaControl.blocked=false;const hp=e.hp;g.updateEnemies(1/30);assert.equal(e.hp,Math.fround(hp-3));assert.equal(e.poisonTicks,1);
 for(let i=0;i<13;i++)g.updateEnemies(1/30);assert.equal(e.hp,Math.fround(hp-3));
 e.ragMegaControl.blocked=true;g.updateEnemies(1/30);assert.equal(e.hp,Math.fround(hp-3));assert.equal(e.poisonTicks,0);
});

test('Stop Watch slows persistent family AI at the actual fixed clock, not legacy timer fields',()=>{
 for(const [slow,ticks] of [[false,30],[true,24]]){
  const g=game();if(slow)g.addItem(232);const e=g.spawn('ragmega',{x:g.player.x+100,y:g.player.y});
  for(let i=0;i<60;i++)g.updateEnemies(1/60);
  assert.equal(e.ragMegaClock,ticks);const balls=g.enemies.filter(c=>c.kind==='purpleball');assert.equal(balls.length,3);
  for(const b of balls)assert.equal(b.ragMegaClock,ticks);
  assert.ok(Math.abs(e.age-(slow?Math.fround(.8):1))<1e-7);
 }
});
