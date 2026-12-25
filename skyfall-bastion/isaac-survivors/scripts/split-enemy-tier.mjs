import fs from 'node:fs';
// Split the 22-60 s window by hp: light (<=20) until 45 s, heavy (<=45) until 60 s.
import {ENEMIES} from '../content.js';

const path = 'game.js';
let g = fs.readFileSync(path, 'utf8');
const line = g.split(/\r?\n/).find(l => l.includes('const kinds=this.time<22'));
if (!line) throw new Error('spawn chain missing');
if (line.includes('this.time<45?')) {
  console.log('already split');
  process.exit(0);
}

const midStart = line.indexOf('this.time<60?[');
const midEnd = line.indexOf(']:[', midStart);
const body = line.slice(line.indexOf('[', midStart) + 1, midEnd);
const kinds = [...body.matchAll(/'([A-Za-z0-9_]+)'/g)].map(m => m[1]);
const light = kinds.filter(k => (ENEMIES[k]?.hp ?? 0) <= 20);
const heavy = kinds.filter(k => (ENEMIES[k]?.hp ?? 0) > 20);
if (!light.length || !heavy.length) throw new Error('split produced an empty list');
const original = line.slice(midStart, midEnd + 1);
const replacement = `this.time<45?[${light.map(k => `'${k}'`).join(',')}]:this.time<60?[${heavy.map(k => `'${k}'`).join(',')}]`;
g = g.replace(original, replacement);
fs.writeFileSync(path, g, 'utf8');
console.log('light', light.length, 'heavy', heavy.length);
