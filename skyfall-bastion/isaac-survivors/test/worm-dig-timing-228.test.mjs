import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {digTiming} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const arena = seed => {
  const g = new Game(data, seed, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};

test('worm dig and shot timings come from the DigOut animation events', () => {
  const t = digTiming(data.actors.roundWorm);
  const out = data.actors.roundWorm.animations.DigOut;
  const frame = name => out.events.find(e => data.actors.roundWorm.eventNames[e.EventId] === name).AtFrame;
  assert.equal(frame('PreShoot'), 30);
  assert.equal(frame('Shoot'), 38);
  assert.equal(t.preShoot, 30 / data.actors.roundWorm.fps);
  assert.equal(t.shoot, 38 / data.actors.roundWorm.fps);
  assert.equal(t.digOut, out.length / data.actors.roundWorm.fps);
  assert.ok(t.digOut > 1.5, 'the dig-out animation is long: ' + t.digOut);
});

test('a worm now shoots once per dig-out, at its own event time', () => {
  const g = arena(131);
  const e = g.spawn('roundWorm', { x: g.player.x + 80, y: g.player.y });
  const before = g.hostile.length;
  let firstShotAt = null, digOutStart = null;
  for (let i = 0; i < 60 * 12; i++) {
    g.updateEnemies(1 / 60);
    if (digOutStart === null && e.burrowPhase === 'digOut') digOutStart = i / 60;
    if (firstShotAt === null && g.hostile.length > before) firstShotAt = i / 60;
  }
  assert.ok(digOutStart !== null && firstShotAt !== null, 'dug out and fired');
  const delta = firstShotAt - digOutStart;
  assert.ok(Math.abs(delta - e.digTiming.shoot) <= 0.1, `fired ${delta.toFixed(2)}s into dig-out vs ${e.digTiming.shoot.toFixed(2)}`);
});

test('the shot is once per dig, not once per frame', () => {
  const g = arena(131);
  g.spawn('roundWorm', { x: g.player.x + 60, y: g.player.y });
  for (let i = 0; i < 60 * 8; i++) g.updateEnemies(1 / 60);
  assert.ok(g.hostile.length >= 1 && g.hostile.length <= 4, 'shots: ' + g.hostile.length);
});

test('kinds without dig events keep the old timing', () => {
  assert.equal(digTiming(data.actors.gaper), null);
  const src = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  assert.match(src, /const digIn=dig\?dig\.digIn:\.4, digOut=dig\?dig\.digOut:\.4;/);
});
