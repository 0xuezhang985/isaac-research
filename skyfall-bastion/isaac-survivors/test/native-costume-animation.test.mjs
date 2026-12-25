import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeCostumeAnimation} from '../native-costume-animation.js';
const root=new URL('../',import.meta.url);
const proof=JSON.parse(fs.readFileSync(new URL('qa/native-costume-animation-evidence.json',root),'utf8'));
const digest=file=>crypto.createHash('sha256').update(fs.readFileSync(new URL(file,root))).digest('hex');
const row=label=>proof.cases.find(r=>r.label===label);

test('costume evidence pins original PE, x86 CRT, generator and explicit service boundaries',()=>{
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.equal(proof.crtSha256,'c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0');
 assert.equal(proof.generatorSha256,digest('scripts/verify-native-costume-animation.py'));
 for(const [file,hash] of Object.entries(proof.dependencySha256))assert.equal(hash,digest('scripts/'+file));
 assert.deepEqual(proof.adapters.map(x=>x.service),['memcpy','memmove','memset','operatorNew','sizedDelete','malloc','free','warning']);
 for(const name of ['movement','dispatch','hasEffect','getEffect','play','playOverlay','select','restart','seek','layer','channel','events','cacheAlloc','nextafterf','nexttowardf'])assert.ok(proof.helperCounts[name]>0,name);
});
for(const [i,r] of proof.cases.entries())test(`native costume ${i}: ${r.label}`,()=>assert.deepEqual(nativeCostumeAnimation(r.input),r.native));

test('effect presence is independent of count and main precedence leaves 93 and 313 independent',()=>{
 const candidates=proof.cases.filter(r=>r.input.mode==='movement'&&r.input.effects.length===1&&r.input.effects[0].id===93);
 for(const r of candidates)assert.equal(nativeCostumeAnimation(r.input).requests.length,1);
 const r=proof.cases.find(r=>r.label==='coexisting effect precedence'&&r.input.effects.length===6);
 assert.deepEqual(nativeCostumeAnimation(r.input).requests.map(r=>r.itemId),[93,77,313]);
 assert.deepEqual(nativeCostumeAnimation(row('first duplicate effect controls timeout').input).requests.map(r=>r.itemId),[58]);
});
test('matching stopped non-loop animation is preserved but matching stopped loop restarts',()=>{
 const q=structuredClone(row('same name loop and playback state').input),c=q.costumes[0];
 c.base.animation=3;c.base.playing=false;c.animations[3].loop=false;
 const stopped=nativeCostumeAnimation(q).costumes[0].base;
 assert.equal(stopped.frame,2.5);assert.equal(stopped.events,0x80);assert.equal(stopped.history,0x100);assert.equal(stopped.playing,false);
 c.animations[3].loop=true;const loop=nativeCostumeAnimation(q).costumes[0].base;
 assert.equal(loop.frame,0);assert.equal(loop.playing,true);assert.equal(loop.events,0x80000002);assert.equal(loop.history,loop.events);
});
test('explicit frame zero seeks tracks while a negative frame restart resets all caches to zero',()=>{
 const q=structuredClone(row('explicit frame clamp and cache seek').input);q.request.frame=0;
 const seek=nativeCostumeAnimation(q).costumes[0].base;assert.deepEqual(seek.layers,[1,0]);assert.deepEqual(seek.channels,[1]);assert.equal(seek.playing,false);
 q.request.frame=-1;const restart=nativeCostumeAnimation(q).costumes[0].base;assert.deepEqual(restart.layers,[0,0]);assert.deepEqual(restart.channels,[0]);assert.equal(restart.playing,true);
});
test('frame storage clamps to predecessor float and cache seeking consumes the original requested frame',()=>{
 const r=proof.cases.find(r=>r.label==='positive frame count domain'&&r.input.request.frame===1&&r.input.costumes[0].animations[3].frameCount===1);
 const state=nativeCostumeAnimation(r.input).costumes[0].base;
 assert.equal(state.frameBits,0x3f7fffff);assert.deepEqual(state.layers,[1,1]);assert.deepEqual(state.channels,[1]);
});
test('missing animation still marks a matched costume and reports base and overlay independently',()=>{
 const out=nativeCostumeAnimation(row('missing-name').input);
 assert.equal(out.costumes[0].marked,true);assert.deepEqual(out.warnings,['NotPresent','NotPresent_Overlay']);assert.equal(out.costumes[0].base.animation,0);
});
test('all 15 slots are scanned, mismatched config pointers and layers are ignored',()=>{
 assert.equal(nativeCostumeAnimation(row('last-slot').input).costumes[0].marked,true);
 for(const label of ['wrong-layer','different-config-pointer','missing-config','no-slots'])assert.equal(nativeCostumeAnimation(row(label).input).costumes[0].marked,false,label);
});
test('interpolated flag skips dispatch and retains previous state including marked status',()=>{
 const q=row('interpolated caller skips costumes').input,output=nativeCostumeAnimation(q);
 assert.deepEqual(output.requests,[]);assert.deepEqual(output.warnings,[]);
 for(const c of output.costumes){assert.equal(c.base.frame,2.5);assert.equal(c.marked,false);}
 assert.equal(nativeCostumeAnimation(row('already-marked-skip').input).costumes[0].marked,true);
});
test('no input animation records, state, or cache arrays are mutated',()=>{
 for(const r of proof.cases){const q=structuredClone(r.input),before=structuredClone(q);nativeCostumeAnimation(q);assert.deepEqual(q,before);}
});
test('unsupported shapes, missing state and non-finite frame domains fail explicitly',()=>{
 const base=()=>structuredClone(row('explicit frame clamp and cache seek').input);
 const changes=[q=>q.mode='guess',q=>delete q.effectsDisabled,q=>q.slots.pop(),q=>q.configs.push(q.configs[0]),q=>q.slots[0].index=15,q=>q.costumes[0].animations[3].frameCount=0,q=>q.costumes[0].base.frame=NaN,q=>q.costumes[0].base.layers=[],q=>q.request.frame=1.5,q=>q.request.name='\u0000',q=>q.costumes[0].animations[3].channels=[[-1]]];
 for(const change of changes){const q=base();change(q);assert.throws(()=>nativeCostumeAnimation(q));}
});
test('special movement dispatch remains outside Game while ordinary sync uses shared playback',()=>{
 for(const file of ['game.js','main.js'])assert.doesNotMatch(fs.readFileSync(new URL(file,root),'utf8'),/native-costume-animation/);
});
