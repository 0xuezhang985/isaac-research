import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {deriveEyeCycle, deriveEyeRest, resolveEnemyAnim} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));

test('the eye rests on Eye Opened and does not join the closed/open cycle', () => {
  assert.deepEqual([...deriveEyeRest(data.actors)], ['eye']);
  assert.equal(deriveEyeCycle(data.actors).has('eye'), false);
  assert.equal(Boolean(data.actors.eye.animations.ClosedEyes), false, 'the eye has no closed frame');
});

test('without the rule the eye would rest on the wrong frame', () => {
  const anims = data.actors.eye.animations;
  const first = Object.keys(anims)[0];
  assert.notEqual(first, 'Eye Opened', 'first animation is ' + first);
  assert.equal(resolveEnemyAnim(anims, 'Walk', null), first, 'the generic fallback picks the first key');
});

test('the renderer applies the resting rule', () => {
  const src = fs.readFileSync(new URL('../render.js', import.meta.url), 'utf8');
  assert.match(src, /this\.eyeRest\.has\(e\.kind\)/);
  assert.match(src, /anim='Eye Opened'/);
});

test('the evidence for the rule is recorded in code', () => {
  const src = fs.readFileSync(new URL('../enemy-behaviors.js', import.meta.url), 'utf8');
  assert.match(src, /0x522ef0/);
  assert.match(src, /no closed state/);
});
