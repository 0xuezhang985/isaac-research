import fs from 'node:fs';
import {Game} from '../game.js';
import {ITEMS} from '../content.js';
const d = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const g = new Game(d, 7, 'isaac');
for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
g.world.invalidate();
g.addItem(393);
let poisoned = 0;
for (let k = 0; k < 200; k++) {
  g.tearRng.next = () => 0;
  g.shoot(0);
  const s = g.shots.shift();
  if (s && s.poison) poisoned++;
}
console.log('name', ITEMS[393].en, '| poison shots of 200:', poisoned, '| in pool?', Object.values(d.pools).flat().some(r => r.id === 393));
const e = g.spawn('gaper', { x: 180, y: 224 });
e.hp = 1000;
g.tearRng.next = () => 0;
g.shoot(0);
for (let k = 0; k < 40; k++) g.step(1 / 60, {});
console.log('enemy poison after a hit:', (e.poison || 0).toFixed(2));
