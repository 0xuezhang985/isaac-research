import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {TRINKET_TEAR_FLAGS, TRINKET_FLAG_IDS, trinketTearFlags} from '../trinket-flags.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const qa = JSON.parse(fs.readFileSync(new URL('../qa/trinket-tear-flags.json', import.meta.url)));
const fresh = () => {
  const g = new Game(data, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};

test('the generated table covers exactly the eight replay-positive trinkets', () => {
  const expected = qa.rows.filter(r => r.bits.length).map(r => r.trinket);
  assert.deepEqual([...TRINKET_FLAG_IDS].sort((a, b) => a - b), [...expected].sort((a, b) => a - b));
  assert.equal(TRINKET_FLAG_IDS.length, 8);
});

test('the words re-encode the native bits', () => {
  const asBits = id => {
    const w = TRINKET_TEAR_FLAGS[id];
    const bits = [];
    for (let k = 0; k < 4; k++) for (let b = 0; b < 32; b++) if ((w[k] >>> b) & 1) bits.push(k * 32 + b);
    return bits.sort((a, b) => a - b);
  };
  for (const row of qa.rows.filter(r => r.bits.length)) {
    assert.deepEqual(asBits(row.trinket), [...row.bits].sort((a, b) => a - b), `trinket ${row.trinket}`);
  }
});

test('holding a trinket folds its flags into the tear', () => {
  const g = fresh();
  assert.equal(g.addTrinket(96), true);
  g.shoot(0);
  assert.equal(g.shots.at(-1).spectral, true, 'trinket 96 grants spectral');
  const plain = fresh();
  plain.shoot(0);
  assert.equal(plain.shots.at(-1).spectral, false, 'no trinket, no spectral');
});

test('the slot holds one trinket and rejects unknown ids', () => {
  const g = fresh();
  assert.equal(g.addTrinket(100), false, '100 is not in the table');
  assert.equal(g.addTrinket(9), true);
  assert.deepEqual(g.heldTrinkets, [9]);
  assert.equal(g.addTrinket(96), true, 'swapping is allowed');
  assert.deepEqual(g.heldTrinkets, [96], 'only one held');
  assert.equal(g.addTrinket(96), false, 'the same trinket is not stacked');
});

test('multiple held ids are unioned, though the slot keeps one', () => {
  const flags = trinketTearFlags([10, 96]);
  assert.equal(flags[0] >>> 0, (1025 | 1) >>> 0);
});
