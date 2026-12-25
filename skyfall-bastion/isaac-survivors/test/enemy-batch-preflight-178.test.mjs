import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/enemy-family-pending.json', import.meta.url)));
const doc = fs.readFileSync(new URL('../docs/ENEMY-BATCH-PREFLIGHT.md', import.meta.url), 'utf8');

test('the pending-family classification covers hundreds of members and names exact candidates', () => {
  assert.ok(qa.length >= 300, `families ${qa.length}`);
  const total = qa.reduce((n, r) => n + r.pending, 0);
  assert.ok(total >= 400, `pending ${total}`);
  assert.ok(qa.some(r => r.exactAnimationMatch > 0), 'some families have exact animation matches');
});

test('candidate rows carry the numbers an import needs', () => {
  const row = qa.find(r => r.candidates.some(c => c.exact));
  const c = row.candidates.find(x => x.exact);
  assert.ok(typeof c.slug === 'string' && c.slug.length > 0);
  assert.ok(typeof c.hp === 'number' && c.hp > 0);
  assert.ok(typeof c.radius === 'number' && c.radius > 0);
  assert.match(c.anm2, /\.anm2$/);
});

test('the document records both incidents and the missing preflight capability', () => {
  assert.match(doc, /BigJumpUp/);
  assert.match(doc, /wrath/);
  assert.match(doc, /资源缺图/);
});
