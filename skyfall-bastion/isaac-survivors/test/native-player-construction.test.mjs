import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {nativePlayerConstruction} from '../native-player-construction.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-player-entry-evidence.json',root),'utf8'));
const sha=p=>createHash('sha256').update(fs.readFileSync(p)).digest('hex');
for(const [i,c] of proof.cases.entries())test(`original Player construction ${i}: ${c.label}`,()=>{
 const before=structuredClone(c.input);
 if(c.native.projection)assert.deepEqual(nativePlayerConstruction(c.input),c.native.projection);
 else assert.throws(()=>nativePlayerConstruction(c.input));
 assert.deepEqual(c.input,before);
});
test('generator/dependency and source identities are pinned',()=>{
 assert.equal(proof.generatorSha256,sha(new URL('scripts/verify-native-player-entry.py',root)));
 for(const [name,hash] of Object.entries(proof.dependencySha256))assert.equal(sha(new URL('scripts/'+name,root)),hash);
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.deepEqual(proof.gameplayAdapters,[]);
});
test('21 direct constructor returns, 3 true Init stops and 2 cold stops remain separate',()=>{
 assert.equal(proof.totalCases,26);assert.equal(proof.cases.filter(c=>c.native.phase==='returned').length,21);
 assert.equal(proof.cases.filter(c=>c.native.phase==='player-init').length,3);
 const cold=proof.cases.filter(c=>c.input.resources!=='warm');assert.deepEqual(cold.map(c=>c.native.boundary),['0x40ed50','0xa69950']);assert.ok(cold.every(c=>c.native.projection===null));
});
test('original allocation caller appends actual constructed Player before Init',()=>{
 for(const c of proof.cases.filter(c=>c.input.entry==='manager')){
  const x=c.native.continuation;assert.equal(c.native.boundary,'0x755470');assert.deepEqual(x.arguments,[1,0,0,c.input.seed]);assert.equal(x.playerIndex,0);assert.equal(x.controllerIndex,0);assert.equal(x.managerCount,1);assert.equal(x.managerCapacity,2);assert.equal(x.remainingSlotUnchanged,true);assert.equal(x.actualAllocationBytes,0x2f04);
  assert.equal(x.managerIsGameMember,true);assert.equal(x.returnAddress,'0x9b9035');assert.ok(c.native.calls.some(x=>x.function==='0x753da0'&&x.returnAddress==='0x9b8fdb'));
 }
});
test('constructor produces 18 Sprite objects and 59 strings without aliasing owners',()=>{
 for(const c of proof.cases.filter(c=>c.native.projection)){
  const p=c.native.projection;assert.equal(p.spriteConstruction.length,18);assert.deepEqual(p.spriteConstruction.map(s=>s.offset),proof.spriteOffsets);assert.equal(p.strings.length,59);assert.equal(c.native.calls.filter(x=>x.function==='0x40c380').length,59);assert.equal(p.ownerSelf,true);
 }
});
test('warm resource metadata and actual shared image reference increments',()=>{
 assert.equal(proof.metadata.filename,'001.000_Player.anm2');assert.equal(proof.metadata.layers.length,15);assert.equal(proof.metadata.channels.length,8);assert.equal(proof.metadata.animationCount,39);assert.equal(proof.metadata.eventCount,4);
 for(const c of proof.cases.filter(c=>c.native.projection)){assert.equal(c.native.cacheRefDelta,2);assert.deepEqual(c.native.imageRefDeltas,[29,3]);}
});
test('raw Player storage is not globally zeroed or initialized for gameplay',()=>{
 const c=proof.cases.find(c=>c.input.entry==='direct'&&c.input.storageWords[0]===0xa5a5a5a5);
 assert.equal(c.native.rawWords[0x28/4],0);assert.equal(c.native.rawWords[0x13c0/4],0xa5a5a5a5);assert.equal(c.native.rawWords[0x2efc/4],0xa5a5a5a5);assert.equal(c.native.untouchedBytes,4501);
 assert.equal(c.native.rawWords[0x2ef0/4],0xa5a5a501);assert.equal(c.native.rawWords[0x170/4],0xa500a500);
});
test('all native paths preserve redzones, shared definitions and global MT',()=>{
 for(const c of proof.cases){assert.equal(c.native.redzonesUnchanged,true);assert.equal(c.native.sharedDefinitionsUnchanged,true);assert.equal(c.native.rngUnchanged,true);assert.ok(c.native.untouchedBytes>0);}
});
test('18 Sprite and partial-byte projections depend on original raw storage',()=>{
 const rows=proof.cases.filter(c=>c.native.projection&&c.input.entry==='direct');assert.ok(new Set(rows.map(c=>c.native.untouchedSha256)).size>=18);
 for(const c of rows)for(let i=0;i<59;i++){const offset=(0x2914+i*24)/4;assert.deepEqual(c.native.projection.strings[i].slice(1,4),c.input.storageWords.slice(offset+1,offset+4));}
});
for(const [name,mutate] of Object.entries({
 shortStorage:q=>q.storageWords.pop(),invalidWord:q=>q.storageWords[9]=-1,missingGlobals:q=>delete q.globals,
 invalidGlobal:q=>q.globals[0]=1.5,shortGlobals:q=>q.globals.pop(),cold:q=>q.resources='cold-image',
 invalidEntry:q=>q.entry='update',otherCharacter:q=>q.playerType=1,zeroSeed:q=>q.seed=0,
 undefinedSeed:q=>delete q.seed,unpreparedManagerStorage:q=>{q.entry='manager';q.storageWords[8]=123;},
}))test('reject unsupported Player construction '+name,()=>{const q=structuredClone(proof.cases[2].input);mutate(q);assert.throws(()=>nativePlayerConstruction(q));});
