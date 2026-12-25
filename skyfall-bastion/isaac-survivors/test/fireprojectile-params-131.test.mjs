import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const table = JSON.parse(fs.readFileSync(new URL('../qa/familiar-attacks/fireprojectile-variant-params.json', import.meta.url)));
const rows = table.rows;

test('only four FireProjectile branches are keyed by the familiar variant', () => {
  assert.deepEqual(rows.map(r => r.variant).sort((a, b) => a - b), [8, 76, 92, 108]);
});

test('the familiar-variant region is the block between the +0x2c read and the player-type read', () => {
  assert.equal(table.region.start, 347);
  assert.equal(table.region.end, 400);
});

test('variant 92 records a slot-0x40 value of 10, a speed factor of 1.1 and a height of -0.75', () => {
  const v92 = rows.find(r => r.variant === 92);
  assert.equal(v92.radiusSlot0x40.constant, 10);
  assert.equal(v92.speed.constant, 1.1);
  assert.equal(v92.height.constant, -0.75);
});

test('variant 108 records projectile 1 and an rng-derived height', () => {
  const v108 = rows.find(r => r.variant === 108);
  assert.equal(v108.projectile.constant, 1);
  assert.match(v108.height.raw, /local_118/);
});

test('variant 76 takes its value from the player size field', () => {
  const v76 = rows.find(r => r.variant === 76);
  assert.match(v76.radiusSlot0x40.raw, /0x157c/);
});

test('the table records which fields are still unresolved', () => {
  const doc = fs.readFileSync(new URL('../docs/FAMILIAR-VARIANT-PARAMS.md', import.meta.url), 'utf8');
  assert.match(doc, /slot 0x40/);
  assert.match(doc, /语义未定/);
});
