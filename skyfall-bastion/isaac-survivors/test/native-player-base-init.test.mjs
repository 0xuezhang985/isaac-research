import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {nativePlayerBaseInit} from '../native-player-base-init.js';
import {nativePlayerInitRng} from '../native-player-init-rng.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-player-base-init-evidence.json',root),'utf8'));
const sha=p=>createHash('sha256').update(fs.readFileSync(p)).digest('hex');
const complete=proof.cases.filter(c=>c.native.projection);
for(const [i,c] of proof.cases.entries())test(`original Player Base.Init ${i}: ${c.label}`,()=>{
 const before=structuredClone(c.input);
 if(c.native.projection)assert.deepEqual(nativePlayerBaseInit(c.input),c.native.projection);
 else assert.throws(()=>nativePlayerBaseInit(c.input));
 assert.deepEqual(c.input,before);
});
test('original generator, transitive dependencies and PE pinned',()=>{
 assert.equal(proof.generatorSha256,sha(new URL('scripts/verify-native-player-base-init.py',root)));
 for(const [n,h] of Object.entries(proof.dependencySha256))assert.equal(sha(new URL('scripts/'+n,root)),h);
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.deepEqual(proof.gameplayAdapters,[]);
});
test('ten real returns to Player.Init, two genuine cold resource stops',()=>{
 assert.equal(proof.totalCases,12);assert.equal(complete.length,10);
 for(const c of complete){assert.equal(c.native.phase,'returned-to-player-init');assert.equal(c.native.boundary,'0x755b16');assert.equal(c.native.stackRestored,true);}
 for(const c of proof.cases.filter(c=>!c.native.projection)){assert.equal(c.native.phase,'cold-resource');assert.equal(c.native.boundary,'0x40ea50');assert.equal(c.native.shape.size,0);assert.deepEqual(c.native.allocations,[]);assert.ok(!c.native.calls.some(x=>x.function==='0x7579c0'));}
});
test('actual config and Player color virtual calls, not Effect substitutes',()=>{
 for(const c of complete)assert.deepEqual(c.native.calls.map(x=>x.function),['0x6a93a0','0x6a98b0','0x694fb0','0x69ba90','0x694fb0','0x6ac2a0','0x7579c0']);
 assert.ok(proof.snippets.some(x=>x.name.startsWith('player-base-00694230')));assert.ok(proof.snippets.some(x=>x.name.startsWith('player-base-007579c0')));
});
test('four RNG vectors survive unchanged and supply the fifth root seed',()=>{
 for(const c of proof.cases){
  assert.deepEqual(c.native.baseArguments,nativePlayerInitRng(c.input).continuation.arguments);
  assert.equal(c.input.baseSeed,c.native.baseArguments[3]);assert.equal(c.native.rngVectorsUnchanged,true);assert.equal(c.native.globalRngUnchanged,true);assert.equal(c.native.managerCount,1);assert.equal(c.native.originalPlayerInitReturn,'0x9b9035');
 }
});
test('selected XML shadow16 normalizes to .16, while friction1 is not speed',()=>{
 assert.equal(proof.selectedConfig.shadowScale,.16);assert.equal(proof.selectedConfig.friction,1);
 const first=complete[0].native.projection.words,changed=complete.find(c=>c.input.config.friction===.5).native.projection.words;
 assert.equal(first[0x15c/4],0x3e23d70a);assert.equal(first[0x368/4],0x3f800000);assert.equal(first[0x36c/4],0x3f800000);
 assert.equal(changed[0x15c/4],0x3ea3d70a);assert.equal(changed[0x368/4],0x3f000000);assert.equal(changed[0x36c/4],0x3f000000);
 assert.equal(first[0x37c/4],0x40a00000);assert.equal(first[0x380/4],0x41200000);assert.equal(first[0x384/4],0x41200000);
});
test('empty shape grows into 40 ordered points through real allocation and free',()=>{
 for(const c of complete){const p=c.native.projection;
  assert.equal(p.shape.size,40);assert.equal(p.shape.capacity,42);assert.deepEqual(p.shape.shapeBits,[0x41200000,0x3f800000,0x3f800000]);
  assert.equal(p.allocations.length,p.growthTrace.length);assert.equal(p.frees.length,p.allocations.length-1);assert.deepEqual(p.frees,p.allocations.slice(0,-1));assert.ok(p.shape.tailWords.every(v=>v===0xa5a5a5a5));
  assert.deepEqual(p.growthTrace[0],{size:0,capacity:0});assert.equal(p.words[0x184/4],5);
 }
});
test('frame is copied but active flag and player-specific tail are not initialized yet',()=>{
 for(const c of complete){const w=c.native.projection.words;assert.equal(w[0x328/4],c.input.frame);assert.equal(w[0x170/4]&255,0);assert.equal(c.native.playerTailUnchanged,true);assert.ok(c.native.changedOffsets.every(o=>o<0x41c));}
});
test('actual constructor preserves unwritten config bytes, resources and tables are immutable',()=>{
 for(const c of complete){const w=c.native.projection.configConstructorWords;assert.equal(w.length,90);assert.equal(w[0x24/4],0);assert.equal(w[0x4c/4],0);assert.equal(w[0x3c/4],0x3f800000);assert.equal(w[0x40/4],0x3f800000);assert.equal(w[0x2c/4],0xa5a5a500);assert.equal(w[0xb0/4],0xa5a5a500);}
 for(const c of proof.cases)for(const k of ['configAndTablesUnchanged','sharedDefinitionsUnchanged','redzonesUnchanged'])assert.equal(c.native[k],true);
});
for(const [name,mutate] of Object.entries({cold:q=>q.loaded=false,missingReady:q=>delete q.loaded,seed:q=>q.seed=0,baseSeed:q=>q.baseSeed=0,short:q=>q.beforeWords.pop(),invalidWord:q=>q.beforeWords[0]=-1,geometry:q=>q.config.vertices=39,resource:q=>q.config.filename='other.anm2',unpreparedShape:q=>q.beforeWords[0x178/4]=12,liveReference:q=>q.beforeWords[0x408/4]=12,badShadow:q=>q.config.shadowScale=NaN,badFriction:q=>q.config.friction=3,emptySpan:q=>q.counts[0]=0,frame:q=>q.frame=.5}))test('reject unverified Player Base.Init '+name,()=>{
 const q=structuredClone(complete[0].input);mutate(q);assert.throws(()=>nativePlayerBaseInit(q));
});
