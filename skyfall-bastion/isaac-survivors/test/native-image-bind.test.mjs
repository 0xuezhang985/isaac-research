import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeImageBind,nativeImagePathHash2} from '../native-image-bind.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-image-bind-evidence.json',root),'utf8'));
const hash=n=>crypto.createHash('sha256').update(fs.readFileSync(new URL(n,root))).digest('hex');
test('fixed image providers and source dependencies',()=>{
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.equal(proof.generatorSha256,hash('scripts/verify-native-image-bind.py'));assert.deepEqual(proof.gameplayAdapters,[]);
 for(const [n,h] of Object.entries(proof.dependencySha256))assert.equal(hash('scripts/'+n),h);
 for(const a of ['0x40c000','0x9588a0','0x8f5ad0','0xa11780','0x40e520','0x40e740','0x415fe0','0xa69a50','0xa69ab0','0x861330'])assert.ok(proof.helperCalls[a]>0,a);
});
for(const [i,row] of proof.cases.entries())test(`native image ${i}: ${row.label}`,()=>assert.deepEqual(nativeImageBind(row.input),row.native));
test('path hash two folds ASCII case and separators',()=>assert.equal(nativeImagePathHash2('GFX\\BODY.PNG'),nativeImagePathHash2('gfx/body.png')));
test('does not mutate inputs; rejects incomplete prepared ownership and invalid states',()=>{
 const q=structuredClone(proof.cases[0].input),before=structuredClone(q);nativeImageBind(q);assert.deepEqual(q,before);
 for(const change of [x=>x.calls=0,x=>x.layers=[],x=>x.images[0].refs=0,x=>x.secondary=[0],x=>x.paths.push(x.paths[0]),x=>x.images[0].params[0]=NaN,x=>x.paths[0][1]='C:/../missing.png']){const v=structuredClone(q);change(v);assert.throws(()=>nativeImageBind(v));}
});
test('image model is not integrated into playable runtime or offline artifact',()=>{
 for(const n of ['game.js','main.js','scripts/build-portable.mjs'])assert.doesNotMatch(fs.readFileSync(new URL(n,root),'utf8'),/native-image-bind/);
});

const result=i=>nativeImageBind(proof.cases[i].input).steps.at(-1);
test('a non-null image is not necessarily ready; skipped layers retain dirty state',()=>{
 assert.equal(result(1).layers[0].image,0);assert.equal(result(1).layers[0].ready,0);assert.equal(result(1).pathRequests.length,2);
 assert.equal(result(5).layers[0].image,null);assert.equal(result(5).layers[0].dirty,1);assert.deepEqual(result(5).pathRequests,[]);
});
test('file existence is checked before primary-cache lookup',()=>{
 const s=result(9);assert.equal(s.layers[0].image,null);assert.equal(s.images[0].refCounts,0x10001);assert.deepEqual(s.imageRequests,[]);assert.equal(s.fileChecks[0].exists,false);
});
test('each shared layer owns one strong reference and repeated ready loads do nothing',()=>{
 for(const [i,n] of [[17,2],[18,3],[19,5]]){const r=nativeImageBind(proof.cases[i].input);assert.equal(r.steps[0].images[0].refCounts,0x10002+n);assert.equal(r.steps[0].cacheBytesDelta,32-60*n);assert.deepEqual(r.steps[1],r.steps[0]);}
});
test('actual sampler methods map nearest/linear and repeat/clamp GL commands',()=>{
 assert.deepEqual(result(26).gl,[{name:'glBindTexture',args:[3553,92]},{name:'glTexParameteri',args:[3553,10241,9728]},{name:'glTexParameteri',args:[3553,10240,9729]},{name:'glBindTexture',args:[3553,92]},{name:'glTexParameteri',args:[3553,10242,33071]},{name:'glTexParameteri',args:[3553,10243,10497]}]);
});
test('cold path-cache node is retained once and does not imply file existence',()=>{
 for(const i of [23,24]){const r=nativeImageBind(proof.cases[i].input);assert.deepEqual(r.steps[1].pathCache,r.steps[0].pathCache);assert.equal(r.steps[0].pathCache[0].overridden,false);assert.equal(r.steps[1].cacheBytesDelta,i===23?40:12);}
});
test('real erase boundary retains its suspended temporary references',()=>{
 const s=result(27);assert.equal(s.phase,'image-cache-erase');assert.equal(s.boundary,'0x414d60');assert.equal(s.layers[0].image,null);assert.equal(s.layers[0].dirty,1);assert.equal(s.cacheBytesDelta,152);assert.equal(s.images[0].refCounts,0x10003);assert.equal(s.images[1].refCounts,0x10001);
});
test('selected Effect calls actually return on their original stack without changing MT',()=>{
 for(const i of [28,29,30,31]){const r=nativeImageBind(proof.cases[i].input);assert.equal(r.prior.phase,'graphics-load');assert.equal(r.steps[0].phase,'returned');assert.equal(r.actorAndRngUnchanged,true);}
});
test('cold image boundary accounts for both terminator slack and small-string storage',()=>{
 assert.deepEqual([32,33,34,35,36,37].map(i=>result(i).cacheBytesDelta),[174,181,218,233,250,297]);
 for(const i of [32,33,34,35,36,37])assert.equal(result(i).boundary,'0xa69950');
 const q=structuredClone(proof.cases[0].input);q.paths[0][1]='relative.png';assert.throws(()=>nativeImageBind(q),/Relative resource/);
});
test('double-hash lookup skips a colliding slot and wraps at 32768',()=>{
 for(const i of [38,39]){const s=result(i);assert.equal(s.layers[0].image,0);assert.equal(s.pathCache.length,2);assert.deepEqual(s.fileChecks,[{name:'C:/fixture/body.png',exists:true}]);}
 assert.deepEqual(result(39).pathCache.map(p=>p.slot),[0,32767]);
});
