import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const cov = JSON.parse(fs.readFileSync(new URL('../qa/tear-flags/shipped-coverage.json', import.meta.url)));
const rows = cov.rows;

test('seventeen shipped items declare the tearflag cache', () => {
  assert.equal(rows.length, 17);
});

test('four of them set a flag bit inside the tear query and four only change the variant', () => {
  const withBits = rows.filter(r => r.bits && r.bits.length);
  const variantOnly = rows.filter(r => (!r.bits || !r.bits.length) && r.setsVariant);
  assert.equal(withBits.length, 4);
  assert.equal(variantOnly.length, 4);
  assert.deepEqual(withBits.map(r => r.item).sort((a, b) => a - b), [5, 103, 110, 463]);
});

test('the query chain sets bits 3, 4, 5 and 50', () => {
  const bits = new Set(rows.flatMap(r => r.bits || []));
  assert.deepEqual([...bits].sort((a, b) => a - b), [3, 4, 5, 50]);
});

test('four shipped items have no branch and four branches are inert', () => {
  const absent = rows.filter(r => r.missing).map(r => r.item).sort((a, b) => a - b);
  assert.deepEqual(absent, [115, 159, 182, 185]);
  const inert = rows.filter(r => !r.missing && !(r.bits || []).length && !r.setsVariant && !r.tints).map(r => r.item);
  assert.deepEqual(inert, [3, 309, 336, 358]);
});
