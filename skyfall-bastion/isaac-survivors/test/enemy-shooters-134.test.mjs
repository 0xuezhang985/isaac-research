import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const fresh = () => {
  const g = new Game(data, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};

test('the shooter family is derived from Shoot animations and keeps its original fifteen members', () => {
  const g = fresh();
  const set = new Set(g.shooters);
  for (const kind of ['bishop', 'blueBoil', 'boil', 'bombGrimace', 'eye', 'gut', 'level2Horf', 'lilHaunt', 'maw', 'psychicMaw', 'redMaw', 'sack', 'stoneGrimace', 'tripleGrimace', 'vomitGrimace']) {
    assert.ok(set.has(kind), kind + ' stays a shooter');
  }
  assert.ok(set.size >= 15, 'shooters: ' + set.size);
});

test('maw fires periodically once the player is in range', () => {
  const g = fresh();
  const e = g.spawn('maw', { x: g.player.x + 120, y: g.player.y });
  e.hp = 999;
  let shots = 0;
  const original = g.enemyShot.bind(g);
  g.enemyShot = (...args) => { shots++; return original(...args); };
  for (let k = 0; k < 360; k++) g.step(1 / 60, {});
  assert.ok(shots >= 3, `maw fired ${shots} times in six seconds`);
});

test('an enemy without a Shoot animation never uses the shooter branch', () => {
  const g = fresh();
  const e = g.spawn('gaper', { x: g.player.x + 120, y: g.player.y });
  e.hp = 999;
  let shots = 0;
  const original = g.enemyShot.bind(g);
  g.enemyShot = (...args) => { shots++; return original(...args); };
  for (let k = 0; k < 360; k++) g.step(1 / 60, {});
  assert.equal(shots, 0);
});

test('the cadence is taken from the 20-frame Shoot animation', () => {
  const src = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  assert.match(src, /SHOOTER_ATTACK=Object\.freeze\(\{anim:20\/30,rest:20\/30/);
});
