import fs from 'node:fs';
import {Game} from '../game.js';
const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const g = new Game(data, 5, 'isaac');
for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
g.world.invalidate();
const base = g.stats.rate;
g.addItem(309);
const ratio = g.stats.rate / base;
console.log('base', base, 'after', g.stats.rate, 'ratio', ratio, '| expected 11/9.295804 =', 11 / 9.295804);
