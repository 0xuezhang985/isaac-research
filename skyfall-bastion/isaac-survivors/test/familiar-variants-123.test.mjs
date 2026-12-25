import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {FAMILIAR_VARIANTS, familiarVariant} from '../familiar-variants.js';

const table = JSON.parse(fs.readFileSync(new URL('../qa/familiar-attacks/item-variant-table.json', import.meta.url)));
const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));

test('the asset-derived table maps most familiar items to a variant', () => {
  assert.equal(table.coverage.items, 126);
  assert.equal(table.coverage.matched, 117);
  assert.equal(table.coverage.unmatched, 9);
  assert.deepEqual(table.unmatched.map(r => r.item), [10, 144, 155, 170, 518, 519, 526, 667, 698]);
  assert.ok(Object.keys(table.variants).length >= 150);
  assert.equal(table.matched.find(r => r.item === 404).variant, 95, 'Fart Baby comes from its sprite sheet name');
  assert.equal(table.matched.find(r => r.item === 575).variant, 200, 'The Intruder matches the entity named Intruder');
});

test('historical filename heuristic is retained as a counterexample, not native identity', () => {
  assert.equal(table.matched.find(r => r.item === 8).variant, 1);   // Brother Bobby
  assert.equal(table.matched.find(r => r.item === 67).variant, 7);  // Sister Maggy
  assert.equal(table.matched.find(r => r.item === 95).variant, 6);  // Robo-Baby
  assert.equal(table.matched.find(r => r.item === 275).variant, 275); // Historical wrong heuristic.
  assert.equal(familiarVariant(275), 61); // Original entities2.xml identity.
});

test('every shipped follower including orbitals has its source entity variant', () => {
  assert.equal(Object.keys(FAMILIAR_VARIANTS).length, 39);
  assert.equal(familiarVariant(10), 33, 'Halo of Flies uses the Fly Orbital source entity');
  const g = new Game(data, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  g.addItem(8);
  assert.equal(g.familiars[0].variant, 1);
  assert.equal(g.familiars[0].kind, 'famBobby');
});
