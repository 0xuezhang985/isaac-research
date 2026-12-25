import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const q = JSON.parse(fs.readFileSync(new URL('../qa/new-signature-groups.json', import.meta.url)));
const cls = JSON.parse(fs.readFileSync(new URL('../qa/unknown-enemy-classification.json', import.meta.url)));

test('every new signature is listed once and the kinds add up', () => {
  assert.equal(q.schema, 'new-signature-groups@1');
  const signatures = q.groups.map(g => g.signature);
  assert.equal(new Set(signatures).size, signatures.length);
  assert.equal(q.groups.reduce((n, g) => n + g.count, 0), q.kinds);
  assert.equal(q.kinds, cls.rows.filter(r => r.confidence==='unknown').length);
});

test('groups are ordered by size so the next system is the biggest one', () => {
  for (let i = 1; i < q.groups.length; i++) assert.ok(q.groups[i - 1].count >= q.groups[i].count);
  assert.ok(q.groups.every(g=>g.count>0), 'candidate groups are nonempty');
  assert.ok(q.groups[0].kinds.length === q.groups[0].count);
});

test('each listed file belongs to its signature', () => {
  const byKind = new Map(cls.rows.map(r => [r.kind, r]));
  for (const g of q.groups) {
    for (let i = 0; i < g.kinds.length; i++) {
      const row = byKind.get(g.kinds[i]);
      assert.ok(row, g.kinds[i]);
      assert.equal(row.file, g.files[i]);
      assert.equal(row.signature, g.signature);
    }
  }
});
