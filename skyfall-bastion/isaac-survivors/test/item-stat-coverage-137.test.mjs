import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const coverage = JSON.parse(fs.readFileSync(new URL('../qa/item-stat-coverage.json', import.meta.url)));

test('every shipped item either changes a native stat or is neutral', () => {
  const states = coverage.rows.reduce((acc, r) => { acc[r.state] = (acc[r.state] || 0) + 1; return acc; }, {});
  assert.equal(coverage.rows.length, 153);
  assert.equal(states.modelled, 108);
  assert.equal(states.neutral, 45);
});

test('Pisces is modelled natively now, so the gap list is empty', () => {
  assert.deepEqual(coverage.gaps, []);
  const row = coverage.rows.find(r => r.id === 309);
  assert.deepEqual(row.changed, ['maxFireDelay']);
  assert.equal(row.modelled, true);
});

test('the gap is explained by a tear-flag bit the demo does not simulate', () => {
  const doc = fs.readFileSync(new URL('../docs/ITEM-STAT-COVERAGE.md', import.meta.url), 'utf8');
  assert.match(doc, /309/);
  assert.match(doc, /tearflag/);
});
