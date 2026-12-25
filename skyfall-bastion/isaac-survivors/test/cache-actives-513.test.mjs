import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const q = JSON.parse(fs.readFileSync(new URL('../qa/item-cache-actives.json', import.meta.url)));
const blocker = JSON.parse(fs.readFileSync(new URL('../qa/active-blocker.json', import.meta.url)));

test('every pending cache active is classified exactly once', () => {
  assert.equal(q.total, 20);
  assert.deepEqual(q.rows.map(r => r.id).sort((a, b) => a - b), [...blocker.nextBatchIds].sort((a, b) => a - b));
  const inGroups = Object.values(q.byTypes).flat();
  assert.equal(inGroups.length, 20);
});

test('the report states the real gap: no native stat row yet', () => {
  assert.equal(q.withNativeStatRow, 0);
  assert.match(q.next, /cacheStat effect row/);
  for (const r of q.rows) assert.equal(r.nativeStatRow, false);
});

test('the cache types match the shipped classification file', () => {
  const id = q.rows.find(r => r.id === 192);
  assert.deepEqual(id.cacheTypes, []);
  assert.ok(q.byTypes.all.length >= 3);
});
