// Item stat coverage: how many native evidence entries carry a delta, and how many of those the demo model actually uses.
import fs from 'node:fs';
const evidence = JSON.parse(fs.readFileSync(new URL('../qa/native-item-stats/evidence.json', import.meta.url)));
import * as M from '../native-item-stats.js';

const raw = evidence.rawTable || evidence.items || {};
const entries = Object.entries(raw);
const hasDelta = entries.filter(([, v]) => {
  const x = v.x1 || {};
  return ['damage', 'firedelay', 'range', 'speed', 'shotspeed', 'luck'].some(k => typeof x[k] === 'number' && Math.abs(x[k]) > 1e-9);
});
const modelled = M.NATIVE_ITEM_STATS?.items ? Object.keys(M.NATIVE_ITEM_STATS.items) : [];
console.log('evidence entries:', entries.length);
console.log('with a resolvable stat delta:', hasDelta.length);
console.log('model items:', modelled.length);
const covered = hasDelta.filter(([id]) => modelled.includes(String(id)));
console.log('delta items already modelled:', covered.length, '| missing:', hasDelta.length - covered.length);
const byField = {};
for (const [, v] of hasDelta) {
  for (const k of ['damage', 'firedelay', 'range', 'speed', 'shotspeed', 'luck']) {
    if (typeof (v.x1 || {})[k] === 'number' && Math.abs(v.x1[k]) > 1e-9) byField[k] = (byField[k] || 0) + 1;
  }
}
console.log('delta counts by field:', JSON.stringify(byField));
