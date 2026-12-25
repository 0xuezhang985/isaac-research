import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const probes = JSON.parse(fs.readFileSync(new URL('../qa/chain-colour-probes.json', import.meta.url)));
const doc = fs.readFileSync(new URL('../docs/DARK-MATTER-BLOCKER.md', import.meta.url), 'utf8');

test('the pair probes still record that 259 wins every chain pairing', () => {
  const involving259 = probes.pairs.filter(p => p.a === 259 || p.b === 259);
  assert.ok(involving259.length >= 2);
  assert.ok(involving259.every(p => (p.a === 259 ? p.winner === 'left' : p.winner === 'right')));
});

test('the document records the chain rule, the flag-width blocker and the resolution', () => {
  assert.match(doc, /chain/);
  assert.match(doc, /32 位/);
  assert.match(doc, /回滚/);
});
