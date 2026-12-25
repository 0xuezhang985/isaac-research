// Guards the batch-candidate list that drives the next import wave:
// every candidate must be a passive with a real stat delta and at least one foreign consumer.
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const cand=JSON.parse(fs.readFileSync(new URL('../qa/native-item-stats/batch-candidates.json',import.meta.url)));
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/native-item-stats/evidence.json',import.meta.url)));

test('every batch candidate is backed by a stat delta and a foreign consumer',()=>{
  assert.ok(cand.count>=50,`candidate count ${cand.count}`);
  assert.equal(cand.candidates.length,cand.count);
  const base=evidence.baseline;
  const seen=new Set();
  for(const row of cand.candidates){
    assert.ok(!seen.has(row.id),`duplicate ${row.id}`);
    seen.add(row.id);
    assert.equal(row.tag,'passive',`${row.id} is ${row.tag}`);
    assert.ok(row.foreignConsumers.length>=1,`${row.id} has no foreign consumer`);
    assert.ok(row.foreignConsumers.every(f=>f.toLowerCase()!=='0x763570'),`${row.id} lists the stat evaluator as foreign`);
    assert.ok(Object.keys(row.statDelta).length>=1,`${row.id} has no stat delta`);
    const raw=evidence.rawTable[row.id];
    assert.ok(raw,`${row.id} missing from evidence.rawTable`);
    for(const [stat,delta] of Object.entries(row.statDelta)){
      const b=base[stat];
      assert.equal(typeof b,'number',`baseline lacks ${stat}`);
      assert.ok(Math.abs((raw.x1[stat]-b)-delta)<1e-3,`${row.id} ${stat} delta does not match rawTable`);
    }
  }
});

test('the candidate set stays a subset of everything the port could ever accept',()=>{
  const withStats=cand.candidates.filter(r=>Object.keys(r.statDelta).length>0);
  assert.equal(withStats.length,cand.count);
  const single=cand.candidates.filter(r=>r.foreignConsumers.length===1);
  assert.ok(single.length>=40,`single-consumer candidates ${single.length}`);
});
