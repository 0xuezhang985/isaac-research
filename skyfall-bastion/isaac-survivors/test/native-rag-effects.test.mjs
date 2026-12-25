import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {selectNativeRagEffect,createNativeRagEffect,nativeRagEffectStep} from '../native-rag-effects.js';
import {nativeEntityClockStep} from '../native-motion.js';
import {nativeRagMegaStep} from '../native-rag-mega.js';
import {nativePlayAnimation,nativeSeekAnimation} from '../native-animation-playback.js';
import {Game} from '../game.js';
const B='F:/xuhuohua/isaac-re-rag-poof-20261024/';
const read=p=>JSON.parse(fs.readFileSync(p,'utf8'));
const raw=read(B+'capture-c.json');
const data=read(new URL('../assets/data.json',import.meta.url));
const sha=p=>crypto.createHash('sha256').update(fs.readFileSync(p)).digest('hex');
const bits=n=>{const b=Buffer.alloc(4);b.writeFloatLE(n);return b.readUInt32LE();};
test('original repeated capture and exact generator are pinned',()=>{
 assert.equal(sha(B+'capture-c.json'),sha(B+'capture-d.json'));
 assert.equal(sha(B+'probe-rag-fx.py'),raw.generatorSha256);
 assert.equal(raw.cases.length,108);assert.equal(raw.cases.reduce((n,c)=>n+c.rows.length,0),4692);
 assert.equal(raw.updateInstructions,5029452);assert.deepEqual(raw.gameplayAdapters,[]);
});
for(const [i,c] of raw.cases.entries()){
 const p=c.initial.prepared,selection=selectNativeRagEffect(c.input.variant,c.input.subtype,c.initial.init.native.draws);
 const actor=data.actors[selection.kind];
 test(`original Rag effect Init selection and constructor defaults ${i}`,()=>{
  assert.equal(selection.animation,c.initial.asset.animations[p.animation].name);
  assert.equal(selection.flipX,p.flipX);assert.equal(selection.depthOffset,p.depthOffset);
  assert.equal(actor.sha256,c.initial.asset.sha256);
  assert.deepEqual(p.scale,[1,1]);assert.deepEqual(p.color,[1,1,1,1,0,0,0,0,0,0,0]);
  assert.equal(c.initial.init.native.draws.length,c.input.variant===1?1:0);
 });
 test(`original Rag effect complete Update through Remove entry ${i}`,()=>{
  const s=createNativeRagEffect({type:1000,variant:c.input.variant,effectRag:selection,position:p.position,
   velocity:p.velocity,spriteOffset:p.spriteOffset,rotation:c.input.rotation},actor);
  assert.equal(bits(s.previous),bits(p.previous));
  for(const r of c.rows){
   nativeRagEffectStep(s,actor,{q:r.state.q,animationSpeed:c.input.animationSpeed});
   for(const k of ['position','velocity','color','scale','spriteOffset'])assert.deepEqual(s[k].map(bits),r.state[k].map(bits),k);
   for(const k of ['current','previous','q','friction','baseFriction','rotation','rotationRequest'])assert.equal(bits(s[k]),bits(r.state[k]),k);
   assert.equal(s.depthOffset,r.state.depthOffset);assert.equal(s.flipX,r.state.flipX);
   assert.equal(bits(s.playback.frame),bits(r.state.frame));assert.equal(s.playback.playing,r.state.playing);
   assert.equal(s.removed,r.phase==='effect-remove');
  }
  const end=structuredClone(s);nativeRagEffectStep(s,actor);assert.deepEqual(s,end,'removed effects do not keep moving');
 });
}
test('only the proven normal-update Init sentinel extends the clock domain',()=>{
 assert.deepEqual(nativeEntityClockStep({previous:Math.fround(-.00001),current:0,step:1,flagsLo:0}),{previous:0,current:1});
 for(const [previous,flagsLo] of [[-1,0],[-.00002,0],[Math.fround(-.00001),0x4000]])
  assert.throws(()=>nativeEntityClockStep({previous,current:0,step:1,flagsLo}),RangeError);
});
test('ordinary explosion and poof cannot silently accept unproved special variants',()=>{
 for(const x of [[1,0,[]],[1,0,[1,2]],[1,1,[1]],[15,11,[]],[15,100,[]],[15,0,[1]],[1,0,[-1]]])
  assert.throws(()=>selectNativeRagEffect(...x),RangeError);
});
test('Rag attack synchronously consumes each Init flip draw before the next emitter seed',()=>{
 const rows=read(new URL('../qa/ragmega-core-10312/native-control.json',import.meta.url)).cases;
 const input=structuredClone(rows.find(c=>c.input.variant===0&&c.input.state===13&&c.input.counter===20).input);
 const values=[5,0,7,1,9];let count=0;
 const out=nativeRagMegaStep(input,{next:()=>{assert.ok(count<values.length);return values[count++];},
  initializeEffect:(r,next)=>({effectRag:selectNativeRagEffect(r.variant,r.subtype,[next()])})});
 assert.equal(count,5);assert.equal(out.rngConsumed,5);
 assert.deepEqual(out.spawnResults.slice(0,2).map(s=>s.effectRag.flipX),[true,false]);
 assert.deepEqual(out.spawnResults.slice(0,2).map(s=>s.rotation),[90,-90]);
 assert.equal(out.events.filter(e=>e.kind==='childUpdate').length,2);
});
function game(){const g=new Game(data,7);for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.hurt=()=>false;g.setSpawning({rate:0,cap:2});return g;}
function pose(g,e,state,animation,frame=0,counter=0){Object.assign(e.ragMegaControl,{state,counter});const a=data.actors[e.kind].animations;nativePlayAnimation(e.ragMegaAnimation,a,animation,true);nativeSeekAnimation(e.ragMegaAnimation,a,frame);}
function attack(){const g=game(),e=g.spawn('ragmega',{x:g.player.x+100,y:g.player.y});g.updateEnemies(1/30);pose(g,e,13,'Attack01',20,20);g.updateEnemies(1/30);return {g,e};}
test('actual Boss explosion is consumed, including original immediate Update and mode world tick',()=>{
 const {g,e}=attack(),fx=g.nativeBossEffects.filter(f=>f.kind==='bombExplosion');assert.equal(fx.length,2);
 assert.deepEqual(fx.map(f=>f.playback.frame),[2,2]);assert.deepEqual(fx.map(f=>f.rotationRequest),[90,-90]);
 for(const f of fx){assert.equal(f.rotation,f.flipX?f.rotationRequest:-f.rotationRequest);assert.deepEqual(f.spriteOffset,[0,-40]);}
 assert.ok(!(e.nativeUnconsumedEvents??[]).some(x=>x.kind==='spawn'&&x.type===1000&&x.variant===1));
 e.stun=10;for(let i=0;i<16;i++)g.updateEnemies(1/30);assert.ok(fx.every(f=>g.nativeBossEffects.includes(f)&&f.playback.frame===18));
 g.updateEnemies(1/30);assert.ok(fx.every(f=>!g.nativeBossEffects.includes(f)));
});
test('orphan corpse creates original Poof, survives actor removal and does not duplicate loot',()=>{
 const {g,e}=attack(),c=g.enemies.find(x=>x.kind==='ragmansRagling');assert.ok(c);
 g.damageEnemy(c,999);g.updateEnemies(1/30);g.updateEnemies(1/30);assert.equal(c.raglingControl.state,16);
 pose(g,e,4,'Walk');e.ragMegaControl.blocked=false;g.damageEnemy(e,99999);g.updateEnemies(1/30);g.updateEnemies(1/30);
 assert.ok(!g.enemies.includes(c));const fx=g.nativeBossEffects.find(x=>x.kind==='ragPoof');assert.ok(fx);
 assert.equal(fx.depthOffset,8000);assert.equal(fx.playback.animation,'Poof');assert.ok(fx.playback.frame>0&&fx.playback.frame<43);
 const rewards=[g.kills,g.xp,g.room.pickups.length];for(let i=0;i<45;i++)g.updateEnemies(1/30);
 assert.ok(!g.nativeBossEffects.includes(fx));assert.deepEqual([g.kills,g.xp,g.room.pickups.length],rewards);
});
test('effect world ticks are batch-stable and pause/new-floor own all transient effects',()=>{
 const {g:a,e:ae}=attack(),{g:b,e:be}=attack();ae.stun=be.stun=10;
 for(let i=0;i<6;i++)a.updateEnemies(1/30);b.updateEnemies(6/30);assert.deepEqual(a.nativeBossEffects,b.nativeBossEffects);
 const before=structuredClone(a.nativeBossEffects);a.mode='paused';a.step(2);assert.deepEqual(a.nativeBossEffects,before);
 a.mode='playing';a.newFloor();assert.deepEqual(a.nativeBossEffects,[]);
});
test('only original sprites and complete original animation timelines were added',()=>{
 const proof=read(new URL('../qa/rag-poof-10322/asset-provenance.json',import.meta.url));
 assert.deepEqual(Object.values(data.actors.bombExplosion.animations).map(a=>a.length),[19]);
 assert.deepEqual(Object.values(data.actors.ragPoof.animations).map(a=>a.length),[43,43,43]);
 for(const row of proof.sheets)assert.equal(sha(new URL('../'+row.output,import.meta.url)),row.sha256);
});
