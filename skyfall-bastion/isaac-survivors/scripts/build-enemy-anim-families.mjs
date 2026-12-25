import fs from 'node:fs';
// Record the five animation-set families that the "plain chase" bucket actually contains, with the renderer's coverage.
import * as B from '../enemy-behaviors.js';
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const claimed = k => [B.CHARGERS_V2, B.LEAPERS, B.BIG_JUMPERS, B.ROCK_IDLE, B.BONY_AXIS, B.SPITTERS, B.BURROWING, B.WRATH]
  .some(s => s && s.has(k)) || (B.isBoomFly && B.isBoomFly(k)) || (B.hasSourceBehavior && B.hasSourceBehavior({ kind: k }));
const ordinary = Object.keys(ENEMIES).filter(k => !ENEMIES[k].boss);
const skip = k => !data.actors[k] || claimed(k);
const hoppers = B.deriveAirHoppers(data.actors, skip);
const shooters = B.deriveShooters(data.actors, k => skip(k) || k === 'host' || k === 'chub');
const lungers = B.deriveLungers(data.actors, k => skip(k) || k === 'host' || k === 'chub' || shooters.has(k) || hoppers.has(k));
const rest = ordinary.filter(k => !claimed(k) && !hoppers.has(k) && !shooters.has(k) && !lungers.has(k));

const groups = new Map();
for (const k of rest) {
  const sig = Object.keys(data.actors[k].animations).sort().join(',');
  if (!groups.has(sig)) groups.set(sig, []);
  groups.get(sig).push(k);
}
const rows = [...groups.entries()].map(([sig, kinds]) => ({ signature: sig, kinds, count: kinds.length }))
  .sort((a, b) => b.count - a.count);
const out = {
  schema: 'enemy-anim-families@1',
  ordinaryEnemies: ordinary.length,
  plainChase: rest.length,
  families: rows,
  coverage: {
    'Head,WalkHori,WalkVert': 'axis walk already handled by the gaper branch in render.js',
    'Appear,Die,Fly': 'flying kind set, drawn with its Fly animation',
    'Appear,Down,Hori,Up': 'knight four-way navigation already handled',
    'Appear,Fly': 'flying kind set, drawn with its Fly animation',
    'Appear,Death,Idle,Walk': 'single Walk animation, no axis needed'
  }
};
fs.writeFileSync(new URL('../qa/enemy-anim-families.json', import.meta.url), JSON.stringify(out, null, 1), 'utf8');
console.log(JSON.stringify(rows.map(r => ({ count: r.count, kinds: r.kinds })), null, 1));
