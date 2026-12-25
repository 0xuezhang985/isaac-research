import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const fresh = () => new Game(data, 7, 'isaac', null, { trinkets: true });

test('replacing a trinket drops the old one where the player stands', () => {
  const g = fresh();
  const start = g.rooms.find(r => r.kind === 'start');
  g.player.x = start.cx; g.player.y = start.cy;
  assert.equal(g.addTrinket(9), true);
  assert.equal(g.addTrinket(96), true);
  assert.deepEqual(g.heldTrinkets, [96]);
  const dropped = start.pickups.filter(p => p.kind === 'trinket' && p.id === 9);
  assert.equal(dropped.length, 1);
  assert.equal(dropped[0].waitForLeave, true, 'it cannot be grabbed on the same frame');
  assert.ok(Math.abs(dropped[0].x - g.player.x) < 1 && Math.abs(dropped[0].y - g.player.y) < 1);
});

test('walking away and back re-collects the dropped trinket, swapping again', () => {
  const g = fresh();
  const start = g.rooms.find(r => r.kind === 'start');
  g.player.x = start.cx; g.player.y = start.cy;
  g.addTrinket(9);
  g.addTrinket(96);
  // step away so waitForLeave clears, then return onto the dropped pickup
  g.player.x = start.cx + 120;
  for (let k = 0; k < 10; k++) g.step(1 / 60, {});
  const dropped = start.pickups.find(p => p.kind === 'trinket' && p.id === 9);
  assert.ok(dropped, 'still on the floor');
  g.player.x = dropped.x; g.player.y = dropped.y;
  for (let k = 0; k < 10; k++) g.step(1 / 60, {});
  assert.deepEqual(g.heldTrinkets, [9], 'swapped back');
});

test('a same-id pickup is a no-op', () => {
  const g = fresh();
  g.addTrinket(9);
  assert.equal(g.addTrinket(9), false);
  assert.deepEqual(g.heldTrinkets, [9]);
  const start = g.rooms.find(r => r.kind === 'start');
  assert.equal(start.pickups.filter(p => p.kind === 'trinket').length, 1, 'only the original offering');
});
