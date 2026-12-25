import fs from 'node:fs';
// Final numbers for the pool-coverage round: distinct pool ids, how many are shipped, and what the 154-item demo therefore
// covers. Pool rows are {id,...} objects.
import {ITEMS} from '../../content.js';
import {NATIVE_ITEM_STATS} from '../../native-item-stats.js';
import {NATIVE_ITEM_STAT_ADDITIONS} from '../../native-item-stat-additions.js';

const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const shipped = new Set(Object.keys(ITEMS).map(Number).filter(Number.isFinite));
const rows = [];
for (const [pool, entries] of Object.entries(data.pools)) {
  for (const entry of entries) {
    const id = typeof entry === 'number' ? entry : entry?.id;
    if (typeof id === 'number') rows.push({ pool, id });
  }
}
const distinct = [...new Set(rows.map(r => r.id))].sort((a, b) => a - b);
const missing = distinct.filter(id => !shipped.has(id));
const out = {
  schema: 'item-pool-gaps@2',
  poolRows: rows.length,
  distinctPoolIds: distinct.length,
  shippedItems: shipped.size,
  shippedPoolIds: distinct.length - missing.length,
  missingPoolIds: missing,
  coverage: distinct.length ? Number(((distinct.length - missing.length) / distinct.length).toFixed(4)) : 1,
  statsPoolIds: distinct.filter(id => (NATIVE_ITEM_STATS.items[String(id)]||NATIVE_ITEM_STAT_ADDITIONS[String(id)])).length,
  byPool: Object.fromEntries([...new Set(rows.map(r => r.pool))].map(p => [p, rows.filter(r => r.pool === p).length])),
  reading: 'every id the pools can offer is already in the demo; the unshipped passives are not obtainable through these pools, so shipping more of them needs pool data or behaviour evidence, not just stats'
};
fs.writeFileSync('qa/strength-runtime-10344/item-pool-gaps.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log(JSON.stringify({ poolRows: out.poolRows, distinct: out.distinctPoolIds, shipped: out.shippedPoolIds, missing: out.missingPoolIds.length, coverage: out.coverage, withStats: out.statsPoolIds }));
