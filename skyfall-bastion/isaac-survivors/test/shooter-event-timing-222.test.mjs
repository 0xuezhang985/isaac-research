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

test('every shooter kind exposes its own Shoot event frame', () => {
  const frames = {};
  for (const kind of ['maw', 'stoneGrimace', 'boil', 'level2Horf', 'bishop', 'eye']) {
    const timing = shootTiming(data.actors[kind]);
    assert.ok(timing, kind + ' has a Shoot event');
    frames[kind] = timing.frame;
  }
  assert.deepEqual(frames, { maw: 4, stoneGrimace: 9, boil: 12, level2Horf: 6, bishop: 10, eye: 11 });
});

test('a shooter fires at its own event frame, not a shared constant', () => {
  for (const kind of ['maw', 'stoneGrimace']) {
    const g = arena(101);
    const e = g.spawn(kind, { x: g.player.x + 70, y: g.player.y });
    e.timer = 0;
    const timing = shootTiming(data.actors[kind]);
    let attackAt = null, shotAt = null;
    const before = g.hostile.length;
    for (let i = 0; i < 200 && shotAt === null; i++) {
      g.updateEnemies(1 / 60);
      if (attackAt === null && e.state === 'attack') attackAt = i / 60;
      if (g.hostile.length > before) shotAt = i / 60;
    }
    assert.ok(attackAt !== null && shotAt !== null, kind + ' attacked and fired');
    const delta = shotAt - attackAt;
    assert.ok(Math.abs(delta - timing.fire) <= 0.05, `${kind} fired after ${delta.toFixed(3)} vs ${timing.fire.toFixed(3)}`);
  }
});

test('the shared constant is only a fallback now', () => {
  const src = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  assert.match(src, /const animLength=timing\?timing\.length:SHOOTER_ATTACK\.anim/);
  assert.match(src, /e\.stateTime>=\(timing\?timing\.fire:0\)/);
});
