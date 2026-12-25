import fs from 'node:fs';
import {signatureProposal} from './lib/animation-signature.mjs';
// Classify the remaining "unknown" enemy candidates by animation signature, using the shipped roster as the training set: every shipped kind has a
// signature from its actor, and every shipped kind sits in exactly one fidelity group. A unique signature match proposes a candidate group;
// collisions stay ambiguous, and no animation-only match claims behavior verification.
const root = 'F:/xuhuohua/skyfall-bastion/isaac-survivors/';
const qa = JSON.parse(fs.readFileSync(root + 'qa/enemy-candidates.json', 'utf8'));
const data = JSON.parse(fs.readFileSync(root + 'assets/data.json', 'utf8'));
const { GROUPS } = await import('file:///' + (root + 'scripts/enemy-fidelity.mjs').replace(/\\/g, '/'));
const { ENEMIES } = await import('file:///' + (root + 'content.js').replace(/\\/g, '/'));

const sig = anims => Object.keys(anims || {}).sort().join(',');
const groupOf = new Map();
for (const [id, g] of Object.entries(GROUPS)) for (const k of g.kinds) groupOf.set(k, id);

const bySig = new Map();
for (const kind of Object.keys(ENEMIES)) {
  const actor = data.actors[kind];
  if (!actor) continue;
  const s = sig(actor.animations);
  const g = groupOf.get(kind);
  if (!s || !g) continue;
  if (!bySig.has(s)) bySig.set(s, new Map());
  bySig.get(s).set(g, (bySig.get(s).get(g) || 0) + 1);
}

const shipped = new Set();
for (const kind of Object.keys(ENEMIES)) {
  const ent = data.actors[kind]?.entity;
  if (ent) shipped.add(ent.id + '.' + ent.variant);
}

const rows = [];
for (const r of qa.rows) {
  if (r.family !== 'unknown' || shipped.has(r.id + '.' + r.variant)) continue;
  const base = r.file.replace(/^\d+\.\d+_/, '').replace(/\.anm2$/, '');
  const kind = base.replace(/[^a-z0-9]+(.)?/gi, (m, c) => (c ? c.toUpperCase() : '')).replace(/^./, s => s.toLowerCase());
  if (ENEMIES[kind]) continue;
  const s = (r.animations || []).slice().sort().join(',');
  const match = bySig.get(s);
  rows.push({kind,file:r.file,hp:r.hp,signature:s,...signatureProposal(match)});
}
const counts = {};
for (const r of rows) counts[r.group || (r.confidence==='ambiguous'?'ambiguous':'new-signature')] = (counts[r.group || (r.confidence==='ambiguous'?'ambiguous':'new-signature')] || 0) + 1;
const out = { knownSignatures:bySig.size, ambiguousSignatures:[...bySig].filter(([,groups])=>groups.size>1).map(([signature,groups])=>({signature,...signatureProposal(groups)})), schema: 'unknown-enemy-classification@2', candidates: rows.length, byGroup: counts, rows };
fs.writeFileSync(root + 'qa/unknown-enemy-classification.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('candidates', rows.length, JSON.stringify(counts));
console.log(rows.filter(r => r.group).slice(0, 10).map(r => r.kind + '->' + r.group).join(', '));
