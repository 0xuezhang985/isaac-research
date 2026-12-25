import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeMovementActionTail} from '../native-movement-actions.js';

const proof=JSON.parse(fs.readFileSync(new URL('../qa/native-movement-actions-evidence.json',import.meta.url),'utf8'));
test('action-tail evidence pins the original PE, generator, harness and sole device adapter',()=>{
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 for(const [key,file] of [['generatorSha256','verify-native-movement-actions.py'],['harnessSha256','native_query_harness.py']]){
  assert.equal(proof[key],crypto.createHash('sha256').update(fs.readFileSync(new URL('../scripts/'+file,import.meta.url))).digest('hex'));
 }
 assert.equal(proof.totalCases,371);
 for(const [file,hash] of Object.entries(proof.dependencySha256))assert.equal(hash,crypto.createHash('sha256').update(fs.readFileSync(new URL('../scripts/'+file,import.meta.url))).digest('hex'));
 assert.deepEqual(proof.adapters,[{address:'0x9561e0',kind:'device action-edge fixture',mutatesInventory:false}]);
});
for(const [i,row] of proof.cases.entries())test(`native action tail ${i}: ${row.label}`,()=>{
 const got=nativeMovementActionTail(row);assert.deepEqual(got.native,row.native);assert.deepEqual(got.trace,row.trace);
});
test('same-action age 10 triggers but age 11 does not; edge frame ends at one',()=>{
 const rows=proof.cases.filter(r=>r.label==='double tap window and cooldown'&&r.actionState.field1e9c===0&&r.actionState.field1e90===0);
 const ten=rows.find(r=>r.actionState.field1ea0===10),eleven=rows.find(r=>r.actionState.field1ea0===11);
 assert.equal(nativeMovementActionTail(ten).native.effects.length,1);assert.equal(nativeMovementActionTail(eleven).native.effects.length,0);
 assert.equal(nativeMovementActionTail(ten).native.field1ea0,1);assert.equal(nativeMovementActionTail(eleven).native.field1ea0,1);
});
test('earlier simultaneous edge replaces last direction before a later edge',()=>{
 const q=structuredClone(proof.cases[0]);q.actionState.field1e9c=1;q.actionState.field1ea0=2;q.actionState.field1e90=0;
 q.edges=[true,true,false,false,false];assert.equal(nativeMovementActionTail(q).native.effects.length,0);
 q.edges=[false,true,false,false,false];assert.equal(nativeMovementActionTail(q).native.effects.length,1);
});
test('effects disabled does not prevent the caller from updating dash fields',()=>{
 const q=proof.cases.find(r=>r.label==='actual effect append merge disabled and cache'&&r.input.players[0].effectsDisabled&&r.input.players[0].effects.length===0);
 const got=nativeMovementActionTail(q).native;assert.equal(got.effects.length,0);assert.equal(got.field1e90,q.actionState.field1e8c);assert.equal(got.flag1e98,false);
});
test('caller snapshot stays unchanged and allocator growth is explicit',()=>{
 const q=structuredClone(proof.cases.find(r=>r.native.effects.length===1&&r.input.players[0].effects.length===0)),before=JSON.stringify(q);
 nativeMovementActionTail(q);assert.equal(JSON.stringify(q),before);
 q.actionState.effectCapacity=0;assert.throws(()=>nativeMovementActionTail(q),/allocation\/growth/);
 assert.throws(()=>nativeMovementActionTail({...q,edges:[1,false,false,false,false]}),/explicit action-edge/);
});
