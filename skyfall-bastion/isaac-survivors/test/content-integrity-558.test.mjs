import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const src = fs.readFileSync(new URL('../content.js', import.meta.url), 'utf8');
const mod = await import('../content.js');

test('content.js still carries every table and is not truncated', () => {
  assert.ok(src.length > 20000, 'content.js length ' + src.length);
  for (const name of ['CHARACTERS', 'ITEMS', 'FAMILIARS', 'ENEMIES', 'TEXT', 'VERSION', 'word']) {
    assert.ok(Object.hasOwn(mod, name), 'export ' + name);
  }
});

test('the tables are still populated', () => {
  assert.ok(Object.keys(mod.ITEMS).length >= 160);
  assert.ok(Object.keys(mod.ENEMIES).length >= 280);
  assert.ok(Object.keys(mod.FAMILIARS).length >= 28);
  assert.equal(typeof mod.word('pause', 'zh'), 'string');
});
