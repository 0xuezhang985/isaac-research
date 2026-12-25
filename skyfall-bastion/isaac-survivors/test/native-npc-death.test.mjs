import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeNpcDeath} from '../native-npc-death.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-npc-death-evidence.json',root),'utf8'));
const hash=p=>crypto.createHash('sha256').update(fs.readFileSync(new URL(p,root))).digest('hex');
const base=()=>structuredClone(proof.cases[0].input);
test('original source and transitive verifier identities, no gameplay return adapters',()=>{
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.equal(hash('scripts/verify-native-npc-death.py'),proof.generatorSha256);
 for(const [file,sha] of Object.entries(proof.dependencySha256))assert.equal(hash('scripts/'+file),sha);
 assert.deepEqual(proof.gameplayAdapters,[]);
 for(const address of ['0x6be6f0','0x4aab30','0x4aaaf0','0x6ac920','0x6b45c0','0x866140','0x956780','0x6eef60','0x6ae820','0x6d60a0'])assert.ok(proof.helperCalls[address]>0,address);
});
for(const [i,row] of proof.cases.entries())test(`native death ${i}: ${row.label}`,()=>assert.deepEqual(nativeNpcDeath(row.input),row.native));
test('archive overwrites old records and preserves padding; totals are copied, not recomputed',()=>{
 const q=base();q.archiveRaw=[[0xdeadbeef,...Array(13).fill(0)]];q.pendingRaw[0][1]=0x12345678;q.totals=[0x7fc00001,123,456];
 const r=nativeNpcDeath(q);assert.deepEqual(r.archiveRaw,q.pendingRaw);assert.deepEqual(r.archiveTotals,q.totals);assert.deepEqual(r.pendingRaw,q.pendingRaw);
});
test('already marked still archives but does not redispatch effects, Lua or RNG',()=>{
 const q=base();q.entity.removed=true;q.entity.flagsHi=0x60000;
 const r=nativeNpcDeath(q);assert.equal(r.phase,'returned');assert.deepEqual(r.trace,['archive']);assert.deepEqual(r.draws,[]);assert.equal(r.sound,null);
});
test('virtual Boss predicate suppresses ordinary effect chain; config boss does not',()=>{
 const q=base();q.entity.boss=true;let r=nativeNpcDeath(q);assert.equal(r.phase,'returned');assert.deepEqual(r.trace,['archive','lua-disabled-dispatch']);
 q.entity.boss=false;q.entity.configBoss=true;r=nativeNpcDeath(q);assert.equal(r.phase,'sound-entry');assert.equal(r.sound.id,30);
});
test('special death chooses one branch and advances the actual global RNG once',()=>{
 const q=base();q.entity.flagsHi=0x60000;assert.equal(nativeNpcDeath(q).sound.id,496);q.entity.configBoss=true;
 const r=nativeNpcDeath(q);assert.equal(r.sound.id,498);assert.equal(r.draws.length,1);assert.equal(r.rngFinal.index,1);
});
test('config priority and default quiet volume are not guessed from sound names',()=>{
 const q=base();q.entity.configFlags=2048|512|128;assert.equal(nativeNpcDeath(q).sound.id,504);q.entity.configFlags=512|128;assert.equal(nativeNpcDeath(q).sound.id,137);
 q.entity.configFlags=0;q.entity.goreCount=0;assert.equal(nativeNpcDeath(q).sound.volumeBits,0x3f4ccccd);
});
test('shared-memory lethal records remain pending at return boundary; last lethal source retained',()=>{
 const q=structuredClone(proof.cases.find(r=>r.input.entry==='lethal-update'&&r.input.entity.boss&&r.input.damageSetup.damage.requests.length===3).input);
 const r=nativeNpcDeath(q);assert.equal(r.death.phase,'returned');assert.equal(r.death.archiveRaw.length,3);assert.equal(r.death.sourceWords[0],12);assert.equal(r.beforeDeath.damage.queue.length,3);assert.equal(r.death.removed,true);
});
test('unknown growth, owner score, entry and divergent joined state reject explicitly',()=>{
 for(const mutate of [q=>q.sourceWords[9]=1,q=>q.capacity=0,q=>q.pendingRaw.push(...Array(32).fill(q.pendingRaw[0])),q=>q.entity.type=1000,q=>q.entity.status218=NaN,q=>q.seed=-1,q=>q.entry='effect',q=>q.archiveRaw=[[1]]]){const q=base();mutate(q);assert.throws(()=>nativeNpcDeath(q));}
 for(const mutate of [q=>q.entity.flagsHi=1,q=>q.damageSetup.setup.request.duration=60]){const q=structuredClone(proof.cases.find(r=>r.input.entry==='lethal-update').input);mutate(q);assert.throws(()=>nativeNpcDeath(q));}
});
test('independent snapshots and immutable inputs',()=>{
 const q=base(),copy=structuredClone(q),r=nativeNpcDeath(q);r.archiveRaw[0][1]=99;assert.equal(r.pendingRaw[0][1],q.pendingRaw[0][1]);assert.deepEqual(q,copy);
});
test('no silent playable integration or portable version change',()=>{
 for(const file of ['game.js','main.js','scripts/build-portable.mjs'])assert.doesNotMatch(fs.readFileSync(new URL(file,root),'utf8'),/native-npc-death/);
});
