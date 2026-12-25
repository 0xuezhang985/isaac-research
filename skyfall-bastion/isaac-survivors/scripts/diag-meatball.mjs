import fs from 'node:fs';
import {Game} from '../game.js';
const d = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const g = new Game(d, 7, 'isaac');
for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
g.world.invalidate();
g.autoAim = false;
const e = g.spawn('meatball', { x: g.player.x + 120, y: g.player.y });
for (let i = 0; i < 400; i++) {
  g.step(1 / 60, {});
  if (i % 50 === 0) console.log(i, 'state', e.state, 'timer', (e.timer ?? 0).toFixed(2), 'shootTiming', JSON.stringify(e.shootTiming), 'dist', Math.round(Math.hypot(e.x - g.player.x, e.y - g.player.y)), 'hostile', g.hostile.length);
}
console.log('shooters has meatball?', g.shooters.has('meatball'), 'spitters?', g.axisShooters.has('meatball'));
