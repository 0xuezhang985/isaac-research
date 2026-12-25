import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {TRINKET_FLAG_IDS} from '../trinket-flags.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const fresh = () => new Game(data, 7, 'isaac', null, {trinkets: true});

test('without the option the start room stays exactly as before', () => {
  const plain = new Game(data, 7, 'isaac');
  const start = plain.rooms.find(r => r.kind === 'start');
  assert.equal(start.pickups.filter(p => p.kind === 'trinket').length, 0);
});

test('the starting room offers exactly one trinket from the verified set', () => {
  const g = fresh();
  const start = g.rooms.find(r => r.kind === 'start');
  const trinkets = start.pickups.filter(p => p.kind === 'trinket');
  assert.equal(trinkets.length, 1);
  assert.ok(TRINKET_FLAG_IDS.includes(trinkets[0].id), 'the offered trinket is in the replay table');
});

test('walking onto the trinket fills the slot and removes the pickup', () => {
  const g = fresh();
  const start = g.rooms.find(r => r.kind === 'start');
  const pickup = start.pickups.find(p => p.kind === 'trinket');
  g.player.x = pickup.x; g.player.y = pickup.y;
  for (let k = 0; k < 10; k++) g.step(1 / 60, {});
  assert.deepEqual(g.heldTrinkets, [pickup.id]);
  assert.equal(pickup.gone, true);
});

test('a held trinket folds its own flag bits into the fired tear', async () => {
  const { TRINKET_TEAR_FLAGS } = await import('../trinket-flags.js');
  for (const id of TRINKET_FLAG_IDS) {
    const g = fresh();
    for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
    g.world.invalidate();
    assert.equal(g.addTrinket(id), true);
    g.shoot(0);
    const shot = g.shots.at(-1);
    const spectral = (TRINKET_TEAR_FLAGS[id][0] & 1) === 1;
    assert.equal(shot.spectral, spectral, `trinket ${id}`);
  }
});

test('only the start room gets a trinket', () => {
  const g = fresh();
  const others = g.rooms.filter(r => r.kind !== 'start').flatMap(r => r.pickups).filter(p => p.kind === 'trinket');
  assert.equal(others.length, 0);
});

test('the renderer draws trinkets without the item pedestal path', () => {
  const src = fs.readFileSync(new URL('../render.js', import.meta.url), 'utf8');
  assert.match(src, /item\.kind==='trinket'/);
});
