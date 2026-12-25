import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {selectDarkSmoke,stepDarkSmoke} from './dark-smoke-reference.mjs';
import {createNativeGlobalRng} from '../skyfall-bastion/isaac-survivors/native-global-rng.js';
const dir=new URL('./',import.meta.url),read=p=>fs.readFileSync(new URL(p,dir));
const raw=read('capture-c/evidence.json'),e=JSON.parse(raw);
const hash=b=>createHash('sha256').update(b).digest('hex');
const word=new DataView(new ArrayBuffer(4));
const bits=v=>{word.setFloat32(0,v,true);return word.getUint32(0,true);};
test('Two independent raw captures are byte-identical and generator-bound',()=>{
  assert.equal(hash(raw),hash(read('capture-d/evidence.json')));
  assert.equal(e.generatorSha256,hash(read('probe-dark-smoke.py')));
  assert.equal(e.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(e.init.cases.length,18);assert.equal(e.update.cases.length,1568);
  for(const [p,h] of Object.entries(e.init.dependencies))assert.equal(hash(fs.readFileSync(p)),h);
});
for(const row of e.init.cases)test(`original Init seed ${row.input.globalSeed}`,()=>{
  const n=row.native,actual=selectDarkSmoke(n.draws);
  assert.equal(actual.animationIndex,n.sprite.base.animation);
  assert.equal(actual.flipX,Boolean(n.spriteExtra[(0x100-0x94)/4]));
  assert.equal(actual.depthOffset,n.words[0x354/4]|0); // signed int, not float
  assert.equal(n.sprite.base.frameBits,0);assert.equal(n.sprite.base.playing,true);
  assert.equal(n.words[0x36c/4],bits(.9));assert.equal(n.words[0x380/4],bits(0));
  const rng=createNativeGlobalRng(n.rngBefore);
  assert.deepEqual([rng.next(),rng.next()],n.draws);
  assert.deepEqual(rng.snapshot(),n.rngFinal);
  assert.deepEqual(n.loggedDraws,[]); // explicitly prepared mode0: trace logging disabled
  assert.equal(n.phase,'graphics-load');
});
for(const [i,row] of e.update.cases.entries())test(`original subtype Update ${i}`,()=>{
  const actual=stepDarkSmoke(row.input);
  assert.deepEqual(actual.color.map(bits),row.native.colorBits);
  assert.equal(actual.phase,row.native.phase);
});
for(const row of e.update.trajectories)test(`consecutive color branch q=${row.q}`,()=>{
  let color=row.frames[0].input.color;
  for(const frame of row.frames){
    const actual=stepDarkSmoke({...frame.input,color});color=actual.color;
    assert.deepEqual(color.map(bits),frame.native.colorBits);
  }
});
test('four original animations and both flip outcomes are covered',()=>{
  assert.deepEqual([...new Set(e.init.cases.map(x=>x.native.sprite.base.animation))].sort(),[0,1,2,3]);
  assert.deepEqual([...new Set(e.init.cases.map(x=>x.native.spriteExtra[27]))].sort(),[0,1]);
  assert.deepEqual(e.init.asset.animations.map(a=>[a.name,a.frameCount,a.loop]),[
    ['Fade1',7,false],['Fade2',9,false],['Fade3',4,false],['Fade4',21,false]]);
});
test('no guessed alpha fade, duration or absent-animation immortality',()=>{
  const q=e.update.cases.find(x=>x.input.subtype===2&&x.input.q===1&&x.input.playing&&x.input.animationPresent).input;
  const actual=stepDarkSmoke(q);assert.equal(actual.color[3],q.color[3]);
  assert.equal(stepDarkSmoke({...q,animationPresent:false}).phase,'remove-entry');
  assert.deepEqual(stepDarkSmoke({...q,subtype:0}).color,q.color);
  assert.deepEqual(stepDarkSmoke({...q,q:0}).color,q.color);
  assert.throws(()=>stepDarkSmoke({...q,q:-1}),RangeError);
  assert.throws(()=>selectDarkSmoke([1]),RangeError);
});
test('f64 .02 substitution has observable float32 counterexamples',()=>{
  const candidates=e.update.cases.filter(r=>r.input.subtype===2);
  let wrong=0;
  for(const {input:q,native:n} of candidates){
    const naive=q.color.map((v,i)=>i===3?v:Math.abs(v-(i<3?1:0))<=.02*q.q?(i<3?1:0):v+(v<(i<3?1:0)?1:-1)*.02*q.q);
    if(naive.some((x,i)=>bits(x)!==n.colorBits[i]))wrong++;
  }
  assert.ok(wrong>0,'Need actual counterexamples, not an assumed rounding warning');
});
