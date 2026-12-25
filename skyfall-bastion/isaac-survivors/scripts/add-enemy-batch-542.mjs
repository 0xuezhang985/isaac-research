import fs from 'node:fs';
import { insertObjectEntries } from './lib/edit-content.mjs';
// Batch 542: the remaining eight chargers. The charger machine is shared and driven by CHARGER_TUNING membership, so each kind is a content row
// plus a tuning entry; walk/charge velocities are the base charger's numbers until native per-kind values are recovered.
const plan = [
  { kind: 'oob', file: '224.000_oob.anm2', name: 'OOB' },
  { kind: 'gyro', file: '824.000_gyro.anm2', name: 'GYRO' },
  { kind: 'grilledGyro', file: '824.001_grilled gyro.anm2', name: 'GRILLED_GYRO' },
  { kind: 'adultLeech', file: '854.000_adult leech.anm2', name: 'ADULT_LEECH' },
  { kind: 'darkEsau', file: '866.000_dark esau.anm2', name: 'DARK_ESAU' },
  { kind: 'goat', file: '891.000_goat.anm2', name: 'GOAT' },
  { kind: 'blackGoat', file: '891.001_black goat.anm2', name: 'BLACK_GOAT' },
  { kind: 'dogmaAngelBaby', file: '950.010_dogma angel baby.anm2', name: 'DOGMA_ANGEL_BABY' }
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
  fs.writeFileSync(root + 'qa/enemy-batch-plan-542.json', JSON.stringify({ plan }, null, 1) + '\n', 'utf8');
  console.log('actors staged', added);
} else if (stage === 'add') {
  const { plan: rows } = JSON.parse(fs.readFileSync(root + 'qa/enemy-batch-plan-542.json', 'utf8'));
  const data = JSON.parse(fs.readFileSync(root + 'assets/data.json', 'utf8'));
  const lines = [];
  const tuning = [];
  for (const row of rows) {
    const ent = data.actors[row.kind]?.entity;
    if (!ent) throw new Error('entity row missing for ' + row.kind);
    const hp = Math.round(ent.baseHP);
    const r = +(ent.collisionRadius * 0.8).toFixed(1);
    const damage = ent.collisionDamage > 0 ? 1 : 0;
    lines.push(`  ${row.kind}:{hp:${hp},speed:26,r:${r},xp:3,damage:${damage}},`);
    tuning.push(`${row.kind}:{walk:.6,charge:1.3}`);
  }
  const out = insertObjectEntries(fs.readFileSync(root + 'content.js', 'utf8'), 'ENEMIES', lines);
  if (!out.added) throw new Error('nothing to add');
  fs.writeFileSync(root + 'content.js', out.source, 'utf8');

  let b = fs.readFileSync(root + 'enemy-behaviors.js', 'utf8');
  const tail = 'blindBat:{walk:.6,charge:1.3,alert:.1}});';
  if (b.includes(tail) && !b.includes(tuning[0].split(':')[0] + ':')) {
    b = b.replace(tail, 'blindBat:{walk:.6,charge:1.3,alert:.1},' + tuning.join(',') + '});');
    fs.writeFileSync(root + 'enemy-behaviors.js', b, 'utf8');
  }
  console.log('enemy rows added', out.added, 'tuning', tuning.length);
} else {
  throw new Error('unknown stage: ' + stage);
}
