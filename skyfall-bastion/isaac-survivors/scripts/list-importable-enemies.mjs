import fs from 'node:fs';
import {ENEMIES} from '../content.js';

const qa = JSON.parse(fs.readFileSync('qa/enemy-asset-preflight.json', 'utf8'));
const shipped = new Set(Object.keys(ENEMIES));
const rows = qa.rows.filter(r => r.ok && r.exact && !shipped.has(r.slug) && r.hp <= 30);
console.log('importable + exact + unshipped + hp<=30:', rows.length);
for (const r of rows.slice(0, 20)) console.log(`fam ${r.family} ${r.slug} hp${r.hp} r${r.radius} ${r.anm2}`);
