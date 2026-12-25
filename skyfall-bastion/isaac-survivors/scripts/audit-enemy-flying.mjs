import fs from 'node:fs';
// The flying set is hand written. Audit it against animation evidence: a hovering enemy should carry a Fly*/Float*/Hover animation.
// Entries without one are candidates for removal, and the report keeps them visible instead of silently trusting the list.
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const game = fs.readFileSync('game.js', 'utf8');
const m = game.match(/static FLYING=new Set\(\[([^\]]*)\]\)/);
if (!m) throw new Error('FLYING set not found');
const listed = [...m[1].matchAll(/'([A-Za-z0-9_]+)'/g)].map(x => x[1]);
const shipped = listed.filter(k => ENEMIES[k]);
const missing = listed.filter(k => !ENEMIES[k]);
const hoverAnim = kind => Object.keys(data.actors[kind]?.animations ?? {}).filter(n => /^(Fly|Float|Hover|Air)/i.test(n));
const withEvidence = [];
const withoutEvidence = [];
for (const kind of shipped) {
  const anims = hoverAnim(kind);
  (anims.length ? withEvidence : withoutEvidence).push({ kind, anims });
}
const out = {
  schema: 'enemy-flying-audit@1',
  listed: listed.length,
  shipped: shipped.length,
  notShipped: missing,
  withHoverAnimation: withEvidence.length,
  withoutHoverAnimation: withoutEvidence.length,
  withoutEvidence,
  withEvidence,
  reading: 'the demo treats a listed kind as flying (it crosses rocks); entries without a Fly/Float/Hover animation rest on the hand-written list alone, which is an adapter rather than evidence'
};
fs.writeFileSync('qa/enemy-flying-audit.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('listed', out.listed, 'shipped', out.shipped, 'notShipped', out.notShipped.length, 'withEv', out.withHoverAnimation, 'withoutEv', out.withoutHoverAnimation);
console.log('without evidence:', withoutEvidence.map(r => r.kind).join(','));
