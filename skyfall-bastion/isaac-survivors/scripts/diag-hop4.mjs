import fs from 'node:fs';
import {Game} from '../game.js';
const d = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const batch = ['fred', 'fatSack', 'momsHand', 'ragling', 'ragmansRagling', 'blueGaper', 'greedGaper', 'blister', 'ministro', 'mole'];
const g = new Game(d, 7, 'isaac');
for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
g.world.invalidate();
g.autoAim = false;
for (const kind of batch) {
  const e = g.spawn(kind, { x: g.player.x + 200, y: g.player.y });
  let maxLift = 0, airFrames = 0;
  for (let i = 0; i < 400; i++) {
    g.step(1 / 60, {});
    maxLift = Math.max(maxLift, e.lift ?? 0);
    if (e.jumpPhase === 'air') airFrames++;
    if (e.hp <= 0) break;
  }
  console.log(kind.padEnd(16), 'maxLift', Math.round(maxLift), 'airFrames', airFrames);
  e.hp = 0;
  g.step(1 / 60, {});
}
