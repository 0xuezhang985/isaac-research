// 0.52.0 research guard: the high-copy held-out set proves the model's at() extrapolation (4..6 copies)
// matches the native emulator, so the region beyond the 1..3 sampled copies is no longer a blind spot.
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';

const e=JSON.parse(fs.readFileSync(new URL('../qa/native-item-stats/evidence.json',import.meta.url)));

test('the held-out validation covers both the sampled and the extrapolated copy counts',()=>{
  assert.equal(e.validation.mismatches.length,0,'1-3 copy combos must match native');
  assert.ok(e.validation.combos>=3000,`low-copy combos ${e.validation.combos}`);
  assert.equal(e.validation.combosHigh,1000,'high-copy combos');
  assert.equal(e.validation.mismatchesHigh.length,0,'4-6 copy extrapolation must match native');
});

test('the model is still the file the evidence was generated from',()=>{
  const js=fs.readFileSync(new URL('../native-item-stats.js',import.meta.url));
  const sha=crypto.createHash('sha256').update(js).digest('hex');
  assert.equal(sha,e.modelSha256,'native-item-stats.js digest matches evidence.modelSha256');
});
