import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {BONY_LUNGE} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const qa = JSON.parse(fs.readFileSync(new URL('../qa/enemy-lunge-adapters.json', import.meta.url)));
const doc = fs.readFileSync(new URL('../docs/ENEMY-FIDELITY-ADAPTERS.md', import.meta.url), 'utf8');

test('the report covers exactly the live lunge family', () => {
  const g = new Game(data, 1, 'isaac');
  assert.deepEqual([...g.lungers.keys()].sort(), qa.table.map(r => r.kind).sort());
  assert.equal(qa.kinds, qa.table.length);
  assert.ok(qa.kinds >= 14, "at least the original fourteen lungers");
});

test('every member reclaims the shared bony timing and none claims its own', () => {
  assert.equal(qa.adapted, qa.table.length);
  assert.equal(qa.recovered, 0);
  for (const row of qa.table) {
    assert.equal(row.usesSharedTiming, true, row.kind);
    assert.equal(row.nativeParams, null, row.kind);
  }
  assert.deepEqual(qa.sharedTiming, BONY_LUNGE);
});

test('every member really has attack frames to play', () => {
  for (const row of qa.table) assert.equal(row.hasAttackFrame, true, row.kind);
});

test('the document says zero members have recovered lunge parameters', () => {
  assert.match(doc, /\*\*0\*\*/);
  assert.match(doc, /共享近似/);
});
