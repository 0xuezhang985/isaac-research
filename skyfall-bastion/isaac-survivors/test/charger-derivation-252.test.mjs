import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {CHARGER_TUNING} from '../enemy-behaviors.js';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/enemy-charger-derivation.json', import.meta.url)));
const code = JSON.parse(fs.readFileSync(new URL('../qa/enemy-charger-evidence.json', import.meta.url)));

test('the charger family is derived from Charge/Dash frames, not a hand list', () => {
  assert.ok(qa.derived >= 10, 'derived: ' + qa.derived);
  assert.deepEqual(qa.chargeFrames, ['blackMaw', 'carrionRider', 'gurgling', 'meatball', 'slog']);
  assert.deepEqual(qa.dashOnly, ['blindBat', 'bulb', 'fatBat', 'oneTooth', 'wrinklyBaby']);
  for (const row of qa.rows) assert.ok(row.charge.length || row.dash.length, row.kind);
});

test('every kind the shared charger machine owns has tuning, and the exceptions are named', () => {
  for (const kind of qa.byMachine.charger) assert.ok(Object.hasOwn(CHARGER_TUNING, kind), kind + ' has tuning');
  assert.deepEqual(qa.byMachine.mawCharge, ['blackMaw']);
  assert.deepEqual(qa.byMachine.unassigned, ['meatball']);
  for (const row of qa.rows) assert.ok(['charger', 'mawCharge', 'unassigned'].includes(row.machine), row.kind);
});

test('the derivation cross-references the code corroboration instead of restating it', () => {
  assert.deepEqual(qa.corroboratedByCode, ['gurgling']);
  assert.deepEqual(code.corroborated, ['gurgling']);
  assert.match(qa.reading, /native charger AI plays/);
});

test('kinds with hover frames are marked as possible flyers too', () => {
  const withFly = qa.rows.filter(r => r.fly.length).map(r => r.kind).sort();
  assert.deepEqual(withFly, ['blindBat', 'bulb']);
});
