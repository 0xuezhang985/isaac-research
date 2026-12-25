import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/enemy-flying-audit.json', import.meta.url)));
const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));

test('the flying list only holds shipped enemies', () => {
  assert.deepEqual(qa.notShipped, []);
  assert.equal(qa.shipped, qa.listed);
});

test('the crawling bodies no longer cross rocks', () => {
  const g = new Game(data, 7, 'isaac');
  for (const kind of ['babyLongLegs', 'crazyLongLegs', 'smallCrazyLongLegs', 'brain', 'maggot', 'soyCreep']) {
    assert.equal(g.flyers.has(kind), false, kind);
  }
  for (const kind of ['fly', 'attackFly', 'lilHaunt', 'floast']) {
    assert.equal(g.flyers.has(kind), true, kind);
  }
});

test('the audit separates animation evidence from the hand-written remainder', () => {
  assert.equal(qa.withHoverAnimation + qa.withoutHoverAnimation, qa.shipped);
  assert.ok(qa.withHoverAnimation >= 14);
  for (const row of qa.withEvidence) assert.ok(row.anims.length >= 1, row.kind);
  for (const row of qa.withoutEvidence) assert.deepEqual(row.anims, [], row.kind);
});

test('the report states that the remainder is an adapter', () => {
  assert.match(qa.reading, /hand-written list alone/);
});
