import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const frontier = JSON.parse(fs.readFileSync(new URL('../qa/migration-frontier.json', import.meta.url)));
const nativeActives = JSON.parse(fs.readFileSync(new URL('../qa/native-actives.json', import.meta.url)));

test('the frontier reports how much of the active class is data-ready', () => {
  const c = frontier.activesChargeCoverage;
  assert.equal(c.total, nativeActives.total);
  assert.equal(c.shipped, nativeActives.shipped);
  assert.equal(c.unshippedWithCharges, nativeActives.rows.filter(r => !r.shipped && r.maxcharges != null).length);
  assert.equal(c.unshippedWithCache, nativeActives.rows.filter(r => !r.shipped && r.cache).length);
  assert.ok(c.unshippedWithCharges >= 100);
  assert.ok(c.unshippedWithCache >= 20);
});

test('the note keeps the remaining gap in view', () => {
  assert.match(frontier.activesChargeCoverage.note, /effect text is what is still missing/);
});
