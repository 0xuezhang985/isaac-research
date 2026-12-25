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
const guaranteed = () => 0; // every roll passes

test('a tear from Mom\'s Contacts carries the freeze flag', () => {
  const g = fresh([110]);
  g.tearRng.next = guaranteed;
  g.shoot(0);
  assert.equal(g.shots[0].freeze, true);
});

test('an ordinary tear carries no freeze flag', () => {
  const g = fresh([]);
  g.tearRng.next = guaranteed;
  g.shoot(0);
  assert.equal(g.shots[0].freeze, false);
});

test('the freeze flag stuns the enemy it hits', () => {
  const g = fresh([110]);
  const e = g.spawn('gaper', { x: 180, y: 224 });
  e.hp = 1000;
  g.tearRng.next = guaranteed;
  g.shoot(0);
  for (let k = 0; k < 40; k++) g.step(1 / 60, {});
  assert.ok((e.stun || 0) > 0, 'enemy stunned');
});

test('an ordinary tear leaves the enemy unstunned', () => {
  const g = fresh([]);
  const e = g.spawn('gaper', { x: 180, y: 224 });
  e.hp = 1000;
  g.tearRng.next = guaranteed;
  g.shoot(0);
  for (let k = 0; k < 40; k++) g.step(1 / 60, {});
  assert.equal(e.stun || 0, 0);
});

test('Uranus (596) is ported in the tear query even though the item is not in the demo pool', () => {
  const src = fs.readFileSync(new URL('../native-tears.js', import.meta.url), 'utf8');
  assert.match(src, /q\.has\(0x254\)/);
  assert.match(src, /o\.variant=0x29/);
});
