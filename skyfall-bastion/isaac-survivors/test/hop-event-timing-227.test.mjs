import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {hopTiming} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const arena = seed => {
  const g = new Game(data, seed, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};

test('hop timing comes from the Jump and Land event frames', () => {
  const timing = hopTiming(data.actors.tickingSpider);
  const jump = data.actors.tickingSpider.animations.Jump;
  const ev = name => jump.events.find(e => data.actors.tickingSpider.eventNames[e.EventId] === name).AtFrame;
  assert.equal(ev('Jump'), 7);
  assert.equal(ev('Land'), 17);
  assert.equal(timing.air, (17 - 7) / data.actors.tickingSpider.fps);
  assert.equal(timing.air.toFixed(3), '0.333');
  assert.equal(timing.cycle, jump.length / data.actors.tickingSpider.fps);
});

test('a hopping kind stays airborne for its own air time, not the shared constant', () => {
  const g = arena(121);
  const e = g.spawn('tickingSpider', { x: g.player.x + 90, y: g.player.y });
  const airFrames = [];
  let current = 0, was = false;
  for (let i = 0; i < 600; i++) {
    g.updateEnemies(1 / 60);
    if (e.state === 'jump') { current++; was = true; }
    else if (was) { airFrames.push(current); current = 0; was = false; }
  }
  assert.ok(airFrames.length >= 5, 'observed hops: ' + airFrames.length);
  const mean = airFrames.reduce((a, b) => a + b, 0) / airFrames.length;
  const expected = e.hopTiming.air * 60;
  assert.ok(Math.abs(mean - expected) <= 3, `mean air ${mean.toFixed(1)} frames vs ${expected.toFixed(1)}`);
});

test('kinds without Jump events keep the documented fallback', () => {
  assert.equal(hopTiming(data.actors.spider), null);
  const src = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  assert.match(src, /const air=e\.hopTiming\?e\.hopTiming\.air:\.7;/);
  assert.match(src, /e\.hopTiming\?Math\.max\(\.2,e\.hopTiming\.cycle-e\.hopTiming\.air\):1\.2/);
});
