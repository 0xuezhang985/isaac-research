import fs from 'node:fs';
import {Game} from '../game.js';
const d = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const g = new Game(d, 7, 'isaac');
for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
g.world.invalidate();
const e = g.spawn('fred', { x: g.player.x + 90, y: g.player.y });
let maxLift = 0;
const phases = new Set();
for (let i = 0; i < 240; i++) {
  g.step(1 / 60, {});
  maxLift = Math.max(maxLift, e.lift ?? 0);
  phases.add(String(e.jumpPhase));
}
console.log('fred maxLift', Math.round(maxLift), 'phases', [...phases].join(','), 'timer', (e.timer ?? 0).toFixed(2), 'state', e.state);
