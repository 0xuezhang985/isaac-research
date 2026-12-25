import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const doc = fs.readFileSync(new URL('../docs/ROUND-120-CLOSING.md', import.meta.url), 'utf8');
const p = JSON.parse(fs.readFileSync(new URL('../migration-progress.json', import.meta.url)));
const rec = JSON.parse(fs.readFileSync(new URL(`../qa/v${p.playableVersion}/verification-summary.json`, import.meta.url)));

test('the closing report states the objective is unfinished', () => {
  assert.ok(doc.includes('目标未完成'));
  assert.ok(doc.includes('accepted'));
  assert.ok(doc.includes('0/5'));
  assert.equal(p.acceptedMilestones, 0);
  assert.equal(rec.acceptedMilestonesAdded, 0);
});

test('the closing report lists the open work', () => {
  for (const phrase of ['跟班 103 件', '饰品 188 件', 'size 3 件', 'bit 50', 'seed 1 / 42', 'accepted 里程碑 0/5']) {
    assert.ok(doc.includes(phrase), phrase);
  }
});

test('the closing report records the three gates that rejected earlier work', () => {
  for (const phrase of ['溯源哈希', '原生对拍', '台账数字']) assert.ok(doc.includes(phrase), phrase);
});
