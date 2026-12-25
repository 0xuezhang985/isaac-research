import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const q = JSON.parse(fs.readFileSync(new URL('../qa/cache-actives-plan.json', import.meta.url)));

test('the plan covers the pending cache actives and ships none of them yet', () => {
  assert.equal(q.total, 20);
  assert.equal(q.rows.length, 20);
  assert.equal(q.rows.filter(r => r.ready).length, 0);
  assert.equal(q.blockedOnUseEffect, 20);
  for (const r of q.rows) assert.equal(r.useEffect, null);
});

test('the plan carries the data that already exists, and only that', () => {
  for (const r of q.rows) {
    assert.ok(r.maxcharges === null || Number.isInteger(r.maxcharges));
    assert.equal(typeof r.iconFound, 'boolean');
  }
  assert.deepEqual(q.cacheBonuses, []);
  assert.equal(q.rows.some(r => r.id === 439), false, '439 shipped, so it left the plan');
});

test('the icon gap is recorded, not assumed away', () => {
  assert.equal(q.iconsFound, 3);
  const missing = q.rows.filter(r => !r.iconFound).map(r => r.id);
  assert.equal(missing.length, q.rows.length - q.iconsFound);
  assert.match(q.note, /useEffect stays null/);
});
