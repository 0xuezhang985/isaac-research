import fs from 'node:fs';
// Enemy stat audit: compare the hand-written ENEMIES table against the entities2 rows now attached to every actor. HP, collision
// radius and contact damage are native numbers, so a mismatch is a fidelity bug rather than a design choice.
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const RADIUS_SCALE = 0.8;
const rows = [];
for (const [kind, def] of Object.entries(ENEMIES)) {
  const actor = data.actors[kind];
  const e = actor?.entity;
  if (!e) {
    rows.push({ kind, missing: true });
    continue;
  }
  rows.push({
    kind,
    native: { hp: e.baseHP, radius: e.collisionRadius, damage: e.collisionDamage, boss: e.boss === 1 },
    demo: { hp: def.hp, radius: def.r, damage: def.contactDamage ?? def.damage ?? null, boss: !!def.boss },
    hpDelta: e.baseHP - def.hp,
    radiusExpected: e.collisionRadius != null ? +(e.collisionRadius * RADIUS_SCALE).toFixed(2) : null,
    radiusDelta: e.collisionRadius != null && def.r != null ? +(e.collisionRadius * RADIUS_SCALE - def.r).toFixed(2) : null,
    damageDelta: e.collisionDamage != null && (def.contactDamage ?? def.damage) != null ? +(e.collisionDamage - (def.contactDamage ?? def.damage)).toFixed(2) : null
  });
}
const withEntity = rows.filter(r => !r.missing);
const missing = rows.filter(r => r.missing);
const hpMismatch = withEntity.filter(r => Math.abs(r.hpDelta) > 0.5);
const radiusMismatch = withEntity.filter(r => r.radiusDelta !== null && Math.abs(r.radiusDelta) > 0.6);
const damageMismatch = withEntity.filter(r => r.native.damage > 0 && r.demo.damage !== null && Math.abs(r.native.damage - r.demo.damage) > 0.5);
const out = {
  schema: 'enemy-stats@1',
  shipped: rows.length,
  withNativeRow: withEntity.length,
  missingNativeRow: missing.map(r => r.kind),
  hpMismatch: hpMismatch.length,
  radiusMismatch: radiusMismatch.length,
  damageMismatch: damageMismatch.length,
  hpMismatchRows: hpMismatch.map(r => ({ kind: r.kind, native: r.native.hp, demo: r.demo.hp, delta: r.hpDelta })),
  radiusScale: RADIUS_SCALE,
  damageMismatchRows: damageMismatch.map(r => ({ kind: r.kind, native: r.native.damage, demo: r.demo.damage })),
  radiusMismatchRows: radiusMismatch.map(r => ({ kind: r.kind, native: r.native.radius, expected: r.radiusExpected, demo: r.demo.radius, delta: r.radiusDelta })),
  rows,
  reading: 'native comes from entities2.xml attached to the matching anm2; demo is the hand-written table. A large hp delta usually means a guessed value, a radius delta usually means a visual estimate'
};
fs.writeFileSync('qa/enemy-stats.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('shipped', out.shipped, 'withNative', out.withNativeRow, 'missingRow', out.missingNativeRow.length, 'hpMismatch', out.hpMismatch, 'radiusMismatch', out.radiusMismatch);
console.log('hp:', out.hpMismatchRows.slice(0, 12).map(r => r.kind + ' ' + r.demo + '->' + r.native).join(', '));
console.log('damage:', out.damageMismatchRows.slice(0, 12).map(r => r.kind + ' ' + r.demo + '->' + r.native).join(', '));
console.log('radius:', out.radiusMismatchRows.slice(0, 12).map(r => r.kind + ' ' + r.demo + '->' + r.native).join(', '));
