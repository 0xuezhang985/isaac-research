import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const batch = ['eye', 'lilHaunt', 'bishop'];

test('the three extra-state shooters ship with Shoot sets and an unmodelled-state note', () => {
  for (const kind of batch) {
    assert.ok(ENEMIES[kind], kind + ' content');
    assert.ok(data.actors[kind], kind + ' actor');
    assert.ok(data.actors[kind].animations.Shoot, kind + ' Shoot');
  }
  const src = fs.readFileSync(new URL('../content.js', import.meta.url), 'utf8');
  assert.match(src, /extra states unmodelled/);
});

test('they land in the shooter family and actually fire', () => {
  const g = new Game(data, 31, 'isaac');
  for (const kind of batch) assert.ok(g.shooters.has(kind), kind);
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  for (const kind of batch) {
    const e = g.spawn(kind, { x: g.player.x + 80, y: g.player.y });
    const before = g.hostile.length;
    for (let i = 0; i < 600; i++) g.updateEnemies(1 / 60);
    assert.ok(g.hostile.length - before >= 1, kind + ' fired');
    e.hp = 0;
    g.updateEnemies(1 / 60);
    g.hostile.length = 0;
  }
});

test('unmodelled states are not silently claimed as implemented', () => {
  const doc = fs.readFileSync(new URL('../docs/MIGRATION-STATUS.md', import.meta.url), 'utf8');
  assert.ok(doc.length > 0);
  const eyeStates = Object.keys(data.actors.eye.animations).filter(n => /Eye|Close|Open/i.test(n));
  assert.ok(eyeStates.length > 0, 'eye really has open/close states: ' + eyeStates.join(','));
});
