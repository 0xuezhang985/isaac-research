import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {nativeEffectRemove,nativeRemovedGoreTail} from '../native-effect-remove.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-effect-remove-evidence.json',root),'utf8'));
const sha=p=>createHash('sha256').update(fs.readFileSync(p)).digest('hex');
for(const [i,c] of proof.cases.entries())test(`original effect removal ${i}: ${c.label}`,()=>{
 const before=structuredClone(c.prepared);assert.deepEqual(nativeEffectRemove(c.prepared),c.native);assert.deepEqual(c.prepared,before);
});
for(const [i,c] of proof.cases.filter(c=>c.continuation.updateTail).entries())test(`actual Update continues after Remove ${i}`,()=>{
 assert.equal(c.continuation.removeReturn,'0x5ed9f1');assert.equal(c.continuation.updateTail.boundary,'0x3000c000');
 const before=structuredClone(c.native.state);assert.deepEqual(nativeRemovedGoreTail(c.native.state,{shape:null,type:0}),c.continuation.updateTail.state);assert.deepEqual(c.native.state,before);
 assert.notDeepEqual(c.native.state,c.continuation.updateTail.state);
});
test('source and complete dependency identities are pinned',()=>{
 assert.equal(proof.generatorSha256,sha(new URL('scripts/verify-native-effect-remove.py',root)));
 for(const [name,hash] of Object.entries(proof.dependencySha256))assert.equal(sha(new URL('scripts/'+name,root)),hash);
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.deepEqual(proof.gameplayAdapters,[]);
});
test('bounded cases, actual returned branches and explicit unresolved stops',()=>{
 assert.equal(proof.totalCases,85);assert.equal(proof.cases.filter(c=>c.native.phase==='returned').length,79);
 assert.equal(proof.cases.filter(c=>c.native.phase==='logger').length,1);assert.equal(proof.cases.filter(c=>c.native.phase==='active-remove-callback').length,3);assert.equal(proof.cases.filter(c=>c.native.phase==='lua-reference-unref').length,2);
 assert.equal(proof.cases.filter(c=>c.continuation.updateTail).length,12);
});
test('removal does not unlink world lists or free borrowed assets',()=>{
 for(const c of proof.cases){assert.equal(c.native.worldUnchanged,true);assert.equal(c.native.rngUnchanged,true);assert.equal(c.continuation.previousActorsUnchanged,true);assert.equal(c.continuation.sharedDefinitionsUnchanged,true);assert.equal(c.continuation.heapUnchanged,true);}
});
test('self and non-effect variants do not preserve sound; removed neighbors still do',()=>{
 for(const c of proof.cases.filter(c=>c.input.selfVariant!==35))assert.deepEqual(c.native.stopIds,[837,846]);
 const c=proof.cases.find(c=>c.input.neighbors.length===2&&c.input.neighbors.every(n=>n.removed)&&c.input.neighbors[0].variant===60&&c.input.neighbors[1].variant===161);assert.deepEqual(c.native.stopIds,[]);
 for(const c of proof.cases.filter(c=>c.input.neighbors.some(n=>n.type===9)))assert.deepEqual(c.native.stopIds,[837,846]);
});
test('exact removal bytes preserve already nonzero removal value and active byte',()=>{
 for(const c of proof.cases.filter(c=>c.native.callbackEntered)){
  const old=c.prepared.state.words[0x170/4],next=c.native.state.words[0x170/4];
  assert.equal((next>>>16)&255,0);assert.equal(next>>>24,(old>>>24)||1);assert.equal(next&0xffff,old&0xffff);
 }
});
test('paused OpenAL source only stops when wrapper playing flag requests it',()=>{
 const a=proof.cases.find(c=>c.input.sounds[0].samples[0]?.present&&c.input.sounds[0].samples[0].handle===1200&&c.input.sounds[0].samples[0].deviceState===0x1013&&c.input.sounds[0].samples[0].playing===0);
 const b=proof.cases.find(c=>c.input.sounds[0].samples[0]?.present&&c.input.sounds[0].samples[0].handle===1200&&c.input.sounds[0].samples[0].deviceState===0x1013&&c.input.sounds[0].samples[0].playing===1);
 assert.equal(a.native.sounds[0].samples[0].deviceState,0x1013);assert.equal(b.native.sounds[0].samples[0].deviceState,0x1014);
 assert.ok(!a.native.commands.some(c=>c.name==='alSourceStop'&&c.args[0]===1200));assert.ok(b.native.commands.some(c=>c.name==='alSourceStop'&&c.args[0]===1200));
});
test('missing samples stop at logger before entity flags or callback change',()=>{
 const c=proof.cases.find(c=>c.native.phase==='logger');assert.equal(c.native.callbackEntered,false);assert.deepEqual(c.native.state,c.prepared.state);assert.deepEqual(c.native.commands,[]);
});
test('disabled preload and absent sound table entries do not change slots',()=>{
 const c=proof.cases.find(c=>!c.input.sounds[0].preloaded);assert.deepEqual(c.native.sounds[0],c.prepared.sounds[0]);
 const d=proof.cases.find(c=>c.input.tableSize===497);assert.deepEqual(d.native.commands,[]);assert.deepEqual(d.native.sounds,[]);assert.equal(d.native.phase,'returned');
});
test('unresolved references are not freed and callbacks are not fabricated',()=>{
 for(const c of proof.cases.filter(c=>c.native.phase==='lua-reference-unref')){assert.equal(c.native.luaReference,true);assert.equal(c.native.boundary,'0x5d24f6');assert.equal(c.continuation.heapUnchanged,true);}
 for(const c of proof.cases.filter(c=>c.native.phase==='active-remove-callback')){assert.equal(c.native.boundary,'0x874f60');assert.equal(c.continuation.updateTail,null);}
});
test('post-remove tail includes landing, lifetime and accelerated clock',()=>{
 const rows=proof.cases.filter(c=>c.continuation.updateTail);
 assert.ok(rows.some(c=>c.continuation.updateTail.state.words[0x45c/4]===0&&c.input.updatePhysics.lifetime===1));
 assert.ok(rows.some(c=>c.continuation.updateTail.state.words[0x168/4]&8));assert.ok(rows.some(c=>c.input.setup.gore.challenge22));
});
for(const [name,mutate] of Object.entries({
 wrongType:q=>q.state.words[10]=9,missingWord:q=>q.state.words.pop(),badWord:q=>q.state.words[0]=-1,
 hugeTable:q=>q.tableSize=848,missingRecord:q=>q.sounds.pop(),wrongRecord:q=>q.sounds[0].id=10,
 aliasHandle:q=>q.sounds[1].samples[0].handle=q.sounds[0].samples[0].handle,
 badSource:q=>q.sounds[0].samples[0].deviceState=1,missingLua:q=>delete q.callback,
 badList:q=>q.neighbors[0].self='no',tooManySamples:q=>q.sounds[0].samples=Array(8).fill(q.sounds[0].samples[0]),
}))test('reject unverified remove fixture '+name,()=>{const q=structuredClone(proof.cases[0].prepared);mutate(q);assert.throws(()=>nativeEffectRemove(q));});
for(const room of [{shape:1,type:0},{shape:null,type:1},{}])test('post-remove geometry must remain explicit '+JSON.stringify(room),()=>{
 assert.throws(()=>nativeRemovedGoreTail(proof.cases.find(c=>c.continuation.updateTail).native.state,room));
});
