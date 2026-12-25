import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const fresh = items => {
  const g = new Game(data, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  for (const id of items) g.addItem(id);
  return g;
};

test('Scorpio (305) already delivers the poison flag end to end', () => {
  const g = fresh([305]);
  g.tearRng.next = () => 0;
  g.shoot(0);
  const shot = g.shots[0];
  assert.equal(shot.poison, true, 'the tear carries poison');
  assert.equal(shot.flags[0] & 0x10, 0x10, 'bit 4 is set in the flag word');
  const e = g.spawn('gaper', { x: 180, y: 224 });
  e.hp = 1000;
  for (let k = 0; k < 40; k++) g.step(1 / 60, {});
  assert.ok((e.poison || 0) > 0, 'the enemy is poisoned by the hit');
});

test('without Scorpio the flag word does not carry bit 4', () => {
  const g = fresh([]);
  g.tearRng.next = () => 0;
  g.shoot(0);
  assert.equal(g.shots[0].flags[0] & 0x10, 0);
});

test('Scorpio tints the tear, matching its item text', () => {
  const g = fresh([305]);
  g.tearRng.next = () => 0;
  g.shoot(0);
  const c = g.shots[0].color;
  assert.ok(c && c[0] > 0 && c[2] > 0 && c[1] > c[0], 'greenish tint');
});
