import fs from 'node:fs';
import {Game} from '../game.js';
const d = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const g = new Game(d, 7, 'isaac');
for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
g.world.invalidate();
const e = g.spawn('fred', { x: g.player.x + 90, y: g.player.y });
for (let i = 0; i < 140; i++) g.step(1 / 60, {});
console.log({
  stun: e.stun, slow: e.slow, appearT: e.appearT, fear: e.fear, hp: e.hp, state: e.state,
  timer: e.timer, stateTime: e.stateTime, enemyTimeScale: g.stats.enemyTimeScale, lift: e.lift,
  speedFactor: e.speedFactor, nvx: e.nvx, nvy: e.nvy
});
// Also compare with a kind that works.
const h = g.spawn('hopper', { x: g.player.x + 90, y: g.player.y + 40 });
for (let i = 0; i < 140; i++) g.step(1 / 60, {});
console.log({ hopper: { state: h.state, timer: h.timer, stateTime: h.stateTime, stun: h.stun, appearT: h.appearT, lift: h.lift } });
