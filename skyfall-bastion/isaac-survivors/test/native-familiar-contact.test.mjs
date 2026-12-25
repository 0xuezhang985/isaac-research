import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {gunzipSync} from 'node:zlib';
import crypto from 'node:crypto';
import {nativeOrbitalContactConfig,clearNativeOrbitalHits,nativeOrbitalContact,nativeFamiliarCollisionId} from '../native-familiar-contact.js';
const base='F:/xuhuohua/isaac-re-familiar-collision-20261024/';
const raw=JSON.parse(fs.readFileSync(base+'contact-b.json','utf8'));
const distant=JSON.parse(gunzipSync(fs.readFileSync('qa/box-friends-10354/contact.json.gz')));
const family=JSON.parse(gunzipSync(fs.readFileSync('qa/orbital-family-10355/contact.json.gz')));
const identity=JSON.parse(fs.readFileSync(base+'collision-id-a.json','utf8'));
const sha=p=>crypto.createHash('sha256').update(fs.readFileSync(p)).digest('hex');
const state=q=>({...q,id:q.id??7,hits:new Set(),items:Object.fromEntries((q.items||[]).map(id=>[id,1])),
 configFlags:q.familiarFlags??0,hiveEffect:q.temporaryItems?.includes(248),playerType:q.character??0,
 blockedTrinket:q.smeltedTrinket,trinketOverride:q.smeltedActive});
const target=q=>({id:q.targetId??101,type:q.targetType??10,variant:q.targetVariant??0,
 flags:q.targetFlags??0,projectileFlags:q.projectileFlags??0,dead:q.targetDead??false,
 invulnerable:q.targetInvulnerable??false,collisionClass:q.targetCollisionClass??4});
const project=(out,id)=>out.kill?[{kind:'kill',targetId:id}]:out.damage>0?[{kind:'damage',targetId:id,damage:out.damage,flags:[0,0],countdown:30}]:[];
const events=out=>out.events.map(({source,...event})=>event);
test('contact source/generator and repeat captures remain pinned',()=>{
 assert.equal(sha(base+'probe-collision.py'),raw.generatorSha256);
 assert.equal(sha(base+'contact-b.json'),sha(base+'contact-c.json'));
 assert.equal(raw.cases.length,1950);assert.equal(raw.sequences.length,60);
 for(const s of raw.sourceXml)assert.equal(sha(s.path),s.sha256);
 for(const [p,h] of Object.entries(raw.dependencies))assert.equal(sha(p),h);
});
for(const [i,c] of [...raw.cases,...distant.cases,...family.cases].entries())test(`native orbital collision prepared case ${i}`,()=>{
 const q=state(c.input),t=target(c.input),out=nativeOrbitalContact(q,t);
 assert.deepEqual(project(out,t.id),events(c.output));
 assert.equal(!!(t.dead||out.block),c.output.targetDead);
 assert.deepEqual([...q.hits].sort((a,b)=>a-b),c.output.hits);
});
for(const [i,c] of [...raw.sequences,...distant.sequences,...family.sequences].entries())test(`native sorted registry/reset sequence ${i}`,()=>{
 const q=state(c.input);
 for(const row of c.rows){
  clearNativeOrbitalHits(q,row.frame);assert.deepEqual([...q.hits].sort((a,b)=>a-b),row.hitsAfterClear);
  for(const contact of row.contacts){
   if(q.flagsHigh&0x200){
    // Reset timing is verified; do not claim the unported impulse/damage branch.
    assert.throws(()=>nativeOrbitalContact(q,{id:contact.targetId,type:10}),/Special contact/);
    q.hits=new Set(contact.hits);continue;
   }
   const out=nativeOrbitalContact(q,{id:contact.targetId,type:10});
   assert.deepEqual(project(out,contact.targetId),events(contact));
   assert.deepEqual([...q.hits].sort((a,b)=>a-b),contact.hits);
  }
 }
});
test('config and unsupported special familiar domain are explicit',()=>{
 assert.deepEqual(nativeOrbitalContactConfig(33),{damage:0,interval:7,radius:6});
 for(const v of [44,45,69,70])assert.deepEqual(nativeOrbitalContactConfig(v),{damage:7,interval:4,radius:8});
 for(const v of [43,56,87])assert.throws(()=>nativeOrbitalContactConfig(v),/Unsupported/);
});
test('original collision-ID helper/parent-chain capture repeats exactly',()=>{
 assert.equal(sha(base+'collision-id-a.json'),sha(base+'collision-id-b.json'));
 assert.equal(identity.generatorSha256,sha(base+'probe-collision-id.py'));
 assert.equal(identity.peSha256,raw.peSha256);assert.equal(identity.cases.length,216);
});
for(const [i,c] of identity.cases.entries())test(`original segment collision ID ${i}`,()=>assert.equal(nativeFamiliarCollisionId(c),c.output));
