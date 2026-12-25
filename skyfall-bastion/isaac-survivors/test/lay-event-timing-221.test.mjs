import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {layTiming, EGG_LAYING} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const arena = seed => {
  const g = new Game(data, seed, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};

test('the lay moment and cycle come from the Lay Egg animation event', () => {
  const timing = layTiming(data.actors.babyLongLegs);
  const anim = data.actors.babyLongLegs.animations['Lay Egg'];
  assert.equal(timing.layFrame, 26);
  assert.equal(timing.cycle, anim.length / data.actors.babyLongLegs.fps);
  assert.equal(timing.cycle, 1.5, '45 frames at 30 fps matches the native 1.5 constant');
  assert.equal(EGG_LAYING.child, 'egg');
});

test('a layer plays Lay Egg and lays once per cycle at the event frame', () => {
  const g = arena(81);
  const layer = g.spawn('babyLongLegs', { x: g.player.x + 120, y: g.player.y });
  const timing = layTiming(data.actors.babyLongLegs);
  let sawAnimation = false;
  const layTimes = [];
  let before = 0;
  for (let i = 0; i < 60 * 6; i++) {
    g.updateEnemies(1 / 60);
    assert.equal(layer.animation, 'Lay Egg');
    sawAnimation = true;
    const laid = layer.eggCount ?? 0;
    if (laid > before) { layTimes.push(i / 60); before = laid; }
  }
  assert.ok(sawAnimation);
  assert.ok(layTimes.length >= 3, 'laid ' + layTimes.length + ' times in 6 s');
  for (let k = 1; k < layTimes.length; k++) {
    assert.ok(Math.abs((layTimes[k] - layTimes[k - 1]) - timing.cycle) < 0.1, 'cycle spacing ' + (layTimes[k] - layTimes[k - 1]));
  }
});

test('the layer no longer uses a hand-tuned interval or a private cap', () => {
  const src = fs.readFileSync(new URL('../enemy-behaviors.js', import.meta.url), 'utf8');
  assert.match(src, /Lay event marks the frame/);
  assert.equal(EGG_LAYING.delay, undefined);
  assert.equal(EGG_LAYING.cap, undefined);
});
