import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {chubHealthSyncRequests} from '../native-chub-health.js';
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/native-chub-health-evidence.json',import.meta.url)));
for(const [i,row] of evidence.cases.entries())test(`Chub raw sync request ${i}`,()=>assert.deepEqual(chubHealthSyncRequests(row.input),row.native));
test('mixed pending requests are NOT effectiveHP-minus-minimum or max-only dedup',()=>{
  const r=chubHealthSyncRequests([5,10,15].map(pendingDamage=>({hp:350,pendingDamage})));
  assert.equal(r.minimum,335);assert.deepEqual(r.requests.map(r=>r.amount),[15,15]);
});
test('reject unsupported chains and invalid prepared scalars',()=>{
  for(const s of [[],Array(4).fill({hp:350,pendingDamage:0}),[{hp:NaN,pendingDamage:0}],[{hp:350,pendingDamage:-1}]])assert.throws(()=>chubHealthSyncRequests(s));
});
