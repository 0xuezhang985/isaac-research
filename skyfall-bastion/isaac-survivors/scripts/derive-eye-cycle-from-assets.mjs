import fs from 'node:fs';
// Replace the hardcoded cycle durations with values derived from the actor itself: the open window is the Shoot animation
// length and the closed window is the CloseEyes animation length, both at the actor's fps. The native function at 0x4b1ee0 is
// event-driven (state 8 fires on the "Shoot" animation event, state 0x10 clamps to ClosedEyes), so frame lengths are the
// closest thing the assets actually carry; a documented fallback stays for actors without those animations.
let b = fs.readFileSync('enemy-behaviors.js', 'utf8');
const from = `// Eyes-closed turrets: kinds that own ClosedEyes (and Shoot). They alternate closed/open; only the open window may fire.
export const EYE_CYCLE = Object.freeze({ closed: 2.0, open: 1.2 });
export function deriveEyeCycle(actors){
  const out=new Map();
  for(const [kind,actor] of Object.entries(actors||{})){
    const names=actor?.animations||{};
    if(!names.ClosedEyes||!names.Shoot)continue;
    out.set(kind,{closed:'ClosedEyes',open:names.Idle?'Idle':'Shoot'});
  }
  return out;
}`;
const to = `// Eyes-closed turrets: kinds that own ClosedEyes (and Shoot). They alternate closed/open; only the open window may fire.
// Generated 0x4b1ee0 is event-driven: state 8 fires on the "Shoot" animation event and state 0x10 clamps to ClosedEyes, so the
// window lengths come from the actor's own animation lengths divided by its fps. EYE_CYCLE is only a fallback.
export const EYE_CYCLE = Object.freeze({ closed: 0.6, open: 1.0 });
export function deriveEyeCycle(actors){
  const out=new Map();
  for(const [kind,actor] of Object.entries(actors||{})){
    const names=actor?.animations||{};
    if(!names.ClosedEyes||!names.Shoot)continue;
    const fps=actor.fps||30;
    const closed=names.CloseEyes?.len?names.CloseEyes.len/fps:EYE_CYCLE.closed;
    const open=names.Shoot?.len?names.Shoot.len/fps:EYE_CYCLE.open;
    out.set(kind,{closed:'ClosedEyes',open:names.Idle?'Idle':'Shoot',closedSeconds:closed,openSeconds:open});
  }
  return out;
}`;
if (!b.includes(from)) throw new Error('eye cycle block not found');
b = b.replace(from, to);
fs.writeFileSync('enemy-behaviors.js', b, 'utf8');
console.log('cycle derived from assets:', b.includes('closedSeconds'));

let g = fs.readFileSync('game.js', 'utf8');
g = g.replace("e.cycleT=e.cycleOpen?EYE_CYCLE.open:EYE_CYCLE.closed;",
  "e.cycleT=e.cycleOpen?(this.eyeCycle.get(e.kind).openSeconds??EYE_CYCLE.open):(this.eyeCycle.get(e.kind).closedSeconds??EYE_CYCLE.closed);");
fs.writeFileSync('game.js', g, 'utf8');
console.log('game uses derived seconds:', g.includes('openSeconds'));
