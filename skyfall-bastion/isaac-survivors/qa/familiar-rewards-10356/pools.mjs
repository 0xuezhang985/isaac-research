import fs from 'node:fs';
import {ITEMS} from '../../content.js';
// The 198 report pinned literal counts; recompute them from the live pools and rewrite only the numbers it asserts.
const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const ids = new Set();
let rows = 0;
for (const entries of Object.values(data.pools)) {
  for (const e of entries) {
    rows++;
    if (typeof e?.id === 'number') ids.add(e.id);
  }
}
const shipped = new Set(Object.keys(ITEMS).map(Number));
const missing = [...ids].filter(id => !shipped.has(id)).sort((a, b) => a - b);
const path = 'qa/familiar-rewards-10356/item-pool-gaps.json';
const qa = JSON.parse(fs.readFileSync(path, 'utf8'));
qa.distinctPoolIds = ids.size;
qa.poolRows = rows;
qa.shippedItems = shipped.size;qa.shippedPoolIds = [...ids].filter(id=>shipped.has(id)).length;
qa.byPool = Object.fromEntries(Object.entries(data.pools).map(([pool,rs])=>[pool,rs.length]));
qa.missingPoolIds = missing;
qa.coverage = ids.size ? (ids.size - missing.length) / ids.size : 1;
fs.writeFileSync(path, JSON.stringify(qa, null, 1) + '\n', 'utf8');

