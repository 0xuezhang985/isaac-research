import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const q = JSON.parse(fs.readFileSync(new URL('../qa/moms-box.json', import.meta.url)));
const trinkets = fs.readFileSync(new URL('../native-trinkets.js', import.meta.url), 'utf8');

test("Mom's Box doubling is present in the multiplier, and its charge is display-only", () => {
  assert.equal(q.status, 'ready');
  assert.equal(q.passiveCache, true);
  assert.equal(q.id, 439);
  assert.equal(q.maxcharges, 4);
  assert.match(trinkets, /if\(total>0&&collectible\(p\.index,439\)\)total=\(total\+1\)\|0;/);
});

test('the report keeps the retraction, so the earlier wrong claim stays visible', () => {
  assert.match(q.retraction, /grep miss/);
  assert.match(q.evidence.native, /0x1b7/);
  assert.match(q.evidence.native, /CALL 0x7706e0/);
});

test('the passive half is the one the stat model applies', async () => {
  const { nativeStats } = await import('../native-stat-model.js');
  assert.equal(nativeStats('isaac', { 439: 1 }).luck, q.passiveReady.amount);
});
