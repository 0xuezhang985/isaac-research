import fs from 'node:fs';
// Audit every literal this.actor('<kind>','<Anim>') call and this.images[...] lookup against the shipped asset tables.
// These are the paths where a typo or a dropped import silently draws nothing.
import {ENEMIES} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/content.js';
import {TRINKET_FLAG_IDS} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/trinket-flags.js';

const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const files = ['render.js', 'hud-canvas.js', 'familiar-anim.js', 'game.js'];
const actorProblems = [];
const imageProblems = [];
const actorCalls = [];
const imageKeys = new Set();

for (const file of files) {
  const src = fs.readFileSync(file, 'utf8');
  for (const m of src.matchAll(/\.actor\(\s*'([A-Za-z0-9_]+)'\s*,\s*'([^']+)'(?=\s*[,)])/g)) {
    const [kind, anim] = [m[1], m[2]];
    actorCalls.push({ file, kind, anim });
    const actor = data.actors[kind];
    if (!actor) { actorProblems.push({ file, kind, anim, issue: 'actor missing' }); continue; }
    if (!actor.animations[anim]) actorProblems.push({ file, kind, anim, issue: 'animation missing', have: Object.keys(actor.animations).slice(0, 8) });
  }
  for (const m of src.matchAll(/data\.images(?:\.([A-Za-z0-9_]+)|\[['"]([A-Za-z0-9_]+)['"]\])/g)) {
    const key = m[1] || m[2];
    imageKeys.add(key);
    if (!(key in data.images)) imageProblems.push({ file, key, issue: 'image key missing' });
  }
  for (const m of src.matchAll(/images\[['"]([A-Za-z0-9_]+)['"]\]/g)) {
    const key = m[1];
    imageKeys.add(key);
    if (!(key in data.images)) imageProblems.push({ file, key, issue: 'image key missing' });
  }
}

// Item icons are file paths; a missing file renders an empty box in the pickup list and on the floor.
const itemIconProblems = [];
for (const row of data.items || []) {
  if (!row.icon) { itemIconProblems.push({ id: row.id, issue: 'no icon field' }); continue; }
  if (!fs.existsSync(row.icon)) itemIconProblems.push({ id: row.id, icon: row.icon, issue: 'file missing' });
}
// Trinkets draw `trinketIcon<id>` from data.images.
const trinketIconProblems = [];
for (const id of TRINKET_FLAG_IDS) {
  if (!('trinketIcon' + id in data.images)) trinketIconProblems.push({ id, issue: 'trinketIcon key missing' });
}

const out = {
  schema: 'literal-asset-audit@1',
  actorCalls: actorCalls.length,
  actorProblems,
  imageKeys: [...imageKeys].sort(),
  imageProblems,
  itemIcons: (data.items || []).length,
  itemIconProblems,
  trinketIconProblems,
  reading: 'literal calls only; names chosen at runtime (e.g. e.kind, anim variables) are covered by the branch audit'
};
fs.writeFileSync('qa/number-one-10339/literal-asset-audit.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('actor calls:', actorCalls.length, '| actor problems:', actorProblems.length);
for (const p of actorProblems.slice(0, 10)) console.log('  A', JSON.stringify(p));
console.log('image keys:', imageKeys.size, '| image problems:', imageProblems.length);
console.log('item icons:', (data.items || []).length, '| problems:', itemIconProblems.length, '| trinket icon problems:', trinketIconProblems.length);
for (const p of imageProblems.slice(0, 10)) console.log('  I', JSON.stringify(p));
