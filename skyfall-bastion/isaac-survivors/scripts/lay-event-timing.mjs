import fs from 'node:fs';
// The lay moment is an animation event too: babyLongLegs' "Lay Egg" is 45 frames at 30 fps with a "Lay" event at frame 26
// (and 45/30 = 1.5 s matches the 0x3fc00000 constant the native branch writes). So the layer plays the animation and lays at
// the event instead of running a hand-tuned timer.
let b = fs.readFileSync('enemy-behaviors.js', 'utf8');
const from = `export const EGG_LAYING = Object.freeze({ delay: 3.5, cap: 3, child: 'egg' });`;
const to = `export const EGG_LAYING = Object.freeze({ child: 'egg' });
// Lay timing from the actor: the "Lay Egg" animation's Lay event marks the frame that spawns the egg.
export function layTiming(actor){
  const anim=actor?.animations?.['Lay Egg'], fps=actor?.fps||30;
  const event=anim?.events?.find(e=>actor.eventNames?.[e.EventId]==='Lay');
  if(!anim||!Number.isInteger(event?.AtFrame))return null;
  return {cycle:anim.length/fps,layFrame:event.AtFrame,lay:event.AtFrame/fps};
}`;
if (!b.includes(from)) throw new Error('EGG_LAYING declaration not found');
b = b.replace(from, to);
fs.writeFileSync('enemy-behaviors.js', b, 'utf8');
console.log('layTiming added:', b.includes('layTiming'));

let g = fs.readFileSync('game.js', 'utf8');
const m = g.match(/import \{([^}]*)\} from '\.\/enemy-behaviors\.js';/);
if (!m) throw new Error('import missing');
if (!m[1].includes('layTiming')) g = g.replace(m[0], 'import {' + m[1].trim() + ',layTiming} from \'./enemy-behaviors.js\';');
const old = "if(this.eggLayers.has(e.kind)){e.eggT=(e.eggT??EGG_LAYING.delay)-dt;if(e.eggT<=0&&(e.eggCount??0)<EGG_LAYING.cap){e.eggT=EGG_LAYING.delay;e.eggCount=(e.eggCount??0)+1;this.spawn(EGG_LAYING.child,{x:e.x,y:e.y+6},room);}}";
if (!g.includes(old)) throw new Error('layer hook not found');
const next = "if(this.eggLayers.has(e.kind)){const t=layTiming(this.data.actors[e.kind]);if(t){e.eggT=(e.eggT??t.cycle)-dt;e.animation='Lay Egg';if(e.eggT<=t.cycle-t.lay&&!e.laidThisCycle){e.laidThisCycle=true;if(this.spawn(EGG_LAYING.child,{x:e.x,y:e.y+6},room))e.eggCount=(e.eggCount??0)+1;}if(e.eggT<=0){e.eggT=t.cycle;e.laidThisCycle=false;}}else{e.eggT=(e.eggT??3.5)-dt;if(e.eggT<=0){if(this.spawn(EGG_LAYING.child,{x:e.x,y:e.y+6},room))e.eggCount=(e.eggCount??0)+1;e.eggT=3.5;}}}";
g = g.replace(old, next);
fs.writeFileSync('game.js', g, 'utf8');
const gout = fs.readFileSync('game.js', 'utf8');
console.log('game uses layTiming:', gout.includes('layTiming(this.data.actors[e.kind])'));
