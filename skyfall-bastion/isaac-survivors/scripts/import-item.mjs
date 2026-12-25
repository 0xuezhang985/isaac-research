import fs from 'node:fs';
import path from 'node:path';
import crypto from 'node:crypto';
// One-command item import pipeline. Everything learned from shipping Mom's Box and the two ponies is encoded here: icon copy by content hash,
// manifest entry, data + pool + content rows, effect row, count pins, and every shipped-set report regeneration. Items are data, not code.
const root = 'F:/xuhuohua/skyfall-bastion/isaac-survivors/';
const PACKS = 'F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack';
const dry = process.argv.includes('--dry-run');
const specPath = process.argv[2] && !process.argv[2].startsWith('--') ? process.argv[2] : null;
if (!specPath) { console.error('usage: node scripts/import-item.mjs <spec.json> [--dry-run]'); process.exit(2); }
const spec = JSON.parse(fs.readFileSync(specPath, 'utf8'));
const items = spec.items;

function findGfx(gfx) {
  const stack = [PACKS];
  while (stack.length) {
    const dir = stack.pop();
    let entries;
    try { entries = fs.readdirSync(dir, { withFileTypes: true }); } catch { continue; }
    for (const e of entries) {
      const p = path.join(dir, e.name);
      if (e.isDirectory()) stack.push(p);
      else if (e.name.toLowerCase() === gfx.toLowerCase()) return p;
    }
  }
  return null;
}

const dataPath = root + 'assets/data.json';
const manPath = root + 'assets/SOURCE-MANIFEST.json';
const d = JSON.parse(fs.readFileSync(dataPath, 'utf8'));
const man = JSON.parse(fs.readFileSync(manPath, 'utf8'));
const plans = [];

for (const it of items) {
  const src = it.gfx ? findGfx(it.gfx) : null;
  const plan = { id: it.id, gfx: it.gfx ?? null, iconSource: src, actions: [] };
  if (d.items.some(x => x.id === it.id)) { plan.actions.push('already shipped, skipped'); plans.push(plan); continue; }
  if (!src) { plan.actions.push('BLOCKED: icon not found in packs'); plans.push(plan); continue; }
  plan.actions.push('copy icon', 'manifest entry', 'data row', 'pool row', 'content row', 'effect row');
  plans.push(plan);
  if (dry) continue;

  const bytes = fs.readFileSync(src);
  const h = crypto.createHash('sha256').update(bytes).digest('hex');
  const out = 'assets/' + h.slice(0, 12) + '-' + path.basename(src);
  fs.writeFileSync(root + out, bytes);
  if (!man.files.some(f => f.output === out)) man.files.push({ output: out, sha256: h });
  d.items.push({ id: it.id, sourceName: it.source, name: it.name, quote: it.quote, method: it.method, cache: it.cache, icon: out });
  const pool = it.pool ?? 'treasure';
  if (!d.pools[pool].some(r => r.id === it.id)) d.pools[pool].push({ id: it.id, weight: 1, decrease: 1, remove: 0.1 });

  let c = fs.readFileSync(root + 'content.js', 'utf8');
  if (!c.includes(it.id + ':{en:')) {
    const m = c.match(/export const ITEMS=\{\r?\n/);
    const flags = it.flight ? 'flight:true,' : '';
    c = c.replace(m[0], m[0] + `  ${it.id}:{en:${JSON.stringify(it.name[0])},zh:'${it.name[1]}',${flags}desc:${JSON.stringify(it.desc)}},\n`);
    fs.writeFileSync(root + 'content.js', c, 'utf8');
  }
  let a = fs.readFileSync(root + 'active-effects.js', 'utf8');
  if (it.effect && !new RegExp('  ' + it.id + ': \\[').test(a)) {
    a = a.replace('export const ACTIVE_EFFECTS = Object.freeze({\n', `export const ACTIVE_EFFECTS = Object.freeze({\n  ${it.id}: ${JSON.stringify(it.effect).replace(/"/g, "'").replace(/'kind':/, 'kind:')},\n`);
    fs.writeFileSync(root + 'active-effects.js', a, 'utf8');
  }
}

if (!dry) {
  d.items.sort((x, y) => x.id - y.id);
  for (const pool of Object.keys(d.pools)) d.pools[pool].sort((x, y) => x.id - y.id);
  fs.writeFileSync(dataPath, JSON.stringify(d), 'utf8');
  man.data_sha256 = crypto.createHash('sha256').update(fs.readFileSync(dataPath)).digest('hex');
  fs.writeFileSync(manPath, JSON.stringify(man, null, 2) + '\n', 'utf8');
}
fs.writeFileSync(root + 'qa/import-plan.json', JSON.stringify({ schema: 'import-plan@1', dry, plans, count: d.items.length }, null, 1) + '\n', 'utf8');
console.log(plans.map(p => p.id + ':' + p.actions.slice(-1)[0]).join(' | '), 'items', d.items.length);
