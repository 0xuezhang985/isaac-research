import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import * as C from '../native-cache-stats.js';
import * as E from '../native-item-stats-extra.js';

test('only the additive cache bonus is accepted: 439 gives one luck', () => {
  assert.deepEqual(C.NATIVE_CACHE_STATS.table, { 439: { luck: 1 } });
  assert.deepEqual(C.cacheStatBonus(439), { luck: 1 });
  assert.deepEqual(C.cacheStatBonus(130), {});
});

test('the two flight items are rejected with the measured reason, not silently dropped', () => {
  assert.deepEqual(Object.keys(C.NATIVE_CACHE_STATS.rejected).sort(), ['130', '181']);
  for (const id of ['130', '181']) {
    const r = C.NATIVE_CACHE_STATS.rejected[id];
    assert.equal(r.stat, 'speed');
    assert.equal(r.multiplier, 0);
    assert.match(r.reason, /probe saturated/);
    assert.equal(E.NATIVE_ITEM_STATS_EXTRA[id].ops.speed.m[0], 0, `${id} really has the flat multiplier`);
  }
});

test('no other cache active contributes a stat', () => {
  const withOps = Object.entries(E.NATIVE_ITEM_STATS_EXTRA).filter(([, v]) => v.ops && Object.keys(v.ops).length).map(([k]) => k);
  assert.deepEqual(withOps.sort(), ['130', '181', '439']);
  assert.equal(Object.keys(C.NATIVE_CACHE_STATS.table).length, 1);
});
