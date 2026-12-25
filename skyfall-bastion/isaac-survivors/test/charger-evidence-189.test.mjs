import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {ENEMIES} from '../content.js';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/charger-phase-evidence.json', import.meta.url)));
const doc = fs.readFileSync(new URL('../docs/CHARGER-ALERT-RECOVER.md', import.meta.url), 'utf8');
const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));

test('the candidate frame threshold is recorded with its address and stays unattributed', () => {
  assert.equal(qa.function, '0x0052db50');
  assert.equal(qa.candidate.frames, 46);
  assert.equal(qa.candidate.attributed, false);
  assert.match(qa.candidate.note, /could not prove/);
});

test('the animation table evidence lists every alert/recover axis', () => {
  for (const name of ['Alert Hori', 'Alert Up', 'Alert Down', 'Recover Hori', 'Recover Up']) {
    assert.ok(qa.animationTable.includes(name), name);
  }
});

test('Migraine ships with the leap-family animation set and a non-empty actor', () => {
  assert.ok(ENEMIES.migraine, 'migraine is in content');
  assert.equal(ENEMIES.migraine.hp, 16);
  const names = Object.keys(data.actors.migraine.animations);
  assert.ok(names.includes('Jump') && names.includes('InAir'), names.join(','));
});

test('the document records that the phase durations remain adapters', () => {
  assert.match(doc, /adapter/);
});
