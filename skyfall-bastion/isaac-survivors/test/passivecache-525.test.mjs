import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const q = JSON.parse(fs.readFileSync(new URL('../qa/displayonly-candidates.json', import.meta.url)));
const passive = JSON.parse(fs.readFileSync(new URL('../qa/passivecache-actives.json', import.meta.url)));

test('the passivecache classification matches the native data', () => {
  assert.deepEqual(passive.passivecacheIds, [130, 181, 439, 635, 655]);
  assert.deepEqual(passive.pendingPassivecache, [130, 181, 635, 655]);
  assert.equal(passive.passivecacheIds.includes(439), true, '439 is the one already shipped');
});

test('the display-only batch is empty for a measured reason', () => {
  assert.equal(q.displayOnlyBatchSize, 0);
  assert.equal(q.candidates.length, 4);
  const mechanics = Object.fromEntries(q.candidates.map(r => [r.id, r.mechanicalTokens.join('+')]));
  assert.deepEqual(mechanics, { 130: 'flying', 181: 'flying', 635: 'familiars', 655: 'familiars' });
  for (const r of q.candidates) assert.match(r.verdict, /needs the/);
  assert.match(q.conclusion, /need the mechanic/);
});
