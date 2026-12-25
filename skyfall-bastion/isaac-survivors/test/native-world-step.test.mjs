import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {nativeWorldStep} from '../native-world-step.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-world-step-evidence.json',root),'utf8'));
const sha=p=>createHash('sha256').update(fs.readFileSync(p)).digest('hex');
for(const [i,c] of proof.cases.entries())test(`original world step ${i}: ${c.label}`,()=>{
 const before=structuredClone(c.prepared);assert.deepEqual(nativeWorldStep(c.prepared),c.native);assert.deepEqual(c.prepared,before);
});
test('source and dependency identities pinned; no gameplay adapters',()=>{
 assert.equal(proof.generatorSha256,sha(new URL('scripts/verify-native-world-step.py',root)));
 for(const [name,hash] of Object.entries(proof.dependencySha256))assert.equal(sha(new URL('scripts/'+name,root)),hash);
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.deepEqual(proof.gameplayAdapters,[]);
});
test('54 cases distinguish 17 filtered returns from 37 actual Player.Update stops',()=>{
 assert.equal(proof.totalCases,54);assert.equal(proof.cases.filter(c=>c.native.phase==='returned').length,17);
 assert.equal(proof.cases.filter(c=>c.native.boundary==='0x782af0').length,37);
 for(const c of proof.cases.filter(c=>c.input.mode===0))assert.equal(c.native.phase,'unrecovered-call');
});
test('cache nodes and only owned payloads freed before either boundary',()=>{
 for(const c of proof.cases){
  assert.equal(c.native.state.cacheSize,0);
  assert.deepEqual(c.resources.cacheFreedSizes,Array.from({length:c.input.cacheCount},()=>c.input.cacheOwned?[48,8]:[48]).flat());
  const returned=c.native.phase==='returned';
  assert.deepEqual(c.resources.newAllocations,returned?[28,32,68]:[]);
  assert.deepEqual([...c.resources.allFreedSizes].sort((a,b)=>a-b),[...c.resources.cacheFreedSizes,...(returned?[28,32,52,168,8]:[])].sort((a,b)=>a-b));
 }
});
test('filtered cleanup unlinks all three lists, resets shape and preserves removal flag',()=>{
 for(const c of proof.cases.filter(c=>c.native.phase==='returned')){
  assert.deepEqual(c.native.state.lists,{ordinary:[0],priority:[],updates:[0],sorted:[0],familiar206:[]});
  assert.equal(c.native.state.actors[1].words[0x170/4],0x1000100);assert.deepEqual(c.resources.shapeCounts,[8,0]);
  assert.equal(c.native.state.actors[1].base.animationPresent,false);assert.equal(c.native.state.enemyCount,0);assert.equal(c.native.state.bossCount,0);
  assert.equal(c.resources.originalStackPreserved,true);assert.deepEqual(c.native.playerFlags,c.prepared.playerFlags);
 }
});
test('normal dispatch never skips or fakes player update to reach cleanup',()=>{
 for(const c of proof.cases.filter(c=>c.native.phase==='unrecovered-call')){
  assert.deepEqual(c.native.state.actors[1],c.prepared.actors[1]);assert.deepEqual(c.native.state.lists,c.prepared.lists);
  assert.equal(c.native.playerFlags[0],0x4000);assert.equal(c.native.playerFlags[1],c.prepared.playerFlags[1]);
  assert.deepEqual(c.resources.shapeCounts,[8,8]);assert.ok(!c.native.events.some(e=>e.function==='0x60abb0'));
 }
});
test('original pre-update is ordered before update; mode and flags control both',()=>{
 for(const c of proof.cases){
  const calls=c.native.events.filter(e=>e.actor===0),eligible=c.input.mode===0||c.input.firstFlagsHi===0x1000;
  assert.deepEqual(calls.map(e=>e.function),eligible?['0x6ae7d0','0x5d4380']:[]);
  if(!eligible)assert.deepEqual(c.native.state.actors[0],c.prepared.actors[0]);
  else for(const [dest,src] of [[0x38c,0x33c],[0x390,0x340],[0x394,0x360],[0x398,0x364]])assert.equal(c.native.state.actors[0].words[dest/4],c.prepared.actors[0].words[src/4]);
 }
});
test('freeze suppresses clock increment, not the world-dispatched movement',()=>{
 const rows=proof.cases.filter(c=>c.input.firstFlagsLo===0x4000);assert.equal(rows.length,2);
 for(const c of rows){assert.equal(c.prepared.actors[0].words[0x3a4/4],c.native.state.actors[0].words[0x3a4/4]);assert.notEqual(c.prepared.actors[0].words[0x33c/4],c.native.state.actors[0].words[0x33c/4]);}
 assert.ok(proof.cases.some(c=>c.prepared.environment.challenge22&&c.native.state.actors[0].words[0x3a4/4]===0x40370a3d));
});
test('no MT draws or mutation of borrowed animation definitions',()=>{
 for(const c of proof.cases){assert.equal(c.native.rngUnchanged,true);assert.equal(c.resources.sharedDefinitionsUnchanged,true);}
});
for(const [name,mutate] of Object.entries({
 mode:q=>q.mode=2,missingPlayer:q=>q.environment.playerCount=0,extraActor:q=>q.actors.push(q.actors[0]),
 missingWord:q=>q.actors[0].words.pop(),badWord:q=>q.actors[0].words[0]=-1,wrongType:q=>q.actors[0].words[10]=10,
 wrongVariant:q=>q.actors[0].words[11]=60,wrongSubtype:q=>q.actors[0].words[12]=1,
 reorderedWorld:q=>q.lists.updates.reverse(),extraEntities:q=>q.environment.extraEntityCount=1,
 profile:q=>q.environment.profileActive=true,references:q=>q.environment.cleanupRefsNull=false,
 room:q=>q.environment.roomShape=9,roomType:q=>q.environment.roomType=1,roomSpeed:q=>q.environment.roomSpeedMode=2,
 unknownFlags:q=>q.actors[0].words[0x16c/4]=0x40000,activeTimer:q=>q.actors[0].words[0x1f4/4]=1,
 removedFirst:q=>q.actors[0].words[0x170/4]|=0x1000000,liveSecond:q=>q.actors[1].words[0x170/4]=0x10101,
 movingAnimation:q=>q.actors[0].animationSpeedBits=0x3f800000,animationEvent:q=>q.actors[0].base.events=1,
 hugePhysics:q=>q.actors[0].words[0x410/4]=0x7f800000,missingEnvironment:q=>delete q.environment,
}))test('reject unverified world state '+name,()=>{const q=structuredClone(proof.cases[0].prepared);mutate(q);assert.throws(()=>nativeWorldStep(q));});
