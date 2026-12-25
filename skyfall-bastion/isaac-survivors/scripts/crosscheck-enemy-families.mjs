// Cross-check the behaviour families against the enemy animation sets: a jumping family should carry Jump/InAir frames.
import fs from 'node:fs';
import * as B from '../enemy-behaviors.js';
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const family = kind =>
  ['CHARGERS_V2', 'LEAPERS', 'BIG_JUMPERS', 'ROCK_IDLE', 'BONY_AXIS', 'SPITTERS', 'BURROWING', 'WRATH']
    .filter(name => B[name] && B[name].has(kind));

const rows = [];
for (const [kind, cfg] of Object.entries(ENEMIES)) {
  const actor = data.actors[kind];
  const anims = actor ? Object.keys(actor.animations || {}) : [];
  const hasAir = anims.some(a => /InAir|Jump|Hop|Leap/i.test(a));
  const fam = family(kind);
  rows.push({ kind, boss: !!cfg.boss, families: fam, hasAirAnim: hasAir, animCount: anims.length });
}
const jumping = rows.filter(r => r.families.some(f => ['LEAPERS', 'BIG_JUMPERS'].includes(f)));
const jumpersWithAir = jumping.filter(r => r.hasAirAnim).length;
const airWithoutFamily = rows.filter(r => !r.boss && r.hasAirAnim && !r.families.some(f => ['LEAPERS', 'BIG_JUMPERS'].includes(f)));
console.log('jumping-family enemies:', jumping.length, '| of those with an air animation:', jumpersWithAir);
console.log('air-animation enemies with no jumping family:', airWithoutFamily.length, airWithoutFamily.slice(0, 12).map(r => r.kind).join(','));
const noAnim = rows.filter(r => !r.animCount);
console.log('enemies without imported animations:', noAnim.length, noAnim.slice(0, 8).map(r => r.kind).join(','));
fs.writeFileSync(new URL('../qa/enemy-family-crosscheck.json', import.meta.url), JSON.stringify({ rows }, null, 1), 'utf8');
