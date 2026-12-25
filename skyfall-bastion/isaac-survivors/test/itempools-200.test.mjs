import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/itempools.json', import.meta.url)));

test('all declared pools are imported and classified', () => {
  assert.equal(qa.pools, 31);
  assert.equal(qa.usable + qa.blocked, 31);
  assert.equal(qa.rows.length, 31);
});

test('the three blocked pools are the ones with zero shipped items', () => {
  assert.deepEqual(qa.blockedNames.sort(), ['batteryBum', 'planetarium', 'redChest']);
  for (const row of qa.rows) {
    if (row.usable) assert.ok(row.shipped > 0, row.pool);
    else assert.equal(row.shipped, 0, row.pool);
  }
});

test('every declared pool with entries has a raw count', () => {
  for (const row of qa.rows) assert.ok(row.declared > 0, row.pool);
});

test('the six rolling pools keep their documented sizes', () => {
  const size = name => qa.rows.find(r => r.pool === name).shipped;
  assert.equal(size('treasure'), 88);
  assert.equal(size('shop'), 6);
  assert.equal(size('boss'), 40);
  assert.equal(size('devil'), 26);
  assert.equal(size('angel'), 12);
  assert.equal(size('secret'), 8);
});
