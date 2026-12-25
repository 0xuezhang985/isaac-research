import fs from 'node:fs';
// Classify the remaining plain-chase enemies by their animation sets, looking for a batchable family that the existing
// derived rules do not cover.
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

const signature = k => Object.keys(data.actors[k].animations).sort().join(',');
const groups = new Map();
for (const k of rest) {
  const sig = signature(k);
  if (!groups.has(sig)) groups.set(sig, []);
  groups.get(sig).push(k);
}
console.log('plain-chase enemies:', rest.length, '| distinct animation sets:', groups.size);
for (const [sig, kinds] of [...groups.entries()].sort((a, b) => b[1].length - a[1].length)) {
  console.log(`${kinds.length.toString().padStart(2)} x [${kinds.join(', ')}]`);
  console.log('     ', sig.slice(0, 180));
}
