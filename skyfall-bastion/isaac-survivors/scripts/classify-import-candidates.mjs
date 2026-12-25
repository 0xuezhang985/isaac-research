import fs from 'node:fs';
// Candidate list: unshipped items that already have a native stat row and an icon in assets/. Importing them needs no new evidence.
const root = 'F:/xuhuohua/skyfall-bastion/isaac-survivors/';
const data = JSON.parse(fs.readFileSync(root + 'assets/data.json', 'utf8'));
const shipped = new Set(data.items.map(i => i.id));
const mod = await import(pathToFileURL(root + 'native-item-stats.js').href);
function pathToFileURL(p) { return new URL('file:///' + p.replace(/\\/g, '/')); }
const stats = mod.NATIVE_ITEM_STATS.items;
const actives = JSON.parse(fs.readFileSync(root + 'qa/native-actives.json', 'utf8'));
const activeIds = new Set(actives.rows.map(r => r.id));
const assets = fs.readdirSync(root + 'assets');
const iconFor = name => {
  const want = String(name).toLowerCase();
  const hit = assets.find(n => n.replace(/^[0-9a-f]+-/, '').toLowerCase() === want);
  return hit ? 'assets/' + hit : null;
};
const rows = [];
for (const id of Object.keys(stats).map(Number)) {
  if (shipped.has(id)) continue;
  const meta = actives.rows.find(r => r.id === id) || {};
  const icon = meta.gfx ? iconFor(meta.gfx) : null;
  rows.push({ id, gfx: meta.gfx ?? null, iconFound: Boolean(icon), isActive: activeIds.has(id) });
}
const out = {
  schema: 'import-candidates@1',
  statsRows: Object.keys(stats).length,
  unshippedWithRow: rows.length,
  readyPassives: rows.filter(r => r.iconFound && !r.isActive).map(r => r.id),
  blockedNoIcon: rows.filter(r => !r.iconFound).length,
  blockedActive: rows.filter(r => r.isActive).map(r => r.id)
};
fs.writeFileSync(root + 'qa/import-candidates.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('ready', out.readyPassives.join(','), '| no icon', out.blockedNoIcon, '| actives', out.blockedActive.join(','));
