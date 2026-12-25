import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {FAMILIARS, ITEMS} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const batch = [73, 207];

test('the two orbit familiars are shipped with the orbit mode', () => {
  for (const id of batch) {
    assert.ok(ITEMS[id], id + ' item');
    assert.ok(FAMILIARS[id], id + ' familiar');
    assert.equal(FAMILIARS[id].mode, 'orbit');
    assert.ok(FAMILIARS[id].radius > 0 && FAMILIARS[id].speed > 0);
    assert.equal(FAMILIARS[id].levels.length, 4);
    assert.ok(data.actors[FAMILIARS[id].kind], FAMILIARS[id].kind + ' actor');
  }
});

test('ordinary orbit familiars follow the original ellipse instead of their old circle radius', () => {
  for (const id of batch) {
    const g = new Game(data, 7, 'isaac');
    for (const room of g.rooms) { room.enemies = []; room.rocks = []; room.pits = []; room.spawn = 999; }
    g.world.invalidate();
    g.addItem(id);
    const f = g.familiars[0], radii = [], angles = new Set();
    for (let i = 0; i < 300; i++) {
      g.step(1 / 60, {});
      if (i < 30) continue;
      assert.ok(f.nativeOrbit, 'the actual native orbit consumer is connected');
      const dx = f.x - g.player.x, dy = f.y - g.player.y;
      // Original layer 0 is 25 x 20; the documented world-unit adapter is 0.8.
      assert.ok(Math.abs((dx / 20) ** 2 + (dy / 16) ** 2 - 1) < 0.0001, 'original ellipse');
      radii.push(Math.hypot(dx, dy));
      angles.add(Math.round(Math.atan2(dy, dx) * 10));
    }
    assert.ok(Math.max(...radii) - Math.min(...radii) > 3, 'not the former circular orbit');
    assert.ok(angles.size > 10, 'actual position circles the player over time');
  }
});

test('it damages a nearby enemy', () => {
  const g = new Game(data, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  g.addItem(73);
  const f = g.familiars[0];
  const e = g.spawn('gaper', { x: f.x, y: f.y });
  const hp = e.hp;
  for (let i = 0; i < 120; i++) g.step(1 / 60, {});
  assert.ok(e.hp < hp, 'enemy hp ' + e.hp + ' from ' + hp);
});

test('the orbit parameters are documented as adapters', () => {
  const src = fs.readFileSync(new URL('../content.js', import.meta.url), 'utf8');
  assert.match(src, /orbiting familiar; radius\/speed\/damage reuse the existing orbit mode defaults \(adapters\)/);
});
