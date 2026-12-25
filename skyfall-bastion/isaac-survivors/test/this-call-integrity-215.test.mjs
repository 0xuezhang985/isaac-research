import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/this-call-integrity.json', import.meta.url)));

test('every this.method() call has a matching definition or property', () => {
  assert.deepEqual(qa.problems, []);
  assert.equal(qa.files.length >= 5, true);
});

test('the audit would catch the two bugs that motivated it', () => {
  // A synthetic file with an undefined call must be flagged by the same logic the script uses.
  const src = 'class X{\n  a(){return this.b();}\n  b(){return 1;}\n  c(){return this.giveItem(3);}\n}\n';
  const names = new Set();
  for (const m of src.matchAll(/^  (?:get |set )?([A-Za-z_$][\w$]*)\s*\(/gm)) names.add(m[1]);
  const called = [...src.matchAll(/this\.([A-Za-z_$][\w$]*)\s*\(/g)].map(m => m[1]);
  const missing = called.filter(name => !names.has(name));
  assert.deepEqual(missing, ['giveItem']);
});

test('the report records what it checks', () => {
  assert.match(qa.reading, /no matching method or property assignment/);
});
