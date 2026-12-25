import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {deriveMoveFamily, moveFamilyRender, moveFamilyAnim} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const fresh = () => {
  const g = new Game(data, 9, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};

test('the state machine animation wins over the direction guess', () => {
  const family = deriveMoveFamily(data.actors);
  const entry = family.get('charger');
  const animations = data.actors.charger.animations;
  // A vertical charge where dirY happens to be 0: the old code drew Move Hori.
  assert.equal(moveFamilyRender('charger', animations, entry, { animation: 'Attack Up', state: 'charge', dirY: 0 }), 'Attack Up');
  assert.notEqual(moveFamilyAnim(entry, 0, 'charge'), 'Attack Up');
});

test('without an owned animation name it falls back to the direction', () => {
  const family = deriveMoveFamily(data.actors);
  const entry = family.get('charger');
  const animations = data.actors.charger.animations;
  assert.equal(moveFamilyRender('charger', animations, entry, { animation: 'Not An Animation', state: 'walk', dirY: 0.9 }), 'Move Down');
  assert.equal(moveFamilyRender('charger', animations, entry, { state: 'walk', dirY: -0.9 }), 'Move Up');
});

test('a charging charger draws the frame matching its actual charge axis', () => {
  const g = fresh();
  const e = g.spawn('charger', { x: g.player.x + 30, y: g.player.y });
  let checked = 0;
  for (let i = 0; i < 900; i++) {
    g.updateEnemies(1 / 60);
    if (e.state !== 'charge') continue;
    assert.match(e.animation, /^(Attack|Move) (Hori|Up|Down)$/);
    const axis = e.chargeX ? 'Hori' : (e.chargeY < 0 ? 'Up' : 'Down');
    assert.equal(e.animation, `Attack ${axis}`);
    checked++;
    if (checked > 3) break;
  }
  assert.ok(checked > 0, 'observed at least one charging frame');
});
