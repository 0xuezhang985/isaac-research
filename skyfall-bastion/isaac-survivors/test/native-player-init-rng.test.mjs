import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {nativePlayerInitRng} from '../native-player-init-rng.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-player-init-rng-evidence.json',root),'utf8'));
const sha=p=>createHash('sha256').update(fs.readFileSync(p)).digest('hex');
const completed=proof.cases.filter(c=>c.native.projection);
for(const [i,c] of proof.cases.entries())test(`original manager to Player.Init RNG ${i}: ${c.label}`,()=>{
 const before=structuredClone(c.input);
 if(c.native.projection)assert.deepEqual(nativePlayerInitRng(c.input),c.native.projection);
 else assert.throws(()=>nativePlayerInitRng(c.input));
 assert.deepEqual(c.input,before);
});
test('original generator and transitive dependencies pinned',()=>{
 assert.equal(proof.generatorSha256,sha(new URL('scripts/verify-native-player-init-rng.py',root)));
 for(const [n,h] of Object.entries(proof.dependencySha256))assert.equal(sha(new URL('scripts/'+n,root)),h);
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.deepEqual(proof.gameplayAdapters,[]);
});
test('15 actual same-stack prefixes and a zero-seed logger stop, not full Init',()=>{
 assert.equal(proof.totalCases,16);assert.equal(completed.length,15);
 assert.ok(completed.every(c=>c.native.phase==='base-init'&&c.native.boundary==='0x6a93a0'));
 const c=proof.cases.at(-1);assert.equal(c.input.seed,0);assert.equal(c.native.phase,'unrecovered-call');assert.equal(c.native.boundary,'0xa112c0');assert.equal(c.native.projection,null);assert.equal(c.native.growth.length,0);
});
test('four selected XML spans, holes are not deleted or implemented items',()=>{
 assert.deepEqual(proof.sourceExtents.map(x=>[x.kind,x.span]),[['collectibles',733],['trinkets',190],['pillEffects',50],['cards',98]]);
 assert.deepEqual(proof.sourceExtents.map(x=>x.records),[721,188,50,98]);assert.ok(proof.sourceExtents[0].holes.includes(0));
 assert.deepEqual(proof.vectorOffsets,[0x1770,0x177c,0x1788,0x1794]);assert.deepEqual(proof.tableOffsets,[0x2a404,0x2a410,0x2a434,0x2a428]);
 assert.ok(proof.cases.slice(0,8).every(c=>JSON.stringify(c.input.counts)==='[733,190,50,98]'));
});
test('actual base Init receives fifth root seed, independent of per-table lengths',()=>{
 const rows=completed.filter(c=>c.input.seed===1),base=rows[0].native.continuation;
 for(const c of rows)assert.deepEqual(c.native.continuation,base);
 assert.equal(base.arguments[3],3424292274);assert.equal(base.returnAddress,'0x755b16');assert.equal(base.constructorStackReturn,'0x9b9035');assert.equal(base.managerCount,1);
});
test('sibling RNG streams preserve the shared prefix when other spans change',()=>{
 const base=completed[0];
 for(const c of completed.filter(c=>c.input.seed===1))for(let g=0;g<4;g++){
  const length=Math.min(c.input.counts[g],base.input.counts[g]);assert.deepEqual(c.native.vectors[g].records.slice(0,length),base.native.vectors[g].records.slice(0,length));
 }
});
test('original vector growth is real allocation and exact sized release, leaving four buffers',()=>{
 for(const {native:n} of completed){
  assert.equal(n.allocations.length,n.growth.length);assert.equal(n.frees.length,n.growth.length-4);
  assert.equal(new Set(n.allocations.map(x=>x.address)).size,n.allocations.length);assert.equal(new Set(n.frees.map(x=>x.address)).size,n.frees.length);
  for(const x of n.frees)assert.deepEqual(x,n.allocations.find(a=>a.address===x.address));
  assert.ok(n.vectors.every(v=>v.unusedCapacityUntouched));
  assert.ok(n.growth.every(g=>g.oldSize===g.oldCapacity&&g.size===g.oldSize+1&&g.returnedInsertedIndex===g.oldSize));
 }
});
test('large buffers cross 4096-byte boundary with actual 32-byte alignment',()=>{
 assert.ok(completed.some(c=>c.native.allocations.some(a=>a.bytes>8192)));
 for(const c of completed)for(const v of c.native.vectors)if(v.capacity*16>=4096)assert.equal(v.aligned,true);
 assert.deepEqual(completed[0].native.vectors.map(x=>x.capacity),[1066,211,63,141]);
});
test('no config contents or global MT are used, and only expected Player bytes change',()=>{
 for(const {native:n} of proof.cases){
  assert.equal(n.configRecordsRead,0);assert.equal(n.tablesUnchanged,true);assert.equal(n.rngUnchanged,true);assert.equal(n.redzonesUnchanged,true);assert.equal(n.sharedDefinitionsUnchanged,true);
  assert.ok(n.changedOffsets.every(o=>o>=0x13c0&&o<0x13c4||o>=0x1770&&o<0x17a0||o>=0x1aec&&o<0x1af0));
 }
});
test('each emitted RNG record retains the original 5/9/7 shift tuple',()=>{
 for(const c of completed)for(const v of c.native.vectors){assert.equal(v.records.length,v.size);assert.ok(v.records.every(r=>r[0]!==0&&r.slice(1).join(',')==='5,9,7'));}
});
for(const [name,mutate] of Object.entries({zero:q=>q.seed=0,negative:q=>q.seed=-1,overflow:q=>q.seed=0x100000000,fractional:q=>q.seed=1.1,missingSeed:q=>delete q.seed,short:q=>q.counts.pop(),extra:q=>q.counts.push(1),empty:q=>q.counts[0]=0,negativeCount:q=>q.counts[1]=-1,large:q=>q.counts[3]=1025,fractionalCount:q=>q.counts[2]=1.5,missingCounts:q=>delete q.counts}))test('reject unverified RNG prefix '+name,()=>{
 const q=structuredClone(completed[0].input);mutate(q);assert.throws(()=>nativePlayerInitRng(q));
});
