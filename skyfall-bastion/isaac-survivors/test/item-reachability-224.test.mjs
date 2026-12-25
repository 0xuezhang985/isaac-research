import {currentShippedAudit} from './current-shipped-audit.mjs';
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

// Superseded by round 225: the four tear-flag items are pooled now, so this file keeps only the invariants that survived.
const qa = JSON.parse(fs.readFileSync(currentShippedAudit('item-reachability.json')));

test('every shipped item sits in at least one pool', () => {
  assert.equal(qa.noPool, 0);
  assert.equal(qa.obtainable + qa.dormantPoolOnly, qa.shipped);
});

test('the audit reads the live pools and the live item table', () => {
  const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
  assert.equal(qa.shipped, data.items.length);
  const treasure = data.pools.treasure.filter(r => r.weight > 0).length;
  assert.ok(treasure > 50, 'treasure pool rows: ' + treasure + ' vs qa ' + qa.livePools.length);
});

test('the report says what its buckets mean', () => {
  assert.match(qa.reading, /pools the demo never opens/);
});
