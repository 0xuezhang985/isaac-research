import fs from 'node:fs';
// Classification: which shippable items contribute flags above bit 31 (dropped by the 32-bit model word), and which bits.
import {NATIVE_ITEM_STATS} from '../native-item-stats.js';

const rows = [];
for (const [id, m] of Object.entries(NATIVE_ITEM_STATS.items)) {
  if (!m.flagsRaw) continue;
  const bits = [];
  let v = m.flagsRaw;
  // flagsRaw can exceed Number precision for very high bits; iterate conservatively up to 128.
  for (let b = 0; b < 128; b++) {
    const weight = 2 ** b;
    if (weight > v) break;
    if (Math.floor(v / weight) % 2 === 1) bits.push(b);
  }
  rows.push({ id: Number(id), bits, lowMasked: m.flags, above32: bits.filter(b => b >= 32) });
}
console.log('items with a raw high word:', rows.length);
for (const r of rows) console.log(` ${r.id}: bits ${r.bits.join(',')} | kept low ${r.lowMasked} | above32 ${r.above32.join(',') || '-'}`);
