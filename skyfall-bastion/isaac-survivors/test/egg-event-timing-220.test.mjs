import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {eggTiming, EGG_HATCH} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const arena = seed => {
  const g = new Game(data, seed, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};

test('the hatch moment comes from the Crack animation Spawn event, not a hand-tuned second', () => {
  const timing = eggTiming(data.actors.egg);
  const crack = data.actors.egg.animations.Crack;
  const event = crack.events.find(e => data.actors.egg.eventNames[e.EventId] === 'Spawn');
  assert.equal(event.AtFrame, 11);
  assert.equal(timing.crackFrame, 11);
  assert.equal(timing.hatch, event.AtFrame / data.actors.egg.fps);
  assert.equal(EGG_HATCH.child, 'spider');
});

test('an egg hatches after exactly the event frame and plays Crack while waiting', () => {
  const g = arena(71);
  const egg = g.spawn('egg', { x: g.player.x + 40, y: g.player.y });
  const frames = Math.ceil(eggTiming(data.actors.egg).hatch * 60);
  let sawCrack = false;
  for (let i = 0; i < frames - 1; i++) { g.updateEnemies(1 / 60); if (egg.animation === 'Crack') sawCrack = true; }
  assert.equal(egg.hp > 0, true, 'still an egg just before the event frame');
  assert.ok(sawCrack, 'played Crack');
  for (let i = 0; i < 4; i++) g.updateEnemies(1 / 60);
  assert.equal(egg.hp <= 0, true, 'hatched after the event frame');
  assert.equal(g.alive.filter(e => e.kind === 'spider').length, 1);
});

test('no leftover crack/hatch adapter constants remain', () => {
  assert.equal(EGG_HATCH.crack, undefined);
  assert.equal(EGG_HATCH.hatch, undefined);
  const src = fs.readFileSync(new URL('../enemy-behaviors.js', import.meta.url), 'utf8');
  assert.match(src, /Spawn event marks the frame/);
});
