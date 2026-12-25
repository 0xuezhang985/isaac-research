import fs from 'node:fs';
import assert from 'node:assert/strict';
import crypto from 'node:crypto';
import {nativeOrbitalContact,clearNativeOrbitalHits,nativeOrbitalContactConfig} from '../skyfall-bastion/isaac-survivors/native-familiar-contact.js';
const base=new URL('./',import.meta.url),root=new URL('../skyfall-bastion/isaac-survivors/',base);
const sha=p=>crypto.createHash('sha256').update(fs.readFileSync(p)).digest('hex');
const raw=JSON.parse(fs.readFileSync(new URL('contact-b.json',base))),repeat=sha(new URL('contact-c.json',base));
assert.equal(sha(new URL('contact-b.json',base)),repeat);assert.equal(sha(new URL('probe-contact.py',base)),raw.generatorSha256);
let checks=0,normalContacts=0,specialClearOnly=0;
const equal=(a,b)=>{assert.deepEqual(a,b);checks++;};
const state=q=>({...q,id:q.id??7,hits:new Set(),items:Object.fromEntries((q.items||[]).map(id=>[id,1])),configFlags:q.familiarFlags??0,
 hiveEffect:q.temporaryItems?.includes(248),playerType:q.character??0,blockedTrinket:q.smeltedTrinket,trinketOverride:q.smeltedActive});
const target=q=>({id:q.targetId??101,type:q.targetType??10,variant:q.targetVariant??0,flags:q.targetFlags??0,
 projectileFlags:q.projectileFlags??0,dead:q.targetDead??false,invulnerable:q.targetInvulnerable??false,collisionClass:q.targetCollisionClass??4});
const project=(o,id)=>o.kill?[{kind:'kill',targetId:id}]:o.damage>0?[{kind:'damage',targetId:id,damage:o.damage,flags:[0,0],countdown:30}]:[];
const events=o=>o.events.map(({source,...e})=>e);
for(const c of raw.cases){const q=state(c.input),t=target(c.input),o=nativeOrbitalContact(q,t);equal(project(o,t.id),events(c.output));equal(!!(t.dead||o.block),c.output.targetDead);equal([...q.hits].sort((a,b)=>a-b),c.output.hits);normalContacts++;}
for(const c of raw.sequences){const q=state(c.input);for(const row of c.rows){
 clearNativeOrbitalHits(q,row.frame);equal([...q.hits].sort((a,b)=>a-b),row.hitsAfterClear);
 for(const contact of row.contacts){if(q.flagsHigh&0x200){q.hits=new Set(contact.hits);specialClearOnly++;continue;}
  const o=nativeOrbitalContact(q,{id:contact.targetId,type:10});equal(project(o,contact.targetId),events(contact));equal([...q.hits].sort((a,b)=>a-b),contact.hits);normalContacts++;
 }
}}
for(const variant of [46,47,71,72])equal(nativeOrbitalContactConfig(variant),{damage:[46,71].includes(variant)?5:10,interval:12,radius:13});
const models=Object.fromEntries(['native-familiar-contact.js','native-familiar-projectile.js'].map(p=>[p,sha(new URL(p,root))]));
const result={peSha256:raw.peSha256,cases:raw.cases.length,sequences:raw.sequences.length,instructions:raw.instructions,
 normalContactComparisons:normalContacts,specialContactRequestsNotCompared:specialClearOnly,fieldAssertions:checks,mismatches:0,
 captureSha256:repeat,generatorSha256:raw.generatorSha256,verifierSha256:sha(new URL('verify-contact.mjs',base)),models,
 limits:[...raw.limits,'High-word 0x200 impulse contact remains unsupported; only its reset cadence is compared.','Movement/targeting, Bandage shooting, trail effects and full NPC/Boss damage receivers are not verified by this capture.']};
fs.writeFileSync(new URL('differential.json',base),JSON.stringify(result,null,2)+'\n');console.log(JSON.stringify(result,null,2));
