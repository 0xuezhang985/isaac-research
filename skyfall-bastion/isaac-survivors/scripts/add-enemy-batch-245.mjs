import fs from 'node:fs';
// Batch 245: ten candidates whose animation sets already match a derived family (walking boil/gut/sack are walking shooters, the three
// turrets are stationary shooters, and three tumors/fly are floaters), so behaviour comes from the shared systems.
const plan = [
  { kind: 'walkingBoil', file: '088.000_walking boil.anm2', name: 'WALKING_BOIL' },
  { kind: 'walkingGut', file: '088.001_walking gut.anm2', name: 'WALKING_GUT' },
  { kind: 'walkingSack', file: '088.002_walking sack.anm2', name: 'WALKING_SACK' },
  { kind: 'wizoob', file: '219.000_wizoob.anm2', name: 'WIZOOB' },
  { kind: 'redGhost', file: '285.000_red ghost.anm2', name: 'RED_GHOST' },
  { kind: 'cyst', file: '862.000_cyst.anm2', name: 'CYST' },
  { kind: 'eternalFly', file: '096.000_eternal fly.anm2', name: 'ETERNAL_FLY' },
  { kind: 'tumor', file: '229.000_tumor.anm2', name: 'TUMOR' },
  { kind: 'psyTumor', file: '253.000_psytumor.anm2', name: 'PSY_TUMOR' },
  { kind: 'camilloJr', file: '230.000_camillojr.anm2', name: 'CAMILLO_JR' }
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
  fs.writeFileSync('qa/enemy-batch-245-plan.json', JSON.stringify({ plan }, null, 1) + '\n', 'utf8');
  console.log('actors added', added);
} else {
  const { plan: rows } = JSON.parse(fs.readFileSync('qa/enemy-batch-245-plan.json', 'utf8'));
  const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
  let c = fs.readFileSync('content.js', 'utf8');
  const eol = c.includes('\r\n') ? '\r\n' : '\n';
  const start = c.indexOf('export const ENEMIES={');
  const rest = c.slice(start);
  const endRel = rest.indexOf(eol + '};');
  if (start < 0 || endRel < 0) throw new Error('ENEMIES bounds missing');
  const block = rest.slice(0, endRel + eol.length + 3);
  const added = [];
  for (const row of rows) {
    if (new RegExp('\\n  ' + row.kind + ':\\{').test(block)) continue;
    const ent = data.actors[row.kind]?.entity;
    if (!ent) throw new Error('missing entity for ' + row.kind);
    added.push(`  // 1.05.28: ${row.name} (entities2 ${ent.id}.${ent.variant}); hp and radius native, behaviour from its derived family.${eol}  ${row.kind}:{hp:${Math.round(ent.baseHP)},speed:26,r:${+(ent.collisionRadius * 0.8).toFixed(1)},xp:3,damage:${ent.collisionDamage > 0 ? 1 : 0}},`);
  }
  if (!added.length) throw new Error('nothing to add');
  const header = 'export const ENEMIES={' + eol;
  const rebuilt = header + added.join(eol) + eol + block.slice(header.length);
  fs.writeFileSync('content.js', c.slice(0, start) + rebuilt + rest.slice(endRel + eol.length + 3), 'utf8');
  console.log('rows added', added.length);
}
