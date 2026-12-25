import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const q = JSON.parse(fs.readFileSync(new URL('../qa/bulk-stat-items.json', import.meta.url)));

test('every bulk stat item the extractor knows is already shipped', () => {
  assert.ok(q.bulkInEvidence >= 20);
  assert.equal(q.bulkAlreadyShipped, q.bulkInEvidence);
  assert.equal(q.rows.length, 0);
  assert.match(q.note, /already shipped/);
});
