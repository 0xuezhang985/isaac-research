import fs from 'node:fs';
import { insertObjectEntries } from './lib/edit-content.mjs';
// Batch 541: eight ordinary walkers from the backlog, all low-HP bodies whose animation set matches the plain-chase branch. Same pipeline as
// batch 537: staged actors, content rows through the brace-matching editor, spawn-pool registration and the gaper walk family group.
const plan = [
  { kind: 'paraBite', file: '058.000_para-bite.anm2', name: 'PARA_BITE' },
  { kind: 'scarredParaBite', file: '058.001_scarred para-bite.anm2', name: 'SCARRED_PARA_BITE' },
  { kind: 'embryo', file: '077.000_embryo.anm2', name: 'EMBRYO' },
  { kind: 'gurgle', file: '087.000_gurgle.anm2', name: 'GURGLE' },
  { kind: 'buttlicker', file: '089.000_buttlicker.anm2', name: 'BUTTLICKER' },
  { kind: 'nest', file: '205.000_nest.anm2', name: 'NEST' },
  { kind: 'smallBabyLongLegs', file: '205.001_small baby long legs.anm2', name: 'SMALL_BABY_LONG_LEGS' },
  { kind: 'blubber', file: '209.000_blubber.anm2', name: 'BLUBBER' }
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
  fs.writeFileSync(root + 'qa/enemy-batch-plan-541.json', JSON.stringify({ plan }, null, 1) + '\n', 'utf8');
  console.log('actors staged', added);
} else if (stage === 'add') {
  const { plan: rows } = JSON.parse(fs.readFileSync(root + 'qa/enemy-batch-plan-541.json', 'utf8'));
  const data = JSON.parse(fs.readFileSync(root + 'assets/data.json', 'utf8'));
  const lines = [];
  for (const row of rows) {
    const ent = data.actors[row.kind]?.entity;
    if (!ent) throw new Error('entity row missing for ' + row.kind);
    const hp = Math.round(ent.baseHP);
    const r = +(ent.collisionRadius * 0.8).toFixed(1);
    const damage = ent.collisionDamage > 0 ? 1 : 0;
    lines.push(`  ${row.kind}:{hp:${hp},speed:26,r:${r},xp:3,damage:${damage}},`);
  }
  const out = insertObjectEntries(fs.readFileSync(root + 'content.js', 'utf8'), 'ENEMIES', lines);
  if (!out.added) throw new Error('nothing to add');
  fs.writeFileSync(root + 'content.js', out.source, 'utf8');
  console.log('enemy rows added', out.added);
} else {
  throw new Error('unknown stage: ' + stage);
}
