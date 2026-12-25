import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {deriveHopFamily, hopFamilyAnim} from '../enemy-behaviors.js';
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const family = deriveHopFamily(data.actors);

test('the hop family is derived from the Hop animation, not a kind list', () => {
  for (const kind of ['hopper', 'clotty', 'clot', 'leaper', 'trite', 'iBlob', 'eggy', 'taintedHopper', 'megaClotty']) {
    assert.ok(family.has(kind), kind + ' has Hop');
  }
  assert.ok(!family.has('gaper'), 'gaper has no Hop animation');
  assert.ok(!family.has('knight'), 'knight has no Hop animation');
});

test('attack-capable kinds play Attack, others fall back to Hop/Idle', () => {
  assert.equal(hopFamilyAnim(family.get('clotty'), 'attack'), 'Attack');
  assert.equal(hopFamilyAnim(family.get('hopper'), 'attack'), 'Idle', 'no Attack animation, so no missing-frame draw');
  assert.equal(hopFamilyAnim(family.get('hopper'), 'jump'), 'Hop');
  assert.equal(hopFamilyAnim(family.get('hopper'), 'walk'), 'Idle');
});

test('the two new hop enemies ship with animation sets that satisfy the rule', () => {
  for (const kind of ['pon', 'stickyLeaper']) {
    assert.ok(ENEMIES[kind], kind + ' shipped');
    const anims = Object.keys(data.actors[kind].animations);
    assert.ok(anims.includes('Hop'), kind + ' has Hop');
    assert.ok(family.has(kind), kind + ' is in the derived family');
  }
});

test('the renderer no longer carries the hard-coded hop kind list', () => {
  const src = fs.readFileSync(new URL('../render.js', import.meta.url), 'utf8');
  assert.match(src, /this\.hopFamily\.has\(e\.kind\)/);
  assert.ok(!src.includes("'clotty','hopper','clot','leaper'"), 'hard-coded list removed');
});
