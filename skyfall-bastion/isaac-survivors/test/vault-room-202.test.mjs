import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game, VAULT_POOLS} from '../game.js';
import {ITEMS} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const fresh = seed => {
  const g = new Game(data, seed, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};

test('the vault pool rotates through imported-but-unreachable free pools', () => {
  assert.deepEqual(VAULT_POOLS, ['ultraSecret', 'curse', 'craneGame', 'babyShop', 'shellGame']);
  const seen = new Set();
  for (let seed = 1; seed <= 30; seed++) {
    const g = fresh(seed);
    const room = g.rooms.find(r => r.kind === 'vault');
    assert.ok(room, 'vault exists for seed ' + seed);
    seen.add(VAULT_POOLS[(seed + g.floor) % VAULT_POOLS.length]);
  }
  assert.ok(seen.size >= 3, 'rotation reaches several pools: ' + [...seen].join(','));
});

test('vault pedestals come from that pool, are distinct and shipped', () => {
  for (let seed = 1; seed <= 30; seed++) {
    const g = fresh(seed);
    const room = g.rooms.find(r => r.kind === 'vault');
    const pool = VAULT_POOLS[(seed + g.floor) % VAULT_POOLS.length];
    const allowed = new Set(data.pools[pool].map(r => r.id));
    const ids = room.pickups.filter(p => p.kind === 'item').map(p => p.id);
    assert.ok(ids.length >= 1, 'seed ' + seed + ' has pedestals');
    for (const id of ids) {
      assert.ok(allowed.has(id), `seed ${seed}: item ${id} from ${pool}`);
      assert.ok(ITEMS[id], 'shipped');
    }
    assert.equal(new Set(ids).size, ids.length, 'seed ' + seed + ' has distinct items');
  }
});

test('the library room still uses its own pool', () => {
  const allowed = new Set(data.pools.library.map(r => r.id));
  for (let seed = 1; seed <= 10; seed++) {
    const ids = fresh(seed).rooms.find(r => r.kind === 'library').pickups.filter(p => p.kind === 'item').map(p => p.id);
    assert.equal(ids.length, 2);
    for (const id of ids) assert.ok(allowed.has(id));
    assert.equal(new Set(ids).size, 2);
  }
});

test('drawDistinct only charges the normal decrement to the drawn rows', () => {
  const g = fresh(4);
  const before = g.pools.library.map(r => ({ ...r }));
  const ids = g.drawDistinct('library', 2);
  assert.equal(ids.length, 2);
  for (const row of g.pools.library) {
    const old = before.find(r => r.id === row.id);
    const expected = ids.includes(row.id)
      ? Math.max(0, (old.weight - old.decrease) < old.remove ? 0 : old.weight - old.decrease)
      : old.weight;
    assert.equal(row.weight, expected, 'row ' + row.id);
  }
});

test('base room IDs remain stable after adding secret and deal rooms', () => {
  const g = fresh(5);
  assert.equal(g.rooms.length, 12);
  assert.equal(g.rooms[0].kind, 'start');
  assert.equal(g.rooms[5].kind, 'boss');
  assert.equal(g.rooms[8].kind, 'library');
  assert.equal(g.rooms[9].kind, 'vault');
});
