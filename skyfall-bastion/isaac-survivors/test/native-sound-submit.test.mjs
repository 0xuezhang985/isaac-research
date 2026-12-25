import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeSoundSubmit} from '../native-sound-submit.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-sound-submit-evidence.json',root),'utf8'));
const hash=p=>crypto.createHash('sha256').update(fs.readFileSync(new URL(p,root))).digest('hex');
const base=()=>structuredClone(proof.cases[0].input);
test('pinned PE, CRT, generator and dependencies; OpenAL is explicit, not gameplay replacement',()=>{
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.equal(proof.crtSha256,'c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0');
 assert.equal(hash('scripts/verify-native-sound-submit.py'),proof.generatorSha256);
 for(const [file,sha] of Object.entries(proof.dependencySha256))assert.equal(hash('scripts/'+file),sha);
 assert.deepEqual(proof.gameplayAdapters,[]);assert.equal(proof.deviceAdapter.audiblePlayback,false);assert.equal(proof.iatOverrides.length,8);
 for(const address of ['0x92dc30','0xa2ac20','0xa9fa00','0xa9fb80','0xa9ff90'])assert.ok(proof.helperCalls[address]>0);
});
for(const [i,row] of proof.cases.entries())test(`native sound ${i}: ${row.label}`,()=>assert.deepEqual(nativeSoundSubmit(row.input),row.native));
test('cooldown suppresses RNG, commands and previous values without pretending a frame rate',()=>{
 const q=base();q.nextFrame=51;const r=nativeSoundSubmit(q).steps[0];assert.equal(r.rngState,q.rngState);assert.equal(r.lastFrame,-1);assert.equal(r.commands.length,0);
 q.requests[0].frame=102;assert.notEqual(nativeSoundSubmit(q).steps[0].rngState,q.rngState);
});
test('pool exhaustion leaves wrapper playing flag but issues no device Play',()=>{
 const q=base();q.poolStates.fill(0x1012);const r=nativeSoundSubmit(q).steps[0];assert.equal(r.samples[0].playing,1);assert.equal(r.samples[0].voice.handle,0);assert.equal(r.commands.filter(x=>x.name==='alGetSourcei').length,64);assert.ok(!r.commands.some(x=>x.name==='alSourcePlay'));
});
test('owner handle clears only on a matching stolen source',()=>{
 const q=base();q.retiredSlot=0;q.retiredHandle=1000;assert.equal(nativeSoundSubmit(q).steps[0].retiredHandle,0);q.retiredHandle=1002;assert.equal(nativeSoundSubmit(q).steps[0].retiredHandle,1002);
});
test('streaming/resource/logger boundaries never fabricate successful returns',()=>{
 const q=base();q.preloaded=false;let r=nativeSoundSubmit(q).steps[0];assert.equal(r.phase,'preload');assert.equal(r.rngState,1);
 q.preloaded=true;q.samples[0].stream=true;q.samples[0].present=false;r=nativeSoundSubmit(q).steps[0];assert.equal(r.phase,'stream-load');assert.notEqual(r.rngState,1);assert.deepEqual(r.commands,[]);
});
test('first audio continuation preserves death global MT but advances separate sound xorshift',()=>{
 const q=structuredClone(proof.cases.find(x=>x.input.entry==='death'&&x.input.death.entity.flagsHi===0x20000).input),r=nativeSoundSubmit(q);
 assert.deepEqual(r.globalRngAfter,r.death.rngFinal);assert.equal(r.death.draws.length,1);assert.notEqual(r.steps[0].rngState,q.rngState);assert.equal(r.steps[0].phase,'returned');
});
test('prepared state bounds and unknown alias/error domains reject',()=>{
 for(const mutate of [q=>q.rngState=0,q=>q.samples[0].handle=99,q=>q.requests[0].pan=2,q=>q.samples[0].pcm='bad',q=>q.samples[0].channels=3,q=>q.requests[0].volume=NaN,q=>q.poolStates.pop(),q=>q.samples=Array(8).fill(q.samples[0])]){const q=base();mutate(q);assert.throws(()=>nativeSoundSubmit(q));}
});
test('input and cross-step snapshots are independent',()=>{
 const q=base();q.requests.push({...q.requests[0],frame:200});const before=structuredClone(q),r=nativeSoundSubmit(q);r.steps[0].samples[0].voice.handle=9;assert.equal(r.steps[1].samples[0].voice.handle,1000);assert.deepEqual(q,before);
});
test('not wired to playable audio or offline build',()=>{
 for(const file of ['game.js','main.js','scripts/build-portable.mjs'])assert.doesNotMatch(fs.readFileSync(new URL(file,root),'utf8'),/native-sound-submit/);
});
