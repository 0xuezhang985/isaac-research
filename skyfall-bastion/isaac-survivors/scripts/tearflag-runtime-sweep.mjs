// Runtime sweep: for every shipped item that items.xml declares as a tearflag item, hold only that item, fire one
// guaranteed tear, and record which flag bits the tear actually carries plus which status the hit applies. This is the
// behaviour-based classification the previous rounds lacked.
import fs from 'node:fs';
import {Game} from '../game.js';

import {fileURLToPath} from 'node:url';
import {dirname, join} from 'node:path';
const ROOT = dirname(dirname(fileURLToPath(import.meta.url)));
const data = JSON.parse(fs.readFileSync(join(ROOT, 'assets/data.json'), 'utf8'));
const decl = JSON.parse(fs.readFileSync(join(ROOT, 'qa/event-items/cache-declarations.json'), 'utf8')).declared;
const block = fs.readFileSync(join(ROOT, 'content.js'), 'utf8').match(/ITEMS\s*=\s*\{([\s\S]*?)\n\};/)[1];
const ids = new Set([...block.matchAll(/^\s*(\d+):\{/gm)].map(m => +m[1]));
const tearflag = Object.entries(decl)
  .filter(([k, v]) => v.some(f => f.toLowerCase() === 'tearflag') && ids.has(+k))
  .map(([k]) => +k)
  .sort((a, b) => a - b);

const bitsOf = flags => {
  const out = [];
  for (let w = 0; w < 4; w++) for (let b = 0; b < 32; b++) if ((flags[w] >>> b) & 1) out.push(w * 32 + b);
  return out.sort((a, b) => a - b);
};

const rows = [];
for (const item of tearflag) {
  const g = new Game(data, 7, 'isaac');
  for (const r of g.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g.world.invalidate();
  g.addItem(item);
  g.tearRng.next = () => 0;
  g.shoot(0);
  const shot = g.shots[0];
  const bits = shot ? bitsOf(shot.flags) : [];
  const statuses = shot ? { poison: !!shot.poison, freeze: !!shot.freeze, slow: !!shot.slow, homing: !!shot.homing, pierce: !!shot.pierce, spectral: !!shot.spectral } : {};
  // baseline without the item, to see what the item actually added
  const g0 = new Game(data, 7, 'isaac');
  for (const r of g0.rooms) { r.enemies = []; r.rocks = []; r.spawn = 999; }
  g0.world.invalidate();
  g0.tearRng.next = () => 0;
  g0.shoot(0);
  const baseBits = bitsOf(g0.shots[0].flags);
  const added = bits.filter(b => !baseBits.includes(b));
  rows.push({ item, bits, baseBits, addedBits: added, statuses, variant: shot?.variant });
}

console.log('shipped tearflag items:', rows.length);
for (const r of rows) {
  console.log(`  ${String(r.item).padStart(3)}  +bits=${JSON.stringify(r.addedBits)} variant=${r.variant} ${JSON.stringify(r.statuses)}`);
}
fs.writeFileSync(join(ROOT, 'qa/tear-flags/runtime-sweep.json'), JSON.stringify({ rows }, null, 1), 'utf8');
console.log('wrote qa/tear-flags/runtime-sweep.json');
