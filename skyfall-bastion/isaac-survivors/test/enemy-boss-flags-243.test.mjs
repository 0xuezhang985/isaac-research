import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {ENEMIES} from '../content.js';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/enemy-boss-flags.json', import.meta.url)));
const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));

test('every native boss flag is mirrored by the shipped table', () => {
  assert.deepEqual(qa.shippedAsOrdinaryButNativeBoss, []);
  assert.deepEqual(qa.shippedAsBossButNativeOrdinary, []);
  assert.equal(qa.nativeBosses, qa.demoBosses);
});

test('wrath is the boss that was missing', () => {
  assert.equal(ENEMIES.wrath.boss, true);
  assert.equal(data.actors.wrath.entity.boss, 1);
  assert.equal(data.actors.wrath.entity.name, '#WRATH');
  for (const kind of ['chub', 'monstro', 'duke']) assert.equal(ENEMIES[kind].boss, true, kind);
});

test('Boss flags stay separate from the two summon-only family entities', () => {
  const bosses = Object.values(ENEMIES).filter(e => e.boss).length;
  const ordinary = Object.keys(ENEMIES).length - bosses;
  assert.equal(bosses, 13);
  assert.equal(ordinary, 361);
  for(const k of ['purpleball','ragmegaPillar'])assert.equal(ENEMIES[k].summonOnly,true);
  assert.equal(qa.shipped, bosses + ordinary);
});

test('the audit records where the flag comes from', () => {
  assert.match(qa.reading, /entities2 boss attribute/);
});
