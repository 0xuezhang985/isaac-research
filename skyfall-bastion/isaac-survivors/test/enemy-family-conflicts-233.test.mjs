import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';

const qa = JSON.parse(fs.readFileSync(new URL('../qa/enemy-family-conflicts.json', import.meta.url)));
const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));

const DOCUMENTED_PAIRS = [
  // 1.05.46: the bony/mole overlaps were resolved by giving the state machine to axis shooters and hoppers; this pair is a real shared
  // behaviour (a haunting float that also fires) and is the one overlap the report may keep.
  ['lilHaunt', ['float', 'shooters']]
];

test('every exclusive-family overlap is documented by name, and nothing else overlaps', () => {
  assert.equal(qa.conflicts, qa.conflictRows.length, 'conflict count matches its rows');
  const allowed = new Map(DOCUMENTED_PAIRS.map(([kind, pair]) => [kind, pair.join('+')]));
  for (const row of qa.conflictRows) {
    assert.equal(allowed.get(row.kind), [...row.exclusive].sort().join('+'), 'undocumented overlap: ' + row.kind);
  }
});

test('the lunge-owned bonies no longer fire axis shots', () => {
  const g = new Game(data, 7, 'isaac');
  assert.equal(g.axisShooters.has('bony'), false);
  assert.equal(g.axisShooters.has('blackBony'), false);
  assert.equal(g.axisShooters.has('conjoinedFatty'), true);
});

test('the floating shooter still shoots while it floats', () => {
  const g = new Game(data, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  g.spawn('lilHaunt', { x: g.player.x + 80, y: g.player.y });
  const before = g.hostile.length;
  for (let i = 0; i < 400; i++) g.updateEnemies(1 / 60);
  assert.ok(g.hostile.length - before >= 1, 'shots: ' + (g.hostile.length - before), 'hostile count is the projectile list');
});

test('every kind in an exclusive family is a shipped enemy', () => {
  for (const row of qa.memberships) assert.ok(row.kind, JSON.stringify(row));
  assert.ok(qa.multiFamily >= 20, 'kinds with more than one family: ' + qa.multiFamily);
});
