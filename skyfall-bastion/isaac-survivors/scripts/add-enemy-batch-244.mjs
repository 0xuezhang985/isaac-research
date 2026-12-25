import fs from 'node:fs';
// Batch: ten ordinary enemies whose actors are unused and whose hp/collision numbers come from entities2. Behaviour is not written by
// hand: each kind joins whichever derived family its animation set matches, otherwise it uses the shared plain-chase branch.
const plan = [
  { kind: 'gusher', file: '011.000_gusher.anm2', name: 'GUSHER' },
  { kind: 'pacer', file: '011.001_pacer.anm2', name: 'PACER' },
  { kind: 'mulligan', file: '016.000_mulligan.anm2', name: 'MULLIGAN' },
  { kind: 'mulligoon', file: '016.001_mulligoon.anm2', name: 'MULLIGOON' },
  { kind: 'mulliboom', file: '016.002_mulliboom.anm2', name: 'MULLIBOOM' },
  { kind: 'hive', file: '022.000_hive.anm2', name: 'HIVE' },
  { kind: 'drownedHive', file: '022.001_drowned hive.anm2', name: 'DROWNED_HIVE' },
  { kind: 'globin', file: '024.000_globin.anm2', name: 'GLOBIN' },
  { kind: 'gazingGlobin', file: '024.001_gazing globin.anm2', name: 'GAZING_GLOBIN' },
  { kind: 'dankGlobin', file: '024.002_dank globin.anm2', name: 'DANK_GLOBIN' }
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
  console.log('actors added', added);
} else {
  const { plan: rows } = JSON.parse(fs.readFileSync('qa/enemy-batch-plan.json', 'utf8'));
  const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
  let c = fs.readFileSync('content.js', 'utf8');
  const eol = c.includes('\r\n') ? '\r\n' : '\n';
  const start = c.indexOf('export const ENEMIES={');
  const end = c.indexOf('export const FAMILIARS=');
  if (start < 0 || end < 0) throw new Error('ENEMIES bounds missing');
  let block = c.slice(start, end);
  const added = [];
  for (const row of rows) {
    if (new RegExp('\\n  ' + row.kind + ':\\{').test(block)) continue;
    const ent = data.actors[row.kind]?.entity;
    if (!ent) throw new Error('entity row missing for ' + row.kind);
    const hp = Math.round(ent.baseHP);
    const r = +(ent.collisionRadius * 0.8).toFixed(1);
    const damage = ent.collisionDamage > 0 ? 1 : 0;
    added.push(`  // 1.05.27: ${row.name} (entities2 ${ent.id}.${ent.variant}); hp and radius are native, speed is the demo walker default.${eol}  ${row.kind}:{hp:${hp},speed:26,r:${r},xp:3,damage:${damage}},`);
  }
  if (!added.length) throw new Error('nothing to add');
  block = block.replace('export const ENEMIES={' + eol, 'export const ENEMIES={' + eol + added.join(eol) + eol);
  c = c.slice(0, start) + block + c.slice(end);
  fs.writeFileSync('content.js', c, 'utf8');
  console.log('enemy rows added', added.length);
}
