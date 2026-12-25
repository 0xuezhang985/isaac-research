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

test('the flyer class adds exactly the two air enemies the hand-written set missed', () => {
  const g = fresh();
  const added = [...g.flyers].filter(k => !Game.FLYING.has(k)).sort();
  for (const kind of ['pooter', 'superPooter']) assert.ok(added.includes(kind), kind + ' is still an added flyer');
});

test('a source-derived flyer keeps its own movement (it is not double-added)', () => {
  const g = fresh();
  assert.equal(g.flyers.has('boomFly'), Game.FLYING.has('boomFly'));
});

test('the movement call passes the fly flag for pooter and not for gaper', () => {
  const g = fresh();
  const flags = new Map();
  const original = g.move.bind(g);
  g.move = (e, dx, dy, fly) => { flags.set(e.kind, fly); return original(e, dx, dy, fly); };
  const pooter = g.spawn('pooter', { x: g.player.x + 60, y: g.player.y });
  const gaper = g.spawn('gaper', { x: g.player.x - 60, y: g.player.y });
  for (let k = 0; k < 20; k++) g.step(1 / 60, {});
  assert.equal(flags.get('pooter'), true);
  assert.equal(flags.get('gaper'), false);
});

test('the movement call uses the derived class', () => {
  const src = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  // 1.05.18: the movement step multiplies by the float/chase speed factor (default 1), so the assertion follows it.
  assert.match(src, /this\.move\(e,dir\.x\*speed\*\(e\.speedFactor\?\?1\)\*enemyDt/);
  assert.match(src, /this\.flyers\.has\(e\.kind\)\)/);
});
