import fs from 'node:fs';
// items.xml entries are self-closing elements with a space-separated cache attribute; classify every unshipped item by that token set so a
// whole effect class can be imported in one batch.
const xml = fs.readFileSync('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3/items.xml', 'utf8');
const shipped = new Set(JSON.parse(fs.readFileSync('assets/data.json', 'utf8')).items.map(i => Number(i.id)));
const rows = [...xml.matchAll(/<(passive|active|familiar)\b([^>]*?)\/?>/g)].map(m => {
  const attrs = {};
  for (const a of m[2].matchAll(/([A-Za-z0-9]+)="([^"]*)"/g)) attrs[a[1]] = a[2];
  const caches = (attrs.cache ?? '').split(/\s+/).filter(Boolean).sort();
  return { id: Number(attrs.id), name: attrs.name, gfx: attrs.gfx, tag: m[1], caches };
}).filter(r => Number.isFinite(r.id));
const unshipped = rows.filter(r => !shipped.has(r.id));
const groups = new Map();
for (const r of unshipped) {
  const key = r.caches.join('+') || '(none)';
  if (!groups.has(key)) groups.set(key, []);
  groups.get(key).push(r);
}
const classes = [...groups.entries()]
  .map(([types, items]) => ({ types, count: items.length, ids: items.map(i => i.id).slice(0, 30), names: items.map(i => i.name).slice(0, 6) }))
  .sort((a, b) => b.count - a.count);
fs.writeFileSync('qa/item-cache-classes.json', JSON.stringify({
  schema: 'item-cache-classes@1',
  total: rows.length,
  shipped: shipped.size,
  unshipped: unshipped.length,
  classes: classes.slice(0, 25)
}, null, 1) + '\n', 'utf8');
console.log('items', rows.length, 'shipped', shipped.size, 'unshipped', unshipped.length, 'classes', classes.length);
for (const c of classes.slice(0, 8)) console.log(String(c.count).padStart(4), c.types, '|', c.names.slice(0, 3).join(', '));
