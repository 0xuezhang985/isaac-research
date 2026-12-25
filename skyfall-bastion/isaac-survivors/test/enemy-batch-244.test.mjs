import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const batch = ['gusher', 'pacer', 'mulligan', 'mulligoon', 'mulliboom', 'hive', 'drownedHive', 'globin', 'gazingGlobin', 'dankGlobin'];

test('every kind in the batch ships with its actor and native hp', () => {
  for (const kind of batch) {
    const def = ENEMIES[kind];
    const ent = data.actors[kind]?.entity;
    assert.ok(def, kind + ' row');
    assert.ok(ent, kind + ' entity');
    assert.equal(def.hp, Math.round(ent.baseHP), kind + ' hp');
    assert.equal(def.r, +(ent.collisionRadius * 0.8).toFixed(1), kind + ' radius');
  }
});

test('each one spawns and closes in on the player', () => {
  const g = new Game(data, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  for (const kind of batch) {
    const start = 90;
    const e = g.spawn(kind, { x: g.player.x + start, y: g.player.y });
    const before = Math.hypot(e.x - g.player.x, e.y - g.player.y);
    for (let i = 0; i < 60; i++) g.step(1 / 60, {});
    const after = Math.hypot(e.x - g.player.x, e.y - g.player.y);
    assert.ok(after < before, kind + ' closed from ' + before.toFixed(1) + ' to ' + after.toFixed(1));
    e.hp = 0;
    g.step(1 / 60, {});
  }
});

test('content.js still declares each table exactly once', () => {
  const src = fs.readFileSync(new URL('../content.js', import.meta.url), 'utf8');
  for (const header of ['export const ITEMS={', 'export const FAMILIARS={', 'export const ENEMIES={']) {
    assert.equal(src.split(header).length - 1, 1, header);
  }
});

test('the batch documents that speed and xp are adapters', () => {
  const src = fs.readFileSync(new URL('../content.js', import.meta.url), 'utf8');
  assert.match(src, /hp and radius are native, speed is the demo walker default/);
});
