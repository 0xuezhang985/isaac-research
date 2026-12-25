import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {TEAR_BIT} from '../native-tears.js';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/tearflag-engine-coverage.json', import.meta.url)));
const doc = fs.readFileSync(new URL('../docs/TRINKET-SCOPE.md', import.meta.url), 'utf8');

test('every bit shipped items stamp is addressable by the engine', () => {
  for (const bit of qa.referencedByItems) {
    assert.ok(qa.implemented.includes(bit), 'item bit ' + bit + ' is implemented');
  }
});

test('the eight missing bits are exactly the trinket-only bits', () => {
  assert.deepEqual(qa.missing.map(m => m.bit), [10, 24, 25, 26, 27, 30, 46, 71]);
  for (const m of qa.missing) {
    assert.equal(m.items.length, 0, 'bit ' + m.bit + ' is trinket-only');
    assert.ok(m.trinkets.length > 0, 'bit ' + m.bit + ' has a trinket owner');
  }
});

test('the engine set includes the named TEAR_BIT constants, not just numeric literals', () => {
  for (const bit of Object.values(TEAR_BIT)) assert.ok(qa.engineBits.includes(bit), String(bit));
  assert.ok(qa.engineBits.includes(8), 'boomerang is reached through a constant');
});

test('the document links the two audits together', () => {
  assert.match(doc, /引擎侧/);
});
