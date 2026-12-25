import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game, CHEST_VARIANTS} from '../game.js';
import {ITEMS} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const fresh = seed => {
  const g = new Game(data, seed, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};

test('the chest variants reference pools that exist in the imported table', () => {
  for (const [variant, pool] of CHEST_VARIANTS) {
    assert.ok(data.pools[pool], pool + ' imported');
    assert.ok(data.pools[pool].length > 0, pool + ' has shipped items (a dead pool would fall back to treasure)');
    if (!variant) continue;
    assert.ok(data.actors[variant], variant + ' actor imported');
    assert.ok(Object.keys(data.actors[variant].animations).includes('Idle'), variant + ' has Idle');
  }
});

test('combat chests use a real chest pool and stay deterministic per seed', () => {
  const pools = new Set();
  for (let seed = 1; seed <= 40; seed++) {
    const g = fresh(seed);
    for (const room of g.rooms) {
      for (const chest of room.chests) {
        assert.ok(data.pools[chest.pool], chest.pool);
        if (chest.variant) pools.add(chest.pool);
      }
    }
  }
  assert.ok(pools.size > 0, 'at least one chest pool is used: ' + [...pools].join(','));
});

test('the same seed produces the same chest pools', () => {
  const a = fresh(7).rooms.map(r => r.chests.map(c => c.pool).join('|')).join('/');
  const b = fresh(7).rooms.map(r => r.chests.map(c => c.pool).join('|')).join('/');
  assert.equal(a, b);
});

test('opening a variant chest yields an item from its own pool', () => {
  const g = fresh(3);
  const room = g.rooms.find(r => r.chests.some(c => c.variant));
  assert.ok(room, 'a variant chest exists for this seed');
  const chest = room.chests.find(c => c.variant);
  chest.cost = 0;
  g.coins = 999;
  g.player.x = chest.x; g.player.y = chest.y;
  const before = new Set(Object.keys(g.items));
  for (let i = 0; i < 5 && !chest.opened; i++) g.step(1 / 60, {});
  assert.equal(chest.opened, true);
  const gained = Object.keys(g.items).filter(id => !before.has(id));
  assert.equal(gained.length, 1, 'exactly one item was gained');
  const id = Number(gained[0]);
  const allowed = data.pools[chest.pool].map(r => r.id);
  assert.ok(allowed.includes(id), `item ${id} comes from ${chest.pool}`);
  assert.ok(ITEMS[id], 'the reward is a shipped item');
});
