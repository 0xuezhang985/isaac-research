import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));

test('the summary exposes the trinket slot', () => {
  const g = new Game(data, 7, 'isaac');
  assert.deepEqual(g.text().trinkets, { held: [], names: [], pickup: false });
  g.addTrinket(9);
  assert.deepEqual(g.text().trinkets.held, [9]);
});

test('the pickup gate is reported, so an option run is distinguishable', () => {
  const g = new Game(data, 7, 'isaac', null, { trinkets: true });
  assert.equal(g.text().trinkets.pickup, true);
});

test('the mask blocker document records the static zeros and the consumers', () => {
  const doc = fs.readFileSync(new URL('../docs/TEARFLAG-MASK-BLOCKER.md', import.meta.url), 'utf8');
  assert.match(doc, /00c34c50/);
  assert.match(doc, /运行时初始化/);
  assert.match(doc, /00677780/);
});
