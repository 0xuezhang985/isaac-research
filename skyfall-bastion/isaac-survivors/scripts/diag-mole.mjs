import fs from 'node:fs';
import {Game} from '../game.js';
const d = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const g = new Game(d, 7, 'isaac');
for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
g.world.invalidate();
g.autoAim = false;
const e = g.spawn('mole', { x: g.player.x + 200, y: g.player.y });
const rows = [];
for (let i = 0; i < 300; i++) {
  g.step(1 / 60, {});
  if (i % 30 === 0) rows.push(`${i}:t${(e.timer ?? 0).toFixed(2)}/${e.jumpPhase ?? '-'}/${e.state}/d${Math.round(Math.hypot(e.x - g.player.x, e.y - g.player.y))}/hp${e.hp.toFixed(0)}`);
}
console.log(rows.join('\n'));
