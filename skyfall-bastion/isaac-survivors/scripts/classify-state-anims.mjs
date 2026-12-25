import fs from 'node:fs';
// Refined audit: a name counts as covered when a render branch literal OR a derived helper can produce it. Helpers are
// shakeFamilyAnim (Shake/Attack), moveFamilyAnim (Move/Attack axis), hopFamilyAnim (Hop/Idle/Attack), idleFamily (Idle),
// axisWalkAnim (Hori/Vert/Up/Down), appearAnim (Appear) and the flyer/host literals.
const behaviors = fs.readFileSync('enemy-behaviors.js', 'utf8');
const render = fs.readFileSync('render.js', 'utf8');

const written = new Map();
for (const m of behaviors.matchAll(/\.animation\s*=\s*(?:'([^']+)'|"([^"]+)")/g)) {
  const name = m[1] || m[2];
  written.set(name, (written.get(name) || 0) + 1);
}
for (const m of behaviors.matchAll(/\.animation\s*=\s*[^;\n]*\?\s*'([^']+)'\s*:\s*'([^']+)'/g)) {
  for (const name of [m[1], m[2]]) written.set(name, (written.get(name) || 0) + 1);
}

const helperProduced = {
  Shake: 'shakeFamilyAnim', Attack: 'shakeFamilyAnim | moveFamilyAnim | hopFamilyAnim', Idle: 'hopFamilyAnim | idleFamily',
  Move: 'moveFamilyAnim', 'Move Down': 'moveFamilyAnim', Fly: 'flyer literal in game (no render literal)', Bombed: 'host animation (no render branch)'
};
const rows = [];
for (const [name, count] of [...written.entries()].sort()) {
  const literal = render.includes(`'${name}'`);
  const helper = helperProduced[name] || (name.startsWith('Move ') || name.startsWith('Attack ') || name.startsWith('Alert ') || name.startsWith('Recover ') ? 'moveFamilyAnim' : null);
  rows.push({ name, writes: count, literalInRender: literal, helper, covered: literal || Boolean(helper) });
}
const uncovered = rows.filter(r => !r.covered);
const out = {
  schema: 'state-anim-coverage@2',
  namesWritten: rows.length,
  covered: rows.filter(r => r.covered).length,
  uncovered: uncovered.length,
  uncoveredNames: uncovered.map(r => r.name),
  table: rows,
  reading: 'covered means a render literal or a derived helper can produce the name; uncovered names rely on resolveEnemyAnim alone and should get an explicit branch'
};
fs.writeFileSync('qa/state-anim-coverage.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('written', rows.length, 'covered', out.covered, 'uncovered', uncovered.length, uncovered.map(r => r.name).join(','));
for (const r of rows) console.log(' ', r.name, r.covered ? 'covered' : 'UNCOVERED', r.literalInRender ? 'literal' : '', r.helper || '');
