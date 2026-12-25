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

test('common FireProjectile does not inherit the unrelated familiar FireTear 0.75 scale', () => {
  const g = fresh();
  g.addItem(8);const f=g.familiars[0];g.shoot(0,f,99,true,f.variant);
  const shot = g.shots[g.shots.length - 1];
  assert.equal(shot.familiar, true);
  assert.equal(shot.damage, 3.5);
});

test('a player tear is untouched by the familiar scale', () => {
  const g = fresh();
  const expected = g.stats.damage;
  g.shoot(0);
  const shot = g.shots[g.shots.length - 1];
  assert.ok(shot.damage <= expected + 1e-6, 'player damage is not multiplied down');
});

test('unported special-familiar fallback is explicitly legacy, not evidence for common variants', () => {
  const src = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  assert.match(src, /LEGACY_SPECIAL_FAMILIAR_DAMAGE_SCALE/);
  assert.doesNotMatch(src, /native familiar tears are scaled by 0\.75/);
});
