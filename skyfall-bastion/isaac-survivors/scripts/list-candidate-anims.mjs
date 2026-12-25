import fs from 'node:fs';
import {ENEMIES} from '../content.js';

const qa = JSON.parse(fs.readFileSync('qa/enemy-asset-preflight.json', 'utf8'));
const shipped = new Set(Object.keys(ENEMIES));
const rows = qa.rows.filter(r => r.ok && r.exact && !shipped.has(r.slug) && r.hp <= 30);
const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
console.log('candidates', rows.length);
for (const r of rows) {
  const actor = data.actors[r.slug === 'iblob' ? 'iBlob' : r.slug];
  const anims = actor ? Object.keys(actor.animations).sort().join(',') : '(not imported yet)';
  console.log(`${r.slug.padEnd(14)} hp${String(r.hp).padEnd(3)} fam${String(r.family).padEnd(3)} ${r.anm2}`);
  console.log(`   anims: ${anims}`);
}
