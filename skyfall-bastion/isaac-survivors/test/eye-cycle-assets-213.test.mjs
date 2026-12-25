import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {deriveEyeCycle} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const cycle = deriveEyeCycle(data.actors);

test('the cycle durations come from the actor animation lengths, not magic numbers', () => {
  for (const kind of ['stoneGrimace', 'vomitGrimace', 'tripleGrimace']) {
    const entry = cycle.get(kind);
    const actor = data.actors[kind];
    const expectedClosed = actor.animations.CloseEyes ? actor.animations.CloseEyes.length / actor.fps : 0.6;
    assert.equal(entry.closedSeconds, expectedClosed, kind + ' closed');
    assert.equal(entry.openSeconds, actor.animations.Shoot.length / actor.fps, kind + ' open');
  }
  assert.equal(cycle.get('stoneGrimace').closedSeconds.toFixed(3), '0.600');
  assert.equal(cycle.get('stoneGrimace').openSeconds.toFixed(3), (data.actors.stoneGrimace.animations.Shoot.length / data.actors.stoneGrimace.fps).toFixed(3));
});

test('the native function evidence is recorded next to the rule', () => {
  const src = fs.readFileSync(new URL('../enemy-behaviors.js', import.meta.url), 'utf8');
  assert.match(src, /0x4b1ee0/);
  assert.match(src, /event-driven/);
});

test('a grimace still never fires while closed, and both windows are observed', () => {
  const g = new Game(data, 43, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  const e = g.spawn('stoneGrimace', { x: g.player.x + 70, y: g.player.y });
  let closed = 0, open = 0, firedClosed = 0;
  for (let i = 0; i < 900; i++) {
    const before = g.hostile.length;
    g.updateEnemies(1 / 60);
    const fired = g.hostile.length > before;
    if (e.cycleOpen === false) { closed++; if (fired) firedClosed++; }
    else if (e.cycleOpen === true) open++;
  }
  assert.ok(closed > 60 && open > 60, `closed ${closed} open ${open}`);
  assert.equal(firedClosed, 0);
});
