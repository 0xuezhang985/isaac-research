import fs from 'node:fs';
// Grimace-family turrets really do close their eyes: give them a shared open/close cycle. The state names come from the
// animation set (ClosedEyes present), the durations are documented demo adapters.
let b = fs.readFileSync('enemy-behaviors.js', 'utf8');
if (!b.includes('deriveEyeCycle')) {
  b += `
// Eyes-closed turrets: kinds that own ClosedEyes (and Shoot). They alternate closed/open; only the open window may fire.
export const EYE_CYCLE = Object.freeze({ closed: 2.0, open: 1.2 });
export function deriveEyeCycle(actors){
  const out=new Map();
  for(const [kind,actor] of Object.entries(actors||{})){
    const names=actor?.animations||{};
    if(!names.ClosedEyes||!names.Shoot)continue;
    out.set(kind,{closed:'ClosedEyes',open:names.Idle?'Idle':'Shoot'});
  }
  return out;
}
`;
  fs.writeFileSync('enemy-behaviors.js', b, 'utf8');
  console.log('deriveEyeCycle added');
}

let g = fs.readFileSync('game.js', 'utf8');
const m = g.match(/import \{([^}]*)\} from '\.\/enemy-behaviors\.js';/);
if (!m) throw new Error('import missing');
if (!m[1].includes('deriveEyeCycle')) {
  g = g.replace(m[0], 'import {' + m[1].trim() + ',deriveEyeCycle,EYE_CYCLE} from \'./enemy-behaviors.js\';');
}
if (!g.includes('this.eyeCycle=')) {
  g = g.replace('this.hostFamily=deriveHostFamily(data.actors);', 'this.hostFamily=deriveHostFamily(data.actors);\n    this.eyeCycle=deriveEyeCycle(data.actors);');
}
// Advance the cycle and gate firing inside the shooter branch.
const gate = "if(!this.qaBehavioursOff&&this.shooters.has(e.kind)&&e.stun<=0){";
if (!g.includes(gate)) throw new Error('shooter gate missing');
if (!g.includes('e.cycleOpen')) {
  g = g.replace(gate, gate + "\n        if(this.eyeCycle.has(e.kind)){e.cycleT=(e.cycleT??0)-enemyDt;if(e.cycleT<=0){e.cycleOpen=!e.cycleOpen;e.cycleT=e.cycleOpen?EYE_CYCLE.open:EYE_CYCLE.closed;}e.cycleAnim=e.cycleOpen?this.eyeCycle.get(e.kind).open:this.eyeCycle.get(e.kind).closed;}");
  g = g.replace("if(e.state!=='attack'&&e.timer<=0&&clear&&d<SHOOTER_ATTACK.range){",
    "if(e.state!=='attack'&&e.timer<=0&&clear&&d<SHOOTER_ATTACK.range&&(!this.eyeCycle.has(e.kind)||e.cycleOpen)){");
}
fs.writeFileSync('game.js', g, 'utf8');
const gout = fs.readFileSync('game.js', 'utf8');
console.log('cycle wired:', gout.includes('this.eyeCycle=deriveEyeCycle'), '| gate:', gout.includes('e.cycleOpen'));

let r = fs.readFileSync('render.js', 'utf8');
if (!r.includes('this.eyeCycle')) {
  r = r.replace(",deriveFlyFrames,deriveHostFamily} from './enemy-behaviors.js';", ",deriveFlyFrames,deriveHostFamily,deriveEyeCycle} from './enemy-behaviors.js';");
  r = r.replace('this.hostFamily=deriveHostFamily(this.data.actors);', 'this.hostFamily=deriveHostFamily(this.data.actors);this.eyeCycle=deriveEyeCycle(this.data.actors);');
  const anchor = "if(!dead&&this.flyFrames.has(e.kind)";
  if (!r.includes(anchor)) throw new Error('render anchor missing');
  r = r.replace(anchor, "if(this.eyeCycle.has(e.kind)&&e.cycleAnim)anim=e.cycleAnim;\n    " + anchor);
  fs.writeFileSync('render.js', r, 'utf8');
}
console.log('render cycle:', fs.readFileSync('render.js', 'utf8').includes('e.cycleAnim'));
