import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {TEAR_BIT} from '../native-tears.js';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/trinket-tear-flags.json', import.meta.url)));
const flags = qa.rows.filter(r => r.bits.length);

test('the replay covers every trinket', () => {
  assert.equal(qa.rows.length, 188);
  assert.equal(new Set(qa.rows.map(r => r.trinket)).size, 188);
});

test('eight trinkets set tear flags and the table is stable', () => {
  assert.deepEqual(flags.map(r => r.trinket), [9, 10, 11, 12, 26, 77, 96, 144]);
  assert.deepEqual(flags.map(r => r.bits), [[25], [0, 10], [0, 26], [27], [0, 30], [24], [0, 46], [71]]);
});

test('the consumed-bit split is four and four', () => {
  const consumed = new Set(Object.values(TEAR_BIT));
  const withConsumed = flags.filter(r => r.bits.some(b => consumed.has(b)));
  const withoutConsumed = flags.filter(r => !r.bits.some(b => consumed.has(b)));
  assert.deepEqual(withConsumed.map(r => r.trinket), [10, 11, 26, 96]);
  assert.deepEqual(withoutConsumed.map(r => r.trinket), [9, 12, 77, 144]);
});

test('each row re-encodes to its stored hex when bits are placed little-endian', () => {
  for (const row of flags) {
    let value = 0n;
    for (const bit of row.bits) value |= 1n << BigInt(bit);
    const bytes = [];
    for (let i = 0; i < 16; i++) bytes.push(Number((value >> BigInt(8 * i)) & 0xffn));
    const hex = bytes.map(b => b.toString(16).padStart(2, '0')).join('');
    assert.equal(hex, row.flags, `trinket ${row.trinket}`);
  }
});
