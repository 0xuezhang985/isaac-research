import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {deriveMoveFamily, moveFamilyAnim} from '../enemy-behaviors.js';
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const family = deriveMoveFamily(data.actors);

test('the move family is derived from the Move Hori animation', () => {
  assert.ok(family.has('spitty'), 'spitty uses the directional move set');
  assert.ok(family.has('charger'), 'charger carries the same directional set');
  assert.ok(!family.has('gaper'), 'gaper walks with WalkHori, not Move Hori');
  assert.deepEqual(family.get('spitty').axes, ['Hori', 'Down', 'Up']);
  assert.equal(family.get('spitty').attack, true);
});

test('direction picks the matching Move frame and Attack picks the matching one', () => {
  assert.equal(moveFamilyAnim(family.get('spitty'), 0, 'walk'), 'Move Hori');
  assert.equal(moveFamilyAnim(family.get('spitty'), 0.9, 'walk'), 'Move Down');
  assert.equal(moveFamilyAnim(family.get('spitty'), -0.9, 'walk'), 'Move Up');
  assert.equal(moveFamilyAnim(family.get('spitty'), 0.9, 'attack'), 'Attack Down');
  assert.equal(moveFamilyAnim(family.get('spitty'), 0, 'attack'), 'Attack Hori');
});

test('Spitty ships with a set the rule can animate', () => {
  assert.ok(ENEMIES.spitty, 'spitty shipped');
  const anims = Object.keys(data.actors.spitty.animations);
  for (const name of ['Move Hori', 'Move Down', 'Move Up', 'Attack Hori']) assert.ok(anims.includes(name), name);
});

test('the renderer applies the derived move family', () => {
  const src = fs.readFileSync(new URL('../render.js', import.meta.url), 'utf8');
  assert.match(src, /this\.moveFamily\.has\(e\.kind\)/);
  assert.match(src, /moveFamilyRender\(e\.kind/);
});
