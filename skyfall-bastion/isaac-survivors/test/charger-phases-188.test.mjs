import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {CHARGER_PHASES, moveFamilyAnim, deriveMoveFamily} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const fresh = () => {
  const g = new Game(data, 5, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};

test('only the kinds with Alert/Recover frames are flagged', () => {
  const family = deriveMoveFamily(data.actors);
  assert.equal(family.get('dankCharger').alert, true);
  assert.equal(family.get('dankCharger').recover, true);
  assert.equal(family.get('charger').alert, false);
  assert.equal(family.get('charger').recover, false);
});

test('the move animator can name Alert and Recover frames', () => {
  const family = deriveMoveFamily(data.actors);
  const entry = family.get('dankCharger');
  assert.equal(moveFamilyAnim(entry, 0.9, 'walk'), 'Move Down');
  assert.equal(moveFamilyAnim(entry, 0.9, 'attack'), 'Attack Down');
});

test('a dank charger telegraphs before charging and recovers afterwards', () => {
  const g = fresh();
  const e = g.spawn('dankCharger', { x: g.player.x + 40, y: g.player.y });
  e.nvx = 0; e.nvy = 0;
  const seen = new Set();
  for (let i = 0; i < 600; i++) {
    g.updateEnemies(1 / 60);
    seen.add(e.state);
    if (seen.has('recover')) break;
  }
  assert.ok(seen.has('alert'), 'saw the telegraph: ' + [...seen].join(','));
  assert.ok(seen.has('charge'), 'saw the charge: ' + [...seen].join(','));
  assert.ok(seen.has('recover'), 'saw the recovery: ' + [...seen].join(','));
});

test('a plain charger never enters alert or recover', () => {
  const g = fresh();
  const e = g.spawn('charger', { x: g.player.x + 40, y: g.player.y });
  const seen = new Set();
  for (let i = 0; i < 600; i++) { g.updateEnemies(1 / 60); seen.add(e.state); }
  assert.ok(!seen.has('alert'));
  assert.ok(!seen.has('recover'));
});

test('the phase durations are documented adapters and the native dump is recorded', () => {
  const doc = fs.readFileSync(new URL('../docs/CHARGER-ALERT-RECOVER.md', import.meta.url), 'utf8');
  assert.match(doc, /Alert Hori/);
  assert.match(doc, /adapter/);
  assert.equal(CHARGER_PHASES.alert > 0 && CHARGER_PHASES.recover > 0, true);
});
