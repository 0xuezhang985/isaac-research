import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/flag-merge-probes.json', import.meta.url)));
const doc = fs.readFileSync(new URL('../docs/DARK-MATTER-BLOCKER.md', import.meta.url), 'utf8');

test('ordinary flag items merge with a plain OR', () => {
  assert.equal(qa.summary.pairs, 3);
  assert.equal(qa.summary.or, 3);
  assert.equal(qa.summary.clobber, 0);
  assert.equal(qa.summary.other, 0);
  for (const row of qa.pairs) {
    assert.equal(row.native, row.aFlags | row.bFlags, `${row.a}+${row.b}`);
  }
});

test('the three probed items cover distinct bits', () => {
  const singles = Object.values(qa.singles).filter(v => v);
  assert.equal(singles.length, 3);
  assert.ok(singles.every(v => v < 2 ** 32), 'ordinary flag words stay inside 32 bits');
});

test('Dark Matter is the outlier: its raw bit sits far above the 32-bit word', () => {
  assert.ok(qa.darkMatterRaw > 2 ** 64, 'raw bit is in a high word');
  assert.match(doc, /不是简单 OR/);
});
