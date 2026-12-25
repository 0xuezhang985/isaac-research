import fs from 'node:fs';
import {hasNativeStatRow} from '../../native-stat-model.js';
// Item coverage v4: items.xml declares each item's kind and the stat caches it should touch. Compare that declaration against what
// the demo actually changes, so "implemented" means the declared cache shows up as a real stat difference.
import {ITEMS} from '../../content.js';
import {Game} from '../../game.js';

const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const byId = new Map(data.items.map(i => [i.id, i]));
const cacheToStat = {
  damage: ['damage'],
  firedelay: ['rate'],
  speed: ['speed'],
  range: ['tearLife', 'range'],
  shotspeed: ['shotSpeed'],
  luck: ['luck', 'nativeLuck'],
  height: ['lift'],
  flying: ['flight'],
  spectral: ['spectral'],
  piercing: ['pierce'],
  homing: ['homing'],
  tearflag: []
};

const baseline = new Game(data, 7, 'isaac').stats;
const statKeys = Object.keys(baseline).filter(k => typeof baseline[k] === 'number' || typeof baseline[k] === 'boolean');
const rows = [];
for (const id of Object.keys(ITEMS).map(Number)) {
  const meta = byId.get(id) ?? {};
  const g = new Game(data, 7, 'isaac');
  const before = { ...g.stats };
  g.addItem(id);
  if(id===122)g.setHealth({...g.health,red:1}); // Explicit native low-red trigger, not unconditional pickup stats.
  const diff = statKeys.filter(k => before[k] !== g.stats[k]);
  const caches = meta.cache ?? [];
  const kinds = caches.filter(c => (cacheToStat[c] ?? []).length === 0);
  const statCaches = caches.filter(c => (cacheToStat[c] ?? []).length > 0);
  const covered = statCaches.filter(c => (cacheToStat[c] ?? []).some(k => diff.includes(k)));
  const missing = statCaches.filter(c => !(cacheToStat[c] ?? []).some(k => diff.includes(k)));
  let bucket = 'covered';
  if (missing.length) {
    if ((meta.method ?? '') === 'active') bucket = 'cacheOnUse';
    else if (statCaches.length === 0) bucket = 'behaviour';
    else if (id === 157) bucket = 'conditional';
    else if (hasNativeStatRow(id)) bucket = 'xmlCacheCoarse';
    else bucket = 'missing';
  }
  rows.push({ activation: id===122?'low-red-heart':'pickup', id, name: ITEMS[id].en, method: meta.method ?? 'unknown', caches, statCaches, covered, missing, diff, behaviourCaches: kinds, bucket });
}
const declared = rows.filter(r => r.statCaches.length > 0);
const fullyCovered = declared.filter(r => r.missing.length === 0);
const partly = declared.filter(r => r.missing.length > 0 && r.covered.length > 0);
const none = declared.filter(r => r.covered.length === 0);
const bucketCount = rows.reduce((acc, r) => { acc[r.bucket] = (acc[r.bucket] || 0) + 1; return acc; }, {});
const out = {
  schema: 'item-coverage@5',
  buckets: bucketCount,
  shipped: rows.length,
  declaredStatItems: declared.length,
  fullyCovered: fullyCovered.length,
  partlyCovered: partly.length,
  notCovered: none.length,
  notCoveredItems: none.map(r => ({ id: r.id, name: r.name, declared: r.statCaches, bucket: r.bucket })),
  missingItems: rows.filter(r => r.bucket === 'missing').map(r => ({ id: r.id, name: r.name, declared: r.statCaches })),
  partlyItems: partly.map(r => ({ id: r.id, name: r.name, missing: r.missing })),
  rows,
  reading: 'declared caches come from items.xml; coverage is measured by adding the item and diffing the derived stats; 122 is sampled after low-red activation; this is not full lifecycle fidelity. xmlCacheCoarse means the item has native numbers and the XML cache is simply coarser than them'
};
fs.writeFileSync('qa/bomb-children-10351/item-coverage.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('shipped', out.shipped, 'declaredStat', out.declaredStatItems, 'full', out.fullyCovered, 'partly', out.partlyCovered, 'none', out.notCovered);
console.log('buckets', JSON.stringify(bucketCount));
console.log('missing:', out.missingItems.map(r => r.id + ':' + r.name + '(' + r.declared.join(' ') + ')').join(', ') || 'none');
console.log('not covered:', out.notCoveredItems.slice(0, 12).map(r => r.id + ':' + r.name + '(' + r.declared.join(' ') + ')').join(', '));
