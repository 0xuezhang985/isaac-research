import {currentShippedAudit} from './current-shipped-audit.mjs';
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {ITEMS} from '../content.js';

const qa = JSON.parse(fs.readFileSync(currentShippedAudit('item-pool-gaps.json')));
const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));

test('every id the pools can offer is already shipped', () => {
  assert.equal(qa.distinctPoolIds, 189);
  assert.deepEqual(qa.missingPoolIds, []);
  assert.equal(qa.coverage, 1);
  assert.equal(qa.poolRows, 605);
});

test('the pool rows really contain those ids and the demo really contains them', () => {
  const shipped = new Set(Object.keys(ITEMS).map(Number).filter(Number.isFinite));
  const ids = new Set();
  for (const entries of Object.values(data.pools)) {
    for (const entry of entries) {
      const id = typeof entry === 'number' ? entry : entry?.id;
      if (typeof id === 'number') ids.add(id);
    }
  }
  assert.equal(ids.size, qa.distinctPoolIds);
  for (const id of ids) assert.ok(shipped.has(id), 'shipped ' + id);
});

test('the report explains why remaining passives need more than stats', () => {
  assert.match(qa.reading, /not obtainable through these pools/);
  assert.equal(qa.statsPoolIds, 114);
});
