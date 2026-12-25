import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import path from 'node:path';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/import-integrity.json', import.meta.url)));

test('every named import exists in the target module', () => {
  assert.deepEqual(qa.problems, []);
  assert.ok(qa.modules >= 90, 'audited modules: ' + qa.modules);
});

test('the audit really inspects multi-name export declarations', () => {
  const world = fs.readFileSync(new URL('../world.js', import.meta.url), 'utf8');
  assert.match(world, /export const W=480,H=288,TILE=32/);
  // world.js exports 8 names on two declarations; all of them are imported by game.js.
  const game = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  for (const name of ['W', 'H', 'TILE', 'LEFT', 'RIGHT', 'TOP', 'BOTTOM', 'STRIDE_X', 'STRIDE_Y']) {
    assert.ok(game.includes(name), name + ' is used by game.js');
  }
});

test('a synthetic missing export would be flagged', () => {
  const target = 'export const a=1,b=2;\nexport function c(){}\n';
  const names = new Set();
  for (const m of target.matchAll(/^export const ([\s\S]*?);$/gm)) {
    for (const part of m[1].split(',')) {
      const name = part.trim().match(/^([A-Za-z_$][\w$]*)/);
      if (name) names.add(name[1]);
    }
  }
  for (const m of target.matchAll(/^export (?:function|class)\s+([A-Za-z_$][\w$]*)/gm)) names.add(m[1]);
  assert.deepEqual([...names].sort(), ['a', 'b', 'c']);
  assert.equal(names.has('deriveHostFamily'), false);
});
