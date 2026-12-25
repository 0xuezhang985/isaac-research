import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {deriveAxisShooters} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const arena = seed => {
  const g = new Game(data, seed, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};

test('axis shooters read Target/Shoot/Stop from the Attack animation', () => {
  const family = deriveAxisShooters(data.actors);
  for (const kind of ['conjoinedFatty', 'fatty', 'paleFatty', 'blueConjoinedFatty']) {
    const t = family.get(kind);
    assert.ok(t, kind);
    assert.equal(t.shoot, 21 / data.actors[kind].fps, kind);
  }
  // conjoinedFatty also declares Target(15) and Stop(28); the others fall back to the animation length.
  const c = family.get('conjoinedFatty');
  assert.equal(c.target, 15 / data.actors.conjoinedFatty.fps);
  assert.equal(c.stop, 28 / data.actors.conjoinedFatty.fps);
  assert.equal(family.get('fatty').stop, data.actors.fatty.animations.AttackHori.length / data.actors.fatty.fps);
});

test('a fatty fires at its Shoot frame instead of being cut off as a spitter', () => {
  const g = arena(161);
  const e = g.spawn('conjoinedFatty', { x: g.player.x + 70, y: g.player.y });
  const before = g.hostile.length;
  let attackAt = null, shotAt = null;
  for (let i = 0; i < 400 && shotAt === null; i++) {
    g.updateEnemies(1 / 60);
    if (attackAt === null && e.state === 'attack') attackAt = i / 60;
    if (g.hostile.length > before) shotAt = i / 60;
  }
  assert.ok(attackAt !== null && shotAt !== null, 'attacked and fired');
  const delta = shotAt - attackAt;
  assert.ok(Math.abs(delta - e.shootTiming?.shoot ?? 0) < 0.06 || Math.abs(delta - 0.7) < 0.06, 'delta ' + delta.toFixed(2));
});

test('real spitters still fire immediately and keep their short attack', () => {
  const g = arena(161);
  for (const kind of ['pooter', 'clotty']) {
    const e = g.spawn(kind, { x: g.player.x + 70, y: g.player.y });
    const before = g.hostile.length;
    for (let i = 0; i < 300; i++) g.updateEnemies(1 / 60);
    assert.ok(g.hostile.length > before, kind + ' fired');
    e.hp = 0;
    g.updateEnemies(1 / 60);
    g.hostile.length = 0;
  }
});

test('the spitter branch excludes the axis shooters', () => {
  const src = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  assert.match(src, /!this\.axisShooters\.has\(e\.kind\)&&\(e\.kind==='clotty'/);
});
