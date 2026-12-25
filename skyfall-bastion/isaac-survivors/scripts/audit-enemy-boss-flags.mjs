import fs from 'node:fs';
// Boss flags: entities2 states boss=1 per entity, so the hand-written ENEMIES boss flags can be checked. A native boss shipped as an
// ordinary enemy changes the HP bar, room rules and achievements.
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const rows = [];
for (const [kind, def] of Object.entries(ENEMIES)) {
  const e = data.actors[kind]?.entity;
  if (!e) continue;
  rows.push({ kind, nativeBoss: e.boss === 1, demoBoss: !!def.boss, name: e.name });
}
const falseNegative = rows.filter(r => r.nativeBoss && !r.demoBoss);
const falsePositive = rows.filter(r => !r.nativeBoss && r.demoBoss);
const out = {
  schema: 'enemy-boss-flags@1',
  shipped: rows.length,
  nativeBosses: rows.filter(r => r.nativeBoss).length,
  demoBosses: rows.filter(r => r.demoBoss).length,
  shippedAsOrdinaryButNativeBoss: falseNegative.map(r => ({ kind: r.kind, name: r.name })),
  shippedAsBossButNativeOrdinary: falsePositive.map(r => ({ kind: r.kind, name: r.name })),
  rows,
  reading: 'nativeBoss comes from the entities2 boss attribute attached to each actor'
};
fs.writeFileSync('qa/enemy-boss-flags.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('shipped', out.shipped, 'nativeBosses', out.nativeBosses, 'demoBosses', out.demoBosses);
console.log('missed bosses:', out.shippedAsOrdinaryButNativeBoss.map(r => r.kind + '(' + r.name + ')').join(', ') || 'none');
console.log('over-flagged:', out.shippedAsBossButNativeOrdinary.map(r => r.kind).join(', ') || 'none');
