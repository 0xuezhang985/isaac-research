import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {resolveEnemyAnim} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));

test('the branch animation wins when the actor owns it', () => {
  const anims = data.actors.gaper.animations;
  assert.equal(resolveEnemyAnim(anims, 'WalkHori', 'WalkVert'), 'WalkHori');
});

test('a missing branch animation falls back to the state machine name', () => {
  const anims = data.actors.fly.animations;
  assert.equal(resolveEnemyAnim(anims, 'Walk', 'Fly'), 'Fly');
});

test('when both names are missing it falls back to any animation instead of drawing nothing', () => {
  const anims = data.actors.fly.animations;
  const chosen = resolveEnemyAnim(anims, 'Walk', 'Nope');
  assert.ok(chosen && anims[chosen], 'a real animation was chosen: ' + chosen);
  assert.equal(resolveEnemyAnim({}, 'Walk', 'Fly'), null);
  assert.equal(resolveEnemyAnim(null, 'Walk', 'Fly'), null);
});

test('every shipped enemy resolves to a real animation for a missing branch choice', () => {
  for (const kind of Object.keys(data.actors)) {
    const anims = data.actors[kind].animations;
    const chosen = resolveEnemyAnim(anims, 'Definitely Missing', null);
    assert.ok(chosen && anims[chosen], kind + ' resolves to ' + chosen);
  }
});

test('the renderer routes the drawn animation through that resolver', () => {
  const src = fs.readFileSync(new URL('../render.js', import.meta.url), 'utf8');
  assert.match(src, /resolveEnemyAnim\(actor\.animations,anim,dead\?null:e\.animation\)/);
});
