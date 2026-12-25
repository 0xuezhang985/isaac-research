import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeEffectInit} from '../native-effect-init.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-effect-init-evidence.json',root),'utf8'));
const hash=n=>crypto.createHash('sha256').update(fs.readFileSync(new URL(n,root))).digest('hex');
test('fixed native providers and complete continuation dependencies',()=>{
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.equal(proof.generatorSha256,hash('scripts/verify-native-effect-init.py'));assert.deepEqual(proof.gameplayAdapters,[]);
 for(const [n,h] of Object.entries(proof.dependencySha256))assert.equal(hash('scripts/'+n),h);
 for(const a of ['0x40a380','0x40a6e0','0x40a720','0x6eef60','0x7e9080','0x8279a0','0x9568e0'])assert.ok(proof.helperCalls[a]>0,a);
});
for(const [i,row] of proof.cases.entries())test(`native Effect init ${i}: ${row.label}`,()=>assert.deepEqual(nativeEffectInit(row.input),row.native));
test('gibs and both water branches consume MT; smoke uses only entity state',()=>{
 for(const {input,native:n} of proof.cases){
  if(n.phase==='logger')continue;
  const {variant,subtype}=n.prior.prior.prior.steps[0].init;
  assert.equal(n.draws.length,variant===35?3:variant===99?(subtype===0?5:3):0);
  if(variant===141){assert.deepEqual(n.rngBefore,n.rngFinal);assert.notEqual(n.words[0x3dc/4],n.prior.prior.result.words[0x3dc/4]);}
  else assert.equal(n.words[0x3dc/4],n.prior.prior.result.words[0x3dc/4]);
  if(input.globalSeed===null){assert.deepEqual(n.draws,n.loggedDraws);assert.equal(n.rngBefore.index,5);assert.equal(n.rngFinal.index,8);}
 }
});
test('missing animations stop without pretending the effect returned',()=>{
 const rows=proof.cases.filter(x=>x.native.phase==='logger');assert.equal(rows.length,5);
 for(const row of rows)assert.equal(nativeEffectInit(row.input).boundary,'0xa112c0');
 const missingIdle=rows.find(x=>x.label.startsWith('missing requested Idle'));assert.equal(missingIdle.native.playCalls.length,2);assert.equal(missingIdle.native.playCalls.at(-1).name,'Idle');
});
test('gib random path includes an actual paused seek and water audio stays at its true entry',()=>{
 assert.ok(proof.cases.some(x=>x.native.playCalls.some(p=>p.address==='0x40a6e0')&&!x.native.sprite.base.playing));
 for(const {native:n} of proof.cases.filter(x=>x.native.phase==='sound-entry')){assert.equal(n.boundary,'0x92dc30');assert.equal(n.soundRequest[0],398);assert.equal(n.soundRequest[2],2);}
});
test('selected local ANM2 metadata does not claim mounted-resource priority or a parser',()=>{
 assert.deepEqual(proof.assets.map(x=>[x.defaultAnimation,x.animations.length]),[['Gib01',8],['Splash',2],['Idle',1]]);
 assert.match(proof.scope,/priority are NOT/);
});
test('input is immutable and unsupported states rejected',()=>{
 const q=structuredClone(proof.cases[0].input),before=structuredClone(q);nativeEffectInit(q);assert.deepEqual(q,before);
 for(const change of [x=>x.globalSeed=null,x=>x.globalSeed=-1,x=>x.roomColor[0]=NaN,x=>x.binding.animations[0].frameCount=0,x=>x.binding.animations[0].name='unbounded-animation-name',x=>x.binding.animations[0].layers[0]=[4,2],x=>x.room.descriptor=1]){const x=structuredClone(q);change(x);assert.throws(()=>nativeEffectInit(x));}
});
test('not wired into playable runtime or portable build',()=>{
 for(const n of ['game.js','main.js','scripts/build-portable.mjs'])assert.doesNotMatch(fs.readFileSync(new URL(n,root),'utf8'),/native-effect-init/);
});
