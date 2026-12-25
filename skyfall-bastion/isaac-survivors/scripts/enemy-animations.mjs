// Correct the shooter question with a real parse: anm2 files are XML, so read <Animation Name FrameNum> instead of
// scanning raw bytes (the byte scan produced false positives such as "Shoot" inside other tokens).
import fs from 'node:fs';
import path from 'node:path';
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const RES = 'F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack';

const sourceFor = kind => {
  const src = data.actors[kind]?.source;
  if (!src) return null;
  const direct = path.join(RES, src);
  if (fs.existsSync(direct)) return direct;
  // some records keep the pack prefix only once, so try each pack root with the remaining path
  const rest = src.split('/').slice(1).join('/');
  for (const pack of ['afterbirthp', 'afterbirth', 'repentance']) {
    for (const dir of ['resources', 'resources-dlc3']) {
      const p = path.join(RES, pack, dir, rest);
      if (fs.existsSync(p)) return p;
    }
  }
  return null;
};

const animsOf = file => {
  const text = fs.readFileSync(file, 'utf8');
  return [...text.matchAll(/<Animation Name="([^"]+)" FrameNum="(\d+)"/g)].map(m => ({ name: m[1], frames: +m[2] }));
};

const rows = [];
for (const [kind, cfg] of Object.entries(ENEMIES)) {
  if (cfg.boss) continue;
  const file = sourceFor(kind);
  const anims = file ? animsOf(file) : [];
  const roll = (re) => anims.filter(a => re.test(a.name));
  rows.push({
    kind,
    animations: anims,
    shoot: roll(/^Shoot/i),
    spit: roll(/^Spit/i),
    attack: roll(/^Attack/i),
    hasRangedAnim: roll(/^Shoot|^Spit/i).length > 0
  });
}
const ranged = rows.filter(r => r.hasRangedAnim);
const meleeOnly = rows.filter(r => !r.hasRangedAnim && r.attack.length);
console.log('ordinary enemies with a ranged animation:', ranged.length, ranged.map(r => `${r.kind}(${[...r.shoot, ...r.spit].map(a => a.name + ':' + a.frames).join('/')})`).join(', '));
console.log('ordinary enemies with only an Attack animation:', meleeOnly.length, meleeOnly.map(r => `${r.kind}(${r.attack.map(a => a.name + ':' + a.frames).join('/')})`).join(', '));
fs.writeFileSync(new URL('../qa/enemy-animations.json', import.meta.url), JSON.stringify({ rows }, null, 1), 'utf8');
console.log('wrote qa/enemy-animations.json');
