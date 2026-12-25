import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
const q=JSON.parse(fs.readFileSync(new URL('../qa/unknown-enemy-classification.json',import.meta.url)));
test('animation proposals explicitly retain ambiguity and do not claim behavior verification',()=>{
 assert.equal(q.schema,'unknown-enemy-classification@2');assert.equal(q.candidates,q.rows.length);
 for(const row of q.rows){assert.equal(row.behaviorVerified,false);assert.ok(Array.isArray(row.candidateGroups));
  if(row.candidateGroups.length!==1)assert.equal(row.group,null);else assert.equal(row.group,row.candidateGroups[0]);}
});
test('classification report totals account for every candidate',()=>{assert.equal(Object.values(q.byGroup).reduce((a,b)=>a+b,0),q.rows.length);});

test('known signature collisions remain explicit even after those actors have shipped',()=>{assert.ok(q.knownSignatures>0);for(const row of q.ambiguousSignatures){assert.equal(row.group,null);assert.equal(row.behaviorVerified,false);assert.ok(row.candidateGroups.length>1);}});
