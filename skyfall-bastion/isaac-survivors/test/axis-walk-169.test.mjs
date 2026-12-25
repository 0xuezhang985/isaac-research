import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {deriveAxisWalk, axisWalkAnim, BONY_AXIS} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const map = deriveAxisWalk(data.actors);

const coverage = JSON.parse(fs.readFileSync(new URL('../qa/axis-walk-coverage.json', import.meta.url)));

test('the derived map still covers both hand-written lists it replaces', () => {
  const twoAxis = [...map].filter(([, v]) => v === 'twoAxis').map(([k]) => k).sort();
  const fourWay = [...map].filter(([, v]) => v === 'fourWay').map(([k]) => k).sort();
  // Every kind the old lists named is still derived; the derived set may legitimately grow as walkers are imported.
  for (const kind of ['bubbles', 'conjoinedFatty', 'blueConjoinedFatty', 'fatty', 'flamingGaper', 'gaper', 'level2Gaper', 'nulls',
    'paleFatty', 'rottenGaper', 'rotty', 'skinny', 'vessel', 'wrath', 'wraith', 'frowningGaper']) {
    assert.ok(twoAxis.includes(kind), kind + ' stays two-axis');
  }
  for (const kind of ['blackKnight', 'boneKnight', 'brainlessKnight', 'floatingKnight', 'knight', 'looseKnight', 'selflessKnight']) {
    assert.ok(fourWay.includes(kind), kind + ' stays four-way');
  }
  assert.deepEqual(coverage.missingFromDerived, { twoAxis: [], fourWay: [] });
  assert.deepEqual(coverage.fourWayWithoutFrames, []);
});

test('two-axis kinds pick Hori or Vert by movement', () => {
  assert.equal(axisWalkAnim('twoAxis', 'gaper', 0, 1), 'Hori');
  assert.equal(axisWalkAnim('twoAxis', 'gaper', 0.9, 1), 'Vert');
  assert.equal(axisWalkAnim('twoAxis', 'gaper', -0.9, 1), 'Vert');
});

test('four-way kinds pick Up, Down or Hori', () => {
  assert.equal(axisWalkAnim('fourWay', 'knight', 0.9, 1), 'Down');
  assert.equal(axisWalkAnim('fourWay', 'knight', -0.9, 1), 'Up');
  assert.equal(axisWalkAnim('fourWay', 'knight', 0, 1), 'Hori');
});

test('bony still uses its own left/right naming', () => {
  assert.ok(BONY_AXIS.has('bony'));
  assert.equal(axisWalkAnim('twoAxis', 'holyBony', 0.9, -1), 'Left');
  assert.equal(axisWalkAnim('twoAxis', 'holyBony', 0.9, 1), 'Right');
});

test('the renderer no longer carries the hard-coded kind lists', () => {
  const src = fs.readFileSync(new URL('../render.js', import.meta.url), 'utf8');
  assert.match(src, /this\.axisWalk\.has\(e\.kind\)/);
  assert.match(src, /deriveAxisWalk\(this\.data\.actors\)/);
  assert.ok(!src.includes("'knight','selflessKnight'"), 'knight list removed');
  assert.ok(!src.includes("e.kind==='gaper'||e.kind==='frowningGaper'"), 'gaper list removed');
});
