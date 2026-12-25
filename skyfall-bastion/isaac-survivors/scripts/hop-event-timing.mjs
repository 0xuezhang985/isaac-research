import fs from 'node:fs';
// Hop timing from the Jump animation: the Jump event marks take-off and the Land event marks touchdown, so the air time and the
// cycle come from the actor instead of the single 0.7 s constant shared by every hopping kind.
let b = fs.readFileSync('enemy-behaviors.js', 'utf8');
if (!b.includes('hopTiming')) {
  b += `
// Take-off and touchdown frames for hopping kinds.
export function hopTiming(actor){
  const jump=actor?.animations?.Jump, fps=actor?.fps||30;
  if(!jump)return null;
  const takeoff=jump.events?.find(e=>actor.eventNames?.[e.EventId]==='Jump');
  const land=jump.events?.find(e=>actor.eventNames?.[e.EventId]==='Land');
  if(!Number.isInteger(takeoff?.AtFrame)||!Number.isInteger(land?.AtFrame))return null;
  return {
    takeoff:takeoff.AtFrame/fps,
    land:land.AtFrame/fps,
    air:(land.AtFrame-takeoff.AtFrame)/fps,
    cycle:jump.length/fps
  };
}
`;
  fs.writeFileSync('enemy-behaviors.js', b, 'utf8');
  console.log('hopTiming added');
}

let g = fs.readFileSync('game.js', 'utf8');
const m = g.match(/import \{([^}]*)\} from '\.\/enemy-behaviors\.js';/);
if (!m) throw new Error('import missing');
if (!m[1].includes('hopTiming')) g = g.replace(m[0], 'import {' + m[1].trim() + ',hopTiming} from \'./enemy-behaviors.js\';');

// Cache at spawn for hopping kinds.
if (!g.includes('e.hopTiming=')) {
  const anchor = "if(this.shooters.has(kind))e.shootTiming=shootTiming(this.data.actors[kind]);";
  if (!g.includes(anchor)) throw new Error('spawn cache anchor missing');
  g = g.replace(anchor, anchor + "if(this.airHoppers.has(kind)||this.bigJumpers?.has?.(kind))e.hopTiming=hopTiming(this.data.actors[kind]);");
}

const oldMove = "if(e.state==='jump'){const t=clamp(e.stateTime/.7,0,1),nx=e.from.x+(e.to.x-e.from.x)*t,ny=e.from.y+(e.to.y-e.from.y)*t;this.move(e,nx-e.x,ny-e.y);e.lift=Math.sin(t*Math.PI)*24;if(t>=1){e.state='walk';e.timer=1.2;e.lift=0;}}";
if (!g.includes(oldMove)) throw new Error('hop move line missing');
const newMove = "if(e.state==='jump'){const air=e.hopTiming?e.hopTiming.air:.7;const t=clamp(e.stateTime/air,0,1),nx=e.from.x+(e.to.x-e.from.x)*t,ny=e.from.y+(e.to.y-e.from.y)*t;this.move(e,nx-e.x,ny-e.y);e.lift=Math.sin(t*Math.PI)*24;if(t>=1){e.state='walk';e.timer=e.hopTiming?Math.max(.2,e.hopTiming.cycle-e.hopTiming.air):1.2;e.lift=0;}}";
g = g.replace(oldMove, newMove);
fs.writeFileSync('game.js', g, 'utf8');
const out = fs.readFileSync('game.js', 'utf8');
console.log('hop timing wired:', out.includes('e.hopTiming?e.hopTiming.air:.7'), '| cache:', out.includes('e.hopTiming=hopTiming'));
