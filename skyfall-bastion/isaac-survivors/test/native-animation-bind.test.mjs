import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeAnimationBind,nativeAnimationPathHash} from '../native-animation-bind.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-animation-bind-evidence.json',root),'utf8'));
const hash=n=>crypto.createHash('sha256').update(fs.readFileSync(new URL(n,root))).digest('hex');
const fixture=()=>structuredClone(proof.cases[0].input);
test('pinned original binding providers and source dependencies',()=>{
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.equal(proof.generatorSha256,hash('scripts/verify-native-animation-bind.py'));assert.deepEqual(proof.gameplayAdapters,[]);
 for(const [n,h] of Object.entries(proof.dependencySha256))assert.equal(hash('scripts/'+n),h);
 for(const a of ['0x40bd50','0x40db90','0x40e110','0x40e2b0','0xa17180','0xa16c60','0xa524b0','0xaef5c4','0xaef638','0x407a60','0x40c630'])assert.ok(proof.helperCalls[a]>0,a);
});
for(const [i,row] of proof.cases.entries())test(`native binding ${i}: ${row.label}`,()=>assert.deepEqual(nativeAnimationBind(row.input),row.native));
test('path hash folds ASCII capitals and backslashes but does not remove dots',()=>{
 assert.equal(nativeAnimationPathHash('GFX\\File.ANM2'),nativeAnimationPathHash('gfx/file.anm2'));assert.notEqual(nativeAnimationPathHash('gfx/./file.anm2'),nativeAnimationPathHash('gfx/file.anm2'));
});
test('rebind decrements old references, reconstructs layers and does not clear marker flags',()=>{
 const q=fixture();q.requests.push({...q.requests[0]});const r=nativeAnimationBind(q);assert.deepEqual(r.steps[0].refs,r.steps[1].refs);assert.equal(r.steps[1].flags,0xc80);assert.equal(r.steps[1].shadowIndex,1);
});
test('graphics load remains a true stop before animation controller reset',()=>{
 const q=fixture();q.requests[0].loadGraphics=true;const r=nativeAnimationBind(q).steps[0];assert.equal(r.phase,'graphics-load');assert.deepEqual(r.refs,[3]);assert.equal(r.base.playing,true);assert.equal(r.ready,false);
});
test('missing old cache stops before overwriting filename or loading new resource',()=>{
 const q=fixture();q.sprite.filename='missing.anm2';const r=nativeAnimationBind(q).steps[0];assert.equal(r.phase,'logger');assert.equal(r.filename,'missing.anm2');assert.deepEqual(r.resolverCalls,[]);
});
test('prepared input validation and input immutability',()=>{
 const q=fixture(),before=structuredClone(q);nativeAnimationBind(q);assert.deepEqual(q,before);
 for(const change of [x=>x.entry='full-engine',x=>x.caches.push({...x.caches[0]}),x=>x.sprite.base.frame=NaN,x=>x.requests[0].filename='中文',x=>x.caches[0].refs=-1,x=>x.paths=Array(17).fill('')]){const x=fixture();change(x);assert.throws(()=>nativeAnimationBind(x));}
});
test('binding model is not wired into playable Game or portable build',()=>{
 for(const n of ['game.js','main.js','scripts/build-portable.mjs'])assert.doesNotMatch(fs.readFileSync(new URL(n,root),'utf8'),/native-animation-bind/);
});
