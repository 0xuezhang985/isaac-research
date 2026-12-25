import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const sweep = JSON.parse(fs.readFileSync(new URL('../qa/tear-flags/color-size-sweep.json', import.meta.url)));

test('all eleven shipped tearcolor items change the tear colour', () => {
  assert.equal(sweep.tearcolor.length, 11);
  assert.equal(sweep.tearcolor.filter(r => r.changed).length, 11);
});

test('each tearcolor item reports a concrete tint', () => {
  for (const r of sweep.tearcolor) {
    assert.ok(Array.isArray(r.color), `item ${r.item} has a colour`);
    assert.ok(r.color.some(v => v !== 1), `item ${r.item} is not default white`);
  }
});

test('only three of the six size items change the tear scale', () => {
  const changed = sweep.size.filter(r => r.changed).map(r => r.item).sort((a, b) => a - b);
  const unchanged = sweep.size.filter(r => !r.changed).map(r => r.item).sort((a, b) => a - b);
  assert.deepEqual(changed, [12, 120, 121]);
  assert.deepEqual(unchanged, [71, 340, 438]);
});

test('the size declaration covers two different mechanisms', () => {
  const unchanged = sweep.size.filter(r => !r.changed);
  for (const r of unchanged) assert.ok(Math.abs(r.scale - 1.0153) < 1e-3, `item ${r.item} keeps the baseline scale`);
});
