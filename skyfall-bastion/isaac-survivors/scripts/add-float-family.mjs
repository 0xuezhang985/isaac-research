import fs from 'node:fs';
// Native evidence (pseudocode/0061b8c0.c): the float family picks "FloatChase" when its target flag is set and "Float"
// otherwise, and lerps a speed factor toward 0.5 (float) or 1.0 (chase) with 0.15 per tick.
let b = fs.readFileSync('enemy-behaviors.js', 'utf8');
if (!b.includes('deriveFloatFamily')) {
  b += `
// Float family (0x61b8c0): Float while drifting, FloatChase when it has a target, with a speed factor lerped toward 0.5 or
// 1.0 at 0.15 per tick. Chase range is the demo adapter; the factor values come from the recovered function.
export const FLOAT_TUNING = Object.freeze({ floatFactor: 0.5, chaseFactor: 1.0, lerp: 0.15, chaseRange: 200 });
export function deriveFloatFamily(actors){
  const out=new Set();
  for(const [kind,actor] of Object.entries(actors||{})){
    const names=actor?.animations||{};
    if(names.Float&&names.FloatChase)out.add(kind);
  }
  return out;
}
export function stepFloat(e,{dt,player,clear,dist}){
  const chasing=clear&&dist<FLOAT_TUNING.chaseRange;
  const target=chasing?FLOAT_TUNING.chaseFactor:FLOAT_TUNING.floatFactor;
  e.floatFactor=(target-e.floatFactor)*FLOAT_TUNING.lerp+e.floatFactor;
  e.animation=chasing?'FloatChase':'Float';
  return e.floatFactor;
}
`;
  fs.writeFileSync('enemy-behaviors.js', b, 'utf8');
  console.log('float family added:', b.includes('deriveFloatFamily'));
}

let g = fs.readFileSync('game.js', 'utf8');
const m = g.match(/import \{([^}]*)\} from '\.\/enemy-behaviors\.js';/);
if (!m) throw new Error('import missing');
if (!m[1].includes('deriveFloatFamily')) {
  g = g.replace(m[0], 'import {' + m[1].trim() + ',deriveFloatFamily,stepFloat,FLOAT_TUNING} from \'./enemy-behaviors.js\';');
}
if (!g.includes('this.floatFamily=')) {
  g = g.replace('this.eyeCycle=deriveEyeCycle(data.actors);', 'this.eyeCycle=deriveEyeCycle(data.actors);\n    this.floatFamily=deriveFloatFamily(data.actors);');
}
const anchor = 'const statusScale=e.stun>0?0:(e.slow>0?.4:1);';
if (!g.includes(anchor)) throw new Error('statusScale anchor missing');
if (!g.includes('stepFloat(e')) {
  g = g.replace(anchor, anchor + "\n      // 0x61b8c0: float/chase animation and speed factor.\n      if(this.floatFamily.has(e.kind)){const f=stepFloat(e,{dt,player:aim,clear,dist:d});e.speedFactor=f;const fk=stepFloat(e,{dt,player:aim,clear,dist:d});void fk;}".replace('const fk=stepFloat(e,{dt,player:aim,clear,dist:d});void fk;', ''));
  fs.writeFileSync('game.js', g, 'utf8');
}
const gout = fs.readFileSync('game.js', 'utf8');
console.log('game wiring:', gout.includes('this.floatFamily.has(e.kind)'), '| speedFactor used?', gout.includes('e.speedFactor'));

let r = fs.readFileSync('render.js', 'utf8');
r = r.replace(',deriveEyeRest} from \'./enemy-behaviors.js\';', ',deriveEyeRest,deriveFloatFamily} from \'./enemy-behaviors.js\';');
if (!r.includes('this.floatFamily=')) {
  r = r.replace('this.eyeRest=deriveEyeRest(this.data.actors);', 'this.eyeRest=deriveEyeRest(this.data.actors);this.floatFamily=deriveFloatFamily(this.data.actors);');
}
const anchor2 = 'if(this.eyeRest.has(e.kind)&&e.state!==\'attack\')anim=\'Eye Opened\';';
if (!r.includes('this.floatFamily.has(e.kind)')) {
  r = r.replace(anchor2, anchor2 + "\n    if(this.floatFamily.has(e.kind))anim=e.animation||'Float';");
  fs.writeFileSync('render.js', r, 'utf8');
}
console.log('render wiring:', fs.readFileSync('render.js', 'utf8').includes('anim=e.animation||\'Float\''));
