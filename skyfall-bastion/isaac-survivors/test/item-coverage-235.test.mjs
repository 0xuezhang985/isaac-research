import {currentShippedAudit} from './current-shipped-audit.mjs';
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const qa = JSON.parse(fs.readFileSync(currentShippedAudit('item-coverage.json')));
const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));

test('every shipped item has a coverage bucket and the counts add up', () => {
  const sum = Object.values(qa.buckets).reduce((a, b) => a + b, 0);
  assert.equal(sum, qa.shipped);
  assert.equal(qa.shipped, data.items.length);
  for (const row of qa.rows) assert.ok(row.bucket, row.id + ' ' + row.name);
});

test('covered items really changed a declared stat', () => {
  for (const row of qa.rows.filter(r => r.bucket === 'covered' && r.statCaches.length)) {
    assert.ok(row.covered.length >= 1, row.id + ' ' + row.name);
    assert.deepEqual(row.missing, [], row.id + ' ' + row.name);
  }
});

test('after classifying the artefacts no declared stat cache is silently unimplemented', () => {
  assert.equal(qa.missingItems.length, 0);
  assert.equal(qa.buckets.missing ?? 0, 0);
  // The five remaining differences are explained: native numbers exist and the items.xml cache is coarser than them.
  const coarse = qa.rows.filter(r => r.bucket === 'xmlCacheCoarse').map(r => r.id).sort((a, b) => a - b);
  assert.deepEqual(coarse, [2, 3, 4, 153, 245, 339]);
  // Sacred Heart (182) is covered now: its declared caches all show up as measured changes.
  const sacred = qa.rows.find(r => r.id === 182);
  assert.equal(sacred.bucket, 'covered');
  assert.ok(sacred.covered.length >= 4);
});

test('active caches are recognised as applying on use, not on pickup', () => {
  const actives = qa.rows.filter(r => r.bucket === 'cacheOnUse').map(r => r.id).sort((a, b) => a - b);
  assert.ok(actives.length >= 3, JSON.stringify(actives));
  for (const id of actives) {
    const row = qa.rows.find(r => r.id === id);
    assert.ok(row.missing.length >= 1, id + ' has a cache that is not a persistent stat');
  }
});

test('the report explains where the declarations come from and how coverage is measured', () => {
  assert.match(qa.reading, /items\.xml/);
  assert.match(qa.reading, /diffing the derived stats/);
});
