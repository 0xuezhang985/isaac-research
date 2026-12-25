import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const decl = JSON.parse(fs.readFileSync(new URL('../qa/event-items/cache-declarations.json', import.meta.url)));
const mv = JSON.parse(fs.readFileSync(new URL('../qa/event-items/cache-movement.json', import.meta.url)));

test('every passive with a cache declaration is recorded once', () => {
  assert.equal(Object.keys(decl.declared).length, 214);
  assert.equal(mv.rows.length, 151, 'only the checkable subset is compared');
});

test('the four unmodelled categories keep their counts', () => {
  const f = mv.perField;
  assert.equal(f.tearflag.declared, 26);
  assert.equal(f.tearflag.moved, 0);
  assert.equal(f.tearcolor.declared, 17);
  assert.equal(f.size.declared, 9);
  for (const k of ['color', 'weapon', 'flying', 'pickupvision']) assert.equal(f[k].moved, 0, k);
});

test('the modelled stats keep the measured movement counts', () => {
  const f = mv.perField;
  assert.equal(f.damage.declared, 77);
  assert.equal(f.damage.moved, 35);
  assert.equal(f.firedelay.moved, 34);
  assert.equal(f.range.moved, 23);
  assert.equal(f.speed.moved, 20);
  assert.equal(f.shotspeed.moved, 14);
  assert.equal(f.luck.moved, 7);
});

test('the split between moving and non-moving items stays stable', () => {
  const moving = mv.rows.filter(r => r.moved.length).length;
  assert.equal(moving, 94);
  assert.equal(mv.rows.length - moving, 57);
});
