import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const read = p => JSON.parse(fs.readFileSync(new URL('../' + p, import.meta.url)));
const bodies = read('qa/composite-bodies.json');
const plan = read('qa/composite-plan.json');
const candidates = read('qa/enemy-candidates.json').rows;

test('composite detection uses part semantics, not entity variants', () => {
  assert.equal(bodies.schema, 'composite-bodies@2');
  // Variants of one entity are separate enemies (three spike bodies), so a shared entity id alone must not mark a creature composite.
  const spikes = bodies.rows.find(r => r.signature === 'No-Spikes,Spikes');
  assert.equal(spikes.composite, false);
  const maw = bodies.rows.find(r => r.kinds.includes('mrMawHead'));
  assert.equal(maw.composite, true);
});

test('every composite creature has a head and a documented spacing rule', () => {
  assert.equal(plan.schema, 'composite-plan@2');
  assert.ok(plan.creatures >= 3);
  for (const c of plan.groups) {
    assert.ok(c.head.length > 0);
    assert.ok(c.spacingRule.includes('follows'));
    assert.equal(c.parts[0].kind, c.head);
  }
});

test('historical plan signatures match their exact source candidates, independently of the remaining backlog', () => {
  for (const c of plan.groups) for (const part of c.parts) {
    const candidate = candidates.find(row => row.file === part.file);
    assert.ok(candidate, part.file);
    assert.equal(candidate.animations.slice().sort().join(','), c.signature, part.file);
  }
});
