import fs from 'node:fs';
// Guard-aware animation reference audit: a name the renderer asks for counts as a problem only when the same expression
// does not check for its presence first (e.g. dead?(actor.animations.Die?'Die':'Idle')).
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const src = fs.readFileSync('render.js', 'utf8');

const referenced = new Map();
for (const line of src.split('\n')) {
  const m = line.match(/e\.kind===?'([A-Za-z0-9]+)'([^\n]*)/);
  if (!m || !line.includes('anim=')) continue;
  const kinds = [...line.matchAll(/e\.kind===?'([A-Za-z0-9]+)'/g)].map(x => x[1]);
  if (!kinds.length) continue;
  const names = [...line.matchAll(/'([A-Z][A-Za-z]*(?: [A-Z][A-Za-z]*)*)'/g)].map(x => x[1]);
  for (const kind of kinds) {
    if (!referenced.has(kind)) referenced.set(kind, new Set());
    for (const n of names) {
      // Skip a name that the line itself guards with an existence check.
      if (line.includes(`animations.${n}?`) || line.includes(`animations.${n} ?`)) continue;
      referenced.get(kind).add(n);
    }
  }
}

const problems = [];
for (const [kind, names] of referenced) {
  const actor = data.actors[kind];
  if (!actor) { problems.push({ kind, issue: 'actor missing' }); continue; }
  const have = new Set(Object.keys(actor.animations));
  for (const n of names) if (!have.has(n)) problems.push({ kind, missing: n, have: [...have].slice(0, 8) });
}
const out = {
  schema: 'animation-reference-audit@1',
  kinds: referenced.size,
  referenced: Object.fromEntries([...referenced].map(([k, v]) => [k, [...v].sort()])),
  problems,
  reading: 'guarded names (checked with animations.X? on the same line) are not problems; only unguarded requests would draw nothing'
};
fs.writeFileSync('qa/animation-reference-audit.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('kinds:', out.kinds, '| problems:', problems.length);
for (const p of problems) console.log(' ', JSON.stringify(p));
