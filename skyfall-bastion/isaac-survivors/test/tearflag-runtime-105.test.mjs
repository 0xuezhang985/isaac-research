import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const sweep = JSON.parse(fs.readFileSync(new URL('../qa/tear-flags/runtime-sweep.json', import.meta.url)));
const rows = sweep.rows;

test('seventeen shipped tearflag items were swept at runtime', () => {
  assert.equal(rows.length, 17);
});

test('sixteen of them change the tear and only 309 changes nothing but its rate', () => {
  const changed = rows.filter(r => r.addedBits.length || r.variant);
  const unchanged = rows.filter(r => !r.addedBits.length && !r.variant).map(r => r.item);
  assert.equal(changed.length, 16);
  assert.deepEqual(unchanged, [309]);
});

test('the runtime flag bits cover 0,1,2,4,5,8 and the unused 50', () => {
  const bits = new Set(rows.flatMap(r => r.addedBits));
  assert.deepEqual([...bits].sort((a, b) => a - b), [0, 1, 2, 4, 5, 8, 50]);
});

test('poison and freeze come from exactly the items the item text names', () => {
  const poison = rows.filter(r => r.statuses.poison).map(r => r.item).sort((a, b) => a - b);
  const freeze = rows.filter(r => r.statuses.freeze).map(r => r.item).sort((a, b) => a - b);
  assert.deepEqual(poison, [103, 305]);
  assert.deepEqual(freeze, [110]);
});

test('only bit 50 has no modelled effect', () => {
  const unmodelled = rows.filter(r => r.addedBits.includes(50)).map(r => r.item);
  assert.deepEqual(unmodelled, [463]);
  assert.equal(rows.find(r => r.item === 463).statuses.poison, false);
});
