import fs from 'node:fs';
import { insertObjectEntries } from './lib/edit-content.mjs';
// Batch 545: eight more walkers. Stages: prepare (actor mapping) -> import-assets -> add (content rows, spawn pool, family group).
const plan = [
  { kind: 'leper', file: '310.000_leper.anm2', name: 'LEPER' },
  { kind: 'ragmega', file: '409.000_ragmega.anm2', name: 'RAGMEGA' },
  { kind: 'holyMulligan', file: '022.002_holy mulligan.anm2', name: 'HOLY_MULLIGAN' },
  { kind: 'carrionPrincess', file: '023.003_carrion princess.anm2', name: 'CARRION_PRINCESS' },
  { kind: 'cursedGlobin', file: '024.003_cursed globin.anm2', name: 'CURSED_GLOBIN' },
  { kind: 'ultraSpitty', file: '031.001_ultra spitty.anm2', name: 'ULTRA_SPITTY' },
  { kind: 'angelicBabySmall', file: '038.001_angelic baby (small).anm2', name: 'ANGELIC_BABY_SMALL' },
  { kind: 'leperTwo', file: '310.000_leper_2.anm2', name: 'LEPER_TWO' }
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
  fs.writeFileSync(root + 'qa/enemy-batch-plan-545.json', JSON.stringify({ plan }, null, 1) + '\n', 'utf8');
  console.log('actors staged', added);
} else if (stage === 'add') {
  const { plan: rows } = JSON.parse(fs.readFileSync(root + 'qa/enemy-batch-plan-545.json', 'utf8'));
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
  const tail = "'stoney']";
  if (g.includes(tail) && !g.includes("'" + kinds[0] + "'")) {
    g = g.replace(tail, "'stoney'," + kinds.map(k => "'" + k + "'").join(',') + ']');
    fs.writeFileSync(root + 'game.js', g, 'utf8');
  }
  let f = fs.readFileSync(root + 'scripts/enemy-fidelity.mjs', 'utf8');
  const anchor = "'stoney'";
  if (f.includes(anchor) && !f.includes("'" + kinds[0] + "'")) {
    f = f.replace(anchor, anchor + ',' + kinds.map(k => "'" + k + "'").join(','));
    fs.writeFileSync(root + 'scripts/enemy-fidelity.mjs', f, 'utf8');
  }
  console.log('enemy rows added', out.added);
} else {
  throw new Error('unknown stage: ' + stage);
}
