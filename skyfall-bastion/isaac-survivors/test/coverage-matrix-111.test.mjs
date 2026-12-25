import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const read = p => JSON.parse(fs.readFileSync(new URL('../' + p, import.meta.url)));
const familiar = read('qa/familiar-attacks/native-familiar-items.json');
const cache = read('qa/event-items/cache-movement.json');
const runtime = read('qa/tear-flags/runtime-sweep.json');
const colorSize = read('qa/tear-flags/color-size-sweep.json');
const wordBit = read('qa/tear-flags/word-bit-index.json');

test('the coverage matrix numbers still match the recorded evidence', () => {
  assert.equal(familiar.familiarItems.length, 126);
  assert.equal(familiar.demoItems.length, 30);
  assert.equal(cache.rows.length, 151);
  assert.equal(cache.rows.filter(r => r.moved.length).length, 94);
  assert.equal(runtime.rows.length, 17);
  assert.equal(runtime.rows.filter(r => r.addedBits.length || r.variant).length, 16);
  assert.equal(colorSize.tearcolor.filter(r => r.changed).length, 11);
  assert.equal(colorSize.size.filter(r => r.changed).length, 3);
  assert.equal(wordBit.summary.nonzero, 4);
});

test('the matrix document exists and names the open items', () => {
  const doc = fs.readFileSync(new URL('../docs/COVERAGE-MATRIX.md', import.meta.url), 'utf8');
  for (const phrase of ['103 件跟班道具', 'bit 50', 'trinket', 'accepted 里程碑 0/5']) assert.ok(doc.includes(phrase), phrase);
});
