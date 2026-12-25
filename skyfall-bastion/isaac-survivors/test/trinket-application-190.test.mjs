import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {TRINKET_FLAG_IDS, TRINKET_TEAR_FLAGS} from '../trinket-flags.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const fresh = () => {
  const g = new Game(data, 13, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};

// Every shipped trinket must actually stamp its native flag words onto shots; a table entry that never reaches the tear is
// a silent no-op, which is exactly the failure mode this file guards.
for (const id of TRINKET_FLAG_IDS) {
  test(`trinket ${id} stamps its native flag words on every shot`, () => {
    const g = fresh();
    g.addTrinket(id);
    const expected = TRINKET_TEAR_FLAGS[id];
    assert.ok(expected, `table entry for ${id}`);
    for (let i = 0; i < 3; i++) {
      g.shoot(0);
      const words = g.shots.at(-1).flags;
      assert.ok(Array.isArray(words) && words.length >= 4, 'shot carries flag words');
      expected.forEach((value, index) => {
        if (!value) return;
        assert.equal(words[index] & value, value, `trinket ${id} word ${index} bit ${value}`);
      });
    }
  });
}

test('the eight shipped trinkets are exactly the table ids', () => {
  assert.equal(TRINKET_FLAG_IDS.length, 8);
  const names = new Set();
  for (const id of TRINKET_FLAG_IDS) {
    const g = fresh();
    g.addTrinket(id);
    names.add(g.text().trinkets.names.at(-1));
  }
  assert.equal(names.size, 8, [...names].join(','));
});
