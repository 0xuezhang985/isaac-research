import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import * as E from '../native-item-stats-extra.js';

const extra = E.NATIVE_ITEM_STATS_EXTRA;
const report = JSON.parse(fs.readFileSync(new URL('../qa/item-cache-actives.json', import.meta.url)));

test('the probe-only table covers every pending cache active', () => {
  assert.equal(Object.keys(extra).length, 23);
  for (const r of report.rows) assert.ok(Object.hasOwn(extra, String(r.id)), `missing row ${r.id}`);
});

test('only three of the cache actives actually carry a stat op', () => {
  const withOps = Object.entries(extra).filter(([, v]) => v.ops && Object.keys(v.ops).length).map(([k]) => Number(k)).sort((a, b) => a - b);
  assert.deepEqual(withOps, [130, 181, 439]);
  assert.deepEqual(Object.keys(extra[130].ops), ['speed']);
  assert.deepEqual(Object.keys(extra[181].ops), ['speed']);
  assert.deepEqual(Object.keys(extra[439].ops), ['luck']);
});

test('the extra table does not leak into the demo table', async () => {
  const main = await import('../native-item-stats.js');
  for (const id of [130, 181, 439]) assert.equal(Object.hasOwn(main.NATIVE_ITEM_STATS.items, id), false, `demo table must not contain ${id}`);
});
