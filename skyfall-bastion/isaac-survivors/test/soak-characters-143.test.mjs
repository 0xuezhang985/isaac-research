import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ITEMS} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const finite = v => typeof v === 'number' && Number.isFinite(v);
const STEPS = 1800; // half a minute of play per run

const characters = ['isaac', 'cain', 'magdalene', 'judas', 'samson'];
const pool = Object.keys(ITEMS).map(Number).filter(id => ITEMS[id] && !ITEMS[id].boss);

const runs = [];
for (const [ci, character] of characters.entries()) {
  runs.push({ character, label: 'no items', items: [] });
  runs.push({ character, label: 'five passives', items: pool.filter(id => !ITEMS[id].active).slice(ci * 5, ci * 5 + 5) });
  runs.push({ character, label: 'actives loaded', items: pool.filter(id => ITEMS[id].active).slice(0, 4) });
}

for (const { character, label, items } of runs) {
  test(`${character} / ${label}: half a minute stays finite`, () => {
    const g = new Game(data, 1234, character);
    for (const id of items) g.addItem(id);
    let s = 99 + character.length;
    const next = () => { s = (s * 1103515245 + 12345) & 0x7fffffff; return s / 0x7fffffff; };
    for (let i = 0; i < STEPS; i++) {
      g.step(1 / 60, {
        left: next() < 0.2, right: next() < 0.2, up: next() < 0.2, down: next() < 0.2,
        shootLeft: next() < 0.2, shootRight: next() < 0.2, shootUp: next() < 0.2, shootDown: next() < 0.2,
        useItem: next() < 0.02
      });
      assert.ok(finite(g.player.x) && finite(g.player.y), `position finite at ${i}`);
      assert.ok(finite(g.stats.damage) && finite(g.stats.rate), `stats finite at ${i}`);
      assert.ok((g.player.hp ?? 0) >= 0, `health non-negative at ${i}`);
      assert.ok(g.shots.length < 4000, `shots bounded at ${i}`);
    }
  });
}
