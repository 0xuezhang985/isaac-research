import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeEntityClockStep,nativePositionStep} from '../native-motion.js';

const root = new URL('../',import.meta.url);
const evidence = JSON.parse(fs.readFileSync(new URL('qa/native-motion-evidence.json',root),'utf8'));
const buffer = new ArrayBuffer(4), view = new DataView(buffer);
function bits(value){view.setFloat32(0,value,true);return view.getUint32(0,true);}
const position = Object.freeze({x:100.25,y:-200.5,vx:4.25,vy:-2.125,step:1,friction:.9,baseFriction:1});
const clock = Object.freeze({previous:4.5,current:5.5,step:1,flagsLo:0});

test('motion evidence identifies the exact PE, code slices and generating script',()=>{
  assert.equal(evidence.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(evidence.codeBytes,245);assert.equal(evidence.constantBytes,4);
  assert.equal(evidence.totalCases,640);assert.equal(evidence.mismatches,0);
  assert.deepEqual(evidence.snippets.map(s=>[s.name,s.start,s.endExclusive]),[
    ['clock','0x6ae842','0x6ae896'],['position','0x6aeb95','0x6aec36']]);
  assert.equal(evidence.generatorSha256,crypto.createHash('sha256').update(fs.readFileSync(new URL('scripts/verify-native-motion.py',root))).digest('hex'));
  assert.match(evidence.scope,/no full Entity.Update/);
});

for(const [name,method] of [['clock',nativeEntityClockStep],['position',nativePositionStep]]){
  for(const [i,row] of evidence.cases[name].entries()){
    test(`native ${name} fixture ${i+1} is float32 bit-exact`,()=>{
      const actual=method(Object.freeze({...row.input}));
      assert.deepEqual(Object.keys(actual).sort(),Object.keys(row.bits).sort());
      for(const key in actual)assert.equal(bits(actual[key]),row.bits[key],`${name}.${key}`);
    });
  }
}

test('the native clock advances only non-interpolation updates',()=>{
  assert.deepEqual(nativeEntityClockStep(clock),{previous:5.5,current:6.5});
  assert.deepEqual(nativeEntityClockStep({...clock,flagsLo:0x4000}),{previous:4.5,current:5.5});
  assert.deepEqual(nativeEntityClockStep({...clock,flagsLo:0xffffbfff}),{previous:5.5,current:6.5});
});
test('an ordinary zero-step update still copies current to previous',()=>{
  assert.deepEqual(nativeEntityClockStep({...clock,step:0}),{previous:5.5,current:5.5});
});
test('large native float32 clock keeps rounding rather than inventing elapsed fractions',()=>{
  assert.deepEqual(nativeEntityClockStep({previous:16777215,current:16777216,step:1,flagsLo:0}),{previous:16777216,current:16777216});
});
test('friction is reset to base only after computing this position and velocity',()=>{
  assert.deepEqual(nativePositionStep({x:0,y:0,vx:4,vy:-2,step:1,friction:.5,baseFriction:1}),{x:2,y:-1,vx:2,vy:-1,friction:1});
});
test('zero-step integration preserves position and velocity with positive friction',()=>{
  assert.deepEqual(nativePositionStep({...position,step:0}),{x:position.x,y:position.y,vx:position.vx,vy:position.vy,friction:1});
});
test('zero friction and nonzero step stop motion without zero-division',()=>{
  assert.deepEqual(nativePositionStep({...position,friction:0,step:.5}),{x:position.x,y:position.y,vx:0,vy:-0,friction:1});
});
test('reject the undefined zero-step zero-friction state rather than returning NaN',()=>{
  assert.throws(()=>nativePositionStep({...position,step:0,friction:0}),RangeError);
});
test('the preserved native witnesses catch multiplication reassociation',()=>{
  assert.equal(evidence.roundingOrderWitnesses.length,3);
  for(const w of evidence.roundingOrderWitnesses){
    assert.equal(bits(nativePositionStep(w.input).x),bits(w.nativeX));
    assert.notEqual(bits(w.nativeX),bits(w.reassociatedX));
  }
});
test('inputs are not mutated and no fields are defaulted silently',()=>{
  const before=JSON.stringify(position);nativePositionStep(position);assert.equal(JSON.stringify(position),before);
  const clockBefore=JSON.stringify(clock);nativeEntityClockStep(clock);assert.equal(JSON.stringify(clock),clockBefore);
  for(const [method,q] of [[nativePositionStep,position],[nativeEntityClockStep,clock]]){
    for(const key in q){const missing={...q};delete missing[key];assert.throws(()=>method(missing));}
  }
});
test('invalid floats, booleans, strings and unsigned flags are rejected',()=>{
  for(const method of [nativePositionStep,nativeEntityClockStep])for(const q of [null,undefined,[],1,'state'])assert.throws(()=>method(q),TypeError);
  for(const key of ['x','y','vx','vy','step','friction','baseFriction']){
    for(const value of [NaN,Infinity,-Infinity,'1',true])assert.throws(()=>nativePositionStep({...position,[key]:value}),TypeError);
  }
  for(const flagsLo of [-1,.5,0x100000000,NaN,Infinity,true,'0'])assert.throws(()=>nativeEntityClockStep({...clock,flagsLo}),RangeError);
});
test('unverified input domains are rejected explicitly',()=>{
  for(const [key,value] of [['x',1000001],['y',-1000001],['vx',1000001],['vy',-1000001],['step',512.01],['step',-.1],['friction',-1],['friction',1.01],['baseFriction',2]])assert.throws(()=>nativePositionStep({...position,[key]:value}),RangeError);
  for(const [key,value] of [['previous',-1],['current',16777217],['step',512.01]])assert.throws(()=>nativeEntityClockStep({...clock,[key]:value}),RangeError);
});
test('player clock/motion are not silently replaced; only the explicit familiar position bridge imports this module',()=>{
  for(const path of ['game.js','main.js','scripts/build-portable.mjs'])assert.doesNotMatch(fs.readFileSync(new URL(path,root),'utf8'),/\bfrom\s*['"][^'"]*native-motion\.js/);
  const bridge=fs.readFileSync(new URL('familiar-follow-runtime.js',root),'utf8');
  assert.match(bridge,/import \{nativePositionStep\} from '\.\/native-motion\.js'/);
  assert.doesNotMatch(bridge,/nativeEntityClockStep/);
});
