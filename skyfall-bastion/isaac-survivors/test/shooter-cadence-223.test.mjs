import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {shootTiming} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const arena = seed => {
  const g = new Game(data, seed, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};

test('shooters cycle at their own animation length instead of one shared rest', () => {
  for (const kind of ['maw', 'stoneGrimace']) {
    const g = arena(111);
    const e = g.spawn(kind, { x: g.player.x + 70, y: g.player.y });
    e.timer = 0;
    const timing = shootTiming(data.actors[kind]);
    const times = [];
    for (let i = 0; i < 60 * 6; i++) {
      const before = g.hostile.length;
      g.updateEnemies(1 / 60);
      if (g.hostile.length > before) times.push(i / 60);
    }
    assert.ok(times.length >= 3, kind + ' fired ' + times.length + ' times');
    const gaps = times.slice(1).map((t, i) => t - times[i]);
    const mean = gaps.reduce((a, b) => a + b, 0) / gaps.length;
    // The first cycle may include the initial approach; later cycles settle at the animation cadence.
    const settled = gaps.slice(-3);
    for (const gap of settled) assert.ok(gap >= timing.length * 0.9, `${kind} gap ${gap.toFixed(2)} vs length ${timing.length.toFixed(2)}`);
    assert.ok(Number.isFinite(mean));
  }
});

test('different shooters keep different cadences', () => {
  const maw = shootTiming(data.actors.maw).length;
  const grimace = shootTiming(data.actors.stoneGrimace).length;
  assert.ok(maw < grimace, `${maw} < ${grimace}`);
});

test('the shared rest constant is no longer the cadence for timed kinds', () => {
  const src = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  assert.match(src, /timing\?timing\.length:SHOOTER_ATTACK\.rest/);
  assert.match(src, /frame driven, so the next cycle starts when the Shoot animation ends/);
});
