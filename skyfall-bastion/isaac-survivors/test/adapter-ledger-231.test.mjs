import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/adapter-ledger.json', import.meta.url)));
const doc = fs.readFileSync(new URL('../docs/ADAPTERS.md', import.meta.url), 'utf8');

test('the adapter ledger lists every declared deviation with a location', () => {
  assert.ok(qa.total >= 20, 'total: ' + qa.total);
  for (const row of qa.rows) {
    assert.ok(row.file.endsWith('.js'), row.file);
    assert.ok(Number.isInteger(row.line) && row.line > 0);
    assert.ok(['adapter', 'unmodelled', 'fallback', 'guessed'].includes(row.kind));
    assert.ok(row.text.length > 5);
  }
});

test('the generated document matches the ledger', () => {
  assert.match(doc, new RegExp('总计 \\*\\*' + qa.total + '\\*\\*'));
  for (const kind of Object.keys(qa.byKind)) assert.ok(doc.includes(kind + ' ' + qa.byKind[kind]), kind);
  assert.equal(doc.split('\n').filter(l => l.startsWith('| `')).length, qa.total);
});

test('the known adapters of this build are present', () => {
  const text = qa.rows.map(r => r.text).join(' | ');
  for (const needle of ['planetarium', 'Lay Egg']) {
    assert.ok(new RegExp(needle, 'i').test(text) || doc.includes(needle), needle);
  }
});

test('the ledger states that it is generated, not hand written', () => {
  assert.match(doc, /scripts\/build-adapter-ledger\.mjs/);
  assert.match(qa.reading, /deliberate deviation/);
});
