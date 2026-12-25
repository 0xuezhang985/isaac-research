// Inventory active-item and trinket coverage: native count, shipped count, and implemented count.
import fs from 'node:fs';
import {ITEMS} from '../content.js';
import * as A from '../active-items.js';

const shipped = new Set(Object.keys(ITEMS).map(Number));
const xml = fs.readFileSync('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3/items.xml', 'utf8');
const kinds = {};
for (const m of xml.matchAll(/<(\w+)\b([^>]*)\bid="(\d+)"([^>]*)\/>/g)) kinds[+m[3]] = m[1];

const byKind = {};
for (const [id, kind] of Object.entries(kinds)) {
  const k = (byKind[kind] = byKind[kind] || { total: 0, shipped: 0, ids: [] });
  k.total++;
  if (shipped.has(+id)) { k.shipped++; k.ids.push(+id); }
}

const cooldowns = Object.keys(A.ACTIVE_COOLDOWNS || {});
const activeIds = byKind.active?.ids || [];
const missingCooldown = activeIds.filter(id => !cooldowns.includes(String(id)));
console.log('native kinds -> total / shipped:');
for (const [k, v] of Object.entries(byKind)) console.log('  ' + k + ': ' + v.total + ' / ' + v.shipped);
console.log('active cooldown entries:', cooldowns.length);
console.log('actives shipped:', activeIds.length, activeIds.join(','));
console.log('actives without a cooldown entry:', missingCooldown.join(',') || '(none)');
console.log('trinkets shipped:', (byKind.trinket?.ids || []).length);
fs.writeFileSync(new URL('../qa/item-kind-coverage.json', import.meta.url), JSON.stringify({ byKind, cooldowns }, null, 1), 'utf8');
