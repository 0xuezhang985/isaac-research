import fs from 'node:fs';
// Event census: which shipped enemies carry animation events, and what event names do they fire? Families with events can be
// driven faithfully by frame; families without one need behavioural evidence instead.
import {ENEMIES} from '../content.js';

const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const rows = [];
for (const kind of Object.keys(ENEMIES)) {
  const actor = data.actors[kind];
  if (!actor) continue;
  const events = [];
  for (const [name, anim] of Object.entries(actor.animations || {})) {
    for (const ev of anim.events || []) {
      events.push({ anim: name, name: actor.eventNames?.[ev.EventId] ?? String(ev.EventId), frame: ev.AtFrame, fps: actor.fps });
    }
  }
  if (events.length) rows.push({ kind, events });
}
const byEvent = new Map();
for (const row of rows) for (const ev of row.events) {
  if (!byEvent.has(ev.name)) byEvent.set(ev.name, []);
  byEvent.get(ev.name).push(row.kind);
}
const summary = [...byEvent.entries()].map(([name, kinds]) => ({ event: name, kinds: kinds.length, sample: [...new Set(kinds)].slice(0, 8) }))
  .sort((a, b) => b.kinds - a.kinds);
const out = {
  schema: 'enemy-event-census@1',
  shipped: Object.keys(ENEMIES).length,
  withEvents: rows.length,
  eventNames: summary,
  rows,
  reading: 'event names come from the actor animation data; a family listed here can time its action from a frame instead of a hand-tuned delay'
};
fs.writeFileSync('qa/enemy-event-census.json', JSON.stringify(out, null, 1) + '\n', 'utf8');
console.log('shipped', out.shipped, 'withEvents', out.withEvents);
for (const s of summary) console.log(' ', s.event, s.kinds, s.sample.join(','));
