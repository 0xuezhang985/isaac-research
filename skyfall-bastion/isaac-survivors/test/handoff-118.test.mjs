import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {ENEMIES} from '../content.js';

const doc = fs.readFileSync(new URL('../docs/HANDOFF-2026-10-20.md', import.meta.url), 'utf8');
const p = JSON.parse(fs.readFileSync(new URL('../migration-progress.json', import.meta.url)));
const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));

test('the handoff points at the ledger instead of pinning a growing number', () => {
  assert.ok(doc.includes('migration-progress.json'), 'ledger reference present');
  assert.ok(doc.includes('只增'), 'growth note present');
});

test('the handoff states the shipped item count', () => {
  assert.ok(doc.includes(`${data.items.length} / ${Object.values(ENEMIES).filter(e => !e.boss).length} / ${Object.values(ENEMIES).length} / 39 / 5`), `content counts present (${data.items.length})`);
});

test('the handoff repeats that accepted is still zero', () => {
  assert.ok(doc.includes('accepted 里程碑'));
  assert.ok(doc.includes('0/5'));
  assert.equal(p.acceptedMilestones, 0);
});

test('the handoff lists the known traps and next steps', () => {
  for (const phrase of ['不要用掩码槽位推位号', '不要手改 `assets/data.json`', '准入规则', '跟班（103 件缺口）', 'size', 'bit 50']) {
    assert.ok(doc.includes(phrase), phrase);
  }
});
