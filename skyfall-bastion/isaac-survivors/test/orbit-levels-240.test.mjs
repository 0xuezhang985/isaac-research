import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game, levelFamiliar} from '../game.js';
import {FAMILIARS} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const levelKinds = id => FAMILIARS[id].levels.map(l => l.kind);

test('both orbit familiars declare four levels backed by imported actors', () => {
  for (const id of [73, 207]) {
    const levels = FAMILIARS[id].levels;
    assert.equal(levels.length, 4, id);
    for (const row of levels) {
      assert.ok(data.actors[row.kind], row.kind + ' actor');
      assert.ok(row.radius > 0 && row.damage > 0, row.kind + ' numbers');
    }
    assert.deepEqual(levelKinds(id), [1, 2, 3, 4].map(n => FAMILIARS[id].kind.replace(/\d$/, '') + n));
  }
});

test('a second copy requests a new level variant without leaving the old body', () => {
  const g = new Game(data, 7, 'isaac');
  g.addItem(73);
  let f = g.familiars[0];
  assert.equal(f.kind, 'famCubeOfMeat1');
  for (const n of [2, 3, 4]) {
    g.addItem(73);
    assert.equal(g.familiars.length, 1, 'still one body at copy ' + n);
    assert.ok(!g.familiars.includes(f));f=g.familiars[0];assert.equal(f.copies, n);
    assert.equal(f.level, n);
    assert.equal(f.kind, 'famCubeOfMeat' + n);
  }
});

test('level parameters cap at four; evolved bodies follow instead of orbiting', () => {
  const g = new Game(data, 7, 'isaac');
  g.addItem(73);
  let f = g.familiars[0];
  const radii = [];
  for (let n = 1; n <= 5; n++) {
    f=g.familiars.find(x=>x.level===Math.min(4,n));radii.push(f.radius ?? FAMILIARS[73].radius);
    g.addItem(73);
  }
  assert.deepEqual(radii, [34, 38, 42, 46, 46]);
  assert.equal(f.level, 4, 'the fifth copy does not create a fifth level');
  for (let i = 0; i < 60; i++) g.step(1 / 60, {});
  assert.ok(Math.hypot(f.x - g.player.x, f.y - g.player.y)<40, 'no target: evolved follower returns near the player');
});

test('the helper leaves non-levelling familiars untouched', () => {
  const plain = { kind: 'famMaggy', config: { kind: 'famMaggy' }, copies: 3 };
  assert.equal(levelFamiliar(plain), plain);
  assert.equal(plain.kind, 'famMaggy');
});
