import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {EGG_LAYING, EGG_HATCH} from '../enemy-behaviors.js';
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const arena = seed => {
  const g = new Game(data, seed, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};

test('the egg entity exists with the mystery egg actor and no contact damage', () => {
  assert.ok(ENEMIES.egg);
  assert.ok(data.actors.egg, 'actor imported');
  const anims = Object.keys(data.actors.egg.animations).sort();
  assert.deepEqual(anims, ['Crack', 'Idle']);
  assert.equal(ENEMIES.egg.contactDamage, 0);
  assert.equal(EGG_LAYING.child, 'egg');
  assert.equal(EGG_HATCH.child, 'spider');
});

test('a layer spawns an egg, and the egg hatches into a spider', () => {
  const g = arena(61);
  const layer = g.spawn('babyLongLegs', { x: g.player.x + 120, y: g.player.y });
  for (let i = 0; i < 60 * 6; i++) g.updateEnemies(1 / 60);
  assert.ok(layer.eggCount >= 1, 'laid at least one egg');
  const laid = layer.eggCount;
  const spiders = g.alive.filter(e => e.kind === 'spider').length;
  assert.ok(spiders >= laid, `spiders hatched: ${spiders} from ${laid} eggs`);
});

test('an egg cracks before it hatches', () => {
  const g = arena(61);
  const egg = g.spawn('egg', { x: g.player.x + 40, y: g.player.y });
  let sawCrack = false;
  for (let i = 0; i < 60 * 4; i++) {
    g.updateEnemies(1 / 60);
    if (egg.animation === 'Crack') sawCrack = true;
    if (egg.hp <= 0) break;
  }
  assert.ok(sawCrack, 'the egg played Crack');
  assert.equal(egg.hp <= 0, true, 'and then hatched');
});

test('the layer keeps laying but never exceeds the shared population cap', () => {
  const g = arena(61);
  const layer = g.spawn('babyLongLegs', { x: g.player.x + 120, y: g.player.y });
  for (let i = 0; i < 60 * 30; i++) g.updateEnemies(1 / 60);
  assert.ok(layer.eggCount >= 3, 'kept laying: ' + layer.eggCount);
  assert.ok(g.ordinaryCount <= g.spawning.cap, 'ordinary ' + g.ordinaryCount + ' cap ' + g.spawning.cap);
});
