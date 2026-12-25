import fs from 'node:fs';
// Classify every bit a shipped trinket stamps: does the demo actually consume it? A trinket that only sets bits with no
// consumer is a no-op in play, and this report makes that visible instead of implied.
import {TEAR_BIT} from '../native-tears.js';
import {TRINKET_FLAG_IDS, TRINKET_TEAR_FLAGS, trinketTearFlags} from '../trinket-flags.js';

const consumers = new Map(Object.entries(TEAR_BIT).map(([name, bit]) => [bit, name]));
const rows = [];
for (const id of TRINKET_FLAG_IDS) {
  const words = TRINKET_TEAR_FLAGS[id];
  const bits = [];
  words.forEach((value, word) => {
    for (let b = 0; b < 32; b++) if (value & (2 ** b)) bits.push({ word, bit: b, absolute: word * 32 + b });
  });
  rows.push({
    id,
    words: words.slice(),
    bits: bits.map(b => ({ ...b, consumer: consumers.get(b.absolute) ?? null })),
    consumed: bits.filter(b => consumers.has(b.absolute)).length,
    inert: bits.filter(b => !consumers.has(b.absolute)).length
  });
}
const totals = rows.reduce((acc, r) => ({ bits: acc.bits + r.bits.length, consumed: acc.consumed + r.consumed, inert: acc.inert + r.inert }), { bits: 0, consumed: 0, inert: 0 });
const out = {
  schema: 'trinket-bit-coverage@1',
  trinkets: rows.length,
  totals,
  table: rows,
  merged: trinketTearFlags(TRINKET_FLAG_IDS),
  reading: 'a bit is consumed when the demo names it in TEAR_BIT; bits without a consumer are still stamped so the native word stays faithful, but they change nothing in play'
};
fs.writeFileSync('qa/trinket-bit-coverage.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('trinkets', rows.length, 'bits', totals.bits, 'consumed', totals.consumed, 'inert', totals.inert);
for (const r of rows) console.log(` ${r.id}: ${r.bits.map(b => b.absolute + (b.consumer ? '(' + b.consumer + ')' : '')).join(' ')}`);
