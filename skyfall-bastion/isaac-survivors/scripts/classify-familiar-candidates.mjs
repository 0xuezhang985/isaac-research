import fs from 'node:fs';
// Which familiar variants have native fire-projectile parameters and are NOT yet shipped as items? Those are the batch
// candidates that can reuse the existing familiar shooter code.
import {ITEMS} from '../content.js';
import {FAMILIAR_VARIANTS} from '../familiar-variants.js';

const table = JSON.parse(fs.readFileSync('qa/familiar-attacks/item-variant-table.json', 'utf8'));
const params = JSON.parse(fs.readFileSync('qa/familiar-attacks/fireprojectile-variant-params.json', 'utf8'));
const paramVariants = new Set((params.rows || []).map(r => r.variant));
const nameToItem = new Map();
for (const [id, def] of Object.entries(ITEMS)) nameToItem.set(def.en, Number(id));
const shipped = new Set(Object.keys(ITEMS).map(Number));

const rows = [];
for (const [variant, name] of Object.entries(table.variants)) {
  const item = nameToItem.get(name);
  const isShipped = item !== undefined && shipped.has(item);
  rows.push({ variant: Number(variant), name, item: item ?? null, shipped: isShipped, hasFireParams: paramVariants.has(Number(variant)) });
}
const candidates = rows.filter(r => !r.shipped && r.hasFireParams);
const shippedParams = rows.filter(r => r.shipped && r.hasFireParams);
console.log('variants listed:', rows.length, '| shipped:', rows.filter(r => r.shipped).length, '| with fire params:', rows.filter(r => r.hasFireParams).length);
console.log('unshipped WITH fire params:', candidates.length);
for (const c of candidates.slice(0, 25)) console.log(` variant ${c.variant} ${c.name} (item ${c.item})`);
console.log('shipped with params:', shippedParams.map(r => `${r.variant}:${r.name}`).join(', '));
