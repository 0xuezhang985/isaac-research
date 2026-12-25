import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeActionVectorPrefix,nativeClampMoveVector,nativeScaleMoveInput} from '../native-input.js';
import {nativeMovementStep} from '../native-reference.js';
const root=new URL('../',import.meta.url);
const evidence=JSON.parse(fs.readFileSync(new URL('qa/native-input-evidence.json',root),'utf8'));
const view=new DataView(new ArrayBuffer(4));
const bits=v=>{view.setFloat32(0,v,true);return view.getUint32(0,true);};
const prefix={actions:[0,1,0,0],flagsLo:0,gameField26614:0};
const methods={prefix:nativeActionVectorPrefix,clamp:nativeClampMoveVector,scale:nativeScaleMoveInput};
test('input evidence binds exact native slices, synthetic callbacks and exclusions',()=>{
  assert.equal(evidence.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(evidence.totalCases,512);assert.equal(evidence.mismatches,0);assert.equal(evidence.codeBytes,428);
  assert.match(evidence.syntheticBoundaries[0],/not OS\/device input/);
  assert.ok(evidence.excluded.some(s=>s.includes('special-character')));
  assert.match(evidence.scaleSideEffect,/not final facing/);
  assert.equal(evidence.generatorSha256,crypto.createHash('sha256').update(fs.readFileSync(new URL('scripts/verify-native-input.py',root))).digest('hex'));
});
for(const [kind,method] of Object.entries(methods)){
  for(const [i,row] of evidence.cases[kind].entries())test(`native input ${kind} fixture ${i+1} matches float32 bits`,()=>{
    const result=method(row.input);
    assert.equal(bits(result.x),row.bits.x);assert.equal(bits(result.y),row.bits.y);
  });
}
test('opposing actions cancel and zero input remains zero',()=>{
  assert.deepEqual(nativeActionVectorPrefix({...prefix,actions:[1,1,1,1]}),{x:0,y:0});
  assert.deepEqual(nativeActionVectorPrefix({...prefix,actions:[0,0,0,0]}),{x:0,y:0});
  assert.deepEqual(nativeActionVectorPrefix({...prefix,actions:[1,0,1,0]}),{x:-1,y:-1});
});
test('prefix inversion requires both native field conditions',()=>{
  assert.equal(nativeActionVectorPrefix({...prefix,flagsLo:0x200,gameField26614:1}).x,1);
  assert.equal(nativeActionVectorPrefix({...prefix,gameField26614:2}).x,1);
  const q=nativeActionVectorPrefix({...prefix,flagsLo:0x200,gameField26614:2});
  assert.equal(q.x,-1);assert.equal(bits(q.y),0x80000000);
});
test('analogue small inputs are not normalized to full strength',()=>{
  const raw=nativeActionVectorPrefix({...prefix,actions:[0,.25,0,.125]});
  assert.deepEqual(nativeClampMoveVector(raw),{x:.25,y:.125});
  assert.deepEqual(nativeClampMoveVector({x:1,y:0}),{x:1,y:0});
});
test('diagonal clamp follows float32 reciprocal multiplication, not double Math.hypot',()=>{
  const q=nativeClampMoveVector({x:1,y:1});
  assert.equal(bits(q.x),0x3f3504f3);assert.equal(bits(q.y),0x3f3504f3);
});
test('zero and signed-zero vectors do not divide by zero',()=>{
  assert.deepEqual(nativeClampMoveVector({x:0,y:0}),{x:0,y:0});
  assert.equal(bits(nativeClampMoveVector({x:-0,y:0}).x),0x80000000);
});
test('speed scale is speed / 4 plus .75, not raw speed multiplication',()=>{
  assert.equal(nativeScaleMoveInput({x:1,y:0,speed:.5}).x,.875);
  assert.equal(nativeScaleMoveInput({x:1,y:0,speed:1}).x,1);
  assert.equal(nativeScaleMoveInput({x:1,y:0,speed:2}).x,1.25);
});
test('normal-case prepared inputs can feed the previously verified velocity core',()=>{
  const q=nativeScaleMoveInput({...nativeClampMoveVector(nativeActionVectorPrefix(prefix)),speed:1});
  const v=nativeMovementStep({ux:q.x,uy:q.y,speed:1,vx:0,vy:0,slipperyTicks:0,flagsLo:0,flagsHi:0,playerType:0,flag20a9:0,canFly:false,hasNull63:false,movementState:0});
  assert.deepEqual(v,[.5282045006752014,0]);
});
test('input helpers leave fixture objects and arrays untouched',()=>{
  const a=Object.freeze([0,1,0,0]);const q=Object.freeze({...prefix,actions:a});
  nativeActionVectorPrefix(q);assert.deepEqual(a,[0,1,0,0]);
  nativeClampMoveVector(Object.freeze({x:1,y:1}));nativeScaleMoveInput(Object.freeze({x:1,y:0,speed:1}));
});
test('sparse, missing and malformed action values fail rather than producing NaN',()=>{
  for(const actions of [[],[1],new Array(4),[0,1,undefined,0],[0,1,NaN,0],[0,1,Infinity,0],[0,1,'0',0],null])assert.throws(()=>nativeActionVectorPrefix({...prefix,actions}),TypeError);
  for(const actions of [[0,1,-.1,0],[0,1,1.1,0]])assert.throws(()=>nativeActionVectorPrefix({...prefix,actions}),RangeError);
});
test('native flags and unresolved game field are explicit bounded integers',()=>{
  for(const flagsLo of [-1,2.5,0x100000000,undefined,true,'0'])assert.throws(()=>nativeActionVectorPrefix({...prefix,flagsLo}),RangeError);
  for(const gameField26614 of [-1,2.5,5,undefined,true,'0'])assert.throws(()=>nativeActionVectorPrefix({...prefix,gameField26614}),RangeError);
});
test('clamp and scale reject unsupported vectors/speeds and nonfinite values',()=>{
  for(const method of Object.values(methods))for(const q of [null,[],undefined,'input'])assert.throws(()=>method(q),TypeError);
  for(const value of [NaN,Infinity,undefined,'1',true]){
    assert.throws(()=>nativeClampMoveVector({x:value,y:0}),TypeError);
    assert.throws(()=>nativeScaleMoveInput({x:1,y:0,speed:value}),TypeError);
  }
  assert.throws(()=>nativeClampMoveVector({x:2.1,y:0}),RangeError);
  assert.throws(()=>nativeScaleMoveInput({x:1.1,y:0,speed:1}),RangeError);
  assert.throws(()=>nativeScaleMoveInput({x:1,y:0,speed:0}),RangeError);
  assert.throws(()=>nativeScaleMoveInput({x:1,y:0,speed:2.1}),RangeError);
});
test('input modules remain isolated until full native motion integration is ready',()=>{
  for(const path of ['game.js','main.js','scripts/build-portable.mjs'])assert.doesNotMatch(fs.readFileSync(new URL(path,root),'utf8'),/\bfrom\s*['"][^'"]*native-input\.js/);
});
