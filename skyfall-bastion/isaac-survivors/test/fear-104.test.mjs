import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game, FEAR_SECONDS} from '../game.js';
import {hasBit, TEAR_BIT} from '../native-tears.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const fresh = () => {
  const g = new Game(data, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};

test('the fear bit is 20 and the duration is the documented demo value', () => {
  assert.equal(TEAR_BIT.fear, 20);
  assert.equal(FEAR_SECONDS, 2);
});

test('a tear carrying the fear flag makes the enemy flee', () => {
  const g = fresh();
  const e = g.spawn('gaper', { x: g.player.x + 60, y: g.player.y });
  e.hp = 1000;
  g.shots.push({
    x: e.x, y: e.y - 8, groundY: e.y, angle: 0, vx: 0, vy: 0, speed: 0,
    age: 0, life: 1, damage: 1, r: 12, variant: 0, scale: 1, flags: [0, 0, 0, 0],
    hits: new Set(), returning: false, pierce: false, spectral: false, homing: false,
    poison: false, freeze: false, slow: false, fear: true, color: null
  });
  for (let k = 0; k < 5; k++) g.step(1 / 60, {});
  assert.ok((e.fear || 0) > 0, 'the enemy is feared');
});

test('the tear carries the fear flag only when the tear flags say so', () => {
  const src = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  assert.match(src, /fear:hasBit\(p\.flags,TEAR_BIT\.fear\)/);
  const flags = [1 << 20, 0, 0, 0];
  assert.equal(hasBit(flags, TEAR_BIT.fear), true);
  assert.equal(hasBit([0, 0, 0, 0], TEAR_BIT.fear), false);
});
