import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game, VAULT_POOLS, VAULT_PRICES} from '../game.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const fresh = seed => {
  const g = new Game(data, seed, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};
const vaultOf = (g, seed) => ({
  room: g.rooms.find(r => r.kind === 'vault'),
  pool: VAULT_POOLS[(seed + g.floor) % VAULT_POOLS.length]
});

test('economic pools carry a price and free pools do not', () => {
  assert.equal(VAULT_PRICES.craneGame > 0, true);
  assert.equal(VAULT_PRICES.babyShop > 0, true);
  assert.equal(VAULT_PRICES.shellGame > 0, true);
  assert.equal(VAULT_PRICES.curse, 0);
  assert.equal(VAULT_PRICES.ultraSecret, 0);
});

test('the price matches the pool the vault rolled', () => {
  for (let seed = 1; seed <= 30; seed++) {
    const g = fresh(seed);
    const { room, pool } = vaultOf(g, seed);
    const expected = (VAULT_PRICES[pool] ?? 0) + (VAULT_PRICES[pool] ? g.floor : 0);
    for (const pickup of room.pickups.filter(p => p.kind === 'item')) {
      assert.equal(pickup.price ?? 0, expected, `seed ${seed} pool ${pool}`);
    }
  }
});

test('without coins the pedestal keeps the item and takes nothing', () => {
  const seed = 1;
  const g = fresh(seed);
  const { room } = vaultOf(g, seed);
  const pickup = room.pickups.find(p => p.kind === 'item' && p.price);
  assert.ok(pickup, 'seed 1 has a paid pedestal');
  g.coins = 0;
  const bag = new Set(Object.keys(g.items));
  g.player.x = pickup.x; g.player.y = pickup.y;
  for (let i = 0; i < 10; i++) g.step(1 / 60, {});
  assert.ok(room.pickups.includes(pickup), 'the item is still there');
  assert.equal(Object.keys(g.items).filter(k => !bag.has(k)).length, 0);
  assert.equal(g.coins, 0);
});

test('with coins the price is paid and the item is granted', () => {
  const seed = 1;
  const g = fresh(seed);
  const { room } = vaultOf(g, seed);
  const pickup = room.pickups.find(p => p.kind === 'item' && p.price);
  g.coins = pickup.price + 3;
  const bag = new Set(Object.keys(g.items));
  g.player.x = pickup.x; g.player.y = pickup.y;
  for (let i = 0; i < 10; i++) g.step(1 / 60, {});
  assert.equal(g.coins, 3);
  const gained = Object.keys(g.items).filter(k => !bag.has(k));
  assert.deepEqual(gained, [String(pickup.id)]);
  assert.ok(!room.pickups.includes(pickup), 'the pickup is consumed');
});

test('free pools never charge', () => {
  const seed = 5;
  const g = fresh(seed);
  const { room, pool } = vaultOf(g, seed);
  assert.equal(VAULT_PRICES[pool], 0);
  for (const pickup of room.pickups) assert.equal(pickup.price, undefined);
});
