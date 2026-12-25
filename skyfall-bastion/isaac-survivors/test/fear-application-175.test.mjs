import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const fresh = () => {
  const g = new Game(data, 21, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};

test('a feared tear makes the enemy flee for FEAR_SECONDS', () => {
  const g = fresh();
  const e = g.spawn('gaper', { x: g.player.x + 30, y: g.player.y });
  e.hp = 1000;
  const shot = { x: e.x - 4, y: e.y, angle: 0, vx: 100, vy: 0, damage: 1, r: 4, hits: new Set(), age: 0, life: 1, speed: 120, fear: true };
  g.shots.push(shot);
  g.updateShots(1 / 60);
  assert.ok(e.fear > 0, 'fear timer started');
  const before = e.fear;
  g.updateEnemies(0.1);
  assert.ok(e.fear < before, 'fear decays');
});

test('a plain tear does not fear', () => {
  const g = fresh();
  const e = g.spawn('gaper', { x: g.player.x + 30, y: g.player.y });
  e.hp = 1000;
  g.shots.push({ x: e.x - 4, y: e.y, angle: 0, vx: 100, vy: 0, damage: 1, r: 4, hits: new Set(), age: 0, life: 1, speed: 120, fear: false });
  g.updateShots(1 / 60);
  assert.equal(e.fear ?? 0, 0);
});

test('holding Dark Matter eventually fires a fearing tear', () => {
  const g = fresh();
  g.addItem(259);
  let feared = 0;
  for (let i = 0; i < 60; i++) { g.shoot(0); if (g.shots.at(-1).fear) feared++; }
  assert.ok(feared > 0, 'at least one fearing tear in sixty shots');
  assert.ok(feared < 60, 'fear stays a roll');
});
