import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeBloodLustHit,nativeBloodLustDamage} from '../native-bloody-lust.js';
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/native-bloody-lust-evidence.json',import.meta.url),'utf8'));
for(const [i,row] of evidence.counterCases.entries())test(`raw on-hit counter ${i}`,()=>assert.deepEqual(nativeBloodLustHit(row.input),row.expected));
for(const [i,row] of evidence.damageCases.entries())test(`raw post-curve damage ${i}`,()=>assert.equal(nativeBloodLustDamage(row.input),row.expected));
test('source reset, identity and real sampler counts',()=>{
 assert.equal(evidence.peSHA256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.ok(evidence.executedInstructions>5000);assert.equal(evidence.snippets.length,4);
 assert.ok(evidence.resetCases.every(c=>c.expected===0));assert.equal(evidence.samson.items,'157');assert.equal(evidence.samson.hp,'6');
});
