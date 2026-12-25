import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/creep-spawn-sites.json', import.meta.url)));

test('the creep spawn survey covers all five colours', () => {
  assert.deepEqual(qa.counts, { red: 28, black: 13, green: 7, white: 3, yellow: 1 });
  assert.equal(qa.rows.length, 52);
  assert.equal(new Set(qa.rows.map(r => r.file)).size, 38);
});

test('most creep spawns come from enemy mechanics, not tear flags', () => {
  const enemySide = qa.counts.red + qa.counts.black;
  assert.ok(enemySide > 40, `red+black = ${enemySide}`);
  assert.match(fs.readFileSync(new URL('../docs/CREEP-SPAWN-SURVEY.md', import.meta.url), 'utf8'), /不是"某种泪弹标志位"/);
});

test('the flag table stays evidence-only', async () => {
  const { CREEP_FOR_FLAG } = await import('../creep-variants.js');
  assert.deepEqual(Object.keys(CREEP_FOR_FLAG), ['acid']);
  assert.equal(CREEP_FOR_FLAG.acid, 53);
});
