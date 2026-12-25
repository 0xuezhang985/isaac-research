import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {ITEMS} from '../content.js';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/trinket-cache.json', import.meta.url)));
const kinds = JSON.parse(fs.readFileSync(new URL('../qa/item-kind-coverage.json', import.meta.url)));

test('the trinket census matches the parsed item kinds', () => {
  assert.equal(qa.rows.length, 188);
  assert.equal(kinds.byKind.trinket.total, 188);
  assert.equal(qa.rows.length, new Set(qa.rows.map(r => r.id)).size, 'ids are unique in the trinket namespace');
});

test('the cache distribution is the measured one', () => {
  assert.equal(qa.rows.filter(r => r.cache.length).length, 39);
  assert.equal(qa.tokens.tearflag, 9);
  assert.equal(qa.tokens.damage, 6);
  assert.equal(qa.tokens.firedelay, 6);
  assert.equal(qa.tokens.all, 5);
});

test('the scope document still records the 188 native trinkets', () => {
  const doc = fs.readFileSync(new URL('../docs/TRINKET-SCOPE.md', import.meta.url), 'utf8');
  assert.match(doc, /188/);
  assert.match(doc, /runner 目前只支持道具库存/);
});
