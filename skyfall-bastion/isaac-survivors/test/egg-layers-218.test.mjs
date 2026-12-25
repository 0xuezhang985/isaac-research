import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {deriveEggLayers, EGG_LAYING} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const family = deriveEggLayers(data.actors);

test('the egg-layer family is derived from the Lay Egg animation', () => {
  assert.deepEqual([...family], ['babyLongLegs', 'smallBabyLongLegs']);
  assert.equal(EGG_LAYING.child, 'egg', 'the layer spawns the egg entity');
  assert.equal(EGG_LAYING.cap, undefined, 'the private cap was an adapter and is gone');
});

test('a baby long legs keeps laying through the shared spawn cap', () => {
  const g = new Game(data, 61, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  const e = g.spawn('babyLongLegs', { x: g.player.x + 120, y: g.player.y });
  const children = () => g.alive.filter(x => x.kind === 'egg' || x.kind === 'spider').length;
  for (let i = 0; i < 60 * 22; i++) g.updateEnemies(1 / 60);
  assert.ok(e.eggCount >= 3, 'kept laying: ' + e.eggCount);
  assert.ok(children() >= 3, 'children ' + children());
});

test('a kind without Lay Egg never spawns children', () => {
  const g = new Game(data, 61, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  const e = g.spawn('crazyLongLegs', { x: g.player.x + 120, y: g.player.y });
  for (let i = 0; i < 60 * 10; i++) g.updateEnemies(1 / 60);
  assert.equal(e.eggCount, undefined);
  assert.equal(g.alive.filter(x => x.kind === EGG_LAYING.child).length, 0);
});

test('the adapter is stated in code rather than implied as fidelity', () => {
  const behaviours = fs.readFileSync(new URL('../enemy-behaviors.js', import.meta.url), 'utf8');
  const game = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  assert.match(behaviours, /real egg entity 0x55/);
  assert.match(behaviours, /matches the native 1\.5 constant|demo adapters/);
  assert.match(game, /00531ab0\.c/);
});
