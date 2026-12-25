import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeJupiterGeometry} from '../native-jupiter-geometry.js';
import {createNativeGlobalRng,nativeGlobalRandomUnit} from '../native-global-rng.js';
const root=new URL('../',import.meta.url),e=JSON.parse(fs.readFileSync(new URL('qa/native-jupiter-geometry-evidence.json',root),'utf8'));
const hash=file=>crypto.createHash('sha256').update(fs.readFileSync(new URL(file,root))).digest('hex');
const float=bits=>{const d=new DataView(new ArrayBuffer(4));d.setUint32(0,bits,true);return d.getFloat32(0,true);};
test('geometry proof pins native code, inherited RNG harness, x86 CRT and explicit service boundaries',()=>{
 assert.equal(e.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.equal(e.crtSha256,'c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0');
 assert.equal(e.generatorSha256,hash('scripts/verify-native-jupiter-geometry.py'));
 for(const [file,value] of Object.entries(e.dependencySha256))assert.equal(value,hash('scripts/'+file));
 assert.deepEqual(e.adapters.map(a=>a.service),['memset','allocate','free','stackTrace']);
 assert.equal(e.mathCalls.cosPrecise,e.totalCases);assert.equal(e.mathCalls.sinPrecise,e.totalCases);
 assert.ok(e.limits.some(x=>x.includes('Stops before 0x428b20')));
});
for(const [i,r] of e.cases.entries())test(`native Jupiter geometry ${i}: ${r.label}`,()=>assert.deepEqual(nativeJupiterGeometry(r.input),r.native));
test('first emission consumes seed before angle and speed; second consumes angle speed seed offset',()=>{
 for(const r of e.cases){const out=nativeJupiterGeometry(r.input),first=r.input.mode==='first';assert.equal(out.draws.length,first?3:4);assert.equal(out.request.seed,out.draws[first?0:2]);assert.equal(out.request.subtype,first?1:0);assert.equal(out.request.parent,first?null:'player');}
});
test('fallback direction -1 selects down before sign reversal, unknown directions give signed zero',()=>{
 const q=structuredClone(e.cases[0].input);q.field1654={x:0,y:0};q.direction=-1;
 assert.deepEqual(nativeJupiterGeometry(q).backwardBits,{x:0x80000000,y:0xbf800000});
 q.direction=4;assert.deepEqual(nativeJupiterGeometry(q).backwardBits,{x:0x80000000,y:0x80000000});
});
test('norm threshold uses ordered float32 products, not a double-precision hypot shortcut',()=>{
 const q=structuredClone(e.cases[0].input);q.direction=1;q.field1654={x:.1,y:0};
 // float32(.1)^2 rounds above the float32(.01) constant in this source.
 assert.equal(nativeJupiterGeometry(q).backwardBits.y,0x80000000);
 q.field1654={x:.09999999,y:0};assert.equal(nativeJupiterGeometry(q).backwardBits.y,0x3f800000);
});
test('unit conversion can reach one and both positive twenty-degree angle boundaries are retained',()=>{
 const rows=e.cases.filter(r=>r.label==='targeted uint32 float edge'&&r.native.draws[0]===0xffffffff);
 assert.equal(rows.length,2);assert.equal(nativeGlobalRandomUnit(0xffffffff),1);
 for(const r of rows){const out=nativeJupiterGeometry(r.input);assert.equal(float(out.trigBits.angle),Math.fround(20*Math.fround(.017453292)));}
 const zero=e.cases.find(r=>r.label==='targeted uint32 float edge'&&r.native.draws[0]===0x80000000);
 assert.deepEqual(nativeJupiterGeometry(zero.input).trigBits,{angle:0,cosine:0x3f800000,sine:0});
});
test('second entry requires an explicit post-world RNG state and preserves any intervening consumption',()=>{
 const q=structuredClone(e.cases.find(r=>r.input.mode==='second').input),before=nativeJupiterGeometry(q),g=createNativeGlobalRng(q.rng);
 for(let i=0;i<7;i++)g.next();q.rng=g.snapshot();const after=nativeJupiterGeometry(q);
 assert.notDeepEqual(before.draws,after.draws);assert.equal(after.draws[0],g.next());
 delete q.rng;assert.throws(()=>nativeJupiterGeometry(q));
});
test('result RNG snapshots and geometry do not mutate source inputs',()=>{
 for(const r of e.cases){const q=structuredClone(r.input),before=structuredClone(q),out=nativeJupiterGeometry(q);out.rngFinal.words.fill(0);assert.deepEqual(q,before);}
});
test('invalid geometry and unsupported random modes fail explicitly',()=>{
 const base=()=>structuredClone(e.cases[0].input);
 for(const change of [q=>q.mode='unknown',q=>q.position.x=Infinity,q=>q.position.y=1000001,q=>q.field1654.x=NaN,q=>q.direction=1.5,q=>q.rng.randFallback=true]){const q=base();change(q);assert.throws(()=>nativeJupiterGeometry(q));}
});
test('geometry module is not a fake world factory or silently integrated runtime',()=>{
 for(const name of ['game.js','main.js','scripts/build-portable.mjs'])assert.doesNotMatch(fs.readFileSync(new URL(name,root),'utf8'),/native-jupiter-geometry/);
 assert.doesNotMatch(fs.readFileSync(new URL('native-jupiter-geometry.js',root),'utf8'),/Math\.random|Date\.|spawnEnemy|updateEffect/);
});
