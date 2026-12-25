import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativePoisonLifecycle} from '../native-poison-tick.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-poison-tick-evidence.json',root),'utf8'));
const hash=f=>crypto.createHash('sha256').update(fs.readFileSync(new URL(f,root))).digest('hex');
const base=()=>structuredClone(proof.cases[0].input);
const out=q=>nativePoisonLifecycle(q).steps[0];
test('original prefix proof pins code and explicitly retains the HP boundary',()=>{
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.equal(hash('scripts/verify-native-poison-tick.py'),proof.generatorSha256);
 for(const [n,h] of Object.entries(proof.dependencySha256))assert.equal(hash('scripts/'+n),h);
 assert.equal(proof.adapters.length,1);assert.equal(proof.adapters[0].address,'0x6d60a0');
 assert.equal(proof.totalCases,264);assert.equal(proof.tickEntries,954);assert.equal(proof.damageRequests,67);
 for(const address of ['0x6ae820','0x4b6ec0','0x6832e0','0x4071f0','0x4073d0','0x435c70','0x665c60','0x6c1100','0x6ac6e0','0x7579c0'])assert.ok(proof.helperCalls[address]>0,address);
});
for(const [i,row] of proof.cases.entries())test(`original poison update ${i}: ${row.label}`,()=>assert.deepEqual(nativePoisonLifecycle(row.input),row.native));
test('life expiration clears poison before a scheduled damage request and resets stored damage',()=>{
 const q=base();q.setup.entities[0].poisonTicks=1;q.setup.entities[0].poisonClock=1;
 const r=out(q);assert.equal(r.entities[0].poisonTicks,0);assert.equal(r.entities[0].poisonClock,1);assert.equal(r.entities[0].poisonDamageBits,0x40000000);assert.equal(r.events.length,0);
});
test('signed modulo, not normalized JS modulo, and old counter decide periodic requests',()=>{
 const q=base();q.setup.entities[0].poisonTicks=60;
 for(const clock of [-21,-19,-1,0,1,2,20,21,41]){
  q.setup.entities[0].poisonClock=clock;assert.equal(out(q).events.some(e=>e.kind==='damage-request'),[1,21,41].includes(clock));
 }
});
test('flag 0x4000 skips clocks, status and colors but not original position integration',()=>{
 const q=base(),e=q.setup.entities[0];e.flagsLo=0x4040;e.cooldown=240;e.poisonTicks=60;
 const r=out(q);assert.equal(r.exit,'flag-0x4000');assert.equal(r.entities[0].cooldown,240);assert.equal(r.entities[0].poisonTicks,60);
 assert.notEqual(r.entities[0].motionBits.x,0);assert.equal(r.entities[0].motionBits.current,0x41200000);
});
test('duration zero does not itself clear an already-set flag, and damage source is an empty EntityRef',()=>{
 const q=base();q.setup.entities[0].poisonClock=1;const request=out(q).events.at(-1);
 assert.equal(request.kind,'damage-request');assert.deepEqual(request.sourceWords,Array(10).fill(0));assert.equal(request.flagsLo,0x8000);assert.equal(request.cooldown,30);
});
test('same-memory fresh poison requests happen on prefix calls 2 and 22, not 1 and 21',()=>{
 const q=base();q.setup.entities[0].flagsLo=0;q.setup.entities[0].poisonTicks=0;q.setup.request.duration=60;q.ticks=24;
 assert.deepEqual(nativePoisonLifecycle(q).steps.flatMap((s,i)=>s.events.some(e=>e.kind==='damage-request')?[i+1]:[]),[2,22]);
});
test('prefix input and snapshots remain independent across repeated calls',()=>{
 const q=base(),before=structuredClone(q);q.ticks=3;before.ticks=3;
 const r=nativePoisonLifecycle(q);r.steps[0].entities[0].words[0x218]=99;
 assert.equal(r.steps[1].entities[0].words[0x218],0);assert.deepEqual(q,before);
});
test('unsupported states, zero fade denominator and nonfinite colors are rejected',()=>{
 for(const change of [q=>q.setup.entities[0].flagsHi=0x8000,q=>q.setup.entities[0].words[0x234]=1,q=>q.setup.entities[0].type=963,q=>q.dynamics[0].baseColor[0]=0x7fc00000,q=>q.ticks=0,q=>q.target=-1,q=>q.dynamics[0].motion.step=NaN,q=>q.setup.inventory.game.seedEffects.push(17)]){
  const q=base();change(q);assert.throws(()=>nativePoisonLifecycle(q));
 }
 const q=structuredClone(proof.cases.find(c=>c.input.setup.entities[0].colors.some(x=>x.fade)).input);q.setup.entities[0].colors[0].duration=0;assert.throws(()=>nativePoisonLifecycle(q));
});
test('request-only native module is not silently imported into Game or portable output',()=>{
 for(const file of ['game.js','main.js','scripts/build-portable.mjs'])assert.doesNotMatch(fs.readFileSync(new URL(file,root),'utf8'),/native-poison-tick/);
});
test('status calls are not scaled by the movement step, including a zero movement step',()=>{
 const q=base();q.setup.entities[0].poisonTicks=60;q.setup.entities[0].poisonClock=1;
 for(const step of [0,.25,1,2]){q.dynamics[0].motion.step=step;const r=out(q);assert.equal(r.entities[0].poisonTicks,59);assert.equal(r.entities[0].poisonClock,2);assert.equal(r.events.at(-1).kind,'damage-request');}
});
test('color expiration compares exactly zero after decrement, not nonpositive',()=>{
 const row=proof.cases.find(c=>c.label==='exact-zero queue expiry and fade to next or base'&&c.input.setup.entities[0].colors.length===1&&!c.input.setup.entities[0].colors[0].fade);
 const q=structuredClone(row.input);q.setup.entities[0].flagsLo=0;
 for(const remaining of [-1,0,1,2]){
  q.setup.entities[0].colors[0].remaining=remaining;const colors=out(q).entities[0].colors;
  assert.equal(colors.length,remaining===1?0:1);if(colors.length)assert.equal(colors[0].remaining,remaining-1);
 }
});
