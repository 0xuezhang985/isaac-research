import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeLerpDegrees,nativeMovementFacing,nativePrepareMovementFacing} from '../native-movement-angle.js';
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/native-movement-angle-evidence.json',import.meta.url),'utf8'));
const bits=n=>{const b=new DataView(new ArrayBuffer(4));b.setFloat32(0,n,true);return b.getUint32(0,true);};
for(const [i,row] of evidence.cases.entries())test(`native facing/CRT ${i}`,()=>{
 assert.equal(bits(nativeMovementFacing(row.input)),row.angleBits);
 for(const axis of ['x','y'])assert.equal(bits(row.input.scaledInput[axis]),row.restoredInputBits[axis],'caller reloads its input registers');
});
for(const [i,row] of evidence.lerpCases.entries())test(`native angle interpolation ${i}`,()=>assert.equal(bits(nativeLerpDegrees(row.input)),row.bits));
for(const [i,row] of evidence.prefixHandoffs.entries())test(`prepared input to facing handoff ${i}`,()=>{
 const got=nativePrepareMovementFacing(row.input);assert.deepEqual(got,row.native);assert.equal(bits(got.angle),row.angleBits);
 for(const [key,v] of Object.entries(row.prefixBits))for(const [axis,value] of Object.entries(v))assert.equal(bits(got[key][axis]),value,`${key}.${axis}`);
});
for(const trace of evidence.traces)test(`raw facing-only trace: ${trace.name}`,()=>{
 let angle=trace.steps[0].input.angle;
 for(const row of trace.steps){angle=nativeMovementFacing({...row.input,angle});assert.equal(bits(angle),row.angleBits);}
});
test('facing validation and immutable snapshots',()=>{
 const q=structuredClone(evidence.prefixHandoffs[10].input),before=JSON.stringify(q);nativePrepareMovementFacing(q);assert.equal(JSON.stringify(q),before);
 assert.throws(()=>nativePrepareMovementFacing({...q,angle:NaN}),/Invalid angle/);
 assert.throws(()=>nativeMovementFacing({angle:0,direction:4,scaledInput:{x:1,y:0}}),/Invalid direction/);
 assert.throws(()=>nativeLerpDegrees({from:0,to:1,factor:Infinity}),/Invalid factor/);
});
test('no-input skip differs from a zero-vector forced facing update',()=>{
 const scaledInput={x:0,y:0};assert.equal(nativeMovementFacing({angle:45,direction:-1,scaledInput}),45);
 assert.equal(nativeMovementFacing({angle:45,direction:3,scaledInput}),31.5);
});
