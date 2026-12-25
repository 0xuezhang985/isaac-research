import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));

test('floor 2 retains its guaranteed onboarding planetarium', () => {
  const g = new Game(data, 7, 'isaac');
  assert.equal(g.rooms.length, 12);
  assert.equal(g.rooms.some(r => r.kind === 'planetarium'), false);
  g.floor = 2;
  g.newFloor();
  assert.equal(g.rooms.length, 13);
  const room = g.rooms.find(r => r.kind === 'planetarium');
  assert.ok(room, 'floor 2 has the planetarium');
  assert.deepEqual(room.pickups.map(p => p.id), [596], 'it holds Uranus, the only planetarium item');
});

test('Uranus is obtainable through the new room', () => {
  const qa = JSON.parse(fs.readFileSync(new URL('../qa/item-reachability.json', import.meta.url)));
  assert.equal(qa.livePools.includes('planetarium'), true, 'the planetarium counts as a live pool now');
  assert.equal(qa.dormantPoolOnly, 0);
  assert.equal(qa.obtainable, qa.shipped);
  assert.equal(data.pools.planetarium.some(r => r.id === 596 && r.weight > 0), true);
});

test('the entrance rule is documented as a demo adapter', () => {
  const src = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  assert.match(src, /demo adapter guarantees floor 2/);
  assert.match(src, /Natively the entrance is a special door/);
});
