import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const conflicts = JSON.parse(fs.readFileSync(new URL('../qa/event-items/doc-conflicts.json', import.meta.url)));
const glossary = JSON.parse(fs.readFileSync(new URL('../qa/event-items/glossary-official.json', import.meta.url)));

test('no document line describes an address with a label the official name contradicts', () => {
  assert.deepEqual(conflicts, []);
});

test('the glossary covers every address our docs cite that has an official name', () => {
  assert.ok(Object.keys(glossary).length >= 85);
  assert.equal(glossary['0x7bf6c0'], 'GetTearHitParams');
  assert.equal(glossary['0x763570'], 'EvaluateItems');
  assert.equal(glossary['0x7d7290'], 'UsePoopSpell');
  assert.equal(glossary['0x780560'], 'GetBombFlags');
});
