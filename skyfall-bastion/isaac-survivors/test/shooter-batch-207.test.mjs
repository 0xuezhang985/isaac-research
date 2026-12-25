import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
import {isHostLike} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const batch = ['level2Horf', 'stoneGrimace', 'vomitGrimace', 'tripleGrimace', 'bombGrimace', 'boil', 'gut', 'sack', 'blueBoil'];

test('every new stationary shooter is shipped with an actor and an Idle/Shoot set', () => {
  for (const kind of batch) {
    assert.ok(ENEMIES[kind], kind + ' content');
    assert.ok(data.actors[kind], kind + ' actor');
    const anims = data.actors[kind].animations;
    assert.ok(anims.Idle || anims.Shake, kind + ' resting frame');
    assert.ok(anims.Shoot, kind + ' Shoot');
    assert.equal(isHostLike(data.actors[kind]), false, kind + ' is not host-like');
  }
});

test('they all land in the derived shooter set and stay out of lunge/hop', () => {
  const g = new Game(data, 21, 'isaac');
  for (const kind of batch) {
    assert.ok(g.shooters.has(kind), kind + ' is a shooter');
    assert.ok(!g.lungers.has(kind), kind + ' is not a lunger');
    assert.ok(!g.airHoppers.has(kind), kind + ' is not a hopper');
  }
});

test('a new shooter actually fires within a few seconds and stays put', () => {
  const g = new Game(data, 21, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  for (const kind of ['level2Horf', 'stoneGrimace', 'boil']) {
    const start = { x: g.player.x + 90, y: g.player.y };
    const e = g.spawn(kind, start);
    const before = g.hostile.length;
    for (let i = 0; i < 600; i++) g.updateEnemies(1 / 60);
    const shots = g.hostile.length - before;
    assert.ok(shots >= 1, kind + ' fired: ' + shots);
    assert.ok(Math.hypot(e.x - start.x, e.y - start.y) < 200, kind + ' did not chase across the room');
    e.hp = 0;
    g.updateEnemies(1 / 60);
    g.hostile.length = 0;
  }
});
