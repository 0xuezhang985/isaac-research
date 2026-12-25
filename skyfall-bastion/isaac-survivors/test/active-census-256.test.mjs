import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const tags = JSON.parse(fs.readFileSync(new URL('../qa/item-tag-classes.json', import.meta.url)));
const blocker = JSON.parse(fs.readFileSync(new URL('../qa/active-blocker.json', import.meta.url)));

test('the active census agrees with the shipped content', () => {
  assert.equal(blocker.actives.total, tags.actives);
  assert.equal(blocker.actives.shipped, tags.activesShipped);
  assert.equal(blocker.actives.unshipped, tags.activesUnshipped);
  assert.equal(blocker.actives.shipped + blocker.actives.unshipped, blocker.actives.total);
});

test('the report records the native charge and cache facts instead of claiming they are missing', () => {
  assert.ok(blocker.nativeFacts.unshippedWithMaxCharges >= 100, 'charges: ' + blocker.nativeFacts.unshippedWithMaxCharges);
  assert.ok(blocker.nativeFacts.unshippedWithCache >= 20, 'cache rows: ' + blocker.nativeFacts.unshippedWithCache);
  assert.ok(blocker.nativeFacts.cacheTokens.includes('flying'));
  assert.match(blocker.nativeFacts.note, /maxcharges/);
});

test('the blocker names only the effect text and the use switch', () => {
  assert.equal(blocker.missingInputs.length, 2);
  assert.match(blocker.missingInputs[0], /localization/);
  assert.match(blocker.missingInputs[1], /item-use switch/);
  assert.match(blocker.verdict, /^partially blocked/);
});

test('every cache active row carries its id, cache token and charge count', () => {
  assert.ok(blocker.cacheActives.length >= 20);
  for (const row of blocker.cacheActives) {
    assert.ok(Number.isFinite(row.id), String(row.id));
    assert.ok(row.cache.length > 0, String(row.id));
    assert.ok(Number.isFinite(row.maxcharges), String(row.id));
  }
});
