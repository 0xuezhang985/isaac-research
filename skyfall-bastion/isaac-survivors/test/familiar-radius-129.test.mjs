import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {tearCollisionRadius} from '../native-tears.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const shotFor = (itemId, times = 1) => {
  const g = new Game(data, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  g.addItem(itemId);
  const f = g.familiars[0];
  const shots = [];
  for (let k = 0; k < times; k++) {
    g.shoot(0, { x: g.player.x, y: g.player.y }, 5, true, f.variant);
    shots.push(g.shots[g.shots.length - 1]);
  }
  return { variant: f.variant, shots };
};

test('Lil Monstro (variant 108) randomizes native size and derives collision radius', () => {
  const { variant, shots } = shotFor(471, 40);
  assert.equal(variant, 108);
  const speeds = shots.map(s => s.speed);
  assert.ok(Math.max(...speeds) - Math.min(...speeds) > 1, 'speed varies');
  assert.ok(new Set(shots.map(s => s.r.toFixed(2))).size > 20, 'native size jitter affects radius');
  for(const s of shots)assert.equal(s.r,tearCollisionRadius(1,s.scale)*.8);
});

test('the radius mapping is gone and the computed radius is used for every familiar', () => {
  const src = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  assert.ok(!/FAMILIAR_RADIUS\s*=/.test(src), 'no per-variant radius table is declared');
  const { shots } = shotFor(188); // Abel
  assert.ok(shots[0].r > 4 && shots[0].r < 9, `computed radius ${shots[0].r}`);
});
