import fs from 'node:fs';
import {Game} from '../game.js';
const d = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
for (const kind of ['bigBony', 'quakey', 'smallLeech', 'twitchy']) {
  const g = new Game(d, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  g.autoAim = false;
  const e = g.spawn(kind, { x: g.player.x + 200, y: g.player.y });
  let air = 0, maxLift = 0;
  const states = new Set();
  for (let i = 0; i < 300; i++) {
    g.step(1 / 60, {});
    if (e.jumpPhase === 'air') air++;
    maxLift = Math.max(maxLift, e.lift ?? 0);
    states.add(e.state);
  }
  console.log(kind, 'air', air, 'lift', Math.round(maxLift), 'states', [...states].join(','), 'hp', e.hp.toFixed(0));
}
for (const kind of ['mobileHost', 'fleshMobileHost']) {
  const g = new Game(d, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  g.autoAim = false;
  const e = g.spawn(kind, { x: g.player.x + 120, y: g.player.y });
  const states = new Set();
  for (let i = 0; i < 300; i++) { g.step(1 / 60, {}); states.add(e.state); }
  console.log(kind, 'states', [...states].join(','), 'hostLike', e.hostLike);
}
