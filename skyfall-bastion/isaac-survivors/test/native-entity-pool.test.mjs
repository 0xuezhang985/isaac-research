import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeEntityPool} from '../native-entity-pool.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-entity-pool-evidence.json',root),'utf8'));
const hash=p=>crypto.createHash('sha256').update(fs.readFileSync(new URL(p,root))).digest('hex');
const base=()=>structuredClone(proof.cases.find(r=>r.input.type===1000&&r.input.entry==='pool').input);
test('pinned source and actual calls; diagnostic and Init boundaries do not return substitutes',()=>{
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.equal(proof.crtSha256,'c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0');
 assert.equal(hash('scripts/verify-native-entity-pool.py'),proof.generatorSha256);
 for(const [name,sha] of Object.entries(proof.dependencySha256))assert.equal(hash('scripts/'+name),sha);
 assert.deepEqual(proof.gameplayAdapters,[]);assert.equal(proof.boundaryImport.returned,false);
 for(const a of ['0x6f0090','0x6b10d0','0x97e7a0','0x6fe410','0x8646e0','0x864abf','0x703330'])assert.ok(proof.helperCalls[a]>0,a);
});
for(const [i,row] of proof.cases.entries())test(`native pool ${i}: ${row.label}`,()=>assert.deepEqual(nativeEntityPool(row.input),row.native));
test('exact full scan is capacity plus two; failed allocation advances cursor',()=>{
 const q=base();q.calls=[1,1];q.pool.activeDefault=1;
 const r=nativeEntityPool(q).steps;assert.deepEqual(r.map(s=>[s.phase,s.freeScans,s.cursor,s.slot]),[['exhausted',1026,1,null],['exhausted',1026,3,null]]);
});
test('selection is not activation and an unchanged free slot is reusable after wrap',()=>{
 const q=base();q.pool.activeDefault=1;q.pool.activeOverrides=[{index:7,value:0}];q.calls=[1,1];
 const r=nativeEntityPool(q).steps;assert.deepEqual(r.map(s=>s.slot),[7,7]);assert.equal(r[1].freeScans,1024);
});
test('all protected slots cause warning, never forced cleanup or fake success',()=>{
 const q=base();q.calls=[0];q.pool.activeDefault=1;q.pool.flagsDefault=0x200000;
 const r=nativeEntityPool(q).steps[0];assert.equal(r.phase,'overwrite-warning');assert.equal(r.overwriteChecks.length,1027);assert.equal(r.cursor,2);assert.equal(r.boundary,'0xa112c0');assert.equal(r.init,null);
});
test('direct pool low-byte policy differs from public factory bit0 mask',()=>{
 const q=base();q.pool.activeDefault=1;q.calls=[2];assert.equal(nativeEntityPool(q).steps[0].phase,'exhausted');q.calls=[256];assert.equal(nativeEntityPool(q).steps[0].phase,'overwrite-typeinfo');
 q.entry='factory';q.factory.flags=2;assert.equal(nativeEntityPool(q).steps[0].phase,'overwrite-typeinfo');q.factory.flags=3;assert.equal(nativeEntityPool(q).steps[0].phase,'exhausted');
});
test('laser-specific flag prevents overwrite independently of common flags',()=>{
 const q=base();q.type=7;q.calls=[0];q.pool.activeDefault=1;q.pool.laserDefault=1;assert.equal(nativeEntityPool(q).steps[0].phase,'overwrite-warning');q.pool.laserDefault=0;assert.equal(nativeEntityPool(q).steps[0].phase,'overwrite-typeinfo');
});
test('factory preserves position/velocity and seed but stops before actual Init',()=>{
 const q=base();q.entry='factory';q.calls=[0];const s=nativeEntityPool(q).steps[0];assert.equal(s.phase,'init-entry');assert.equal(s.init.address,'0x5cdb20');assert.equal(s.init.seed,17);assert.equal(s.init.active,0);assert.deepEqual(s.init.positionBits,s.factoryRequest.positionBits);
});
test('shared original death carries audio then exactly four extra pre-Init global draws',()=>{
 const q=structuredClone(proof.cases.find(r=>r.input.entry==='death').input),r=nativeEntityPool(q);assert.equal(r.audio.steps[0].phase,'returned');assert.equal(r.audio.death.draws.length,1);assert.equal(r.steps[0].draws.length,5);assert.equal(r.steps[0].init.variant,35);assert.equal(r.steps[0].init.seed,r.steps[0].draws[3]);assert.equal(r.steps[0].phase,'init-entry');
});
test('nonpositive emitter count has no draw and genuinely returns',()=>{
 const q=base();q.entry='emitter';q.calls=[0];q.emitter.count=0;const s=nativeEntityPool(q).steps[0];assert.equal(s.phase,'emitter-empty');assert.equal(s.cursor,-1);assert.deepEqual(s.draws,[]);assert.equal(s.rngFinal.index,624);assert.equal(s.factoryRequest,null);
});
test('input and step snapshots do not alias; unsupported states reject explicitly',()=>{
 const q=base(),before=structuredClone(q),r=nativeEntityPool(q);r.steps[0].overwriteChecks.push(99);assert.deepEqual(r.steps[1].overwriteChecks,[]);assert.deepEqual(q,before);
 for(const mutate of [q=>q.type=NaN,q=>q.pool.activeOverrides=[{index:1024,value:0}],q=>q.pool.flagsDefault=-1,q=>q.calls=[],q=>q.factory.position.x=Infinity,q=>q.entry='unknown',q=>q.pool.activeOverrides=[{index:0,value:1},{index:0,value:0}]]){const x=base();mutate(x);assert.throws(()=>nativeEntityPool(x));}
});
test('no runtime or portable integration masquerades as complete entity lifecycle',()=>{
 for(const path of ['game.js','main.js','scripts/build-portable.mjs'])assert.doesNotMatch(fs.readFileSync(new URL(path,root),'utf8'),/native-entity-pool/);
});
