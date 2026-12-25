// Items excluded from the model only because they also carry unsupported tear-flag bits still have supported stat
// deltas. Count how many, so the pipeline change can be judged by coverage rather than by guesswork.
import fs from 'node:fs';
import {ITEMS} from '../content.js';
import {NATIVE_ITEM_STATS} from '../native-item-stats.js';

const ev = JSON.parse(fs.readFileSync(new URL('../qa/native-item-stats/evidence.json', import.meta.url)));
const raw = ev.rawTable || ev.items || {};
const model = NATIVE_ITEM_STATS.items || {};
const BASE = { damage: 3.5, maxFireDelay: 10, shotSpeed: 1, range: 260, speed: 1, luck: 0 };
const SUPPORTED = 0x1 | 0x2 | 0x4 | 0x10 | 0x100;

const rows = [];
for (const id of Object.keys(raw)) {
  const x1 = raw[id]?.x1;
  if (!x1 || x1.error) continue;
  const flags = BigInt('0x' + (x1.tearFlags || '00'));
  const unsupported = flags & ~BigInt(SUPPORTED) & ((1n << 128n) - 1n);
  const changed = Object.keys(BASE).filter(k => typeof x1[k] === 'number' && Math.abs(x1[k] - BASE[k]) > 1e-6);
  if (!changed.length) continue;
  const shipped = !!ITEMS[Number(id)];
  rows.push({ id: Number(id), shipped, changed, unsupportedFlags: unsupported !== 0n, modelled: !!(model[id] || model[String(id)]) });
}
const excludedButChanged = rows.filter(r => r.unsupportedFlags && !r.modelled);
const shippedExcluded = excludedButChanged.filter(r => r.shipped);
console.log('items with a supported stat change:', rows.length);
console.log('  excluded only because of unsupported flag bits:', excludedButChanged.length);
console.log('  of those shipped in the demo:', shippedExcluded.length, shippedExcluded.map(r => `${r.id}:${r.changed.join('+')}`).join(', '));
fs.writeFileSync(new URL('../qa/native-item-stats/flag-excluded.json', import.meta.url), JSON.stringify({ rows: excludedButChanged }, null, 1), 'utf8');
