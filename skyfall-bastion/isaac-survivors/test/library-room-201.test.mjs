import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ITEMS} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const fresh = seed => {
  const g = new Game(data, seed, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};

test('the floor has a library room connected to the map', () => {
  const g = fresh(5);
  assert.equal(g.rooms.length, 12);
  const room = g.rooms.find(r => r.kind === 'library');
  assert.ok(room, 'library exists');
  const linked = Object.values(room.links).length;
  assert.ok(linked >= 1, 'it is reachable from a neighbour');
});

test('the library offers two pedestals from the native library pool', () => {
  const allowed = new Set(data.pools.library.map(r => r.id));
  assert.ok(allowed.size >= 2, 'the pool has at least two items');
  for (let seed = 1; seed <= 12; seed++) {
    const g = fresh(seed);
    const room = g.rooms.find(r => r.kind === 'library');
    const items = room.pickups.filter(p => p.kind === 'item');
    assert.equal(items.length, 2);
    for (const item of items) {
      assert.ok(allowed.has(item.id), `item ${item.id} from the library pool`);
      assert.ok(ITEMS[item.id], 'and it is shipped');
    }
  }
});

test('the two pedestals are different items', () => {
  for (let seed = 1; seed <= 12; seed++) {
    const g = fresh(seed);
    const ids = g.rooms.find(r => r.kind === 'library').pickups.filter(p => p.kind === 'item').map(p => p.id);
    assert.notEqual(ids[0], ids[1], 'seed ' + seed);
  }
});

test('the library is the only new room and the rest of the floor keeps its shape', () => {
  const kinds = fresh(5).rooms.map(r => r.kind);
  assert.equal(kinds.filter(k => k === 'library').length, 1);
  assert.equal(kinds.filter(k => k === 'combat').length, 3);
  assert.equal(kinds.filter(k => k === 'boss').length, 1);
});
