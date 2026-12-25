import fs from 'node:fs';
// Native classification of every collectible: items.xml gives the kind (passive/active/familiar) and items_metadata.xml gives quality and
// tags. Grouping by tag set is how a whole effect class can be selected for a shared system instead of picking items by hand.
const RES = 'F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3';
const itemsXml = fs.readFileSync(`${RES}/items.xml`, 'utf8');
const metaXml = fs.readFileSync(`${RES}/items_metadata.xml`, 'utf8');
const kind = new Map();
for (const m of itemsXml.matchAll(/<(passive|active|familiar)\b([^>]*?)\/?>/g)) {
  const attrs = {};
  for (const a of m[2].matchAll(/([A-Za-z0-9]+)="([^"]*)"/g)) attrs[a[1]] = a[2];
  const id = Number(attrs.id);
  if (!Number.isFinite(id)) continue;
  kind.set(id, { tag: m[1], name: attrs.name, gfx: attrs.gfx, charges: attrs.charges ?? null, cache: attrs.cache ?? null });
}
const meta = new Map();
for (const m of metaXml.matchAll(/<item\b([^>]*?)\/>/g)) {
  const attrs = {};
  for (const a of m[1].matchAll(/([A-Za-z0-9]+)="([^"]*)"/g)) attrs[a[1]] = a[2];
  const id = Number(attrs.id);
  if (!Number.isFinite(id)) continue;
  meta.set(id, { quality: attrs.quality ?? null, tags: (attrs.tags ?? '').split(/\s+/).filter(Boolean).sort() });
}
const shipped = new Set(JSON.parse(fs.readFileSync('assets/data.json', 'utf8')).items.map(i => Number(i.id)));
const rows = [...kind.entries()].map(([id, k]) => ({ id, ...k, quality: meta.get(id)?.quality ?? null, tags: meta.get(id)?.tags ?? [], shipped: shipped.has(id) }));
const actives = rows.filter(r => r.tag === 'active');
const unshippedActives = actives.filter(r => !r.shipped);
const tagGroups = new Map();
for (const r of unshippedActives) {
  const key = r.tags.join(' ') || '(no tags)';
  if (!tagGroups.has(key)) tagGroups.set(key, []);
  tagGroups.get(key).push(r);
}
const groups = [...tagGroups.entries()]
  .map(([tags, items]) => ({ tags, count: items.length, ids: items.map(i => i.id).slice(0, 25), charges: [...new Set(items.map(i => i.charges))].slice(0, 5) }))
  .sort((a, b) => b.count - a.count);
const out = {
  schema: 'item-tag-classes@1',
  total: rows.length,
  shipped: shipped.size,
  actives: actives.length,
  activesShipped: actives.filter(r => r.shipped).length,
  activesUnshipped: unshippedActives.length,
  activeTagGroups: groups.slice(0, 25),
  rows: rows.filter(r => r.tag === 'active').map(r => ({ id: r.id, name: r.name, quality: r.quality, tags: r.tags, charges: r.charges, shipped: r.shipped }))
};
fs.writeFileSync('qa/item-tag-classes.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('items', out.total, 'actives', out.actives, 'shipped actives', out.activesShipped, 'unshipped actives', out.activesUnshipped);
for (const g of groups.slice(0, 10)) console.log(String(g.count).padStart(3), `[${g.tags}]`, 'charges', g.charges.join('/'), '|', g.ids.slice(0, 8).join(','));
