import fs from 'node:fs';
// Derive each charger's alert (windup) and charge windows from its own animation lengths instead of the shared .35/.4 defaults. The alert
// window is the Charge*/Dash* start animation's length; the charge window is the ChargeLoop/Roll length when the actor has one.
const data = JSON.parse(fs.readFileSync('assets/data.json', 'utf8'));
const {CHARGER_TUNING} = await import('../enemy-behaviors.js');
const rows = [];
for (const kind of Object.keys(CHARGER_TUNING)) {
  const actor = data.actors[kind];
  if (!actor) continue;
  const fps = actor.fps || 30;
  const names = Object.keys(actor.animations);
  const start = names.find(n => /^(Charge(Up|Down|Left|Right|Start)?|DashStart|Dash)$/.test(n)) ?? null;
  const loop = names.find(n => /^(ChargeLoop|Roll|DashLoop)$/.test(n)) ?? null;
  const secs = name => (name ? +(actor.animations[name].length / fps).toFixed(3) : null);
  const alert = secs(start);
  const charge = secs(loop);
  const events = start ? (actor.animations[start].events ?? []).map(e => ({ name: actor.eventNames[e.EventId], frame: e.AtFrame })) : [];
  rows.push({ kind, startAnimation: start, loopAnimation: loop, alert, charge, events });
}
const timing = {};
for (const r of rows) {
  if (r.alert == null) continue;
  timing[r.kind] = { alert: r.alert, charge: r.charge ?? null };
}
fs.writeFileSync('C:/Users/PC/Documents/deepseek-harness/default-workspace/charger-timing.json', JSON.stringify({ rows, timing }, null, 1));
for (const r of rows) console.log(r.kind.padEnd(14), String(r.startAnimation).padEnd(12), 'alert', r.alert, 'loop', r.loopAnimation, 'charge', r.charge, 'events', JSON.stringify(r.events));
