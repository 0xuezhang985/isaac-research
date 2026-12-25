import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
import {CHARGER_TUNING, hasSourceBehavior} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const batch = ['oneTooth', 'gurgling', 'fatBat', 'wrinklyBaby', 'slog', 'bulb', 'carrionRider', 'blindBat'];

test('the chargers ship with native hp, radius and damage', () => {
  for (const kind of batch) {
    const def = ENEMIES[kind];
    const ent = data.actors[kind]?.entity;
    assert.ok(def && ent, kind);
    assert.equal(def.hp, Math.round(ent.baseHP), kind + ' hp');
    assert.equal(def.r, +(ent.collisionRadius * 0.8).toFixed(1), kind + ' radius');
    assert.equal(def.damage, ent.collisionDamage, kind + ' damage');
  }
});

test('each one is owned by the shared charger machine through CHARGER_TUNING', () => {
  for (const kind of batch) {
    assert.ok(Object.hasOwn(CHARGER_TUNING, kind), kind + ' has tuning');
    assert.equal(hasSourceBehavior({ kind }), true, kind + ' uses source behaviour');
    assert.equal(CHARGER_TUNING[kind].walk, 0.6, kind + ' walk velocity');
    assert.equal(CHARGER_TUNING[kind].charge, 1.3, kind + ' charge velocity');
  }
});

test('each one enters the charge state instead of plain chase', () => {
  for (const kind of batch) {
    const g = new Game(data, 7, 'isaac');
    for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
    g.world.invalidate();
    g.autoAim = false;
    const e = g.spawn(kind, { x: g.player.x + 150, y: g.player.y });
    const states = new Set();
    for (let i = 0; i < 300; i++) { g.step(1 / 60, {}); states.add(e.state); }
    assert.ok(states.has('charge') || states.has('alert'), kind + ' states: ' + [...states].join(','));
  }
});
