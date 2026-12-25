import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const idx = JSON.parse(fs.readFileSync(new URL('../qa/tear-flags/word-bit-index.json', import.meta.url)));

test('the index records how many masks are statically resolvable', () => {
  assert.equal(idx.summary.pairs, 14);
  assert.equal(idx.summary.nonzero, 4);
  assert.equal(idx.summary.zeroInFile, 10);
});

test('every non-zero mask resolves to at least one bit', () => {
  for (const r of idx.rows) {
    if (r.value === '0x0') continue;
    assert.ok(r.bits.length >= 1, `${r.const} should resolve`);
  }
});

test('a zero-valued mask never claims a bit', () => {
  for (const r of idx.rows) {
    if (r.value !== '0x0') continue;
    assert.equal(r.bits.length, 0, `${r.const} must not claim a bit`);
  }
});
