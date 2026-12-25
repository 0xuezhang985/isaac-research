import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const finite = v => typeof v === 'number' && Number.isFinite(v);
const STEPS = 5400; // 90 seconds at 60 Hz

// Long soak across both floors: every invariant that has caught a real bug so far, plus a forced descent so floor-2
// state (new pools, new rooms, boss flags) is exercised too.
for (const seed of [3, 99, 12345]) {
  test(`seed ${seed}: 90 s on floor 1 then a descent to floor 2 stays finite`, () => {
    const g = new Game(data, seed, 'isaac');
    let s = seed * 7 + 1;
    const next = () => { s = (s * 1103515245 + 12345) & 0x7fffffff; return s / 0x7fffffff; };
    const input = () => ({
      left: next() < 0.2, right: next() < 0.2, up: next() < 0.2, down: next() < 0.2,
      shootLeft: next() < 0.2, shootRight: next() < 0.2, shootUp: next() < 0.2, shootDown: next() < 0.2,
      useItem: next() < 0.02
    });
    for (let i = 0; i < STEPS; i++) {
      g.step(1 / 60, input());
      assert.ok(finite(g.player.x) && finite(g.player.y), `position finite at ${i}`);
      assert.ok((g.player.hp ?? 0) >= 0, `health non-negative at ${i}`);
      assert.ok(g.shots.length < 4000, `shots bounded at ${i}`);
      if (g.mode === 'dead') break;
    }
    // Force the descent path the same way a cleared room does.
    if (g.mode === 'playing') {
      g.floor++;
      g.newFloor();
      for (let i = 0; i < 600; i++) {
        g.step(1 / 60, input());
        assert.ok(finite(g.player.x) && finite(g.player.y), `floor 2 position finite at ${i}`);
      }
      assert.ok(g.rooms.length > 0, 'floor 2 has rooms');
    }
  });
}
