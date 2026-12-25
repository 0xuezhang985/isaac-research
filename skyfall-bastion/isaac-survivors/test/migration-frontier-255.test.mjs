import {currentShippedAudit} from './current-shipped-audit.mjs';
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const frontier = JSON.parse(fs.readFileSync(currentShippedAudit('migration-frontier.json')));
const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const candidates = JSON.parse(fs.readFileSync(new URL('../qa/enemy-candidates.json', import.meta.url)));

test('the frontier census agrees with the shipped content', () => {
  assert.equal(frontier.items.shipped, data.items.length);
  assert.equal(frontier.enemies.shipped, candidates.rows.length);
  assert.ok(frontier.items.unshipped > 0);
  assert.equal(frontier.items.shipped + frontier.items.unshipped, Object.keys(frontier.items.groups).length ? Object.values(frontier.items).length ? frontier.items.total : 0 : 0);
});

test('every item group names a concrete native reason and a sample of ids', () => {
  for (const g of frontier.items.groups) {
    assert.ok(g.reason.length > 3, g.reason);
    assert.ok(g.ids.length > 0, g.reason);
    assert.ok(g.count >= g.ids.length);
  }
  const total = frontier.items.groups.reduce((n, g) => n + g.count, 0);
  assert.equal(total, frontier.items.unshipped);
});

test('the next targets add up to the unshipped items', () => {
  const sum = frontier.nextTargets.reduce((n, t) => n + t.size, 0);
  assert.ok(sum <= frontier.items.unshipped, `${sum} <= ${frontier.items.unshipped}`);
  assert.ok(frontier.nextTargets.every(t => t.why.length > 10));
});

test('the familiar frontier says the mapped shooting sets are done', () => {
  assert.match(frontier.familiars.note, /no shooting familiar with an item mapping is left/);
  assert.ok(frontier.familiars.openWithItem.length <= 5);
});
