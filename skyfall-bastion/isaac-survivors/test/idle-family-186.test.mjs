import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {deriveIdleFamily} from '../enemy-behaviors.js';
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const family = deriveIdleFamily(data.actors);

test('the idle family is derived from an animation set with no locomotion', () => {
  for (const kind of ['level2Fly', 'nerveEnding', 'fullFly', 'darkBall']) {
    assert.ok(family.has(kind), kind + ' is idle-only');
    assert.ok(ENEMIES[kind], kind + ' is shipped');
    assert.equal(ENEMIES[kind].speed, 0, kind + ' stands still');
  }
  for (const kind of ['gaper', 'hopper', 'maw', 'horf', 'floast']) {
    assert.ok(!family.has(kind), kind + ' has non-idle animations');
  }
});

test('the renderer paints idle-only kinds with Idle', () => {
  const src = fs.readFileSync(new URL('../render.js', import.meta.url), 'utf8');
  assert.match(src, /this\.idleFamily\.has\(e\.kind\)/);
  assert.match(src, /"Idle"/);
});

test('their actor sets really contain only idle/appear/death frames', () => {
  for (const kind of ['level2Fly', 'nerveEnding', 'fullFly', 'darkBall']) {
    const names = Object.keys(data.actors[kind].animations);
    for (const name of names) {
      assert.ok(!/^(Walk|Move |Hop|Jump|InAir|Leap|Fly|Shake|Shoot|Attack|Charge|Dig|Spawn)/i.test(name), `${kind}: ${name}`);
    }
  }
});
