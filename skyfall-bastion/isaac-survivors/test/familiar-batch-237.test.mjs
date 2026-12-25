import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {FAMILIARS, ITEMS} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const qa = JSON.parse(fs.readFileSync(new URL('../qa/familiar-coverage.json', import.meta.url)));
const batch = [361, 472, 608, 679];

test('the four new familiars have an item, an entry and an imported actor', () => {
  for (const id of batch) {
    assert.ok(ITEMS[id], id + ' item');
    assert.ok(FAMILIARS[id], id + ' familiar');
    const kind = FAMILIARS[id].kind;
    assert.ok(data.actors[kind], kind + ' actor');
    const anims = Object.keys(data.actors[kind].animations);
    assert.ok(anims.some(n => /^Shoot/.test(n)), kind + ' has directional Shoot frames: ' + anims.join(','));
  }
});

test('they spawn on pickup and fire', () => {
  const g = new Game(data, 7, 'isaac');
  for (const id of batch) g.addItem(id);
  assert.equal(g.familiars.length, 4);
  for (let i = 0; i < 60 * 4; i++) g.step(1 / 60, {});
  assert.ok(g.shots.length >= 1, 'shots: ' + g.shots.length);
});

test('the coverage report knows these are shipped now', () => {
  assert.equal(qa.shootingCandidates >= 41, true);
  const shippedShooters = qa.shooterRows.filter(r => r.shipped).length;
  assert.ok(shippedShooters >= 13, 'shipped shooting familiars: ' + shippedShooters);
});

test('fire interval and damage are documented adapters', () => {
  const src = fs.readFileSync(new URL('../content.js', import.meta.url), 'utf8');
  assert.match(src, /reuse the demo familiar defaults \(adapters, not native numbers\)/);
});
