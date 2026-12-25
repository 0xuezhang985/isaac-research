import fs from 'node:fs';
// Quantify the "attack frames exist but parameters were never recovered" set: every lunge-family kind runs the shared
// BONY_LUNGE timing, which was recovered for the bony family only. This report keeps the approximation traceable.
import {Game} from '../game.js';
import {BONY_LUNGE, BONY_AXIS} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const g = new Game(data, 1, 'isaac');
const lungers = [...g.lungers.keys()].sort();
const rows = lungers.map(kind => {
  const anims = Object.keys(data.actors[kind]?.animations || {});
  return {
    kind,
    hp: undefined,
    animations: anims,
    hasAttackFrame: anims.some(n => n === 'Attack' || n.startsWith('Attack')),
    attackAxes: anims.filter(n => n.startsWith('Attack ')),
    nativeParams: BONY_AXIS.has(kind) ? 'bony lunge (recovered)' : null,
    usesSharedTiming: !BONY_AXIS.has(kind)
  };
});
const out = {
  schema: 'enemy-lunge-adapters@1',
  sharedTiming: BONY_LUNGE,
  timingSource: 'recovered for the bony family (BONY_LUNGE); every other lunge-family kind reuses it as an adapter',
  kinds: rows.length,
  adapted: rows.filter(r => r.usesSharedTiming).length,
  recovered: rows.filter(r => !r.usesSharedTiming).length,
  table: rows,
  reading: 'a kind with Attack frames but no recovered parameters still lunges with the shared timing, which is honest approximation rather than a claim of fidelity'
};
fs.writeFileSync('qa/enemy-lunge-adapters.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('lunge kinds', out.kinds, 'adapted', out.adapted, 'recovered', out.recovered);
for (const r of rows) console.log(' ', r.kind, r.hasAttackFrame ? 'Attack' : 'no-attack', r.attackAxes.join(','));
