import fs from 'node:fs';
// Report v3: record why each derived charger is owned where it is. Meatball stays with the shooter branch because its Shoot1 carries a
// native Shoot event at frame 6 while its Charge animation carries none, so the shooting side has the stronger evidence.
import {ENEMIES} from '../content.js';
import {CHARGER_TUNING, CHARGERS_V2} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const qa = JSON.parse(fs.readFileSync('qa/enemy-charger-evidence.json', 'utf8'));
const shootEvents = actor => {
  const rows = [];
  for (const [name, anim] of Object.entries(actor.animations ?? {})) {
    if (!/^Shoot/.test(name)) continue;
    const events = (anim.events ?? []).map(e => `${actor.eventNames[e.EventId]}@${e.AtFrame}`);
    if (events.length) rows.push({ animation: name, events });
  }
  return rows;
};
const chargeEvents = actor => {
  const rows = [];
  for (const [name, anim] of Object.entries(actor.animations ?? {})) {
    if (!/^Charge/.test(name)) continue;
    const events = (anim.events ?? []).map(e => `${actor.eventNames[e.EventId]}@${e.AtFrame}`);
    if (events.length) rows.push({ animation: name, events });
  }
  return rows;
};
const rows = [];
for (const kind of Object.keys(ENEMIES)) {
  const actor = data.actors[kind];
  const anims = Object.keys(actor?.animations ?? {});
  const charge = anims.filter(n => /^Charge/.test(n));
  const dash = anims.filter(n => /^Dash/.test(n));
  const fly = anims.filter(n => /^Fly|^Float/.test(n));
  if (!charge.length && !dash.length) continue;
  const machine = Object.hasOwn(CHARGER_TUNING, kind) ? 'charger' : CHARGERS_V2.has(kind) ? 'mawCharge' : 'unassigned';
  const shots = shootEvents(actor ?? {});
  const chargeEv = chargeEvents(actor ?? {});
  rows.push({
    kind, charge, dash, fly, machine,
    quality: charge.length ? 'chargeFrames' : 'dashFrames',
    shootEvents: shots,
    chargeEvents: chargeEv,
    reason: machine !== 'unassigned'
      ? 'owned by its charge/dash machine'
      : shots.length
        ? 'shooter branch wins: the Shoot animation carries a native Shoot event while Charge carries none'
        : 'no machine claims it yet'
  });
}
const out = {
  schema: 'charger-derivation@3',
  derived: rows.length,
  chargeFrames: rows.filter(r => r.quality === 'chargeFrames').map(r => r.kind).sort(),
  dashOnly: rows.filter(r => r.quality === 'dashFrames').map(r => r.kind).sort(),
  byMachine: {
    charger: rows.filter(r => r.machine === 'charger').map(r => r.kind).sort(),
    mawCharge: rows.filter(r => r.machine === 'mawCharge').map(r => r.kind).sort(),
    unassigned: rows.filter(r => r.machine === 'unassigned').map(r => r.kind).sort()
  },
  rows,
  corroboratedByCode: qa.corroborated,
  reading: 'chargeFrames means the actor owns Charge* animations, which is what the native charger AI plays; machine names the shared system that owns the kind, and reason states the evidence for that ownership'
};
fs.writeFileSync('qa/enemy-charger-derivation.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
const meatball = rows.find(r => r.kind === 'meatball');
console.log('derived', out.derived, JSON.stringify(out.byMachine));
console.log('meatball', JSON.stringify({shoot: meatball.shootEvents, charge: meatball.chargeEvents, reason: meatball.reason}));
