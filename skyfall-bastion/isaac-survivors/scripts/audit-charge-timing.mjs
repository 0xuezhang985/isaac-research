import fs from 'node:fs';
// Charge timing from animation evidence: for each charger kind read its Charge*/Dash* animation length, fps and events, then compare with
// the shared CHARGER_PHASES window so a kind with native events can drive its own windup instead of the fixed .35 s.
import {CHARGER_TUNING, CHARGER_PHASES} from '../enemy-behaviors.js';
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const rows = [];
for (const kind of Object.keys(CHARGER_TUNING)) {
  const actor = data.actors[kind];
  if (!actor) continue;
  const chargeNames = Object.keys(actor.animations).filter(n => /^Charge/.test(n));
  const dashNames = Object.keys(actor.animations).filter(n => /^Dash/.test(n));
  const pick = chargeNames[0] ?? dashNames[0] ?? null;
  if (!pick) continue;
  const anim = actor.animations[pick];
  const events = (anim.events ?? []).map(e => ({ name: actor.eventNames[e.EventId], frame: e.AtFrame }));
  const fps = actor.fps || 30;
  const lengthSeconds = +(anim.length / fps).toFixed(3);
  const chargeEvent = events.find(e => /Charge|Dash/i.test(e.name) && e.frame > 0) ?? null;
  rows.push({
    kind,
    animation: pick,
    lengthFrames: anim.length,
    fps,
    lengthSeconds,
    events,
    windupSeconds: chargeEvent ? +(chargeEvent.frame / fps).toFixed(3) : null,
    adaptedAlert: CHARGER_PHASES.alert
  });
}
const withEvents = rows.filter(r => r.events.length);
const out = {
  schema: 'charge-timing@1',
  sharedAlert: CHARGER_PHASES.alert,
  sharedRecover: CHARGER_PHASES.recover,
  kinds: rows.length,
  withEvents: withEvents.map(r => r.kind).sort(),
  rows,
  reading: 'windupSeconds is the frame where the Charge/Dash animation fires its own event divided by fps; null means the animation has no such event, so the kind keeps the shared .35 s alert window'
};
fs.writeFileSync('qa/enemy-charge-timing.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
for (const r of rows) console.log(r.kind.padEnd(14), r.animation.padEnd(12), 'len', r.lengthFrames, 'events', JSON.stringify(r.events), 'windup', r.windupSeconds);
