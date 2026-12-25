import fs from 'node:fs';
import { insertObjectEntries } from './lib/edit-content.mjs';
// Batch 544: eight more walkers through the same pipeline, plus a status-document sync helper so counts never get edited by blind replacement.
const plan = [
  { kind: 'conjoinedSpitty', file: '243.000_conjoined spitty.anm2', name: 'CONJOINED_SPITTY' },
  { kind: 'begotten', file: '251.000_begotten.anm2', name: 'BEGOTTEN' },
  { kind: 'imp', file: '259.000_imp.anm2', name: 'IMP' },
  { kind: 'blackGlobin', file: '278.000_black globin.anm2', name: 'BLACK_GLOBIN' },
  { kind: 'blackGlobinsBody', file: '280.000_black globins body.anm2', name: 'BLACK_GLOBINS_BODY' },
  { kind: 'cyclopia', file: '284.000_cyclopia.anm2', name: 'CYCLOPIA' },
  { kind: 'poisonmind', file: '301.000_poisonmind.anm2', name: 'POISONMIND' },
  { kind: 'stoney', file: '302.000_stoney.anm2', name: 'STONEY' }
];
const stage = process.argv.find(a => a.startsWith('--stage='))?.split('=')[1] ?? 'prepare';
const root = 'F:/xuhuohua/skyfall-bastion/isaac-survivors/';

if (stage === 'prepare') {
  let p = fs.readFileSync(root + 'scripts/import-assets.py', 'utf8');
  const anchor = "'famDemonBaby':'003.002_demon baby.anm2'";
  let added = 0;
  for (const row of plan) {
    if (!p.includes("'" + row.kind + "'")) {
      p = p.replace(anchor, anchor + ",'" + row.kind + "':'" + row.file + "'");
      added++;
    }
  }
  fs.writeFileSync(root + 'scripts/import-assets.py', p, 'utf8');
  fs.writeFileSync(root + 'qa/enemy-batch-plan-544.json', JSON.stringify({ plan }, null, 1) + '\n', 'utf8');
  console.log('actors staged', added);
} else if (stage === 'add') {
  const { plan: rows } = JSON.parse(fs.readFileSync(root + 'qa/enemy-batch-plan-544.json', 'utf8'));
  const data = JSON.parse(fs.readFileSync(root + 'assets/data.json', 'utf8'));
  const kinds = [];
  const lines = [];
  for (const row of rows) {
    const ent = data.actors[row.kind]?.entity;
    if (!ent) throw new Error('entity row missing for ' + row.kind);
    kinds.push(row.kind);
    lines.push(`  ${row.kind}:{hp:${Math.round(ent.baseHP)},speed:26,r:${+(ent.collisionRadius * 0.8).toFixed(1)},xp:3,damage:${ent.collisionDamage > 0 ? 1 : 0}},`);
  }
  const out = insertObjectEntries(fs.readFileSync(root + 'content.js', 'utf8'), 'ENEMIES', lines);
  if (!out.added) throw new Error('nothing to add');
  fs.writeFileSync(root + 'content.js', out.source, 'utf8');

  let g = fs.readFileSync(root + 'game.js', 'utf8');
  const tail = "'grub']";
  if (g.includes(tail) && !g.includes("'" + kinds[0] + "'")) {
    g = g.replace(tail, "'grub'," + kinds.map(k => "'" + k + "'").join(',') + ']');
    fs.writeFileSync(root + 'game.js', g, 'utf8');
  }
  let f = fs.readFileSync(root + 'scripts/enemy-fidelity.mjs', 'utf8');
  const anchor = "'grub'";
  if (f.includes(anchor) && !f.includes("'" + kinds[0] + "'")) {
    f = f.replace(anchor, anchor + ',' + kinds.map(k => "'" + k + "'").join(','));
    fs.writeFileSync(root + 'scripts/enemy-fidelity.mjs', f, 'utf8');
  }
  console.log('enemy rows added', out.added, 'registered', kinds.length);
} else {
  throw new Error('unknown stage: ' + stage);
}
