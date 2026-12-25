// Classify every shipped enemy by the behaviour family the demo actually assigns, using the exported family sets.
import fs from 'node:fs';
import * as B from '../enemy-behaviors.js';
import {ENEMIES} from '../content.js';

const families = {
  chargersV2: B.CHARGERS_V2,
  leapers: B.LEAPERS,
  bigJumpers: B.BIG_JUMPERS,
  rockIdle: B.ROCK_IDLE,
  bonyAxis: B.BONY_AXIS,
  spitters: B.SPITTERS,
  burrowing: B.BURROWING,
  wrath: B.WRATH
};
const rows = [];
for (const [kind, cfg] of Object.entries(ENEMIES)) {
  const inFamilies = Object.entries(families).filter(([, set]) => set && set.has(kind)).map(([name]) => name);
  if (B.isBoomFly && B.isBoomFly(kind)) inFamilies.push('boomFly');
  if (B.hasSourceBehavior && B.hasSourceBehavior({ kind })) inFamilies.push('sourceScript');
  rows.push({ kind, boss: !!cfg.boss, families: inFamilies, hp: cfg.hp ?? null, speed: cfg.speed ?? null });
}
const ordinary = rows.filter(r => !r.boss);
const bosses = rows.filter(r => r.boss);
const counts = {};
for (const r of ordinary) {
  const key = r.families.length ? [...new Set(r.families)].join('+') : 'plainChase';
  counts[key] = (counts[key] || 0) + 1;
}
console.log('enemies:', rows.length, '| ordinary:', ordinary.length, '| bosses:', bosses.length);
for (const [k, v] of Object.entries(counts).sort((a, b) => b[1] - a[1])) console.log(`  ${k}: ${v}`);
const multi = ordinary.filter(r => new Set(r.families).size > 1);
console.log('ordinary enemies in more than one family:', multi.length);
const coverage = ordinary.filter(r => r.families.length).length;
console.log('ordinary enemies with a family:', coverage, '/', ordinary.length, `(${(100 * coverage / ordinary.length).toFixed(1)}%)`);
fs.writeFileSync(new URL('../qa/enemy-families.json', import.meta.url), JSON.stringify({ rows, counts, ordinary: ordinary.length, bosses: bosses.length }, null, 1), 'utf8');
