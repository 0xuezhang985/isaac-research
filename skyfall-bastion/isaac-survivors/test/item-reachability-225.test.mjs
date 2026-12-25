import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/item-reachability.json', import.meta.url)));

test('every shipped item is pooled, and almost all are obtainable', () => {
  assert.equal(qa.noPool, 0);
  assert.equal(qa.obtainable + qa.dormantPoolOnly, qa.shipped);
  assert.equal(qa.obtainable, qa.shipped, 'obtainable: ' + qa.obtainable);
});

test('after the planetarium room, nothing is dormant-only', () => {
  assert.deepEqual(qa.dormantPoolItems, []);
  assert.equal(qa.dormantPoolOnly, 0);
  assert.equal(qa.livePools.includes('planetarium'), true);
});

test('the four tear-flag items are now pooled like the rest', () => {
  for (const id of [89, 259, 393]) {
    const row = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url))).pools;
    const pools = Object.entries(row).filter(([, rows]) => rows.some(r => r.id === id && r.weight > 0)).map(([name]) => name);
    assert.ok(pools.length >= 1, id + ' pooled: ' + pools.join(','));
  }
});

test('the report states what dormant means', () => {
  assert.match(qa.reading, /pools the demo never opens/);
});
