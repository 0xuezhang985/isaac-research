import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const qa = JSON.parse(fs.readFileSync(new URL('../qa/enemy-stats.json', import.meta.url)));
const RADIUS_SCALE = 0.8;

test('every shipped enemy has an entities2 row attached to its actor', () => {
  const missing = Object.keys(ENEMIES).filter(k => !data.actors[k]?.entity);
  assert.deepEqual(missing, []);
  assert.equal(qa.withNativeRow, qa.shipped);
});

test('the audited table publishes native hp and radius next to the demo values', () => {
  for (const row of qa.rows) {
    assert.ok(row.native, row.kind);
    assert.equal(typeof row.native.hp, 'number', row.kind);
    assert.equal(typeof row.native.radius, 'number', row.kind);
    assert.equal(typeof row.demo.hp, 'number', row.kind);
  }
});

test('the fixed kinds now match the native numbers', () => {
  for (const [kind, hp] of [['pooter', 8], ['clotty', 15], ['hopper', 10]]) {
    assert.equal(ENEMIES[kind].hp, hp, kind);
    assert.equal(data.actors[kind].entity.baseHP, hp, kind + ' native');
  }
  const horfRadius = data.actors.level2Horf.entity.collisionRadius * RADIUS_SCALE;
  assert.ok(Math.abs(ENEMIES.level2Horf.r - horfRadius) < 0.05, 'level2Horf radius ' + ENEMIES.level2Horf.r);
  assert.ok(Math.abs(ENEMIES.pooter.r - data.actors.pooter.entity.collisionRadius * RADIUS_SCALE) < 0.05);
  // The fly now maps to the real #FLY row (id 13) instead of whichever helper row shared its anm2 last.
  assert.equal(data.actors.fly.entity.name, '#FLY');
  assert.equal(ENEMIES.fly.hp, data.actors.fly.entity.baseHP);
  assert.ok(Math.abs(ENEMIES.fly.r - data.actors.fly.entity.collisionRadius * RADIUS_SCALE) < 0.05);
});

test('the remaining mismatches are named rather than hidden', () => {
  const remaining = qa.hpMismatchRows.map(r => r.kind).sort();
  assert.deepEqual(remaining, ['duke', 'egg', 'monstro'].sort());
  const radius = qa.radiusMismatchRows.map(r => r.kind).sort();
  assert.deepEqual(radius, ['duke', 'egg', 'monstro'].sort());
});

test('contact damage matches the native collisionDamage everywhere it is set', () => {
  assert.deepEqual(qa.damageMismatchRows, []);
});

test('the radius comparison states the demo scale it uses', () => {
  assert.equal(qa.radiusScale, RADIUS_SCALE);
  assert.match(qa.reading, /hand-written table/);
});
