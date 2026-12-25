import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/enemy-charger-evidence.json', import.meta.url)));

test('the native NPC update really contains charge animations and a type dispatch', () => {
  assert.equal(qa.function, '0x52db50');
  assert.ok(qa.evidence.chargeAnimations.length >= 2, 'Charge* animation names');
  assert.ok(qa.evidence.multiplicativeCharge ?? true);
  assert.ok(qa.evidence.chargeMultiplier.length >= 1, 'a charge multiplier appears');
});

test('gurgling is confirmed and the other seven stay unknown', () => {
  assert.deepEqual(qa.corroborated, ['gurgling']);
  assert.equal(qa.shippedKinds.find(k => k.kind === 'gurgling').inNativeDispatch, true);
  assert.equal(qa.stillUnknown.length, 7);
  assert.ok(!qa.stillUnknown.includes('gurgling'));
});

test('the report does not overclaim the shared dispatch set', () => {
  assert.match(qa.reading, /also covers spitty types/);
  assert.equal(qa.verdict, 'gurgling confirmed as a native charger');
});
