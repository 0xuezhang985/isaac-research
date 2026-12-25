import fs from 'node:fs';
import { insertObjectEntries } from './lib/edit-content.mjs';
// Batch 543: eight more ordinary walkers. Same pipeline as 537/541.
const plan = [
  { kind: 'flamingFatty', file: '207.002_flamingfatty.anm2', name: 'FLAMING_FATTY' },
  { kind: 'halfSack', file: '210.000_half sack.anm2', name: 'HALF_SACK' },
  { kind: 'dip', file: '216.000_dip.anm2', name: 'DIP' },
  { kind: 'corn', file: '216.001_corn.anm2', name: 'CORN' },
  { kind: 'brownieCorn', file: '216.002_browniecorn.anm2', name: 'BROWNIE_CORN' },
  { kind: 'crispy', file: '226.002_crispy.anm2', name: 'CRISPY' },
  { kind: 'homunculus', file: '228.000_homunculus.anm2', name: 'HOMUNCULUS' },
  { kind: 'grub', file: '239.000_grub.anm2', name: 'GRUB' }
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
  fs.writeFileSync(root + 'qa/enemy-batch-plan-543.json', JSON.stringify({ plan }, null, 1) + '\n', 'utf8');
  console.log('actors staged', added);
} else if (stage === 'add') {
  const { plan: rows } = JSON.parse(fs.readFileSync(root + 'qa/enemy-batch-plan-543.json', 'utf8'));
  const data = JSON.parse(fs.readFileSync(root + 'assets/data.json', 'utf8'));
  const lines = [];
  for (const row of rows) {
    const ent = data.actors[row.kind]?.entity;
    if (!ent) throw new Error('entity row missing for ' + row.kind);
    lines.push(`  ${row.kind}:{hp:${Math.round(ent.baseHP)},speed:26,r:${+(ent.collisionRadius * 0.8).toFixed(1)},xp:3,damage:${ent.collisionDamage > 0 ? 1 : 0}},`);
  }
  const out = insertObjectEntries(fs.readFileSync(root + 'content.js', 'utf8'), 'ENEMIES', lines);
  if (!out.added) throw new Error('nothing to add');
  fs.writeFileSync(root + 'content.js', out.source, 'utf8');
  console.log('enemy rows added', out.added);
} else {
  throw new Error('unknown stage: ' + stage);
}
