import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/enemy-charger-derivation.json', import.meta.url)));
const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));

test('every derived row states the ownership reason and the events behind it', () => {
  for (const row of qa.rows) {
    assert.ok(row.reason.length > 0, row.kind);
    assert.ok(Array.isArray(row.shootEvents) && Array.isArray(row.chargeEvents), row.kind);
  }
});

test('meatball stays on the shooter branch because its Shoot frames carry the only native event', () => {
  const row = qa.rows.find(r => r.kind === 'meatball');
  assert.deepEqual(qa.byMachine.unassigned, ['meatball']);
  assert.ok(row.shootEvents.length >= 1, 'Shoot events exist');
  assert.equal(row.shootEvents[0].events[0], 'Shoot@6');
  assert.deepEqual(row.chargeEvents, [], 'Charge carries no events');
  assert.match(row.reason, /shooter branch wins/);
});

test('meatball really fires, so the assignment is functional and not just documentary', () => {
  const g = new Game(data, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  g.autoAim = false;
  g.spawn('meatball', { x: g.player.x + 120, y: g.player.y });
  let peak = 0;
  for (let i = 0; i < 400; i++) { g.step(1 / 60, {}); peak = Math.max(peak, g.hostile.length); }
  assert.ok(peak >= 1, 'peak projectiles: ' + peak);
});

test('the chargers that are owned by the charge machine do not fire instead', () => {
  const shooters = qa.rows.filter(r => r.machine === 'charger' && r.shootEvents.length === 0).map(r => r.kind);
  assert.ok(shooters.includes('gurgling'));
  assert.ok(shooters.includes('slog'));
});
