import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const plan = JSON.parse(fs.readFileSync(new URL('../qa/import-plan.json', import.meta.url)));
const shipped = new Set(JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url))).items.map(i => i.id));

test('the import pipeline records a plan instead of acting silently', () => {
  assert.equal(plan.schema, 'import-plan@1');
  assert.ok(Array.isArray(plan.plans));
  assert.equal(typeof plan.dry, 'boolean');
});

test('an already shipped item is skipped, a missing icon blocks', () => {
  const done = plan.plans.find(p => p.id === 439);
  assert.match(done.actions.join(' '), /already shipped/);
  assert.ok(shipped.has(439));
  const blocked = plan.plans.find(p => p.id === 9999);
  assert.match(blocked.actions.join(' '), /BLOCKED: icon not found/);
  assert.equal(blocked.iconSource, null);
});

test('the pipeline script encodes the ordered steps', () => {
  const src = fs.readFileSync(new URL('../scripts/import-item.mjs', import.meta.url), 'utf8');
  for (const step of ['copy icon', 'manifest entry', 'data row', 'pool row', 'content row', 'effect row']) {
    assert.ok(src.includes(step), step);
  }
  assert.ok(src.includes('--dry-run'), 'a dry run exists');
});
