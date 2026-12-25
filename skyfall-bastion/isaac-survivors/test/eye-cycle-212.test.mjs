import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {deriveEyeCycle, EYE_CYCLE} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const cycle = deriveEyeCycle(data.actors);

test('the cycle family is derived from ClosedEyes + Shoot', () => {
  assert.ok(cycle.has('stoneGrimace'));
  assert.ok(cycle.has('vomitGrimace'));
  assert.ok(cycle.has('tripleGrimace'));
  assert.ok(!cycle.has('eye'), 'eye uses a different set and is not claimed');
  assert.equal(cycle.get('stoneGrimace').closed, 'ClosedEyes');
  assert.equal(cycle.get('stoneGrimace').open, 'Idle');
});

test('a grimace alternates closed and open and only fires while open', () => {
  const g = new Game(data, 41, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  const e = g.spawn('stoneGrimace', { x: g.player.x + 70, y: g.player.y });
  let closed = 0, open = 0;
  let firedWhileClosed = 0;
  const beforeHostile = () => g.hostile.length;
  for (let i = 0; i < 900; i++) {
    const before = beforeHostile();
    g.updateEnemies(1 / 60);
    const fired = g.hostile.length > before;
    if (e.cycleOpen === false) {
      closed++;
      if (fired) firedWhileClosed++;
    } else if (e.cycleOpen === true) {
      open++;
    }
  }
  assert.ok(closed > 30, 'observed closed frames: ' + closed);
  assert.ok(open > 30, 'observed open frames: ' + open);
  assert.equal(firedWhileClosed, 0, 'never fired with eyes closed');
});

test('the fallback durations stay documented and the real ones come from assets', () => {
  assert.equal(EYE_CYCLE.closed, 0.6);
  assert.equal(EYE_CYCLE.open, 1.0);
  const behaviours = fs.readFileSync(new URL('../enemy-behaviors.js', import.meta.url), 'utf8');
  assert.match(behaviours, /only a fallback/);
  const actor = data.actors.stoneGrimace;
  assert.equal(deriveEyeCycle(data.actors).get('stoneGrimace').openSeconds, actor.animations.Shoot.length / actor.fps);
});
