import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {nativeCountVector,nativePlayerInventoryInit} from '../native-player-inventory-init.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-player-inventory-init-evidence.json',root),'utf8'));
const sha=p=>createHash('sha256').update(fs.readFileSync(p)).digest('hex');
for(const [i,c] of proof.vectorCases.entries())test(`original count vector ${i}: ${c.input.kind} ${c.input.size}/${c.input.capacity} -> ${c.input.target}`,()=>{
 const before=structuredClone(c.input);
 if(c.native.projection)assert.deepEqual(nativeCountVector(c.input),c.native.projection);
 else {assert.equal(c.native.phase,'length-error');assert.equal(c.native.boundary,'0x415bc0');assert.throws(()=>nativeCountVector(c.input));}
 assert.deepEqual(c.input,before);assert.equal(c.native.playerRngShapeConfigAndSharedUnchanged,true);assert.equal(c.native.guardBytesIntact,true);
});
for(const [i,c] of proof.joinedCases.entries())test(`same original Player.Init stack ${i}: ${c.label}`,()=>{
 const before=structuredClone(c.input);assert.deepEqual(nativePlayerInventoryInit(c.input),c.native.projection);assert.deepEqual(c.input,before);
 assert.equal(c.native.phase,'uninitialized-color');assert.equal(c.native.boundary,'0x756350');assert.equal(c.native.colorReadExecuted,false);
 assert.equal(c.native.stackDelta,8);assert.equal(c.native.callerFrameAndSehPreserved,true);assert.equal(c.native.rngShapeConfigAndSharedUnchanged,true);assert.equal(c.native.otherPlayerBytesPreserved,true);
});
test('pinned binary, original instructions, verifier and dependencies',()=>{
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.equal(proof.generatorSha256,sha(new URL('scripts/verify-native-player-inventory-init.py',root)));
 for(const [p,h] of Object.entries(proof.dependencySha256))assert.equal(sha(new URL('scripts/'+p,root)),h);
 assert.deepEqual(proof.gameplayAdapters,[]);assert.equal(proof.snippets.filter(s=>s.name.startsWith('inventory-')).length,4);
});
test('first initialization grows three empty count vectors, not four RNG vectors',()=>{
 const c=proof.joinedCases[0];assert.deepEqual(c.input.vectors.map(v=>[v.size,v.capacity]),[[0,0],[0,0],[0,0]]);
 assert.deepEqual(c.native.projection.vectors.map(v=>[v.size,v.capacity]),[[733,733],[190,190],[50,50]]);assert.deepEqual(c.native.allocations,[2936,764,204]);assert.equal(c.native.frees,0);
 assert.deepEqual(c.native.calls.filter(x=>x.function==='0x7310e0').map(x=>x.returnAddress),['0x7560ea','0x756207']);
 assert.ok(c.native.calls.some(x=>x.function==='0x7de9f0'));assert.deepEqual(proof.prefixEvidence.afterRngRecord,[2902250330,5,9,7]);
});
test('reinitialization clears all live counts, retaining unused old storage on shrink',()=>{
 for(const c of proof.joinedCases)for(const v of c.native.projection.vectors)assert.ok(v.storage.slice(0,v.size).every(x=>x===0));
 const c=proof.joinedCases[2];assert.deepEqual(c.native.allocations,[]);assert.equal(c.native.frees,0);
 c.native.projection.vectors.forEach((v,i)=>assert.deepEqual(v.storage.slice(v.size),c.input.vectors[i].storage.slice(v.size)));
 assert.equal(proof.joinedCases[1].native.frees,3);
});
test('actual aligned allocations and old-buffer frees straddle the 4096-byte threshold',()=>{
 for(const cap of [1023,1024,1025])for(const kind of ['resize','grow','trinketGrow']){
  const c=proof.vectorCases.find(c=>c.input.capacity===cap&&c.input.kind===kind);assert.ok(c);
  assert.equal(c.native.projection.freedOld,true);assert.equal(c.native.projection.allocationBytes,c.native.projection.capacity*4+39);
 }
});
test('verified default words stop before color and do not claim red-heart initialization',()=>{
 for(const c of proof.joinedCases){const w=c.native.projection.words;
  assert.equal(w[0x1460/4],0x41200000);assert.equal(w[0x1470/4],0x40600000);assert.equal(w[0x1474/4],0xc1be0000);assert.equal(w[0x1478/4],0x3e4ccccd);
  assert.deepEqual(w.slice(0x1488/4,0x1498/4),c.input.beforeWords.slice(0x1488/4,0x1498/4));assert.equal(w[0x170/4]&255,0);assert.equal(w[0x380/4],c.input.beforeWords[0x380/4]);
 }
});
test('reject malformed or unverified vector domains without guessing defaults',()=>{
 const q={kind:'resize',size:1,capacity:2,target:2,storage:[7,8]};
 for(const patch of [{size:-1},{target:NaN},{target:0x40000000},{size:3},{storage:[]},{storage:[7,-1]},{kind:'unknown'},{kind:'grow'},{capacity:2000}])assert.throws(()=>nativeCountVector({...q,...patch}));
 assert.throws(()=>nativePlayerInventoryInit({}));const c=structuredClone(proof.joinedCases[0].input);c.beforeWords[0x16c8/4]=123;assert.throws(()=>nativePlayerInventoryInit(c));
});
