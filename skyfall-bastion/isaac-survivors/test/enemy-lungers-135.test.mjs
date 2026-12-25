import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const fresh = () => {
  const g = new Game(data, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};

test('the lunge family is derived from Attack animations and keeps its original members', () => {
  const g = fresh();
  for (const kind of ['blindCreep', 'crazyLongLegs', 'flyTrap', 'myShadow', 'pooter', 'ragCreep', 'rageCreep', 'smallCrazyLongLegs']) {
    assert.ok(g.lungers.has(kind), kind + ' stays a lunger');
  }
});

test('the lunge window comes from each enemy Attack animation', () => {
  const g = fresh();
  assert.equal(g.lungers.get('pooter').frames, 14);
  assert.ok(Math.abs(g.lungers.get('pooter').window - 14 / 30) < 1e-9);
  assert.equal(g.lungers.get('rageCreep').frames, 74);
});

test('pooter dashes at the player during its attack', () => {
  const g = fresh();
  const e = g.spawn('pooter', { x: g.player.x + 80, y: g.player.y });
  e.hp = 999;
  const from = { x: e.x, y: e.y };
  let lunged = false;
  for (let k = 0; k < 120; k++) { g.step(1 / 60, {}); if (e.state === 'attack') lunged = true; }
  assert.equal(lunged, true);
  assert.ok(Math.hypot(e.x - from.x, e.y - from.y) > 5, 'the enemy moved toward the player');
});

test('an enemy with a ranged animation is not in the lunge family', () => {
  const g = fresh();
  assert.equal(g.lungers.has('maw'), false);
});
