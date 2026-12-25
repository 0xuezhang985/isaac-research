import fs from 'node:fs';
import {ENEMIES} from '../content.js';

const qa = JSON.parse(fs.readFileSync('qa/importable-by-family.json', 'utf8'));
const shipped = new Set(Object.keys(ENEMIES));
const pick = [];
for (const [fam, rows] of Object.entries(qa.families)) {
  for (const r of rows) {
    if (shipped.has(r.slug)) continue;
    if (r.hp > 30) continue;
    pick.push({ fam, ...r });
  }
}
const byFam = new Map();
for (const r of pick) {
  if (!byFam.has(r.fam)) byFam.set(r.fam, []);
  byFam.get(r.fam).push(r);
}
for (const [fam, rows] of byFam) {
  console.log(`== ${fam} (${rows.length})`);
  for (const r of rows) console.log(`   ${r.slug.padEnd(18)} hp${String(r.hp).padEnd(4)} ${r.animations.join(',')}  [${r.anm2}]`);
}
