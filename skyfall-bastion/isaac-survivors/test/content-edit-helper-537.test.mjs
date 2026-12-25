import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import { findObjectRange, insertObjectEntries } from '../scripts/lib/edit-content.mjs';

const source = [
  'export const ITEMS={',
  '  1:{en:"x"},',
  '};',
  '// a decoy that used to fool marker-based scripts',
  'export const FAMILIARS={',
  '  73:{},',
  '};',
  'export const ENEMIES={',
  '  a:{hp:1},',
  '};',
  ''
].join('\n');

test('the helper finds the declaration, not a neighbour marker', () => {
  const r = findObjectRange(source, 'ENEMIES');
  const block = source.slice(r.start, r.end + 1);
  assert.match(block, /a:\{hp:1\}/);
  assert.doesNotMatch(block, /73/);
});

test('a decoy FAMILIARS earlier in the file cannot truncate the edit', () => {
  const out = insertObjectEntries(source, 'ENEMIES', ['  b:{hp:2},']);
  assert.equal(out.added, 1);
  assert.ok(out.source.includes('export const ITEMS={'), 'the head survives');
  assert.ok(out.source.includes('export const FAMILIARS={'), 'the decoy survives');
  assert.ok(out.source.includes('  b:{hp:2},'));
  assert.ok(out.source.length > source.length);
});

test('inserting is idempotent and never duplicates an existing key', () => {
  const once = insertObjectEntries(source, 'ENEMIES', ['  b:{hp:2},']);
  const twice = insertObjectEntries(once.source, 'ENEMIES', ['  b:{hp:2},']);
  assert.equal(twice.added, 0);
  assert.equal(twice.source, once.source);
});

test('an unbalanced object is refused instead of written', () => {
  assert.throws(() => findObjectRange('export const ENEMIES={\n a:{}\n', 'ENEMIES'), /unbalanced/);
  assert.throws(() => findObjectRange('export const OTHER={};\n', 'ENEMIES'), /declaration missing/);
});

test('every enemy batch script with an add stage uses the helper', () => {
  const dir = new URL('../scripts/', import.meta.url);
  const history = new Set(['add-enemy-batch-244.mjs', 'add-enemy-batch-245.mjs', 'add-enemy-batch-246.mjs', 'add-enemy-batch-248.mjs', 'add-enemy-batch-249.mjs']);
  const files = fs.readdirSync(dir).filter(n => /^add-enemy-batch-\d+\.mjs$/.test(n) && !history.has(n));
  assert.ok(files.length >= 1);
  for (const f of files) {
    const s = fs.readFileSync(new URL(f, dir), 'utf8');
    const usesAddStage = /--stage/.test(s) || /stage===/.test(s);
    if (!usesAddStage) continue;
    assert.match(s, /insertObjectEntries|edit-content/, f + ' should use the brace-matching helper');
  }
});
