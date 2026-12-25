import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game, VAULT_POOLS} from '../game.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const fresh = seed => {
  const g = new Game(data, seed, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};
const curseSeed = () => {
  for (let seed = 1; seed <= 60; seed++) {
    const g = fresh(seed);
    if (VAULT_POOLS[(seed + g.floor) % VAULT_POOLS.length] === 'curse') return seed;
  }
  throw new Error('no curse seed');
};

test('curse pedestals cost a red heart, not coins', () => {
  const seed = curseSeed();
  const g = fresh(seed);
  const room = g.rooms.find(r => r.kind === 'vault');
  for (const pickup of room.pickups) {
    assert.equal(pickup.heartPrice, 2, 'one full heart');
    assert.equal(pickup.price, undefined, 'no coin price');
  }
});

test('paying the heart grants the item and costs exactly two half hearts', () => {
  const seed = curseSeed();
  const g = fresh(seed);
  const room = g.rooms.find(r => r.kind === 'vault');
  const pickup = room.pickups[0];
  g.player.hp = 6;
  const bag = new Set(Object.keys(g.items));
  g.player.x = pickup.x; g.player.y = pickup.y;
  for (let i = 0; i < 10; i++) g.step(1 / 60, {});
  assert.equal(g.player.hp, 4);
  const gained = Object.keys(g.items).filter(k => !bag.has(k));
  assert.deepEqual(gained, [String(pickup.id)]);
});

test('a nearly dead player keeps the item and loses no health', () => {
  const seed = curseSeed();
  const g = fresh(seed);
  const room = g.rooms.find(r => r.kind === 'vault');
  const pickup = room.pickups[0];
  g.player.hp = 2;
  const bag = new Set(Object.keys(g.items));
  g.player.x = pickup.x; g.player.y = pickup.y;
  for (let i = 0; i < 10; i++) g.step(1 / 60, {});
  assert.equal(g.player.hp, 2);
  assert.ok(room.pickups.includes(pickup), 'still on the ground');
  assert.equal(Object.keys(g.items).filter(k => !bag.has(k)).length, 0);
});

test('other pools are unaffected by the heart rule', () => {
  for (let seed = 1; seed <= 40; seed++) {
    const g = fresh(seed);
    const pool = VAULT_POOLS[(seed + g.floor) % VAULT_POOLS.length];
    if (pool === 'curse') continue;
    for (const pickup of g.rooms.find(r => r.kind === 'vault').pickups) assert.equal(pickup.heartPrice, undefined, pool);
  }
});
