import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {CHARGER_TUNING, CHARGER_PHASES} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const derived = ['oneTooth', 'gurgling', 'fatBat', 'wrinklyBaby', 'slog', 'carrionRider', 'blindBat', 'bulb'];

const alertRuns = kind => {
  const g = new Game(data, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  g.autoAim = false;
  const e = g.spawn(kind, { x: g.player.x + 150, y: g.player.y });
  const runs = [];
  let current = 0;
  for (let i = 0; i < 600; i++) {
    g.step(1 / 60, {});
    if (e.state === 'alert') current++;
    else if (current) { runs.push(current); current = 0; }
  }
  return { runs, e };
};

test('each imported charger takes its alert window from its own animation length', () => {
  for (const kind of derived) {
    const expected = Math.round((CHARGER_TUNING[kind].alert ?? CHARGER_PHASES.alert) * 60);
    const { runs } = alertRuns(kind);
    assert.ok(runs.length >= 1, kind + ' entered alert at all');
    const mean = runs.reduce((a, b) => a + b, 0) / runs.length;
    assert.ok(Math.abs(mean - expected) <= 3, `${kind}: mean ${mean.toFixed(1)} frames vs ${expected}`);
  }
});

test('the native chargers keep the code-derived window; only the ones whose row says alert:true use it', () => {
  for (const kind of ['charger', 'drownedCharger', 'dankCharger']) {
    assert.equal(CHARGER_TUNING[kind].alert, undefined, kind + ' has no animation-derived window');
    const g = new Game(data, 7, 'isaac');
    for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
    g.world.invalidate();
    g.autoAim = false;
    const row = g.moveFamily.get(kind);
    const e = g.spawn(kind, { x: g.player.x + 150, y: g.player.y });
    let alert = 0;
    for (let i = 0; i < 300; i++) { g.step(1 / 60, {}); if (e.state === 'alert') alert++; }
    if (row?.alert) assert.ok(alert > 0, kind + ' uses the shared alert window');
    else assert.equal(alert, 0, kind + ' skips alert, as its move-family row says');
  }
});

test('slog keeps a measured charge window from its ChargeLoop animation', () => {
  assert.equal(CHARGER_TUNING.slog.chargeWindow, 0.267);
  const actor = data.actors.slog;
  const expected = +(actor.animations.ChargeLoop.length / actor.fps).toFixed(3);
  assert.equal(CHARGER_TUNING.slog.chargeWindow, expected);
});
