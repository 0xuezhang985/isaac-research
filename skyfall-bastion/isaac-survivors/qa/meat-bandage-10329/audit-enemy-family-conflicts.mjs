import fs from 'node:fs';
// Conflict audit driven by the live Game instance, so it inspects the sets the engine actually uses rather than re-deriving them.
import {Game} from '../../game.js';
import {ENEMIES} from '../../content.js';
import {BURROWING, SPITTERS, BIG_JUMPERS, LEAPERS, BONY_AXIS, ROCK_IDLE, CHARGERS_V2, WRATH} from '../../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const g = new Game(data, 7, 'isaac');

const sets = {
  shooters: g.shooters,
  lungers: g.lungers,
  airHoppers: g.airHoppers,
  flyers: g.flyers,
  shake: g.shakeFamily,
  host: g.hostFamily,
  float: g.floatFamily,
  eyeCycle: new Set(g.eyeCycle.keys()),
  eggLayers: g.eggLayers,
  axisShooters: new Set(g.axisShooters.keys()),
  burrowing: BURROWING,
  spitters: SPITTERS,
  bigJumpers: BIG_JUMPERS,
  leapers: LEAPERS,
  bonyAxis: BONY_AXIS,
  rockIdle: ROCK_IDLE,
  chargers: CHARGERS_V2,
  wrath: WRATH
};

// Sets whose branch fully owns the state machine.
const exclusive = ['airHoppers', 'lungers', 'shooters', 'shake', 'host', 'float', 'eyeCycle', 'axisShooters', 'burrowing', 'leapers', 'bigJumpers', 'bonyAxis', 'rockIdle', 'chargers', 'wrath'];

// Documented overlaps: the eye cycle is intentionally evaluated inside the shooter branch, so a grimace is both by design.
const allowed = [['eyeCycle', 'shooters']];

const memberships = new Map();
for (const [family, set] of Object.entries(sets)) {
  for (const kind of set) {
    if (!memberships.has(kind)) memberships.set(kind, []);
    memberships.get(kind).push(family);
  }
}
const rows = [...memberships.entries()]
  .map(([kind, families]) => ({ kind, families: [...new Set(families)].sort() }))
  .filter(r => r.families.length > 1)
  .sort((a, b) => b.families.length - a.families.length || a.kind.localeCompare(b.kind));

const isAllowed = (kind, pair) => allowed.some(([a, b]) => pair.includes(a) && pair.includes(b) && pair.length === 2);
const conflicts = rows
  .map(r => ({ kind: r.kind, exclusive: r.families.filter(f => exclusive.includes(f)) }))
  .filter(r => r.exclusive.length > 1)
  .filter(r => !isAllowed(r.kind, r.exclusive));

const out = {
  schema: 'enemy-family-conflicts@2',
  shipped: Object.keys(ENEMIES).length,
  withMembership: memberships.size,
  multiFamily: rows.length,
  conflicts: conflicts.length,
  allowedOverlaps: allowed,
  conflictRows: conflicts,
  memberships: rows,
  exclusiveSets: exclusive,
  reading: 'exclusive sets own the state machine; a kind in more than one of them is resolved by branch order, which is a bug risk rather than a design'
};
fs.writeFileSync('qa/death-events-10327/enemy-family-conflicts.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('shipped', out.shipped, 'multiFamily', out.multiFamily, 'conflicts', out.conflicts);
for (const c of conflicts) console.log(' ', c.kind, '->', c.exclusive.join(' + '));
