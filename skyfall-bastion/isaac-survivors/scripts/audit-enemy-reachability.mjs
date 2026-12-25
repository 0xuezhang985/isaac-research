import fs from 'node:fs';
// Reachability audit: a shipped enemy that no spawn table, boss slot or special spawner can produce is unreachable content.
// This report lists every shipped kind and how (or whether) the demo can produce it.
import {ENEMIES} from '../content.js';

import {enemyPool} from '../encounters.js';
import {BOSS_ROSTER} from '../levels.js';
import {segmentsOf} from '../enemy-composite.js';
const game = fs.readFileSync('game.js', 'utf8');
const inTables = new Set(enemyPool(Number.MAX_SAFE_INTEGER));
const bosses = new Set(BOSS_ROSTER);
const special = new Set();
for (const m of game.matchAll(/(?:spawn|addEnemy)\(\s*'([A-Za-z0-9_]+)'/g)) special.add(m[1]);
// Constants such as EGG_LAYING.child / EGG_HATCH.child also spawn kinds.
const behaviours = fs.readFileSync('enemy-behaviors.js', 'utf8');
const constants = {};
for (const m of behaviours.matchAll(/export const ([A-Z_]+)\s*=\s*(?:Object\.freeze\(|\{)([\s\S]{0,400}?)\}/g)) {
  const child = m[2].match(/child\s*:\s*'([A-Za-z0-9_]+)'/);
  if (child) constants[m[1]] = child[1];
}
for (const m of game.matchAll(/(?:spawn|addEnemy)\(\s*([A-Z_]+)\.child/g)) {
  if (constants[m[1]]) special.add(constants[m[1]]);
}

for(const kind of inTables)for(const part of segmentsOf(kind))special.add(part);
const rows = Object.keys(ENEMIES).map(kind => ({
  kind,
  unlockFloor:ENEMIES[kind].unlockFloor??null,
  boss: bosses.has(kind),
  inSpawnTables: inTables.has(kind),
  specialSpawn: special.has(kind)
}));
const reachable = rows.filter(r => r.boss || r.inSpawnTables || r.specialSpawn);
const unreachable = rows.filter(r => !(r.boss || r.inSpawnTables || r.specialSpawn));
const out = {
  schema: 'enemy-reachability@2',
  shipped: rows.length,
  reachable: reachable.length,
  unreachable: unreachable.length,
  spawnTables: 6,
  unreachableKinds: unreachable.map(r => r.kind),
  rows,
  reading: 'reachable means the demo can produce the enemy today: it is in a spawn table, is a boss, or has a dedicated spawn call'
};
fs.writeFileSync('qa/enemy-reachability.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('shipped', out.shipped, 'reachable', out.reachable, 'unreachable', out.unreachable, 'tables', out.spawnTables);
console.log('unreachable:', out.unreachableKinds.join(','));
