import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeEntityInit} from '../native-entity-init.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-entity-init-evidence.json',root),'utf8'));
const hash=p=>crypto.createHash('sha256').update(fs.readFileSync(new URL(p,root))).digest('hex');
const base=()=>structuredClone(proof.cases[0].input);
test('pinned PE/CRT/dependencies and original Init providers, explicit OS not gameplay adapters',()=>{
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.equal(proof.crtSha256,'c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0');
 assert.equal(proof.generatorSha256,hash('scripts/verify-native-entity-init.py'));for(const [n,h] of Object.entries(proof.dependencySha256))assert.equal(hash('scripts/'+n),h);
 assert.deepEqual(proof.gameplayAdapters,[]);assert.equal(proof.osImports.length,4);
 for(const a of ['0x6a93a0','0x6a98b0','0x694fb0','0x416440','0x69ba90','0x6ac2a0','0x60c800','0x4358b0','0x40c5c0','0x40cb50','0x4e47c0'])assert.ok(proof.helperCalls[a]>0,a);
});
for(const [i,row] of proof.cases.entries())test(`native init ${i}: ${row.label}`,()=>assert.deepEqual(nativeEntityInit(row.input),row.native));
test('same dimensions skip shape regeneration even with different requested count',()=>{
 const q=base();q.entry='shape';q.shapeRequest={...q.oldShape,vertices:32};const r=nativeEntityInit(q).result;assert.equal(r.phase,'returned');assert.equal(r.points.length,1);
});
test('shape growth preserves produced prefix and stops rather than fabricating allocation',()=>{
 const q=base();q.shapeCapacity=2;q.points=[];const r=nativeEntityInit(q).result;assert.equal(r.phase,'shape-growth');assert.equal(r.points.length,2);assert.equal(r.boundary,'0x42f430');
});
test('base resets pending damage but preserves active byte and initializes independent entity RNG',()=>{
 const q=base();q.fillWord=0x12345678;q.request.seed=0xabcdef01;const r=nativeEntityInit(q).result;assert.equal(r.phase,'returned');assert.equal(r.pointers.pendingCount,0);assert.equal(r.words[0x170/4]&255,0x78);assert.deepEqual(r.words.slice(0x3dc/4,0x3f0/4),[0xabcdef01,4,3,17,0xabcdef01]);
});
test('cold resources and bad collision strings remain real stop boundaries',()=>{
 const q=base();q.configs[0].loaded=false;assert.equal(nativeEntityInit(q).result.phase,'resource-load');q.configs[0].loaded=true;q.configs[0].gridClass='WALLS';assert.equal(nativeEntityInit(q).result.phase,'logger');
});
test('reference destructor frees zero-payload last owner, with two real lock cycles',()=>{
 const q=base();q.entry='effect';q.oldExtra={strong:1,weak:1,payload:false};const r=nativeEntityInit(q).result;assert.equal(r.oldRef.freed,true);assert.equal(r.pointers.extraHolder,'new');assert.equal(r.lockEvents.filter(x=>x.api==='EnterCriticalSection').length,2);assert.deepEqual(r.heapEvents.filter(x=>x.action==='free').map(x=>x.kind),['old-lock','old-ref','old-vector']);
});
test('factory continuation preserves active byte and death global MT across common Init',()=>{
 const row=proof.cases.find(x=>x.input.entry==='joined'&&x.input.factorySetup.entry==='death'),r=nativeEntityInit(row.input);assert.equal(r.result.phase,'animation-bind');assert.equal(r.result.words[0x170/4]&255,r.prior.steps[0].init.active);assert.equal(r.result.globalRngUnchanged,true);assert.equal(r.result.words[0x3ec/4],r.prior.steps[0].init.seed);
});
test('prepared domains reject invalid state and input remains unchanged',()=>{
 const q=base(),copy=structuredClone(q);nativeEntityInit(q);assert.deepEqual(q,copy);
 for(const change of [q=>q.shapeCapacity=0,q=>q.configs[0].radius=NaN,q=>q.configs.push({...q.configs[0]}),q=>q.shapeRequest.vertices=1000000,q=>q.oldExtra={strong:1,weak:0,payload:false},q=>q.configs[0].gridClass='中文',q=>q.entry='whole-game']){const x=base();change(x);assert.throws(()=>nativeEntityInit(x));}
});
test('isolated module is not wired into Game or portable build',()=>{
 for(const n of ['game.js','main.js','scripts/build-portable.mjs'])assert.doesNotMatch(fs.readFileSync(new URL(n,root),'utf8'),/native-entity-init/);
});
