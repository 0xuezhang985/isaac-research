import fs from 'node:fs';
import { insertObjectEntries } from './lib/edit-content.mjs';
// Batch 537: eight walkers from qa/enemy-family-backlog.json, written through the brace-matching helper so the round-536 truncation cannot
// recur. Behaviour is not hand-written: each kind joins the plain-chase walker branch, hp/radius come from the imported actors.
const plan = [
  { kind: 'baby', file: '038.000_baby.anm2', name: 'BABY' },
  { kind: 'angelicBaby', file: '038.001_angelic baby.anm2', name: 'ANGELIC_BABY' },
  { kind: 'vis', file: '039.000_vis.anm2', name: 'VIS' },
  { kind: 'doubleVis', file: '039.001_double vis.anm2', name: 'DOUBLE_VIS' },
  { kind: 'chubber', file: '039.002_chubber.anm2', name: 'CHUBBER' },
  { kind: 'scarredDoubleVis', file: '039.003_scarred double vis.anm2', name: 'SCARRED_DOUBLE_VIS' },
  { kind: 'dople', file: '053.000_dople.anm2', name: 'DOPLE' },
  { kind: 'evilTwin', file: '053.001_evil twin.anm2', name: 'EVIL_TWIN' }
];
const stage = process.argv.find(a => a.startsWith('--stage='))?.split('=')[1] ?? 'prepare';

if (stage === 'prepare') {
  let p = fs.readFileSync('scripts/import-assets.py', 'utf8');
  const anchor = "'famDemonBaby':'003.002_demon baby.anm2'";
  let added = 0;
  for (const row of plan) {
    if (!p.includes("'" + row.kind + "'")) {
      p = p.replace(anchor, anchor + ",'" + row.kind + "':'" + row.file + "'");
      added++;
    }
  }
  fs.writeFileSync('scripts/import-assets.py', p, 'utf8');
  fs.writeFileSync('qa/enemy-batch-plan.json', JSON.stringify({ plan }, null, 1) + '\n', 'utf8');
  console.log('actors staged', added);
} else if (stage === 'add') {
  const { plan: rows } = JSON.parse(fs.readFileSync('qa/enemy-batch-plan.json', 'utf8'));
  const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
  const lines = [];
  for (const row of rows) {
    const ent = data.actors[row.kind]?.entity;
    if (!ent) throw new Error('entity row missing for ' + row.kind);
    const hp = Math.round(ent.baseHP);
    const r = +(ent.collisionRadius * 0.8).toFixed(1);
    const damage = ent.collisionDamage > 0 ? 1 : 0;
    lines.push(`  ${row.kind}:{hp:${hp},speed:26,r:${r},xp:3,damage:${damage}},`);
  }
  let c = fs.readFileSync('content.js', 'utf8');
  const out = insertObjectEntries(c, 'ENEMIES', lines);
  if (!out.added) throw new Error('nothing to add');
  fs.writeFileSync('content.js', out.source, 'utf8');
  console.log('enemy rows added', out.added);
} else {
  throw new Error('unknown stage: ' + stage);
}
