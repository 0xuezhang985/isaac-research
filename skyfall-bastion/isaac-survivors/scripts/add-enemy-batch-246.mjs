import fs from 'node:fs';
// Batch 246: ten hoppers whose animation sets already match the derived air-hopper family (Hop/Jump frames), so movement comes from the
// shared hop machine with its Jump-event timing.
const plan = [
  { kind: 'fred', file: '059.000_fred.anm2', name: 'FRED' },
  { kind: 'fatSack', file: '208.000_fatsack.anm2', name: 'FAT_SACK' },
  { kind: 'momsHand', file: '212.000_moms hand.anm2', name: 'MOMS_HAND' },
  { kind: 'ragling', file: '246.000_ragling.anm2', name: 'RAGLING' },
  { kind: 'ragmansRagling', file: '246.001_ragmans ragling.anm2', name: 'RAGMANS_RAGLING' },
  { kind: 'blueGaper', file: '297.000_bluegaper.anm2', name: 'BLUE_GAPER' },
  { kind: 'greedGaper', file: '299.000_greedgaper.anm2', name: 'GREED_GAPER' },
  { kind: 'blister', file: '303.000_blister.anm2', name: 'BLISTER' },
  { kind: 'ministro', file: '305.000_ministro.anm2', name: 'MINISTRO' },
  { kind: 'mole', file: '829.000_mole.anm2', name: 'MOLE' }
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
  fs.writeFileSync('qa/enemy-batch-246-plan.json', JSON.stringify({ plan }, null, 1) + '\n', 'utf8');
  console.log('actors added', added);
} else {
  const { plan: rows } = JSON.parse(fs.readFileSync('qa/enemy-batch-246-plan.json', 'utf8'));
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
    added.push(`  // 1.05.29: ${row.name} (entities2 ${ent.id}.${ent.variant}); native hp/radius/damage, hopper family from its Jump frames.${eol}  ${row.kind}:{hp:${Math.round(ent.baseHP)},speed:26,r:${+(ent.collisionRadius * 0.8).toFixed(1)},xp:3,damage:${ent.collisionDamage > 0 ? 1 : 0}},`);
  }
  if (!added.length) throw new Error('nothing to add');
  const header = 'export const ENEMIES={' + eol;
  const rebuilt = header + added.join(eol) + eol + block.slice(header.length);
  fs.writeFileSync('content.js', c.slice(0, start) + rebuilt + rest.slice(endRel + eol.length + 3), 'utf8');
  console.log('rows added', added.length);
}
