import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import * as A from '../active-items.js';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/tower-family-10369/active-cooldown-compare.json', import.meta.url)));

test('the comparison covers every shipped active', () => {
  const cooldowns = Object.keys(A.ACTIVE_COOLDOWNS);
  assert.equal(cooldowns.length, 27);
  assert.equal(qa.rows.length, 27);
  assert.deepEqual(qa.rows.map(r => r.id).sort((a, b) => a - b), cooldowns.map(Number).sort((a, b) => a - b));
});

test('demo cooldowns are not derivable from the native charge counts', () => {
  const per = qa.rows.map(r => r.secondsPerCharge).filter(v => v != null);
  assert.ok(Math.min(...per) < 1, 'at least one item gets under a second per charge');
  assert.ok(Math.max(...per) > 20, 'and another over twenty');
  assert.ok(qa.orderingViolations.length > 50, `ordering violations: ${qa.orderingViolations.length}`);
});

test('the analysis records that no cooldown value was changed', () => {
  const doc = fs.readFileSync(new URL('../docs/ACTIVE-COOLDOWN-COMPARE.md', import.meta.url), 'utf8');
  assert.match(doc, /不改任何冷却值/);
  assert.match(doc, /UseCollectible/);
});
