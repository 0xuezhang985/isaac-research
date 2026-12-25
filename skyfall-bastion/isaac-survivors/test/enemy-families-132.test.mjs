import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const fam = JSON.parse(fs.readFileSync(new URL('../qa/enemy-families.json', import.meta.url)));
const cross = JSON.parse(fs.readFileSync(new URL('../qa/enemy-family-crosscheck.json', import.meta.url)));

test('the enemy census matches the shipped content', () => {
  assert.equal(fam.ordinary, 86);
  assert.equal(fam.bosses, 3);
});

test('the family distribution stays at the measured values', () => {
  assert.equal(fam.counts.plainChase, 47);
  assert.equal(fam.counts.burrowing, 8);
  assert.equal(fam.counts.spitters, 6);
  assert.equal(fam.counts.leapers, 2);
  const withFamily = fam.ordinary - fam.counts.plainChase;
  assert.equal(withFamily, 39);
});

test('every enemy the demo calls a jumper really has an air animation', () => {
  const jumping = cross.rows.filter(r => r.families.some(f => f === 'LEAPERS' || f === 'BIG_JUMPERS'));
  assert.ok(jumping.length >= 5);
  for (const r of jumping) assert.ok(r.hasAirAnim, `${r.kind} has an air animation`);
});

test('the nine air-animation enemies without a jumping family are recorded', () => {
  const gaps = cross.rows
    .filter(r => !r.boss && r.hasAirAnim && !r.families.some(f => f === 'LEAPERS' || f === 'BIG_JUMPERS'))
    .map(r => r.kind)
    .sort();
  assert.deepEqual(gaps, ['clot', 'clotty', 'eggy', 'flamingHopper', 'grilledClotty', 'iBlob', 'megaClotty', 'swarmSpider', 'taintedHopper']);
});
