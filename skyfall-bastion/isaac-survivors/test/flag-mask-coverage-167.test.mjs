import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {NATIVE_ITEM_STATS} from '../native-item-stats.js';

const MASK = 0x10613F;
const rows = [];
for (const [id, m] of Object.entries(NATIVE_ITEM_STATS.items)) {
  if (!m.flagsRaw) continue;
  const bits = [];
  for (let b = 0; b < 128; b++) {
    const weight = 2 ** b;
    if (weight > m.flagsRaw) break;
    if (Math.floor(m.flagsRaw / weight) % 2 === 1) bits.push(b);
  }
  rows.push({ id: Number(id), bits, outside: bits.filter(b => !((MASK >>> (b % 32)) & 1) || b >= 32) });
}

test('only two shipped items contribute flags outside the engine mask', () => {
  assert.deepEqual(rows.map(r => r.id).sort((a, b) => a - b), [259, 309]);
});

test('Dark Matter keeps its high bit only in flagsRaw', () => {
  const dark = rows.find(r => r.id === 259);
  assert.deepEqual(dark.bits, [124]);
  assert.deepEqual(dark.outside, [124]);
  assert.equal(NATIVE_ITEM_STATS.items[259].flags, 0);
});

test('Pisces contributes bit 24, which has no consumer in the demo', () => {
  const pisces = rows.find(r => r.id === 309);
  assert.deepEqual(pisces.bits, [24]);
  assert.equal(NATIVE_ITEM_STATS.items[309].flags, 0);
  assert.equal((MASK >>> 24) & 1, 0, 'bit 24 stays outside the mask');
});

test('the finding is documented', () => {
  const doc = fs.readFileSync(new URL('../docs/FLAG-MASK-COVERAGE.md', import.meta.url), 'utf8');
  assert.match(doc, /比特 24/);
  assert.match(doc, /比特 124/);
});
