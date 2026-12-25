import fs from 'node:fs';
// The egg's Crack animation carries a Spawn event at frame 11 of 16 (30 fps), which is the hatch moment. Use it instead of the
// 1.0 s crack plus 3.0 s hatch adapters.
let b = fs.readFileSync('enemy-behaviors.js', 'utf8');
b = b.replace("export const EGG_HATCH = Object.freeze({ crack: 1.0, hatch: 3.0, child: 'spider' });",
  `export const EGG_HATCH = Object.freeze({ child: 'spider' });
// Hatch timing from the actor itself: the Crack animation's Spawn event marks the frame that spawns the child.
export function eggTiming(actor){
  const crack=actor?.animations?.Crack, fps=actor?.fps||30;
  const event=crack?.events?.find(e=>actor.eventNames?.[e.EventId]==='Spawn');
  if(!crack||!Number.isInteger(event?.AtFrame))return null;
  return {crackStart:0,crackFrame:event.AtFrame,hatch:event.AtFrame/fps,crackEnd:crack.length/fps};
}`);
fs.writeFileSync('enemy-behaviors.js', b, 'utf8');
console.log('eggTiming:', fs.readFileSync('enemy-behaviors.js', 'utf8').includes('eggTiming'));

let g = fs.readFileSync('game.js', 'utf8');
const m = g.match(/import \{([^}]*)\} from '\.\/enemy-behaviors\.js';/);
if (!m) throw new Error('import missing');
if (!m[1].includes('eggTiming')) g = g.replace(m[0], 'import {' + m[1].trim() + ',eggTiming} from \'./enemy-behaviors.js\';');

const old = "if(e.kind==='egg'){e.hatchT=(e.hatchT??EGG_HATCH.hatch)-dt;e.animation=e.hatchT<=EGG_HATCH.crack?'Crack':'Idle';if(e.hatchT<=0){this.spawn(EGG_HATCH.child,{x:e.x,y:e.y+6},room);e.hp=0;}}";
if (!g.includes(old)) throw new Error('egg hook not found in expected form');
const next = "if(e.kind==='egg'){const t=eggTiming(this.data.actors.egg);if(t){e.hatchT=(e.hatchT??t.hatch)-dt;e.animation='Crack';if(e.hatchT<=0){this.spawn(EGG_HATCH.child,{x:e.x,y:e.y+6},room);e.hp=0;}}else{e.hatchT=(e.hatchT??3)-dt;e.animation=e.hatchT<=1?'Crack':'Idle';if(e.hatchT<=0){this.spawn(EGG_HATCH.child,{x:e.x,y:e.y+6},room);e.hp=0;}}}";
g = g.replace(old, next);
fs.writeFileSync('game.js', g, 'utf8');
console.log('game uses eggTiming:', fs.readFileSync('game.js', 'utf8').includes('eggTiming(this.data.actors.egg)'));
