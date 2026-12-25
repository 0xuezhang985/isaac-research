import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/trinket-bit-coverage.json', import.meta.url)));
const doc = fs.readFileSync(new URL('../docs/TRINKET-SCOPE.md', import.meta.url), 'utf8');

test('the eight shipped trinkets stamp twelve bits, of which only four are consumed', () => {
  assert.equal(qa.trinkets, 8);
  assert.equal(qa.totals.bits, 12);
  assert.equal(qa.totals.consumed, 4);
  assert.equal(qa.totals.inert, 8);
  const consumed = qa.table.flatMap(r => r.bits.filter(b => b.consumer));
  assert.ok(consumed.every(b => b.consumer === 'spectral'), 'spectral is the only consumed bit');
});

test('every inert bit is listed with no made-up consumer', () => {
  for (const row of qa.table) {
    for (const bit of row.bits) {
      if (bit.consumer) continue;
      assert.equal(bit.consumer, null, `${row.id}:${bit.absolute}`);
    }
  }
});

test('the document states that eight trinkets are one effect, not eight', () => {
  assert.match(doc, /真实效果数只有 \*\*1 种（spectral）\*\*/);
  assert.match(doc, /无消费者（实际无效果）/);
});
