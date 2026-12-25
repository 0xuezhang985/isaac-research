import test from 'node:test';
import assert from 'node:assert/strict';
import {loadEvidence,auditEvidence,auditOriginalBytes} from '../qa/audit-native-blood-sprite.mjs';
const evidence=loadEvidence();
test('same-stack original cold Sprite binding and original bytes are auditable',()=>{assert.ok(auditEvidence(evidence).length>=40);assert.ok(auditOriginalBytes(evidence)>70);});
const corruptions=[
 ['ready byte',e=>{e.sprite[0x109]=0;}],
 ['unrelated Player write',e=>{e.after[0]^=1;}],
 ['wrong image pointer',e=>{e.layer.writeUInt32LE(0,0x98);}],
 ['open PNG file',e=>{e.result.files.find(f=>f.png).closed=false;}],
 ['old cache destroyed',e=>{e.result.primaryAfter.pop();}],
 ['GPU sampler wrong',e=>{e.result.actualGpuParameters[0]=0x2601;}],
 ['GPU pixels corrupt',e=>{e.gpu[0]^=1;}],
 ['failed continuation',e=>{e.result.stages[1].fault={address:0};}],
 ['invented natural startup',e=>{e.result.naturalStartup=true;}],
 ['wrong binary span',e=>{Object.values(e.result.nativeCodeSpans)[0].sha256='0'.repeat(64);}],
];
for(const [name,corrupt] of corruptions)test('audit rejects '+name,()=>{const e=loadEvidence();corrupt(e);assert.throws(()=>{auditEvidence(e);auditOriginalBytes(e);});});
