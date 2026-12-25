import fs from 'node:fs';
// Evidence from 0x522ef0: the Eye sets "Eye Open" as the wake-up transition, rests on "Eye Opened" and fires through
// "Shoot" (plus a "ShootOverlay" layer). It has no closed frame at all, so it must not join the closed/open cycle; it only
// needs the correct resting frame.
let b = fs.readFileSync('enemy-behaviors.js', 'utf8');
if (!b.includes('deriveEyeRest')) {
  b += `
// Kinds that rest on an explicit "Eye Opened" frame (generated 0x522ef0). They have no closed state, so the closed/open cycle
// must not claim them; the renderer just needs the right idle frame instead of the first animation in the file.
export function deriveEyeRest(actors){
  const out=new Set();
  for(const [kind,actor] of Object.entries(actors||{})) if(actor?.animations?.['Eye Opened'])out.add(kind);
  return out;
}
`;
  fs.writeFileSync('enemy-behaviors.js', b, 'utf8');
  console.log('deriveEyeRest added');
}

let r = fs.readFileSync('render.js', 'utf8');
r = r.replace(',deriveEyeCycle} from \'./enemy-behaviors.js\';', ',deriveEyeCycle,deriveEyeRest} from \'./enemy-behaviors.js\';');
if (!r.includes('this.eyeRest=')) {
  r = r.replace('this.eyeCycle=deriveEyeCycle(this.data.actors);', 'this.eyeCycle=deriveEyeCycle(this.data.actors);this.eyeRest=deriveEyeRest(this.data.actors);');
}
const anchor = 'if(this.eyeCycle.has(e.kind)&&e.cycleAnim)anim=e.cycleAnim;';
if (!r.includes(anchor)) throw new Error('cycle render line missing');
if (!r.includes("this.eyeRest.has(e.kind)")) {
  r = r.replace(anchor, anchor + "\n    if(this.eyeRest.has(e.kind)&&e.state!=='attack')anim='Eye Opened';");
  fs.writeFileSync('render.js', r, 'utf8');
}
console.log('render eye rest:', fs.readFileSync('render.js', 'utf8').includes("anim='Eye Opened'"));
