import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
// Plan an enemy batch from the backlog. Usage: node scripts/plan-enemy-batch.mjs <count> <family> [maxHp] [group]
// group defaults to the family name; pass it when the fidelity group key differs (e.g. walker -> gaper).
const root = path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..').replaceAll('\\','/')+'/';
const [count = '8', family = 'walker', maxHp = '9999', groupArg] = process.argv.slice(2);
const group = groupArg || family;
// pack filter: only anm2 names that actually exist under the pack gfx tree can be imported.
const packGfx = 'F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3/gfx';
const entityFiles = new Set();
(function walk(dir) {
  for (const e of fs.readdirSync(dir, { withFileTypes: true })) {
    const p2 = path.join(dir, e.name);
    if (e.isDirectory()) walk(p2);
    else if (e.name.toLowerCase().endsWith('.anm2')) entityFiles.add(e.name.toLowerCase());
  }
})(packGfx);
const qa = JSON.parse(fs.readFileSync(root + 'qa/enemy-candidates.json', 'utf8'));
const data = JSON.parse(fs.readFileSync(root + 'assets/data.json', 'utf8'));
const { ENEMIES } = await import('file:///' + (root + 'content.js').replace(/\\/g, '/'));
const shipped = new Set();
for (const kind of Object.keys(ENEMIES)) {
  const ent = data.actors[kind]?.entity;
  if (ent) shipped.add(ent.id + '.' + ent.variant);
}
// actorNames guard: an existing actor of another role would give the row a body with no HP.
const actorNames = new Set(Object.keys(data.actors));
const rows = [];
for (const r of qa.rows) {
  if (r.family !== family || r.hp > Number(maxHp)) continue;
  if (!entityFiles.has(r.file.toLowerCase())) continue;
  if (shipped.has(r.id + '.' + r.variant)) continue;
  const base = r.file.replace(/^\d+\.\d+_/, '').replace(/\.anm2$/, '');
  const kind = base.replace(/[^a-z0-9]+(.)?/gi, (m, c) => (c ? c.toUpperCase() : '')).replace(/^./, s => s.toLowerCase());
  if (ENEMIES[kind] || actorNames.has(kind) || rows.some(x => x.kind === kind)) continue;
  rows.push({ kind, file: r.file, name: base.toUpperCase().replace(/[^A-Z0-9]+/g, '_'), family, group, unlockFloor: process.env.ENEMY_UNLOCK_FLOOR ? Number(process.env.ENEMY_UNLOCK_FLOOR) : null });
  if (rows.length === Number(count)) break;
}
const target = process.argv[2] === '--print' ? 'qa/enemy-plan-next.json' : (process.env.PLAN_OUT || 'qa/enemy-plan-next.json');
fs.writeFileSync(root + target, JSON.stringify({ items: rows }, null, 1) + '\n', 'utf8');
console.log(rows.length, rows.map(r => r.kind).join(','));
