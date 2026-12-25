import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {isHostLike, deriveHostFamily, enemyTargetable} from '../enemy-behaviors.js';
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const family = deriveHostFamily(data.actors);

test('Red Host ships and joins the derived host family with no new code', () => {
  assert.ok(ENEMIES.redHost, 'content entry');
  assert.ok(data.actors.redHost, 'actor imported');
  assert.ok(isHostLike(data.actors.redHost));
  assert.ok(family.has('redHost'));
  for (const kind of ['floast', 'host', 'redHost']) assert.ok(family.has(kind), kind + ' stays host-like');
});

test('Red Host runs the host cycle: only the shoot window is targetable', () => {
  const g = new Game(data, 11, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  const e = g.spawn('redHost', { x: g.player.x + 50, y: g.player.y });
  assert.equal(e.hostLike, true);
  let open = false, closed = false, shots = 0;
  g.events.length = 0;
  for (let i = 0; i < 500; i++) {
    g.updateEnemies(1 / 60);
    if (enemyTargetable(e)) open = true; else closed = true;
  }
  shots = g.events.filter(ev => ev.kind === 'enemyShoot').length;
  assert.ok(closed, 'the closed frames are not targetable');
  assert.ok(open, 'the open window is targetable');
  assert.ok(shots >= 1, 'it actually fires');
});

test('the host family stays out of the shooter and lunge derivations', () => {
  const g = new Game(data, 11, 'isaac');
  for (const kind of family) {
    assert.ok(!g.shooters.has(kind), kind);
    assert.ok(!g.lungers.has(kind), kind);
  }
});
