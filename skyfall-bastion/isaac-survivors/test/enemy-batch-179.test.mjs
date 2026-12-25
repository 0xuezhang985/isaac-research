import fs from 'node:fs';
// Guards for the verified enemy batch and the asset preflight that made it possible.
import test from 'node:test';
import assert from 'node:assert/strict';
import fsSync from 'node:fs';
import {ENEMIES} from '../content.js';
import {classify, report} from '../scripts/enemy-fidelity.mjs';

const data = JSON.parse(fsSync.readFileSync(new URL('../assets/data.json', import.meta.url)));
const qa = JSON.parse(fsSync.readFileSync(new URL('../qa/enemy-asset-preflight.json', import.meta.url)));

test('the preflight verified all three new enemies before import', () => {
  for (const slug of ['blindCreep', 'ragCreep', 'psychicMaw']) {
    const row = qa.rows.find(r => r.slug === slug && r.ok);
    assert.ok(row, slug + ' passed the asset preflight');
  }
});

test('ragling is recorded as blocked rather than silently dropped', () => {
  const row = qa.rows.find(r => r.slug === 'ragling');
  assert.ok(row, 'ragling appears in the preflight');
  assert.equal(row.ok, false);
  assert.ok(row.problems.some(p => p.includes('needs 240')), 'crop exceeds the only available sheet');
});

test('each new enemy carries a non-empty actor and a behaviour family', () => {
  for (const kind of ['blindCreep', 'ragCreep', 'psychicMaw']) {
    assert.ok(ENEMIES[kind], kind + ' is in content');
    assert.ok(data.actors[kind] && Object.keys(data.actors[kind].animations).length, kind + ' has animations');
  }
  const {missing} = classify();
  assert.deepEqual(missing, []);
  const groups = report().groups ?? report();
  assert.ok(JSON.stringify(groups).includes('psychicMaw'), 'psychicMaw is classified');
});

test('creep and psychic maw progression is reachable only after its authored unlock',async()=>{
  const {enemyPool}=await import('../encounters.js');
  for(const k of ['blindCreep','ragCreep','rageCreep','psychicMaw']){assert.ok(!enemyPool(2).includes(k));assert.ok(enemyPool(5).includes(k));}
});
