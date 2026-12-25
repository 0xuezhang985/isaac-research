import fs from 'node:fs';
import {ENEMIES} from '../content.js';

const qa = JSON.parse(fs.readFileSync('qa/importable-by-family.json', 'utf8'));
const shipped = new Set(Object.keys(ENEMIES));
const rows = (qa.families.other || [])
  .filter(r => !shipped.has(r.slug) && r.hp <= 30)
  .filter(r => r.animations.includes('Shoot') && !r.animations.includes('Bombed'))
  .sort((a, b) => a.hp - b.hp);
console.log('shooter-family candidates:', rows.length);
for (const r of rows.slice(0, 12)) console.log(' ', r.slug.padEnd(16), 'hp' + String(r.hp).padEnd(5), r.animations.join(','), r.anm2);
