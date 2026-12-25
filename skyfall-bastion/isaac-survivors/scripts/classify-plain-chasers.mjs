// Characterise the enemies that are still plain chasers, including the derived hopper rule so the count matches the
// shipped behaviour.
import fs from 'node:fs';
import * as B from '../enemy-behaviors.js';
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const families = {
  chargersV2: B.CHARGERS_V2, leapers: B.LEAPERS, bigJumpers: B.BIG_JUMPERS, rockIdle: B.ROCK_IDLE,
  bonyAxis: B.BONY_AXIS, spitters: B.SPITTERS, burrowing: B.BURROWING, wrath: B.WRATH
};
const claimedByFamily = kind => Object.values(families).some(s => s && s.has(kind)) ||
  (B.isBoomFly && B.isBoomFly(kind)) || (B.hasSourceBehavior && B.hasSourceBehavior({ kind }));
const derivedHoppers = B.deriveAirHoppers(data.actors, k => !ENEMIES[k] || ENEMIES[k].boss || claimedByFamily(k));

const rows = [];
for (const [kind, cfg] of Object.entries(ENEMIES)) {
  if (cfg.boss || claimedByFamily(kind) || derivedHoppers.has(kind)) continue;
  const anims = Object.keys(data.actors[kind]?.animations || {});
  const has = re => anims.some(a => re.test(a));
  rows.push({
    kind,
    hasShoot: has(/Shoot|Spit/i),
    hasAttack: has(/Attack/i),
    hasCharge: has(/Charge/i),
    hasHop: has(/Hop/i),
    hasJump: has(/Jump|InAir|Leap/i),
    anims: anims.length
  });
}
const group = fn => rows.filter(fn).map(r => r.kind);
const out = {
  plainChase: rows.length,
  derivedHoppers: [...derivedHoppers].sort(),
  withShoot: group(r => r.hasShoot),
  withCharge: group(r => r.hasCharge),
  withAttack: group(r => r.hasAttack),
  withNothingElse: group(r => !r.hasShoot && !r.hasAttack && !r.hasCharge && !r.hasHop && !r.hasJump)
};
console.log(JSON.stringify(out, null, 1));
fs.writeFileSync(new URL('../qa/enemy-plain-chase.json', import.meta.url), JSON.stringify({ rows, groups: out }, null, 1), 'utf8');
