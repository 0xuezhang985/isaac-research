import fs from 'node:fs';
// Bucket all 723 collectibles by the generator's classification and count how many are shipped, to find the next
// batchable family with the least new mechanism.
import {ITEMS} from '../content.js';

const ev = JSON.parse(fs.readFileSync('qa/native-item-stats/evidence.json', 'utf8'));
const shipped = new Set(Object.keys(ITEMS).map(Number));
const buckets = new Map();
for (const [id, cls] of Object.entries(ev.classification || {})) {
  const key = Array.isArray(cls) ? cls.join(' | ') : String(cls);
  const base = key.split(':')[0].trim();
  if (!buckets.has(base)) buckets.set(base, { total: 0, shipped: 0, examples: [] });
  const b = buckets.get(base);
  b.total++;
  if (shipped.has(Number(id))) b.shipped++;
  else if (b.examples.length < 4) b.examples.push(Number(id));
}
const rows = [...buckets.entries()].map(([name, b]) => ({ name, ...b, open: b.total - b.shipped }))
  .sort((a, b) => b.open - a.open);
console.log('classification buckets:', rows.length);
for (const r of rows.slice(0, 14)) console.log(`${String(r.shipped).padStart(3)}/${String(r.total).padStart(3)} shipped  open ${String(r.open).padStart(3)}  ${r.name}  e.g. ${r.examples.join(',')}`);
