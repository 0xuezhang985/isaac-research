import fs from 'node:fs';
// Batch 249: eight chargers. The `charger` machine is shared and driven by CHARGER_TUNING membership, so each kind is data + a tuning
// entry; the walk/charge velocities are the base charger's numbers until native per-kind values are recovered.
const plan = [
  { kind: 'oneTooth', file: '234.000_onetooth.anm2', name: 'ONE_TOOTH' },
  { kind: 'gurgling', file: '237.000_gurgling.anm2', name: 'GURGLING' },
  { kind: 'fatBat', file: '258.000_fat bat.anm2', name: 'FAT_BAT' },
  { kind: 'wrinklyBaby', file: '038.003_wrinkly baby.anm2', name: 'WRINKLY_BABY' },
  { kind: 'slog', file: '040.002_slog.anm2', name: 'SLOG' },
  { kind: 'bulb', file: '061.005_bulb.anm2', name: 'BULB' },
  { kind: 'carrionRider', file: '239.101_carrion rider.anm2', name: 'CARRION_RIDER' },
  { kind: 'blindBat', file: '803.000_blindbat.anm2', name: 'BLIND_BAT' }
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
  fs.writeFileSync('qa/enemy-batch-249-plan.json', JSON.stringify({ plan }, null, 1) + '\n', 'utf8');
  console.log('actors added', added);
} else {
  const { plan: rows } = JSON.parse(fs.readFileSync('qa/enemy-batch-249-plan.json', 'utf8'));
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
    added.push(`  // 1.05.31: ${row.name} (entities2 ${ent.id}.${ent.variant}); charger machine via CHARGER_TUNING, native hp/radius/damage.${eol}  ${row.kind}:{hp:${Math.round(ent.baseHP)},speed:30,r:${+(ent.collisionRadius * 0.8).toFixed(1)},xp:3,damage:${ent.collisionDamage}},`);
  }
  if (!added.length) throw new Error('nothing to add');
  const header = 'export const ENEMIES={' + eol;
  const rebuilt = header + added.join(eol) + eol + block.slice(header.length);
  fs.writeFileSync('content.js', c.slice(0, start) + rebuilt + rest.slice(endRel + eol.length + 3), 'utf8');
  console.log('rows added', added.length);

  // Tuning entries so the shared charger machine owns them.
  let b = fs.readFileSync('enemy-behaviors.js', 'utf8');
  const base = "export const CHARGER_TUNING=Object.freeze({charger:{walk:.6,charge:1.3},drownedCharger:{walk:.54,charge:1.3*.9},dankCharger:{walk:.6,charge:1.3}});";
  if (!b.includes(base)) throw new Error('charger tuning block changed');
  const extra = rows.map(r => `${r.kind}:{walk:.6,charge:1.3}`).join(',');
  b = b.replace(base, "// 1.05.31: the eight imported chargers use the base charger velocities until per-kind native numbers are recovered.\n" +
    base.replace('}});', '},' + extra + '});'));
  fs.writeFileSync('enemy-behaviors.js', b, 'utf8');
  console.log('tuning entries', rows.length);
}
