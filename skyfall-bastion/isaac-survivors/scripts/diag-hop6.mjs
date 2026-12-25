import fs from 'node:fs';
import {Game} from '../game.js';
const d = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const g = new Game(d, 7, 'isaac');
for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
g.world.invalidate();
g.autoAim = false;
for (const kind of ['momsHand', 'ragling', 'blueGaper', 'fred']) {
  const e = g.spawn(kind, { x: g.player.x + 200, y: g.player.y });
  let air = 0, maxLift = 0;
  for (let i = 0; i < 300; i++) {
    g.step(1 / 60, {});
    if (e.jumpPhase === 'air') air++;
    maxLift = Math.max(maxLift, e.lift ?? 0);
  }
  console.log(kind, 'airFrames', air, 'maxLift', Math.round(maxLift));
  e.hp = 0;
  g.step(1 / 60, {});
}
