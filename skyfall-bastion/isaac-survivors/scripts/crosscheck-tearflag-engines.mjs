import fs from 'node:fs';
// Corrected audit: the engine addresses bits through numeric literals AND through named constants (e.g. TEAR_BIT.boomerang
// is used with hasBit but never appears as bit(8)). Include the constant table so the engine set is not understated.
import {NATIVE_ITEM_STATS} from '../native-item-stats.js';
import {TEAR_BIT} from '../native-tears.js';
import {TRINKET_TEAR_FLAGS, TRINKET_FLAG_IDS} from '../trinket-flags.js';

const engine = new Set(Object.values(TEAR_BIT));
const src = fs.readFileSync('native-tears.js', 'utf8');
for (const m of src.matchAll(/\bbit\((\d+)\)/g)) engine.add(Number(m[1]));
for (const m of src.matchAll(/hasBit\([^,]+,\s*(\d+)\)/g)) engine.add(Number(m[1]));
// game.js also tests bits through TEAR_BIT and TEAR_FLAGS tables.
const gameSrc = fs.readFileSync('game.js', 'utf8');
for (const m of gameSrc.matchAll(/hasBit\([^,]+,\s*TEAR_BIT\.(\w+)\)/g)) {
  const name = m[1];
  if (name in TEAR_BIT) engine.add(TEAR_BIT[name]);
}

const itemBits = new Map();
for (const [id, row] of Object.entries(NATIVE_ITEM_STATS.items)) {
  const v = row.flags || 0;
  for (let b = 0; b < 32; b++) if (v & (2 ** b)) {
    if (!itemBits.has(b)) itemBits.set(b, []);
    itemBits.get(b).push(Number(id));
  }
}
const trinketBits = new Map();
for (const id of TRINKET_FLAG_IDS) {
  TRINKET_TEAR_FLAGS[id].forEach((value, word) => {
    for (let b = 0; b < 32; b++) if (value & (2 ** b)) {
      const absolute = word * 32 + b;
      if (!trinketBits.has(absolute)) trinketBits.set(absolute, []);
      trinketBits.get(absolute).push(id);
    }
  });
}
const referenced = new Set([...itemBits.keys(), ...trinketBits.keys()]);
const implemented = [...referenced].filter(b => engine.has(b)).sort((a, b) => a - b);
const missing = [...referenced].filter(b => !engine.has(b)).sort((a, b) => a - b);
const out = {
  schema: 'tearflag-engine-coverage@2',
  engineBits: [...engine].sort((a, b) => a - b),
  engineBitCount: engine.size,
  namedConstantBits: Object.values(TEAR_BIT),
  referencedByItems: [...itemBits.keys()].sort((a, b) => a - b),
  referencedByTrinkets: [...trinketBits.keys()].sort((a, b) => a - b),
  implemented,
  missing: missing.map(bit => ({ bit, items: itemBits.get(bit) ?? [], trinkets: trinketBits.get(bit) ?? [] })),
  reading: 'the engine set includes numeric bit(n)/hasBit(n) calls and the TEAR_BIT constant table; missing means content stamps a bit the engine never addresses'
};
fs.writeFileSync('qa/tearflag-engine-coverage.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('engine bits', out.engineBitCount, '| referenced', referenced.size, '| implemented', implemented.length, '| missing', missing.length);
for (const m of out.missing) console.log(`  bit ${m.bit}: items ${m.items.join(',') || '-'} trinkets ${m.trinkets.join(',') || '-'}`);
