import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/animation-reference-audit.json', import.meta.url)));
const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));

test('no renderer branch asks for an animation its actor does not carry', () => {
  assert.deepEqual(qa.problems, [], 'unguarded missing animations');
});

test('every referenced kind is a shipped actor', () => {
  for (const kind of Object.keys(qa.referenced)) assert.ok(data.actors[kind], kind + ' is a shipped actor');
});

test('the audit actually inspects branches rather than passing vacuously', () => {
  assert.ok(qa.kinds >= 6, `kind count ${qa.kinds}`);
  const names = Object.values(qa.referenced).flat();
  assert.ok(names.includes('Walk'), 'walk branches are covered');
  assert.ok(names.some(n => n.startsWith('Charge') || n === 'InAir' || n === 'Jump'), 'special branches are covered');
});

test('guarded optional animations are documented as not problems', () => {
  assert.match(qa.reading, /guarded names/);
});
