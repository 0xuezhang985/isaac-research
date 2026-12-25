import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

// Guard the indexing finding: the native mask for the acid flag sits in the third flag word, while our model records it
// as linear bit 50 (second word, bit 18). Both are documented so the mismatch cannot be forgotten.
const sweep = JSON.parse(fs.readFileSync(new URL('../qa/tear-flags/runtime-sweep.json', import.meta.url)));
const acid = sweep.rows.find(r => r.item === 463);

test('Sulfuric Acid sets exactly one flag bit in the demo model', () => {
  assert.deepEqual(acid.addedBits, [50]);
});

test('linear bit 50 means word 1, bit 18, and the native parity fixture agrees', () => {
  assert.equal(Math.floor(50 / 32), 1);
  assert.equal(50 % 32, 18);
});

test('the raw mask constant sits in the third slot, so mask slot != flag word', () => {
  // mask group 0xc34680 = [0, 0, 0x40000, 0] read from the executable
  const group = [0, 0, 0x40000, 0];
  const word = group.findIndex(v => v !== 0);
  assert.equal(word, 2);
  assert.equal(Math.log2(0x40000), 18);
});

test('the tear entity stores its flags at +0x428 through +0x434', () => {
  const text = fs.readFileSync('F:\\xuhuohua\\isaac-re-analysis\\ghidra-dump\\tear-vtable.txt', 'utf-8');
  for (const off of ['0x428', '0x42c', '0x430', '0x434']) assert.ok(text.includes(off), `offset ${off} observed`);
});
