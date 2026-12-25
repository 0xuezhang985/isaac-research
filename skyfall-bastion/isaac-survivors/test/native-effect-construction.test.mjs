import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {nativeEffectConstruction} from '../native-effect-construction.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-effect-construction-evidence.json',root),'utf8'));
const sha=p=>createHash('sha256').update(fs.readFileSync(p)).digest('hex');
for(const [i,c] of proof.cases.entries())test(`actual Effect construction ${i}: ${c.label}`,()=>{
 const before=structuredClone(c.prepared);
 assert.deepEqual(nativeEffectConstruction(c.prepared),c.native);assert.deepEqual(c.prepared,before);
});
test('generator, original executable and inherited verification code identities',()=>{
 assert.equal(proof.generatorSha256,sha(new URL('scripts/verify-native-effect-construction.py',root)));
 for(const [n,h] of Object.entries(proof.dependencySha256))assert.equal(sha(new URL('scripts/'+n,root)),h);
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.deepEqual(proof.gameplayAdapters,[]);
});
test('partial byte stores preserve adjacent uninitialized bytes',()=>{
 const c=proof.cases[2],w=nativeEffectConstruction(c.prepared).constructed.words;
 assert.equal(w[0x170/4],0xa500a500);assert.equal(w[0x8c/4],0xa5a5a500);
 assert.equal(w[0x148/4],0xa5a50000);assert.equal(w[0x150/4],0xa5a50000);
 assert.equal(w[0x410/4],0xa5a5a5a5); // Height belongs to Init, not constructor.
});
test('actual owner links and private tree have normalized identity, not null owner',()=>{
 const c=nativeEffectConstruction(proof.cases[0].prepared).constructed;
 assert.deepEqual(c.spriteOwners,['self','self']);assert.deepEqual(c.tree.links,['self','self','self']);
 assert.equal(c.tree.flags,0xa5a50101);assert.equal(c.tree.tail,0xa5a5a5a5);assert.equal(c.tree.allocationBytes,24);
});
test('second emission consumes exactly two MT values without reseeding',()=>{
 for(const c of proof.cases.filter(c=>c.native.continuation)){
  const n=nativeEffectConstruction(c.prepared).continuation;
  assert.equal(n.draws.length,2);assert.equal(n.rngAfter.index,n.rngBefore.index+2);
  assert.equal(n.request.seed,n.draws[0]);assert.deepEqual(n.rngAfter.words,n.rngBefore.words);
  assert.equal(n.selectedSlot,1);assert.equal(n.cursor,1);assert.equal(n.firstEffectUnchanged,true);
 }
});
test('second factory only sets source metadata and supplied position/velocity before Init',()=>{
 for(const c of proof.cases.filter(c=>c.native.continuation)){
  const n=nativeEffectConstruction(c.prepared),w=n.continuation.secondState.words;
  const differences=w.flatMap((v,i)=>v===n.constructed.words[i]?[]:[i*4]);
  assert.ok(differences.every(off=>[0x34,0x38,0x33c,0x340,0x360,0x364].includes(off)));
  assert.equal(n.continuation.boundary,'0x5cdb20');
 }
});
for(const [label,change] of Object.entries({
 missingStorage:q=>delete q.construction.storageWords,
 shortStorage:q=>q.construction.storageWords.pop(),
 nonWord:q=>q.construction.storageWords[0]=-1,
 missingGlobals:q=>delete q.construction.globals,
 floatingGlobal:q=>q.construction.globals[0]=.5,
 wrongVariant:q=>q.continuation.emitter.variant=99,
 completedLoop:q=>q.continuation.emitter.remaining=1,
 hugeSpeed:q=>q.continuation.emitter.speedBits=0x7f800000,
 activeNextSlot:q=>q.continuation.pool.slot1Active=true,
 fallbackRng:q=>q.continuation.rngBefore.randFallback=true,
}))test('reject outside construction/emitter domain: '+label,()=>{
 const q=structuredClone(proof.cases.find(c=>c.native.continuation).prepared);change(q);
 assert.throws(()=>nativeEffectConstruction(q));
});
