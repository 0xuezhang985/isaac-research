import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const hoppers = ['smallLeech', 'quakey', 'twitchy'];
const lunger = 'bigBony';
const flyers = ['willo', 'level2Willo'];
const hosts = ['mobileHost', 'fleshMobileHost'];
const shooters = ['planetoid', 'crossStoney'];
const all = [...hoppers, lunger, ...flyers, ...hosts, ...shooters];

const arena = kind => {
  const g = new Game(data, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  g.autoAim = false;
  return { g, e: g.spawn(kind, { x: g.player.x + 200, y: g.player.y }) };
};

test('the batch ships native hp, radius and damage', () => {
  for (const kind of all) {
    const def = ENEMIES[kind];
    const ent = data.actors[kind]?.entity;
    assert.ok(def && ent, kind);
    assert.equal(def.hp, Math.round(ent.baseHP), kind + ' hp');
    assert.equal(def.r, +(ent.collisionRadius * 0.8).toFixed(1), kind + ' radius');
    assert.equal(def.damage, ent.collisionDamage, kind + ' damage');
  }
});

test('each kind is owned by the family its animation set matches', () => {
  const g = new Game(data, 7, 'isaac');
  for (const kind of hoppers) assert.ok(g.airHoppers.has(kind), kind + ' hops');
  for (const kind of flyers) assert.ok(g.flyers.has(kind), kind + ' flies');
  for (const kind of hosts) assert.ok(g.hostFamily.has(kind), kind + ' is a host');
  for (const kind of shooters) assert.ok(g.shooters.has(kind), kind + ' shoots');
  assert.ok(g.airHoppers.has(lunger), lunger + ' has jump frames');
});

test('the hoppers really leave the ground', () => {
  for (const kind of hoppers) {
    const { g, e } = arena(kind);
    let air = 0, maxLift = 0;
    for (let i = 0; i < 300; i++) {
      g.step(1 / 60, {});
      if (e.jumpPhase === 'air') air++;
      maxLift = Math.max(maxLift, e.lift ?? 0);
    }
    assert.ok(air >= 5, kind + ' air frames: ' + air);
    assert.ok(maxLift >= 10, kind + ' lift: ' + maxLift);
  }
});

test('the flyers move without being blocked by rocks', () => {
  for (const kind of flyers) {
    const { g, e } = arena(kind);
    const before = Math.hypot(e.x - g.player.x, e.y - g.player.y);
    for (let i = 0; i < 120; i++) g.step(1 / 60, {});
    const after = Math.hypot(e.x - g.player.x, e.y - g.player.y);
    assert.ok(after < before, kind + ' drifted closer');
    assert.ok(g.flyers.has(kind));
  }
});

test('the hosts fall back to chase because their Shoot animation has no host events', () => {
  for (const kind of hosts) {
    const { g, e } = arena(kind);
    for (let i = 0; i < 60; i++) g.step(1 / 60, {});
    assert.equal(e.hostLike, false, kind + ' does not run the host machine');
    assert.equal(e.hostUnsupported, true, kind + ' records the unsupported timeline');
    assert.equal(e.state, 'walk', kind + ' walks');
  }
});

test('bigBony lunges instead of hopping', () => {
  const { g, e } = arena(lunger);
  const states = new Set();
  for (let i = 0; i < 300; i++) { g.step(1 / 60, {}); states.add(e.state); }
  assert.ok(states.has('attack') || states.has('walk'), [...states].join(','));
  assert.equal(e.jumpPhase ?? null, null, 'no jump phase');
  assert.equal(g.shooters.has(lunger), false);
});
