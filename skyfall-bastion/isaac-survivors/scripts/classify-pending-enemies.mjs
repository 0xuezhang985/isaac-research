import fs from 'node:fs';
// Correct pending-family classification: match plan member names to shipped kinds with a slug, not an English name.
import {ENEMIES} from '../content.js';

const plan = JSON.parse(fs.readFileSync('qa/enemy-families/plan.json', 'utf8'));
const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));

const slug = raw => {
  const parts = String(raw).replace(/^#/, '').toLowerCase().split(/[^a-z0-9]+/).filter(Boolean);
  return parts[0] + parts.slice(1).map(s => s[0].toUpperCase() + s.slice(1)).join('');
};
const shippedKinds = new Set(Object.keys(ENEMIES));
const shippedAnimSets = new Map();
for (const kind of shippedKinds) {
  const actor = data.actors[kind];
  if (actor) shippedAnimSets.set(Object.keys(actor.animations).sort().join(','), kind);
}

const rows = [];
for (const [idx, fam] of Object.entries(plan.families)) {
  const members = fam.members || [];
  const pending = members.filter(m => !shippedKinds.has(slug(m.name)));
  if (!pending.length) continue;
  const exact = pending.filter(m => shippedAnimSets.has([...m.animations].sort().join(',')));
  rows.push({
    family: Number(idx), branch: fam.branch, total: members.length, pending: pending.length,
    exactAnimationMatch: exact.length,
    candidates: pending.slice(0, 4).map(m => ({ slug: slug(m.name), name: m.name, hp: m.hp, radius: m.radius, anm2: m.anm2, exact: shippedAnimSets.has([...m.animations].sort().join(',')) }))
  });
}
rows.sort((a, b) => b.exactAnimationMatch - a.exactAnimationMatch || b.pending - a.pending);
fs.writeFileSync('qa/enemy-family-pending.json', JSON.stringify(rows, null, 1) + '\n', 'utf8');
console.log('families with pending members:', rows.length, '| total pending:', rows.reduce((n, r) => n + r.pending, 0));
for (const r of rows.slice(0, 8)) {
  console.log(`fam ${r.family} [${r.branch}] pending ${r.pending}/${r.total} exact ${r.exactAnimationMatch}`);
  for (const c of r.candidates) console.log(`    ${c.slug} hp${c.hp} r${c.radius} exact=${c.exact} ${c.anm2}`);
}
