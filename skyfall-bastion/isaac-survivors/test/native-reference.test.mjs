import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {NATIVE_CONSTANTS,NATIVE_SOURCE,NATIVE_REFERENCE_DOMAIN,nativeMovementStep,nativeTimerCrossings,nativeBrimstoneThreshold} from '../native-reference.js';

const root=new URL('../',import.meta.url);
const evidence=JSON.parse(fs.readFileSync(new URL('qa/native-movement-evidence.json',root),'utf8'));
const bits=value=>{const buffer=new ArrayBuffer(4),view=new DataView(buffer);view.setFloat32(0,value,true);return view.getUint32(0,true).toString(16).padStart(8,'0');};
const uintBits=value=>(value>>>0).toString(16).padStart(8,'0');
const baseMovement=evidence.movement[0].input,baseTimer=evidence.timer[1].input;

test('native evidence identifies the bounded target and reports no mismatches',()=>{
  assert.equal(evidence.schema,1);assert.equal(evidence.targetSHA256,NATIVE_SOURCE.targetSHA256);
  assert.deepEqual([evidence.movement.length,evidence.timer.length,evidence.charge.length],[1024,128,48]);
  assert.equal(evidence.summary.mismatches,0);assert.equal(evidence.summary.osCalls,0);
  assert.match(evidence.scope,/NOT a game run or full-engine verification/);
  for(const excluded of ['native input preprocessing','position/collision pipeline','outer-loop frequency','wall-clock feel'])assert.ok(evidence.excluded.includes(excluded));
});
test('evidence generator bytes match the hash recorded in the native evidence',()=>{
  assert.equal(crypto.createHash('sha256').update(fs.readFileSync(new URL('scripts/verify-native-movement.py',root))).digest('hex'),evidence.scriptSHA256);
});
test('all constant names match native provenance with no missing or added constants',()=>{
  assert.deepEqual(Object.keys(NATIVE_CONSTANTS).sort(),Object.keys(evidence.constants).sort());
  assert.deepEqual(Object.keys(NATIVE_SOURCE.constants).sort(),Object.keys(evidence.constants).sort());
});
for(const [key,constant] of Object.entries(evidence.constants))test(`constant ${key} matches source address and exact float32 bits`,()=>{
  assert.equal(NATIVE_CONSTANTS[key],constant.float32);assert.equal(bits(NATIVE_CONSTANTS[key]),constant.bits);
  assert.deepEqual(NATIVE_SOURCE.constants[key],{va:constant.va,bits:constant.bits});
});
for(const [label,expected] of Object.entries(NATIVE_SOURCE.snippets))test(`source range and hash remain fixed for ${label}`,()=>{
  const actual=evidence.snippets.find(row=>row.label===label);assert.ok(actual);
  assert.deepEqual({start:actual.start,endExclusive:actual.endExclusive,sha256:actual.sha256},expected);
});
test('supported enumerations agree with observed native evidence coverage',()=>{
  assert.deepEqual(NATIVE_REFERENCE_DOMAIN.sampledSpeeds,evidence.movementInputCoverage.speedsFloat32);
  assert.deepEqual(NATIVE_REFERENCE_DOMAIN.sampledSlipperyTicks,evidence.movementInputCoverage.slipperyCounts);
  assert.deepEqual(NATIVE_REFERENCE_DOMAIN.movementStates,evidence.movementInputCoverage.movementStates);
});
for(const [i,row] of evidence.movement.entries())test(`native movement fixture ${i}: both velocity components match bit-for-bit`,()=>{
  assert.equal(row.equalBits,true);assert.deepEqual(nativeMovementStep(row.input).map(bits),row.nativeBits);
});
for(const [i,row] of evidence.timer.entries())test(`native timer fixture ${i}: exact integer return bits`,()=>{
  assert.equal(row.equal,true);const actual=nativeTimerCrossings(row.input);assert.ok(Number.isInteger(actual));
  assert.equal(actual,row.native);assert.equal(uintBits(actual),uintBits(row.native));
});
for(const [i,row] of evidence.charge.entries())test(`native charge fixture ${i}: exact threshold float32 bits`,()=>{
  assert.equal(row.equalBits,true);assert.equal(bits(nativeBrimstoneThreshold(row.input)),row.nativeBits);
});

