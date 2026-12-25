import fs from 'node:fs';
// One frontier report: what is left after the enemy and familiar batches are exhausted, grouped by the native reason that blocks each item.
// Every number is read from an existing report so the census cannot drift from the audits.
const read = p => JSON.parse(fs.readFileSync(p, 'utf8'));

const data = read('assets/data.json');
const statsEvidence = read('qa/native-item-stats/evidence.json');
const familiarCoverage = read('qa/familiar-coverage.json');
const candidates = read('qa/enemy-candidates.json');
const reach = read('qa/bomb-children-10351/item-reachability.json');
const nativeActives = read('qa/native-actives.json');

const shippedItems = new Set(data.items.map(i => Number(i.id)));
const groups = new Map();
for (const [id, reasons] of Object.entries(statsEvidence.classification)) {
  if (shippedItems.has(Number(id))) continue;
  const key = (Array.isArray(reasons) ? reasons : [reasons]).join('; ');
  if (!groups.has(key)) groups.set(key, []);
  groups.get(key).push(Number(id));
}
const itemGroups = [...groups.entries()]
  .map(([reason, ids]) => ({ reason, count: ids.length, ids: ids.sort((a, b) => a - b).slice(0, 25) }))
  .sort((a, b) => b.count - a.count);

const familiarRows = familiarCoverage.shooterRows ?? [];
const familiarOpen = familiarRows.filter(r => !r.shipped && r.item);

const out = {
  schema: 'migration-frontier@1',
  items: {
    total: statsEvidence.classification ? Object.keys(statsEvidence.classification).length : null,
    shipped: shippedItems.size,
    unshipped: itemGroups.reduce((n, g) => n + g.count, 0),
    reachableShipped: reach.obtainable ?? null,
    groups: itemGroups,
    note: 'the largest groups are actives and familiars (behaviour systems), then passives whose only gate is a query outside EvaluateItems'
  },
  familiars: {
    shipped: familiarCoverage.shipped,
    openWithItem: familiarOpen.map(r => ({ item: r.item, file: r.file })),
    note: 'no shooting familiar with an item mapping is left; the unmapped rows have no item id to hang on'
  },
  enemies: {
    shipped: candidates.rows.length,
    familyReady: candidates.familyReady ?? null,
    byFamily: candidates.byFamily ?? null,
    note: 'family-ready candidates above 70 hp were left out of the ordinary roster on purpose'
  },
  activesChargeCoverage: {
    total: nativeActives.total,
    shipped: nativeActives.shipped,
    unshippedWithCharges: nativeActives.rows.filter(r => !r.shipped && r.maxcharges != null).length,
    unshippedWithCache: nativeActives.rows.filter(r => !r.shipped && r.cache).length,
    note: 'charge data and cache tokens already cover most of the unshipped actives; the effect text is what is still missing'
  },
  nextTargets: [
    { area: 'actives', size: itemGroups.filter(g => /active/.test(g.reason)).reduce((n, g) => n + g.count, 0), why: 'needs an active-item use system rather than stat caches' },
    { area: 'familiars', size: itemGroups.filter(g => /familiar/.test(g.reason)).reduce((n, g) => n + g.count, 0), why: 'every new familiar needs an actor plus a mode; the two mapped shooting sets are done' },
    { area: 'passive-conditional', size: itemGroups.filter(g => /queried outside/.test(g.reason) && !/active|familiar/.test(g.reason)).reduce((n, g) => n + g.count, 0), why: 'passives whose effect is a conditional query; each needs its own shared system' }
  ]
};
fs.writeFileSync('qa/bomb-children-10351/migration-frontier.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('items unshipped', out.items.unshipped, 'groups', itemGroups.length);
console.log('familiars open with item', out.familiars.openWithItem.length, 'enemies shipped', out.enemies.shipped);
for (const t of out.nextTargets) console.log(t.area, t.size);
