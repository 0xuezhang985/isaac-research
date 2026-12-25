import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const finite = (v) => typeof v === 'number' && Number.isFinite(v);
const STEPS = 3600; // one minute of play at 60 Hz

for (const seed of [1, 7, 42, 2024]) {
  test(`seed ${seed}: one minute of play stays finite and inside the room`, () => {
    const g = new Game(data, seed, 'isaac');
    let rngState = seed * 31 + 7;
    const next = () => { rngState = (rngState * 1103515245 + 12345) & 0x7fffffff; return rngState / 0x7fffffff; };
    for (let i = 0; i < STEPS; i++) {
      const input = {
        left: next() < 0.2, right: next() < 0.2, up: next() < 0.2, down: next() < 0.2,
        shootLeft: next() < 0.15, shootRight: next() < 0.15, shootUp: next() < 0.15, shootDown: next() < 0.15
      };
      g.step(1 / 60, input);
      assert.ok(finite(g.player.x) && finite(g.player.y), `player position finite at step ${i}`);
      assert.ok(finite(g.player.hp ?? 0), `player health finite at step ${i}`);
      assert.ok(g.shots.length < 4000, `shot count bounded at step ${i}`);
      assert.ok(g.alive.length < 400, `enemy count bounded at step ${i}`);
      for (const s of g.shots.slice(0, 40)) assert.ok(finite(s.x) && finite(s.y), 'shot position finite');
      for (const e of g.alive.slice(0, 40)) assert.ok(finite(e.x) && finite(e.y) && finite(e.hp), 'enemy state finite');
      assert.ok((g.player.hp ?? 0) >= 0, 'health never negative');
      const room = g.world && g.world.roomAt ? g.world.roomAt(g.player.x, g.player.y) : null;
      const bounds = room ? g.roomBounds(room) : null;
      if (bounds) {
        assert.ok(g.player.x >= bounds.left - 48 && g.player.x <= bounds.right + 48, 'player x inside the room');
        assert.ok(g.player.y >= bounds.top - 48 && g.player.y <= bounds.bottom + 48, 'player y inside the room');
      }
    }
  });
}
