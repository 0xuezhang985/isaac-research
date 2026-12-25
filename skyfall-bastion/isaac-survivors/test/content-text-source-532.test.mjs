import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const q = JSON.parse(fs.readFileSync(new URL('../qa/content-text-source.json', import.meta.url)));

test('the packs ship only small UI string tables, and none carries item keys', () => {
  assert.equal(q.tables.length, 5);
  for (const t of q.tables) {
    assert.equal(t.mentionsItemKeys, false, t.path);
    assert.ok(t.bytes < 4096, t.path + ' is ' + t.bytes + ' bytes');
  }
  assert.equal(q.repentanceTable, false);
});

test('the consequence is written down: item text stays curated', () => {
  assert.match(q.conclusion, /cannot be generated from the packs/);
  assert.match(q.consequence, /curated/);
});
