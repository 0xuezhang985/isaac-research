import fs from 'node:fs';
// Candidate report v3: classify every unused enemy actor by the behaviour family its animation set matches, so the next batch can be
// chosen for a shared system instead of falling back to plain chase.
import {ENEMIES} from '../../content.js';
import {deriveShooters, deriveLungers, deriveAirHoppers, deriveFloatFamily, deriveEyeCycle, deriveShakeFamily, deriveMoveFamily, deriveHostFamily} from '../../enemy-behaviors.js';

const root = 'F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack';
const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const anims = JSON.parse(fs.readFileSync('qa/enemy-candidate-anims.json', 'utf8')).anims;
const used = new Set(Object.values(data.actors).map(a => String(a.source).split('/').pop().toLowerCase()));
const xml = fs.readFileSync(root + '/repentance/resources-dlc3/entities2.xml', 'utf8');
const rows = [...xml.matchAll(/<entity\b([^>]*)\/?>/g)].map(m => {
  const attrs = {};
  for (const a of m[1].matchAll(/([A-Za-z0-9]+)="([^"]*)"/g)) attrs[a[1]] = a[2];
  return attrs;
});
const deny = /projectile|effect|helper|explosion|coin|pickup|familiar|dead|corpse|spawner|timer|hole|tear|laser|bomb|creep|poof|spark|blood|splash|dust|smoke|trail|marker|target|\bui\b|text|cursor|icon|achievement|cutscene|player|coplayer|punching|keeper|fire place/i;

const classify = names => {
  const list = names || [];
  const has = re => list.some(n => re.test(n));
  if (has(/^Shoot/i) && has(/^Walk|^Move|^WalkHori|Hori$/i)) return 'shooter';
  if (has(/^Hop/i) || has(/^Jump/i)) return 'hopper';
  if (has(/^Charge|^Dash/i)) return 'charger';
  if (has(/^Fly|^Float/i)) return 'floater';
  if (has(/^Shoot/i)) return 'stationaryShooter';
  if (has(/^Walk|^Move/i)) return 'walker';
  if (has(/^Idle/i)) return 'idleOnly';
  return 'unknown';
};

const candidates = [];
const seen = new Set();
for (const row of rows) {
  const path = (row.anm2path || '').toLowerCase();
  const name = (row.name || '').replace(/^#/, '');
  if (!path || !name) continue;
  const base = path.split('/').pop();
  if (!anims[base] || used.has(base) || seen.has(base)) continue;
  if (/^(1|2|3|4|5|6|7|8|9|10|17|1000)$/.test(row.id || '')) continue;
  if (deny.test(name)) continue;
  if ((row.boss || '0') !== '0') continue;
  if (Number(row.baseHP || 0) < 3) continue;
  seen.add(base);
  candidates.push({
    id: Number(row.id), variant: Number(row.variant || 0), name, file: base,
    hp: Number(row.baseHP), radius: Number(row.collisionRadius || 0), damage: Number(row.collisionDamage || 0),
    family: classify(anims[base]), animations: anims[base].slice(0, 12)
  });
}
const byFamily = {};
for (const c of candidates) byFamily[c.family] = (byFamily[c.family] ?? 0) + 1;
const report = {
  schema: 'enemy-candidates@3',
  shipped: Object.keys(ENEMIES).length,
  totalAnm2: Object.keys(anims).length,
  candidates: candidates.length,
  byFamily,
  familyReady: candidates.filter(c => !['walker', 'unknown', 'idleOnly'].includes(c.family)).length,
  rows: candidates,
  reading: 'family is derived from animation names only; walker/unknown kinds would use the plain-chase branch and are therefore not preferred for a batch'
};
fs.writeFileSync('qa/death-events-10327/enemy-candidates.json', JSON.stringify(report, null, 1) + '\n', 'utf8');
console.log('candidates', report.candidates, 'familyReady', report.familyReady, JSON.stringify(byFamily));
for (const fam of ['shooter', 'hopper', 'charger', 'floater', 'stationaryShooter']) {
  const pick = candidates.filter(c => c.family === fam).slice(0, 6).map(c => c.name + '(' + c.id + '.' + c.variant + ')');
  console.log(fam, pick.join(', '));
}
