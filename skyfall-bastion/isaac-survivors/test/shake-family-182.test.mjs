import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {deriveShakeFamily, shakeFamilyAnim} from '../enemy-behaviors.js';
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const family = deriveShakeFamily(data.actors);

test('the shake family is derived from Shake + Attack without a walk set', () => {
  assert.ok(family.has('horf'), 'horf has Shake + Attack');
  assert.ok(family.has('psychicHorf'), 'psychicHorf has the same set');
  assert.ok(!family.has('gaper'), 'gaper walks');
  assert.ok(!family.has('maw'), 'maw has Idle/Shoot, not Shake');
});

test('the renderer plays Attack while firing and Shake otherwise', () => {
  assert.equal(shakeFamilyAnim('attack'), 'Attack');
  assert.equal(shakeFamilyAnim('walk'), 'Shake');
  assert.equal(shakeFamilyAnim('idle'), 'Shake');
});

test('Psychic Horf ships and its animation set satisfies the rule', () => {
  assert.ok(ENEMIES.psychicHorf, 'shipped');
  const anims = Object.keys(data.actors.psychicHorf.animations);
  assert.ok(anims.includes('Shake') && anims.includes('Attack'), anims.join(','));
  assert.equal(ENEMIES.psychicHorf.speed, 0, 'stationary like Horf');
});

test('both the state machine and the renderer use the derived set instead of the horf literal', () => {
  const game = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  assert.match(game, /this\.shakeFamily\.has\(e\.kind\)/);
  assert.ok(!game.includes("e.kind==='horf')"), 'no hard-coded horf branch');
  const render = fs.readFileSync(new URL('../render.js', import.meta.url), 'utf8');
  assert.match(render, /this\.shakeFamily\.has\(e\.kind\)/);
});
