import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {ITEMS} from '../content.js';
import * as A from '../active-items.js';

const kinds = JSON.parse(fs.readFileSync(new URL('../qa/item-kind-coverage.json', import.meta.url)));

test('the native kind counts are the parsed values', () => {
  assert.equal(kinds.byKind.passive.total, 425);
  assert.equal(kinds.byKind.active.total, 170);
  assert.equal(kinds.byKind.familiar.total, 126);
  assert.equal(kinds.byKind.trinket.total, 188);
});

test('every shipped item id belongs to the collectible namespaces', () => {
  assert.deepEqual(kinds.shippedOutsideCollectibles, []);
  assert.equal(Object.keys(ITEMS).length, 189);
});

test('the demo ships 27 actives and every one has a cooldown entry', () => {
  const shipped = new Set(Object.keys(ITEMS).map(Number));
  const actives = kinds.byKind.active.ids.filter(id => shipped.has(id));
  assert.equal(actives.length, 27);
  const cooldowns = Object.keys(A.ACTIVE_COOLDOWNS || {});
  assert.equal(cooldowns.length, 27);
  for (const id of actives) assert.ok(cooldowns.includes(String(id)), `${id} has a cooldown`);
});

test('the trinket slot exists and its pickup is opt-in', () => {
  const game = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  assert.match(game, /addTrinket\(/, 'the slot exists');
  assert.match(game, /trinketPickup&&room\.kind==='start'/, 'the pickup is gated by the option');
});
