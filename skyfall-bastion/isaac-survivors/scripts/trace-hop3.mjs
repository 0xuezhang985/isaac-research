import fs from 'node:fs';
import {Game} from '../game.js';
const d = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const g = new Game(d, 7, 'isaac');
for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
g.world.invalidate();
const e = g.spawn('fred', { x: g.player.x + 90, y: g.player.y });
for (let i = 0; i < 40; i++) {
  g.step(1 / 60, {});
  console.log(i, 'timer', (e.timer ?? 0).toFixed(3), 'phase', e.jumpPhase, 'state', e.state, 'dist', Math.round(Math.hypot(e.x - g.player.x, e.y - g.player.y)));
}
