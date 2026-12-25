import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));

// An importer edit can silently orphan an actor: a glued dict entry once deleted the wrath mapping, and wrath then
// shipped with zero animations while every stats test still passed. This guard closes that hole directly.
test('every shipped enemy kind has an actor with at least one animation', () => {
  const empty = [];
  const missing = [];
  for (const kind of Object.keys(ENEMIES)) {
    const actor = data.actors[kind];
    if (!actor) { missing.push(kind); continue; }
    if (!Object.keys(actor.animations).length) empty.push(kind);
  }
  assert.deepEqual(missing, [], 'kinds without an imported actor');
  assert.deepEqual(empty, [], 'actors with no animations');
});

test('every actor row in the asset table points at a png sheet', () => {
  for (const [kind, actor] of Object.entries(data.actors)) {
    for (const [id, path] of Object.entries(actor.sheets || {})) {
      assert.ok(typeof path === 'string' && path.endsWith('.png'), `${kind} sheet ${id}`);
    }
  }
});
