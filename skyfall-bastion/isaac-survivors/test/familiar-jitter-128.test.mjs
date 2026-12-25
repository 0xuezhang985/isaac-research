import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const shotFor = (itemId, times = 1) => {
  const g = new Game(data, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  g.addItem(itemId);
  const f = g.familiars[0];
  const speeds = [];
  for (let k = 0; k < times; k++) {
    g.shoot(0, { x: g.player.x, y: g.player.y }, 5, true, f.variant);
    speeds.push(g.shots[g.shots.length - 1].speed);
  }
  return { variant: f.variant, speeds };
};

test('Lil Monstro original random-vector speed is bounded by radius two, not the old scalar jitter', () => {
  const { variant, speeds } = shotFor(471, 60);
  assert.equal(variant, 108);
  assert.ok(Math.min(...speeds) >= 8 * 24);
  assert.ok(Math.max(...speeds) <= 12 * 24);
  assert.ok(new Set(speeds).size > 30);
});

test('a familiar without the jitter fires at a constant speed', () => {
  const { speeds } = shotFor(8, 20);
  assert.equal(new Set(speeds).size, 1);
});

test('legacy Lil Monstro scalar-speed formula is removed from the game', () => {
  const src = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  assert.doesNotMatch(src, /famSpeed\*jitter/);
  assert.match(src, /advanceLilMonstro\(this,f,dt,parents\)/);
});
