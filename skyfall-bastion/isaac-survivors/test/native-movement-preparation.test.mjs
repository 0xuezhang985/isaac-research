import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativePrepareMovement} from '../native-movement-preparation.js';
const e=JSON.parse(fs.readFileSync(new URL('../qa/native-movement-preparation-evidence.json',import.meta.url),'utf8'));
const toBits=n=>{const b=new DataView(new ArrayBuffer(4));b.setFloat32(0,n,true);return b.getUint32(0,true);};
function compare(input,row){const got=nativePrepareMovement(input);assert.deepEqual(got,row.native);for(const [k,v] of Object.entries(row.bits))for(const [axis,bits] of Object.entries(v))assert.equal(toBits(got[k][axis]),bits,`${k}.${axis}`);return got;}
for(const [i,row] of e.cases.entries())test(`raw movement preparation ${i}: ${row.label}`,()=>compare(row.input,row));
for(const trace of e.traces)test(`stateful raw trace: ${trace.name}`,()=>{
 let state={};for(const row of trace.steps){const got=compare({...row.input,...state},row);for(const k of ['velocity','savedVelocity','currentInput','lastInput','counter1ed0','field17c0','direction'])state[k]=got[k];}
});
test('snapshot validation and immutability',()=>{
 const input=structuredClone(e.cases.find(x=>x.native.status==='prepared').input),before=JSON.stringify(input);nativePrepareMovement(input);assert.equal(JSON.stringify(input),before);
 for(const key of ['speed','step','field350'])assert.throws(()=>nativePrepareMovement({...input,[key]:NaN}),/Invalid/);
 assert.throws(()=>nativePrepareMovement({...input,canFly:0}),/Explicit/);assert.throws(()=>nativePrepareMovement({...input,speed:0}),/Positive/);
});
