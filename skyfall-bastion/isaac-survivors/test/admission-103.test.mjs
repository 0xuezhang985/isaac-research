import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const behaviour = JSON.parse(fs.readFileSync(new URL('../qa/behaviour-only.json', import.meta.url)));

test('the tear-flag item list documents item 89 with its evidence', () => {
  assert.equal(behaviour.items.length, 4);
  const row = behaviour.items.find(x => x.id === 89);
  assert.equal(row.id, 89);
  assert.equal(row.evidence.bit, 3);
  assert.match(row.evidence.function, /GetTearHitParams/);
  assert.match(row.evidence.branch, /roll\(4 - luck\*0\.25/);
});

test('item 89 is in the item table and, since round 225, in the native treasure pool', () => {
  assert.ok(data.items.some(i => i.id === 89));
  assert.equal(data.pools.treasure.some(r => r.id === 89 && r.weight > 0), true);
});

test('holding 89 makes the tear carry the slow flag and slows what it hits', () => {
  const g = new Game(data, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  g.addItem(89);
  const e = g.spawn('gaper', { x: 180, y: 224 });
  e.hp = 1000;
  g.tearRng.next = () => 0;
  g.shoot(0);
  assert.equal(g.shots[0].slow, true);
  for (let k = 0; k < 40; k++) g.step(1 / 60, {});
  assert.ok((e.slow || 0) > 0, 'the enemy is slowed');
});
