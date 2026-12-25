import fs from 'node:fs';
import {ENEMIES} from '../content.js';

const qa = JSON.parse(fs.readFileSync('qa/importable-by-family.json', 'utf8'));
const shipped = new Set(Object.keys(ENEMIES));
for (const fam of ['walk', 'move', 'hop', 'leaper']) {
  const rows = (qa.families[fam] || []).filter(r => !shipped.has(r.slug));
  console.log(`${fam}: ${rows.length}`);
  for (const r of rows.slice(0, 10)) console.log(`   ${r.slug.padEnd(16)} hp${String(r.hp).padEnd(4)} ${r.animations.join(',')}`);
}
