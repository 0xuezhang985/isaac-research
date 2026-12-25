import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeMovementControl} from '../native-movement-control.js';
const proof=JSON.parse(fs.readFileSync(new URL('../qa/native-movement-control-evidence.json',import.meta.url),'utf8'));
const bits=n=>{const b=new DataView(new ArrayBuffer(4));b.setFloat32(0,n,true);return b.getUint32(0,true);};
function compare(q,row){
 const got=nativeMovementControl(q);assert.deepEqual(got,row.native);assert.equal(bits(got.angle),row.angleBits);
 for(const [key,v] of Object.entries(row.bits))for(const [axis,value] of Object.entries(v))assert.equal(bits(got[key][axis]),value,`${key}.${axis}`);
 assert.deepEqual(row.stageEntries,got.status==='prepared'?['0x779b6a','0x779f6a','0x779fac','0x77a3a5']:['0x779b6a','0x77afad']);
 return got;
}
for(const [i,row] of proof.cases.entries())test(`contiguous raw control ${i}: ${row.label}`,()=>compare(row.input,row));
for(const trace of proof.traces)test(`stateful control trace: ${trace.name}`,()=>{
 let state={};for(const row of trace.steps){const got=compare({...row.input,...state},row);for(const key of ['velocity','savedVelocity','currentInput','lastInput','counter1ed0','field17c0','direction','angle'])state[key]=got[key];}
});
test('ordinary velocity gain does not acquire an invented dt multiplier',()=>{
 const rows=proof.cases.filter(r=>r.label==='step affects impulse not ordinary velocity gain');
 const plain=rows.filter(r=>r.input.effects.length===0),impulse=rows.filter(r=>r.input.effects.length>0);
 assert.equal(new Set(plain.map(r=>JSON.stringify(r.native.velocity))).size,1);
 assert.equal(new Set(impulse.map(r=>JSON.stringify(r.native.velocity))).size,4);
});
test('query evidence and unchanged caller snapshot',()=>{
 const row=proof.cases.find(r=>r.native.status==='prepared'),q=structuredClone(row.input),before=JSON.stringify(q);compare(q,row);assert.equal(JSON.stringify(q),before);
 assert.ok(proof.cases.some(r=>r.nullEffectQueries===2));assert.ok(proof.cases.some(r=>r.nullEffectQueries===0));
 assert.throws(()=>nativeMovementControl({...q,slipperyTicks:61}),/slipperyTicks/);assert.throws(()=>nativeMovementControl({...q,flagsHi:-1}),/flagsHi/);
});
