import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {deriveFloatFamily, stepFloat, FLOAT_TUNING} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const family = deriveFloatFamily(data.actors);

test('the float family comes from the Float + FloatChase animation pair', () => {
  assert.deepEqual([...family], ['lilHaunt']);
  assert.equal(FLOAT_TUNING.floatFactor, 0.5);
  assert.equal(FLOAT_TUNING.chaseFactor, 1.0);
  assert.equal(FLOAT_TUNING.lerp, 0.15);
});

test('the factor lerps toward 0.5 when out of range and 1.0 when chasing', () => {
  const e = {};
  stepFloat(e, { dt: 1 / 60, player: {}, clear: true, dist: 400 });
  assert.equal(e.animation, 'Float');
  for (let i = 0; i < 200; i++) stepFloat(e, { dt: 1 / 60, player: {}, clear: true, dist: 400 });
  assert.ok(Math.abs(e.floatFactor - 0.5) < 0.01, 'settles at ' + e.floatFactor);
  for (let i = 0; i < 200; i++) stepFloat(e, { dt: 1 / 60, player: {}, clear: true, dist: 50 });
  assert.equal(e.animation, 'FloatChase');
  assert.ok(Math.abs(e.floatFactor - 1.0) < 0.01, 'settles at ' + e.floatFactor);
});

test('a live lil haunt switches from Float to FloatChase as it closes in, and its speed factor follows', () => {
  const g = new Game(data, 51, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  const e = g.spawn('lilHaunt', { x: g.player.x + 260, y: g.player.y });
  const seen = new Set();
  let floatFactor = null, chaseFactor = null;
  for (let i = 0; i < 600; i++) {
    g.updateEnemies(1 / 60);
    seen.add(e.animation);
    if (e.animation === 'Float') floatFactor = e.speedFactor;
    if (e.animation === 'FloatChase') chaseFactor = e.speedFactor;
  }
  assert.deepEqual([...seen].sort(), ['Float', 'FloatChase']);
  assert.ok(floatFactor <= 0.55, 'float factor ' + floatFactor);
  assert.ok(chaseFactor >= 0.95, 'chase factor ' + chaseFactor);
});

test('the factor never becomes NaN and movement uses it', () => {
  const src = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  assert.match(src, /speed\*\(e\.speedFactor\?\?1\)/);
  const e = {};
  stepFloat(e, { dt: 1 / 60, player: {}, clear: true, dist: 400 });
  assert.ok(Number.isFinite(e.floatFactor));
});
