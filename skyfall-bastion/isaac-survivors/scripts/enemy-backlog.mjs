import fs from 'node:fs';
// Backlog of family-ready enemy candidates. Candidates are keyed by anm2 file; the roster is keyed by kind. The batch scripts carry the
// file-to-kind mapping for everything already imported, so the backlog is "candidate files that no batch script has taken yet".
const root = 'F:/xuhuohua/skyfall-bastion/isaac-survivors/';
const qa = JSON.parse(fs.readFileSync(root + 'qa/enemy-candidates.json', 'utf8'));
const scripts = fs.readdirSync(root + 'scripts').filter(n => /^add-enemy-batch-\d+\.mjs$/.test(n));
const taken = new Set();
for (const name of scripts) {
  const src = fs.readFileSync(root + 'scripts/' + name, 'utf8');
  for (const m of src.matchAll(/file:\s*'([^']+)'/g)) taken.add(m[1]);
}
const families = ['walker', 'charger', 'hopper', 'floater', 'shooter', 'stationaryShooter'];
const seen = new Set();
const rows = [];
for (const r of qa.rows) {
  if (!families.includes(r.family)) continue;
  if (taken.has(r.file) || seen.has(r.file)) continue;
  seen.add(r.file);
  rows.push({ file: r.file, id: r.id, variant: r.variant, family: r.family, hp: r.hp, radius: r.radius });
}
const byFamily = {};
for (const r of rows) (byFamily[r.family] ||= []).push(r.file);
const out = {
  schema: 'enemy-family-backlog@2',
  batchScripts: scripts.length,
  filesTaken: taken.size,
  backlog: rows.length,
  byFamily: Object.fromEntries(Object.entries(byFamily).map(([k, v]) => [k, v.length])),
  rows,
  note: 'each of these has a family-ready animation set and no batch script has taken its anm2 file yet; importing is a content row plus a spawn tier'
};
fs.writeFileSync(root + 'qa/enemy-family-backlog.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('scripts', scripts.length, 'taken', taken.size, 'backlog', rows.length, JSON.stringify(out.byFamily));
