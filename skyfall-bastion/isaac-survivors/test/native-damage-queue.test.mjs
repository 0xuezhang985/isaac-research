import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeDamageLifecycle} from '../native-damage-queue.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-damage-queue-evidence.json',root),'utf8'));
const hash=p=>crypto.createHash('sha256').update(fs.readFileSync(new URL(p,root))).digest('hex');
const base=()=>structuredClone(proof.cases[0].input);
const float=b=>{const v=new DataView(new ArrayBuffer(4));v.setUint32(0,b,true);return v.getFloat32(0,true);};
test('real damage graph with OS/memory services only and explicit lethal stop',()=>{
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.equal(hash('scripts/verify-native-damage-queue.py'),proof.generatorSha256);
 for(const [n,h] of Object.entries(proof.dependencySha256))assert.equal(hash('scripts/'+n),h);
 assert.deepEqual(proof.gameplayAdapters,[]);assert.equal(proof.deathAddress,'0x6be6f0');
 for(const address of ['0x6d60a0','0x6ace60','0x864560','0x6b7db0','0x41af60','0x9be080','0x703950','0x9e0680','0x6ae820'])assert.ok(proof.helperCalls[address]>0,address);
});
for(const [i,row] of proof.cases.entries())test(`native damage lifecycle ${i}: ${row.label}`,()=>assert.deepEqual(nativeDamageLifecycle(row.input),row.native));
test('accepted damage is queued first, with HP changing only in the next Update',()=>{
 const q=base(),r=nativeDamageLifecycle(q);assert.equal(float(r.requests[0].damage.healthBits),50);assert.equal(r.requests[0].damage.queue.length,1);
 assert.equal(float(r.steps[0].damage.healthBits),46.5);assert.equal(r.steps[0].damage.queue.length,0);
});
test('fresh poison first queues on update 2 and reduces HP on update 3',()=>{
 const q=base();q.setup.request.duration=60;q.damage.requests=[];q.ticks=3;
 const r=nativeDamageLifecycle(q);assert.deepEqual(r.steps.map(s=>float(s.damage.healthBits)),[50,50,46.5]);assert.deepEqual(r.steps.map(s=>s.damage.queue.length),[0,1,0]);
});
test('lethal processing stops before real NPC death instead of inventing cleanup',()=>{
 const q=base();q.damage.health=2;q.ticks=3;const r=nativeDamageLifecycle(q);
 assert.equal(r.steps.length,1);assert.equal(r.steps[0].status.exit,'death-boundary');assert.equal(float(r.steps[0].damage.healthBits),-1.5);assert.equal(r.steps[0].damage.queue.length,1);
});
test('blocked Update clears accepted pending hits without applying HP damage',()=>{
 const q=base();q.damage.blocked=true;const r=nativeDamageLifecycle(q);
 assert.equal(r.requests[0].returned,true);assert.equal(float(r.steps[0].damage.healthBits),50);assert.equal(r.steps[0].damage.queue.length,0);
});
test('counter rejection occurs before HP gate but NPC room bookkeeping still executes',()=>{
 const q=base();q.ticks=0;q.damage.counter214=2;q.damage.requests[0].flagsLo=0x40;q.damage.requests[0].sourceWords[0]=1;
 const r=nativeDamageLifecycle(q).requests[0];assert.equal(r.returned,false);assert.equal(r.damage.queue.length,0);assert.equal(r.damage.roomFlag,0);
});
test('immutable caller input and independent request/update snapshots',()=>{
 const q=base(),before=structuredClone(q),r=nativeDamageLifecycle(q);r.requests[0].status.entities[0].words[0x218]=99;assert.equal(r.steps[0].status.entities[0].words[0x218],0);assert.deepEqual(q,before);
});
test('unknown source lifecycle, sounds, growth, seed effects and special targets are rejected',()=>{
 for(const change of [q=>q.damage.requests[0].sourceWords[9]=1,q=>q.damage.requests[0].flagsLo=2,q=>q.damage.requests[0].flagsLo=0x4000,q=>q.damage.capacity=0,q=>q.damage.maxHealth=NaN,q=>q.setup.inventory.game.seedEffects.push(17),q=>q.setup.entities[0].type=950,q=>q.setup.entities[1].type=801]){const q=base();change(q);assert.throws(()=>nativeDamageLifecycle(q));}
});
test('no silent runtime integration or new offline build',()=>{
 for(const p of ['game.js','main.js','scripts/build-portable.mjs'])assert.doesNotMatch(fs.readFileSync(new URL(p,root),'utf8'),/native-damage-queue/);
});
