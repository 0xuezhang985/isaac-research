import fs from 'node:fs';
import {Game} from '../game.js';
const d = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const g = new Game(d, 7, 'isaac');
for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
g.world.invalidate();
const e = g.spawn('fred', { x: g.player.x + 90, y: g.player.y });
let last = null;
let maxLift = 0;
for (let i = 0; i < 600; i++) {
  g.step(1 / 60, {});
  maxLift = Math.max(maxLift, e.lift ?? 0);
  const ph = String(e.jumpPhase);
  if (ph !== last) { console.log(i, 'phase', ph, 'timer', (e.timer ?? 0).toFixed(2), 'lift', (e.lift ?? 0).toFixed(1)); last = ph; }
}
console.log('maxLift', Math.round(maxLift));