test('reference arithmetic does not mutate fixture inputs or constants',()=>{
  const q=Object.freeze({...baseMovement}),before=JSON.stringify(q);nativeMovementStep(q);assert.equal(JSON.stringify(q),before);
  assert.ok(Object.isFrozen(NATIVE_CONSTANTS));assert.ok(Object.isFrozen(NATIVE_SOURCE.constants));
  assert.throws(()=>{NATIVE_CONSTANTS.drag_normal_b=.8;},TypeError);
});
test('native reference is not imported into the demo runtime or portable build',()=>{
  for(const file of ['main.js','game.js','scripts/build-portable.mjs'])assert.doesNotMatch(fs.readFileSync(new URL(file,root),'utf8'),/native-reference/);
});
test('non-object, missing and coercible input values are rejected explicitly',()=>{
  for(const input of [null,undefined,[],1,'fixture']){
    assert.throws(()=>nativeMovementStep(input),TypeError);assert.throws(()=>nativeTimerCrossings(input),TypeError);assert.throws(()=>nativeBrimstoneThreshold(input),TypeError);
  }
  assert.throws(()=>nativeMovementStep({...baseMovement,ux:'1'}),TypeError);
  assert.throws(()=>nativeMovementStep({...baseMovement,hasNull63:undefined}),TypeError);
  assert.throws(()=>nativeTimerCrossings({...baseTimer,updateBlocked:0}),TypeError);
});
test('NaN and infinities cannot silently propagate through any reference formula',()=>{
  for(const value of [NaN,Infinity,-Infinity]){
    for(const key of ['speed','ux','uy','vx','vy'])assert.throws(()=>nativeMovementStep({...baseMovement,[key]:value}),TypeError);
    for(const key of ['previous','current'])assert.throws(()=>nativeTimerCrossings({...baseTimer,[key]:value}),TypeError);
    assert.throws(()=>nativeBrimstoneThreshold({flags34:0,baseDelay:value}),TypeError);
    assert.throws(()=>nativeBrimstoneThreshold({flags34:16,baseDelay:value}),TypeError);
  }
});
test('movement rejects unsupported speed ranges, state branches and vector ranges',()=>{
  const invalid={speed:[0,-1,3],slipperyTicks:[-1,61,1.5],ux:[-1.26,1.26],uy:[-1.26,1.26],vx:[-9,9],vy:[-9,9],flagsLo:[-1,1,0x100000000],flagsHi:[1],playerType:[1],flag20a9:[2],movementState:[-1,3]};
  for(const [key,values] of Object.entries(invalid))for(const value of values)assert.throws(()=>nativeMovementStep({...baseMovement,[key]:value}),RangeError,`${key}=${value}`);
  for(const key of ['canFly','hasNull63'])assert.throws(()=>nativeMovementStep({...baseMovement,[key]:1}),TypeError);
});
test('sampled movement values are not misrepresented as the only safe numeric inputs',()=>{
  // Guard behavior only; native equivalence is asserted exclusively above using evidence.
  const result=nativeMovementStep({...baseMovement,speed:1.25,slipperyTicks:2});
  assert.equal(result.length,2);assert.ok(result.every(Number.isFinite));
});
test('timer rejects zero/unknown periods, negative intervals and unsupported phases',()=>{
  for(const period of [0,-1,1.5,NaN])assert.throws(()=>nativeTimerCrossings({...baseTimer,period}),RangeError);
  for(const phase of [-1,.25,2])assert.throws(()=>nativeTimerCrossings({...baseTimer,phase}),RangeError);
  for(const previous of [-1,91])assert.throws(()=>nativeTimerCrossings({...baseTimer,previous}),RangeError);
  assert.throws(()=>nativeTimerCrossings({...baseTimer,current:94}),RangeError);
  assert.throws(()=>nativeTimerCrossings({...baseTimer,previous:5,current:4}),RangeError);
  assert.throws(()=>nativeTimerCrossings({...baseTimer,previous:5,current:9}),RangeError);
});
test('charge rejects unknown flags and unsupported delay ranges before branch shortcuts',()=>{
  for(const flags34 of [-1,2,256])assert.throws(()=>nativeBrimstoneThreshold({flags34,baseDelay:1}),RangeError);
  for(const baseDelay of [-5,43])for(const flags34 of [0,16])assert.throws(()=>nativeBrimstoneThreshold({flags34,baseDelay}),RangeError);
});
