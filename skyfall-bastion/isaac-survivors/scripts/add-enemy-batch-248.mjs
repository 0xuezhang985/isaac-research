import fs from 'node:fs';
// Batch 248: four hoppers, three floaters and three shooters, all chosen because their animation sets already match a derived family.
const plan = [
  { kind: 'smallLeech', file: '810.000_small leech.anm2', name: 'SMALL_LEECH', family: 'hopper' },
  { kind: 'quakey', file: '823.000_quakey.anm2', name: 'QUAKEY', family: 'hopper' },
  { kind: 'bigBony', file: '830.000_big bony.anm2', name: 'BIG_BONY', family: 'hopper' },
  { kind: 'twitchy', file: '851.000_twitchy.anm2', name: 'TWITCHY', family: 'hopper' },
  { kind: 'planetoid', file: '229.001_planetoid.anm2', name: 'PLANETOID', family: 'floater' },
  { kind: 'willo', file: '808.000_willo.anm2', name: 'WILLO', family: 'floater' },
  { kind: 'level2Willo', file: '838.000_level 2 willo.anm2', name: 'LEVEL_2_WILLO', family: 'floater' },
  { kind: 'mobileHost', file: '204.000_mobile host.anm2', name: 'MOBILE_HOST', family: 'shooter' },
  { kind: 'fleshMobileHost', file: '247.000_flesh mobile host.anm2', name: 'FLESH_MOBILE_HOST', family: 'shooter' },
  { kind: 'crossStoney', file: '302.010_cross stoney.anm2', name: 'CROSS_STONEY', family: 'shooter' }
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
  fs.writeFileSync('qa/enemy-batch-248-plan.json', JSON.stringify({ plan }, null, 1) + '\n', 'utf8');
  console.log('actors added', added);
} else {
  const { plan: rows } = JSON.parse(fs.readFileSync('qa/enemy-batch-248-plan.json', 'utf8'));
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
    added.push(`  // 1.05.30: ${row.name} (entities2 ${ent.id}.${ent.variant}); ${row.family} family from its animation set, native hp/radius/damage.${eol}  ${row.kind}:{hp:${Math.round(ent.baseHP)},speed:26,r:${+(ent.collisionRadius * 0.8).toFixed(1)},xp:3,damage:${ent.collisionDamage}},`);
  }
  if (!added.length) throw new Error('nothing to add');
  const header = 'export const ENEMIES={' + eol;
  const rebuilt = header + added.join(eol) + eol + block.slice(header.length);
  fs.writeFileSync('content.js', c.slice(0, start) + rebuilt + rest.slice(endRel + eol.length + 3), 'utf8');
  console.log('rows added', added.length);
}
