import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {nativeGoreEmitter} from '../native-gore-emitter.js';
import {nativeShapeGrowth} from '../native-shape-growth.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-gore-emitter-evidence.json',root),'utf8'));
const sha=p=>createHash('sha256').update(fs.readFileSync(p)).digest('hex');
for(const [i,c] of proof.cases.entries())test(`original emitter ${i}: ${c.label}`,()=>{
 const before=structuredClone(c.prepared);
 assert.deepEqual(nativeGoreEmitter(c.prepared),c.result);assert.deepEqual(c.prepared,before);
});
for(const [i,c] of proof.cases.entries())for(const [j,s] of c.native.shapes.entries())test(`actual emitted shape ${i}/${j}`,()=>assert.deepEqual(nativeShapeGrowth(s.prepared),s.native));
for(const [i,c] of proof.cases.filter(c=>c.input.entry==='remaining').entries())test(`prepared original NPC.Die branch really returns ${i}`,()=>{
 const d=c.native.deathReturn;
 assert.equal(c.native.returnAddress,'0x6b4743');assert.equal(d.address,'0x30000020');assert.equal(d.removed,true);
 assert.equal(d.rngUnchanged,true);assert.equal(d.npcTailUnchanged,true);assert.equal(d.worldTailUnchanged,true);assert.equal(d.executedInstructions,62);
 const original=c.input.setup.gore.world.image.effect.binding.initSetup.factorySetup.audio.death.pendingRaw;
 assert.deepEqual(d.pendingRaw,original);assert.deepEqual(d.archiveRaw,original);
});
test('source identity and generator dependency chain stay pinned',()=>{
 assert.equal(proof.generatorSha256,sha(new URL('scripts/verify-native-gore-emitter.py',root)));
 for(const [n,h] of Object.entries(proof.dependencySha256))assert.equal(sha(new URL('scripts/'+n,root)),h);
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.deepEqual(proof.gameplayAdapters,[]);
});
test('complete bounded inventory and full return locations',()=>{
 assert.equal(proof.totalCases,43);assert.equal(proof.newEmissions,112);assert.equal(proof.cases.filter(c=>c.native.deathReturn).length,14);
 for(const c of proof.cases){assert.equal(c.result.phase,'returned');assert.equal(c.result.emissions.length,Math.max(0,c.prepared.emitter.count));if(c.input.entry==='direct'){assert.equal(c.native.returnAddress,'0x3000b000');assert.equal(c.native.deathReturn,null);}}
});
test('nonpositive counts do not consume RNG or mutate world',()=>{
 const cases=proof.cases.filter(c=>c.prepared.emitter.count<=0);assert.equal(cases.length,6);
 for(const c of cases){assert.deepEqual(c.result.draws,[]);assert.deepEqual(c.result.rngAfter,c.prepared.rngBefore);assert.deepEqual(c.native.worldAfter,c.native.worldBefore);assert.deepEqual(c.native.shapes,[]);}
});
test('seed and angle precede three Init draws, Update takes no draws',()=>{
 for(const c of proof.cases){assert.deepEqual(c.native.emissions.flatMap(e=>e.draws),c.result.draws);for(const e of c.native.emissions){assert.equal(e.draws.length,5);assert.equal(e.request.seed,e.draws[0]);assert.equal(e.update.native.rngUnchanged,true);assert.equal(e.update.prepared.animationOwner,true);}}
});
test('real MT advancement crosses index 624 during a complete emitter call',()=>{
 const c=proof.cases.find(c=>c.input.advanceRandom===610);
 assert.equal(c.prepared.rngBefore.index,623);assert.equal(c.result.rngAfter.index,14);assert.notDeepEqual(c.result.rngAfter.words,c.prepared.rngBefore.words);
 assert.equal(c.result.draws.length,15);assert.deepEqual(nativeGoreEmitter(c.prepared),c.result);
});
test('new IDs and actual world membership advance without modifying prior actors',()=>{
 for(const c of proof.cases){const n=c.native,count=c.result.emissions.length;
  assert.equal(n.preservedPreviousActors,true);assert.equal(n.sharedDefinitionsUnchanged,true);
  assert.equal(n.worldAfter.nextId,n.worldBefore.nextId+count);assert.equal(n.worldAfter.enemyCount,n.worldBefore.enemyCount);assert.equal(n.worldAfter.bossCount,n.worldBefore.bossCount);
  for(const [i,e] of c.result.emissions.entries()){assert.equal(e.slot,2+i);assert.equal(e.id,n.worldBefore.nextId+i);for(const name of ['ordinary','updates','sorted'])assert.equal(n.worldAfter.lists[name].filter(s=>s===e.slot).length,1);}
  for(const [name,values] of Object.entries(n.worldBefore.lists)){assert.equal(n.worldAfter.lists[name].length,values.length+(values.includes(0)?count:0));for(const old of values)assert.equal(n.worldAfter.lists[name].filter(s=>s===old).length,1);}
 }
});
test('zero and negative speeds, explicit heights and room speed modes are exercised',()=>{
 const counts=new Set(proof.cases.filter(c=>c.input.entry==='direct').map(c=>c.prepared.emitter.count));assert.deepEqual([...counts].sort((a,b)=>a-b),[-2,0,1,2,3,6,8]);
 assert.ok(proof.cases.some(c=>c.result.emissions.length&&c.prepared.emitter.speedBits===0));assert.ok(proof.cases.some(c=>c.prepared.emitter.speedBits===0xc0300000));
 assert.equal(new Set(proof.cases.map(c=>c.prepared.emitter.heightBits)).size,5);
 assert.ok(proof.cases.some(c=>c.prepared.updates.some(u=>u.challenge22&&u.roomSpeedMode===2)));
});
const positive=()=>structuredClone(proof.cases.find(c=>c.prepared.emitter.count===3).prepared);
for(const [label,change] of Object.entries({
 variant:q=>q.emitter.variant=7,
 subtype:q=>q.emitter.subtype=1,
 excessCount:q=>q.emitter.count=9,
 fractionalCount:q=>q.emitter.count=.5,
 wrongStartSlot:q=>q.startSlot=0,
 missingUpdate:q=>q.updates.pop(),
 nonfinite:q=>q.emitter.speedBits=0x7fc00000,
 excessSpeed:q=>q.emitter.speedBits=0x43000000,
 missingColor:q=>q.emitter.color.pop(),
 wrongId:q=>q.updates[0].state.words[0x20/4]++,
 wrongPosition:q=>q.updates[0].state.words[0x33c/4]++,
 wrongVelocity:q=>q.updates[0].state.words[0x360/4]++,
 wrongSeed:q=>q.updates[0].state.words[0x3dc/4]++,
 wrongVerticalVelocity:q=>q.updates[0].state.words[0x414/4]++,
 wrongHeight:q=>q.updates[0].state.words[0x410/4]++,
 wrongConfigSpeed:q=>q.configSpeedBits=0,
 wrongOwner:q=>q.updates[0].animationOwner=false,
 wrongPlaying:q=>q.updates[0].state.base.playing=!q.updates[0].state.base.playing,
 wrongAnimation:q=>q.updates[0].state.base.animation=-1,
 wrongFrame:q=>q.updates[0].state.base.frameBits=0x3f800000,
 wrongPlaybackSpeed:q=>q.updates[0].state.animationSpeedBits=0,
 wrongColor:q=>q.updates[0].color=[...q.updates[0].color.slice(0,10),0xffffffff],
 wrongHeightArgument:q=>q.updates[0].heightArgumentBits=0,
}))test('reject unsupported or inconsistent initialized input: '+label,()=>{const q=positive();change(q);assert.throws(()=>nativeGoreEmitter(q));});
