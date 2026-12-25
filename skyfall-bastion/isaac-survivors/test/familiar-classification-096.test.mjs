import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {FAMILIARS} from '../content.js';

const native = JSON.parse(fs.readFileSync(new URL('../qa/mystery-sack-10362/native-familiar-items.json', import.meta.url)));

test('items.xml tags 126 collectibles as familiars', () => {
  assert.equal(native.familiarItems.length, 126);
  assert.equal(native.kinds.familiar, 126);
});

test('every familiar the demo ships is tagged <familiar> by the native data', () => {
  const demo = Object.keys(FAMILIARS).map(Number).sort((a, b) => a - b);
  const nativeSet = new Set(native.familiarItems);
  assert.deepEqual(demo, native.demoItems, 'the committed snapshot matches content.js');
  assert.deepEqual(demo.filter(id => !nativeSet.has(id)), [], 'no demo familiar is missing from the native set');
});

test('the demo still ships a small subset, so the gap is measurable', () => {
  const demo = Object.keys(FAMILIARS).map(Number);
  const uncovered = native.familiarItems.filter(id => !demo.includes(id));
  assert.equal(uncovered.length, 126 - demo.length);
  assert.equal(uncovered.length, 87, '39 of the 126 native familiar items are admitted');
});
