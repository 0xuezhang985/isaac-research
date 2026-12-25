import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const blocker = JSON.parse(fs.readFileSync(new URL('../qa/active-blocker.json', import.meta.url)));
const batch = fs.readFileSync(new URL('../qa/native-item-stats/next-batch-ids.txt', import.meta.url), 'utf8');

test('the next stat batch and the blocker report agree', () => {
  assert.ok(Array.isArray(blocker.nextBatchIds));
  assert.ok(blocker.nextBatchIds.length > 0);
  for (const id of blocker.nextBatchIds) assert.ok(batch.includes(String(id)), `id ${id} missing from the batch file`);
  assert.equal(blocker.nextBatch, 'qa/native-item-stats/next-batch-ids.txt');
});

test('the batch file carries a pasteable EXISTING line', () => {
  assert.match(batch, /EXISTING \+= \[/);
  assert.match(batch, /re-run the extractor/);
});
