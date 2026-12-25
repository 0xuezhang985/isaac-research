// Movement class check: does an enemy that carries Fly* animations actually fly over rocks, and vice versa?
import fs from 'node:fs';
import {ENEMIES} from '../content.js';
import {Game} from '../game.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const rows = [];
for (const [kind, cfg] of Object.entries(ENEMIES)) {
  if (cfg.boss) continue;
  const anims = Object.keys(data.actors[kind]?.animations || {});
  const hasFlyAnim = anims.some(a => /^Fly/i.test(a));
  const flying = Game.FLYING.has(kind);
  rows.push({ kind, hasFlyAnim, flying, mismatch: hasFlyAnim !== flying });
}
const both = rows.filter(r => r.hasFlyAnim && r.flying).length;
const flyOnly = rows.filter(r => r.hasFlyAnim && !r.flying);
const setOnly = rows.filter(r => !r.hasFlyAnim && r.flying);
console.log('ordinary enemies:', rows.length);
console.log('  fly animation + in FLYING      :', both);
console.log('  fly animation but walks        :', flyOnly.length, flyOnly.map(r => r.kind).join(','));
console.log('  in FLYING but no fly animation :', setOnly.length, setOnly.map(r => r.kind).join(','));
fs.writeFileSync(new URL('../qa/enemy-flying-class.json', import.meta.url), JSON.stringify({ rows, flyOnly, setOnly }, null, 1), 'utf8');
