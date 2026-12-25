import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
import {deriveAirHoppers, deriveShooters} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const batch = ['fred', 'fatSack', 'momsHand', 'ragling', 'ragmansRagling', 'blueGaper', 'greedGaper', 'blister', 'ministro'];
const shooter = 'mole';

test('the batch ships with native hp, radius and damage', () => {
  for (const kind of [...batch, shooter]) {
    const def = ENEMIES[kind];
    const ent = data.actors[kind]?.entity;
    assert.ok(def && ent, kind);
    assert.equal(def.hp, Math.round(ent.baseHP), kind + ' hp');
    assert.equal(def.r, +(ent.collisionRadius * 0.8).toFixed(1), kind + ' radius');
    assert.equal(def.damage, ent.collisionDamage, kind + ' damage');
  }
});

test('the nine hoppers join the derived air-hopper family while mole is a shooter', () => {
  const hops = deriveAirHoppers(data.actors, k => !ENEMIES[k] || ENEMIES[k].boss);
  for (const kind of batch) assert.ok(hops.has(kind), kind + ' hops');
  // Mole's animation set carries both Jump and Shoot frames; the shooter branch runs first, so it shoots instead of hopping.
  const anims = Object.keys(data.actors[shooter].animations);
  assert.ok(anims.some(n => /^Shoot/.test(n)), 'mole has Shoot frames');
  const shooters = deriveShooters(data.actors, k => !ENEMIES[k] || ENEMIES[k].boss);
  assert.ok(shooters.has(shooter), 'the shooter family owns mole');
});

test('each kind uses its supported jump path: original Ragling events or existing shared adapter', () => {
  for (const kind of batch) {
    const g = new Game(data, 7, 'isaac');
    for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
    g.world.invalidate();
    // The probe must keep the enemy alive: with auto-aim on it died before the first hop and looked frozen.
    g.autoAim = false;g.hurt=()=>false;
    const e = g.spawn(kind, { x: g.player.x + 200, y: g.player.y });
    let air = 0, maxLift = 0, nativeAir=0;
    for (let i = 0; i < 300; i++) {
      g.step(1 / 60, {});
      if (e.jumpPhase === 'air') air++;
      if(e.raglingControl?.gridCollision===3&&e.animation==='Hop')nativeAir++;
      maxLift = Math.max(maxLift, e.lift ?? 0);
    }
    if(kind==='ragling'||kind==='ragmansRagling'){
      assert.ok(nativeAir>=5,kind+' native Hop/Jump collision frames');assert.equal(e.jumpPhase,undefined);assert.equal(maxLift,0);
    }else{assert.ok(air >= 5, kind + ' air frames: ' + air);assert.ok(maxLift >= 10, kind + ' max lift: ' + maxLift);}
  }
});

test('the content note names the shared machine', () => {
  const src = fs.readFileSync(new URL('../content.js', import.meta.url), 'utf8');
  assert.match(src, /hopper family via the shared jumpPhase machine/);
});
