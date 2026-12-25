import fs from 'node:fs';
import {Game} from '../game.js';
const d = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const g = new Game(d, 7, 'isaac');
for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
g.world.invalidate();
g.autoAim = false;
for (const kind of ['momsHand', 'ragling', 'blueGaper', 'mole']) {
  const e = g.spawn(kind, { x: g.player.x + 200, y: g.player.y });
  const row = [];
  for (let i = 0; i < 200; i++) {
    g.step(1 / 60, {});
    if (i % 40 === 0) row.push(`${i}:t${(e.timer ?? 0).toFixed(2)}/${e.jumpPhase ?? '-'}/d${Math.round(Math.hypot(e.x - g.player.x, e.y - g.player.y))}`);
  }
  console.log(kind, row.join(' '));
  e.hp = 0;
  g.step(1 / 60, {});
}
