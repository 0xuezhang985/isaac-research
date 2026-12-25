import fs from 'node:fs';
import {ENEMIES} from '../content.js';
const qa = JSON.parse(fs.readFileSync('qa/enemy-tier-audit.json', 'utf8'));
const game = fs.readFileSync('game.js', 'utf8');
const line = game.split(/\r?\n/).find(l => l.includes('const kinds=this.time<22'));
const arrayAfter = (text, anchor) => {
  const at = text.indexOf(anchor);
  let depth = 0;
  const start = text.indexOf('[', at);
  for (let i = start; i < text.length; i++) {
    if (text[i] === '[') depth++;
    else if (text[i] === ']') {
      depth--;
      if (depth === 0) return [...text.slice(start + 1, i).matchAll(/'([A-Za-z0-9_]+)'/g)].map(m => m[1]);
    }
  }
  return [];
};
const mid = arrayAfter(line, 'this.time<60?');
const heavy = mid.filter(k => (ENEMIES[k]?.hp ?? 0) >= 35).map(k => k + ':' + ENEMIES[k].hp);
console.log('mid heavy kinds:', heavy.length);
console.log(heavy.join(', '));
console.log('tiers', JSON.stringify(qa.tiers));
