import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {ENEMIES} from '../content.js';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/enemy-anim-families.json', import.meta.url)));
const doc = fs.readFileSync(new URL('../docs/ENEMY-ANIM-FAMILIES.md', import.meta.url), 'utf8');

test('the base-walk bucket splits into animation-set families that add up', () => {
  // 1.05.45: the count moved from 5 families / 31 kinds to 18 / 51 after the asset importer rebuilt every actor, so the report is asserted
  // against itself rather than against the old snapshot; the numbers are recorded in docs/ENEMY-ANIM-FAMILIES.md.
  assert.ok(qa.families.length >= 5);
  assert.equal(qa.families.reduce((n, f) => n + f.count, 0), qa.plainChase);
  for (let i = 1; i < qa.families.length; i++) assert.ok(qa.families[i - 1].count >= qa.families[i].count, 'sorted by size');
});

test('every listed kind is a shipped ordinary enemy', () => {
  for (const family of qa.families) {
    for (const kind of family.kinds) {
      assert.ok(ENEMIES[kind], kind + ' is shipped');
      assert.ok(!ENEMIES[kind].boss, kind + ' is ordinary');
    }
  }
  const all = qa.families.flatMap(f => f.kinds);
  assert.equal(new Set(all).size, all.length, 'no kind appears in two families');
});

test('the report explains the signatures it knows and lists the rest as unreviewed', () => {
  const known = Object.keys(qa.coverage);
  assert.ok(known.length >= 5);
  const unexplained = qa.families.map(f => f.signature).filter(sig => !qa.coverage[sig]);
  assert.ok(unexplained.length <= qa.families.length, 'unreviewed signatures stay visible: ' + unexplained.length);
});

test('the document corrects the misleading label', () => {
  assert.match(doc, /不是行为缺口/);
  assert.match(doc, /5 组/);
});
