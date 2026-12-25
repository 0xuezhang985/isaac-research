import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {TEAR_BIT} from '../native-tears.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const fresh = () => {
  const g = new Game(data, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  return g;
};

test('bit 50 is the acid flag and Sulfuric Acid carries it', () => {
  assert.equal(TEAR_BIT.acid, 50);
  const g = fresh();
  g.addItem(463);
  g.shoot(0);
  assert.equal(g.shots[g.shots.length - 1].acid, true);
});

test('a tear without the flag never carries acid', () => {
  const g = fresh();
  g.shoot(0);
  assert.equal(g.shots[g.shots.length - 1].acid, false);
});

test('acid impact removes a rock without creating creep', () => {
  const g=fresh();g.addItem(463);g.shoot(0);const t=g.shots.at(-1),rock={x:t.x,y:t.y+8,r:10};g.room.rocks.push(rock);g.world.invalidate();g.updateShots(0);assert.ok(!g.room.rocks.includes(rock));assert.equal(g.hazards.length,0);
});

test('the pool expires instead of accumulating forever', () => {
  const g = fresh();
  g.addItem(463);
  for (let shot = 0; shot < 3; shot++) {
    g.shoot(0);
    g.shots[g.shots.length - 1].life = 0.001;
    for (let k = 0; k < 100; k++) g.step(1 / 60, {});
  }
  assert.ok(g.hazards.filter(h => h.kind === 'acidPool').length <= 1, 'pools time out');
});

test('explicit creep keeps its own native identity independently of acid tears', () => {
  const g=fresh();g.spawnCreep(100,100);assert.equal(g.hazards[0].native,'effect1000:53');g.addItem(463);g.shoot(0);g.shots.at(-1).life=0;g.updateShots(0);assert.equal(g.hazards.length,1);
});

test('the source records the native entity and that the timing is demo tuning', () => {
  const src = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  assert.match(src, /Tear Creep \(Green\)/);
  assert.match(src, /Effect 1000 variant 53/);
});

test('the renderer draws acid pools with the native creep actor', () => {
  const src = fs.readFileSync(new URL('../render.js', import.meta.url), 'utf8');
  assert.match(src, /h\.kind==='acidPool'/);
  assert.match(src, /actor\(creepActor\(h\.variant\)/);
  assert.match(src, /creepActor/);
});

test('the imported creep actor carries the native animation set', () => {
  const actor = data.actors.acidCreep;
  assert.ok(actor, 'acidCreep is imported');
  const anims = Object.keys(actor.animations);
  assert.ok(anims.length >= 6, 'six or more blood frames');
  assert.ok(anims.every(a => /Blood/.test(a)), 'the green creep reuses the blood frame set');
  assert.match(actor.source, /1000\.023_Creep \(Green\)\.anm2$/);
});

test('the shared creep map covers the native colour set', async () => {
  const {CREEP_ACTORS, creepActor} = await import('../creep-variants.js');
  assert.deepEqual(Object.keys(CREEP_ACTORS).sort(), ['22', '23', '24', '25', '26', '53']);
  assert.equal(creepActor(22), 'creepRed');
  assert.equal(creepActor(53), 'acidCreep');
  assert.equal(creepActor(999), 'acidCreep', 'unknown variants fall back to the tear creep');
  for (const name of new Set(Object.values(CREEP_ACTORS))) assert.ok(data.actors[name], name + ' is imported');
});

test('every imported creep actor uses the blood frame set', () => {
  for (const name of ['acidCreep', 'creepRed', 'creepYellow', 'creepWhite', 'creepBlack']) {
    const anims = Object.keys(data.actors[name].animations);
    assert.ok(anims.length >= 6, name + ' has frames');
    assert.ok(anims.every(a => /Blood/.test(a)), name + ' reuses blood frames');
  }
});

test('ACID radius comes from the native creep collision radius', () => {
  const src = fs.readFileSync(new URL('../game.js', import.meta.url), 'utf8');
  assert.match(src, /ACID=Object\.freeze\(\{frames:90,radius:32/);
  assert.match(src, /collisionRadius="1"/);
});

test('the calibrated pool still reaches an enemy one cell away', () => {
  const g = fresh();
  g.addItem(463);
  const e = g.spawn('gaper', { x: g.player.x + 40, y: g.player.y });
  e.hp = 800;
  const before = e.hp;
  g.shoot(0);
  g.shots[g.shots.length - 1].life = 0.001;
  for (let k = 0; k < 120; k++) g.step(1 / 60, {});
  assert.ok(before - e.hp > 10, 'damage applied within one cell');
});

test('the shared spawner creates a creep with native identity and per-pool tuning', () => {
  const g = fresh();
  g.spawnCreep(100, 100, { variant: 22, damage: 5, frames: 60, damageEvery: 10 });
  const h = g.hazards[0];
  assert.equal(h.variant, 22);
  assert.equal(h.native, 'effect1000:22');
  assert.equal(h.damage, 5);
  assert.equal(h.frames, 60);
  assert.equal(h.damageEvery, 10);
});

test('acid trait still comes from the native tear flag but does not call the creep consumer', () => {
  const g=fresh();g.addItem(463);g.shoot(0);const s=g.shots.at(-1);assert.equal(s.acid,true);s.life=0;g.updateShots(0);assert.equal(g.hazards.length,0);
});
