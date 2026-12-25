import fs from 'node:fs';
// Classification report for the 23 cache actives: what each one caches, whether a native stat row already exists, and how many charges it has.
const classes = JSON.parse(fs.readFileSync('qa/item-cache-classes.json', 'utf8'));
const actives = JSON.parse(fs.readFileSync('qa/native-actives.json', 'utf8'));
const b = JSON.parse(fs.readFileSync('qa/active-blocker.json', 'utf8'));
const stats = fs.readFileSync('native-item-stats.js', 'utf8');

const typeOf = new Map();
for (const c of classes.classes) for (const id of c.ids) {
  if (!typeOf.has(id)) typeOf.set(id, new Set());
  for (const t of String(c.types).split(/[,+\s]+/)) if (t && t !== '(none)') typeOf.get(id).add(t);
}
const rowOf = new Map(actives.rows.map(r => [r.id, r]));
const hasRow = id => new RegExp('(^|[^0-9])' + id + '\\s*:\\s*\\{').test(stats);

const rows = b.cacheActives.map(r0 => r0.id).map(id => {
  const r = rowOf.get(id) || {};
  return {
    id,
    cacheTypes: [...(typeOf.get(id) || [])].sort(),
    maxcharges: r.maxcharges ?? null,
    name: r.name ?? null,
    nativeStatRow: hasRow(id)
  };
});
const byTypes = {};
for (const r of rows) {
  const key = r.cacheTypes.length ? r.cacheTypes.join('+') : '(none)';
  (byTypes[key] ||= []).push(r.id);
}
const out = {
  schema: 'item-cache-actives@1',
  total: rows.length,
  withNativeStatRow: rows.filter(r => r.nativeStatRow).length,
  byTypes,
  rows,
  next: 'these actives need a cacheStat effect row; the stat delta can come from the same five-copy probe path once the item has a native row'
};
fs.writeFileSync('qa/item-cache-actives.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('rows', rows.length, 'withStatRow', out.withNativeStatRow, 'types', Object.keys(byTypes).join(' | '));
