import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeWorldRegister} from '../native-world-register.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-world-register-evidence.json',root),'utf8'));
const hash=n=>crypto.createHash('sha256').update(fs.readFileSync(new URL(n,root))).digest('hex');
test('fixed world providers, predecessor hashes, and explicit CRT feature mode',()=>{
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.equal(proof.generatorSha256,hash('scripts/verify-native-world-register.py'));assert.deepEqual(proof.gameplayAdapters,[]);
 for(const [n,h] of Object.entries(proof.dependencySha256))assert.equal(hash('scripts/'+n),h);
 for(const a of ['0x418500','0x417630','0x417670','0x41b570','0x41cc60','0x415d20','0x7078f0','0x10090de0'])assert.ok(proof.helperCalls[a]>0,a);
 assert.deepEqual(proof.crtFloor,{address:'0x10090de0',featureLevel:2,gameConversionFeatureLevel:0});
});
for(const [i,row] of proof.cases.entries())test(`native world ${i}: ${row.label}`,()=>assert.deepEqual(nativeWorldRegister(row.input),row.native));
test('world model does not mutate prepared state or silently accept missing data',()=>{
 const q=structuredClone(proof.cases[0].input),old=structuredClone(q);nativeWorldRegister(q);assert.deepEqual(q,old);
 for(const edit of [x=>x.calls=[],x=>x.entities=[null],x=>x.entities[0].y=NaN,x=>x.entities[0].vtableType=999,x=>x.lists.sorted.capacity=-1,x=>x.cache=[{key:[1],owned:false,values:[]}],x=>x.mode=4]){const v=structuredClone(q);edit(v);assert.throws(()=>nativeWorldRegister(v));}
});
test('world registration is not integrated into playable runtime or offline build',()=>{
 for(const name of ['game.js','main.js','scripts/build-portable.mjs'])assert.doesNotMatch(fs.readFileSync(new URL(name,root),'utf8'),/native-world-register/);
});

const last=i=>nativeWorldRegister(proof.cases[i].input).steps.at(-1);
test('ordinary, priority and active-update lists are not interchangeable',()=>{
 assert.deepEqual(last(0).lists,{ordinary:[0],priority:[],updates:[0],sorted:[0],familiar206:[]});
 const q=structuredClone(proof.cases[0].input);q.entities[0].active=2;q.lists.updates.values=[0,0,0];q.entities[0].flagsLo=8;
 const r=nativeWorldRegister(q).steps[0];assert.equal(r.entities[0].active,2);assert.deepEqual(r.lists.updates,[]);assert.deepEqual(r.lists.sorted,[]);
});
test('capacity failure preserves partial effects rather than rolling back or growing silently',()=>{
 assert.equal(last(36).entities[0].active,0);assert.equal(last(39).entities[0].active,1);assert.deepEqual(last(39).lists.ordinary,[0]);assert.deepEqual(last(39).lists.sorted,[]);
 assert.deepEqual(last(38).lists.sorted,[0]);assert.deepEqual(last(38).lists.updates,[]);
});
test('query invalidation frees exact/wildcards and preserves unrelated signed keys',()=>{
 for(const i of [43,46]){const r=last(i);assert.deepEqual(r.erased,[0,1,2]);assert.deepEqual(r.cache,[3,6,4,5]);assert.equal(r.cacheBytesDelta,i===43?-144:-168);assert.equal(r.freedAllocations,i===43?3:5);}
});
test('factory continuation assigns room ID and wraps only the next counter',()=>{
 for(const i of [71,72,73,74]){const r=last(i);assert.equal(r.entities[0].id,0xffffffff);assert.equal(r.nextId,0);assert.equal(r.entities[0].active,1);assert.equal(r.cacheBytesDelta,-56);assert.equal(proof.cases[i].continuation.returned,true);}
});
test('real post-spawn side effects stop before new effects or active event queries',()=>{
 for(const i of [75,76,83]){assert.equal(last(i).boundary,'0x7079c0');assert.equal(last(i).entities[0].active,1);}
 assert.equal(last(77).phase,'returned');assert.equal(last(78).boundary,'0x9e24a0');
});
test('deletion rotations and complete cache release are exercised in both directions',()=>{
 for(const a of ['0x415fe0','0x415f80'])assert.ok(proof.helperCalls[a]>0,a);
 for(const i of [84,85]){const r=last(i);assert.deepEqual(r.cache,[]);assert.equal(r.erased.length,7);assert.equal(r.cacheBytesDelta,-360);assert.equal(r.freedAllocations,10);}
});
test('equal depth inserts before existing entries; re-registering does not sort twice',()=>{
 const r=last(86);assert.deepEqual(r.lists.sorted,[2,1,0]);assert.deepEqual(r.lists.updates,[1,2,0]);assert.deepEqual(r.lists.familiar206,[2]);assert.equal(r.enemyCount,6);assert.equal(r.bossCount,3);
});
test('counts use the real player-mode predicate and uint32 wrapping',()=>{
 assert.deepEqual([79,80,81,82].map(i=>last(i).enemyCount),[4,4,5,5]);assert.equal(last(87).enemyCount,0);assert.equal(last(87).bossCount,0);
});
