import fs from 'node:fs';
// Per-familiar shooting rhythm from the assets: the Shoot animation's frame count and fps decide how long the familiar
// spends firing, which is the native difference between otherwise identical shooters.
const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const content = fs.readFileSync('content.js', 'utf8');
const block = content.match(/FAMILIARS\s*=\s*\{([\s\S]*?)\n\};/)[1];
const shipped = [...block.matchAll(/^\s*(\d+):\{([^}]*)\}/gm)].map(m => ({ id: +m[1], body: m[2] }));
const table = JSON.parse(fs.readFileSync('qa/familiar-attacks/item-variant-table.json', 'utf8'));
const variantOf = Object.fromEntries(table.matched.map(r => [r.item, r.variant]));

const rows = [];
for (const s of shipped) {
  const kind = (s.body.match(/kind:'([^']+)'/) || [])[1];
  if (!kind) continue;
  const actor = data.actors[kind];
  if (!actor) { rows.push({ item: s.id, kind, variant: variantOf[s.id] ?? null, missing: true }); continue; }
  const shootAnim = actor.animations?.ShootSide || actor.animations?.ShootDown;
  const charge = !!(actor.animations?.ChargeSide || actor.animations?.ChargeDown);
  const frames = shootAnim?.length ?? null;
  const fps = actor.fps || 30;
  rows.push({
    item: s.id, kind, variant: variantOf[s.id] ?? null,
    shootFrames: frames, fps,
    shootSeconds: frames ? +(frames / fps).toFixed(3) : null,
    charge,
    anims: Object.keys(actor.animations || {}).length
  });
}
rows.sort((a, b) => (a.variant ?? 1e9) - (b.variant ?? 1e9));
console.log('item kind variant shootFrames fps seconds charge anims');
for (const r of rows) {
  console.log(`${String(r.item).padStart(3)} ${String(r.kind).padEnd(24)} ${String(r.variant).padStart(4)} ${String(r.shootFrames).padStart(3)} ${String(r.fps).padStart(3)} ${String(r.shootSeconds).padStart(6)} ${String(r.charge).padStart(5)} ${String(r.anims).padStart(5)}`);
}
const distinct = new Set(rows.map(r => r.frames));
fs.writeFileSync('qa/familiar-attacks/shoot-rhythm.json', JSON.stringify({ rows }, null, 1), 'utf8');
console.log('distinct shoot frame counts:', [...new Set(rows.map(r => r.shootFrames))].join(','));
