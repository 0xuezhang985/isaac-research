import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {isHostLike, deriveHostFamily} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const family = deriveHostFamily(data.actors);

test('host-likeness is derived from the Shoot + Bombed set', () => {
  assert.ok(isHostLike(data.actors.host));
  assert.ok(isHostLike(data.actors.floast));
  assert.ok(!isHostLike(data.actors.gaper));
  assert.ok(!isHostLike(data.actors.maw), 'maw shoots but has no Bombed frame');
  for (const kind of ['floast', 'host', 'redHost']) assert.ok(family.has(kind), kind + ' stays host-like');
});

test('every shipped host-like kind is excluded from the shooter and lunge derivations', () => {
  const g = new Game(data, 1, 'isaac');
  for (const kind of family) {
    assert.ok(!g.shooters.has(kind), kind + ' is not a stationary shooter');
    assert.ok(!g.lungers.has(kind), kind + ' is not a lunger');
  }
});

test('a host-like enemy is only targetable while its shoot window is open', async () => {
  const {enemyTargetable} = await import('../enemy-behaviors.js');
  const g = new Game(data, 5, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  const e = g.spawn('floast', { x: g.player.x + 60, y: g.player.y });
  assert.equal(e.hostLike, true, 'the derived set initialised the host fields');
  let sawInvulnerable = false, sawVulnerable = false;
  for (let i = 0; i < 400; i++) {
    g.updateEnemies(1 / 60);
    if (enemyTargetable(e)) sawVulnerable = true; else sawInvulnerable = true;
  }
  assert.ok(sawInvulnerable, 'closed frames are not targetable');
  assert.ok(sawVulnerable, 'the open window is targetable');
});
