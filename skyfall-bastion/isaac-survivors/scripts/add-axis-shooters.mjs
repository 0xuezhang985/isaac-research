import fs from 'node:fs';
// Axis shooters: the fatty family has AttackHori/AttackVert with Target(15), Shoot(21), Stop(28) events. The demo animates
// those attacks but never fires, because the shot lives in the Attack animation rather than a Shoot animation.
let b = fs.readFileSync('enemy-behaviors.js', 'utf8');
if (!b.includes('axisShootTiming')) {
  b += `
// Axis-shooter timing from the AttackHori/AttackVert events.
export function axisShootTiming(actor){
  const anim=actor?.animations?.AttackHori||actor?.animations?.AttackVert, fps=actor?.fps||30;
  if(!anim)return null;
  const at=name=>anim.events?.find(e=>actor.eventNames?.[e.EventId]===name);
  const shoot=at('Shoot');
  if(!Number.isInteger(shoot?.AtFrame))return null;
  return {target:(at('Target')?.AtFrame??0)/fps,shoot:shoot.AtFrame/fps,stop:at('Stop')?.AtFrame?at('Stop').AtFrame/fps:anim.length/fps,length:anim.length/fps};
}
export function deriveAxisShooters(actors){
  const out=new Map();
  for(const [kind,actor] of Object.entries(actors||{})){
    const t=axisShootTiming(actor);
    if(t)out.set(kind,t);
  }
  return out;
}
`;
  fs.writeFileSync('enemy-behaviors.js', b, 'utf8');
  console.log('axis shooters added');
}

let g = fs.readFileSync('game.js', 'utf8');
const m = g.match(/import \{([^}]*)\} from '\.\/enemy-behaviors\.js';/);
if (!m) throw new Error('import missing');
if (!m[1].includes('deriveAxisShooters')) g = g.replace(m[0], 'import {' + m[1].trim() + ',deriveAxisShooters} from \'./enemy-behaviors.js\';');
if (!g.includes('this.axisShooters=')) {
  g = g.replace('this.eyeCycle=deriveEyeCycle(data.actors);', 'this.eyeCycle=deriveEyeCycle(data.actors);\n    this.axisShooters=deriveAxisShooters(data.actors);');
}

const anchor = "      // 0.78.0: blackMaw charge.";
if (!g.includes(anchor)) throw new Error('charge anchor missing');
if (!g.includes('axisShooters.has(e.kind)')) {
  const block = "      // The fatty family fires from the Attack animation (Target 15, Shoot 21, Stop 28).\r\n      if(!this.qaBehavioursOff&&this.axisShooters.has(e.kind)&&e.stun<=0){\r\n        const t=this.axisShooters.get(e.kind);\r\n        if(e.state==='attack'&&e.stateTime>t.stop)e.state='walk';\r\n        if(e.state!=='attack'&&e.timer<=0&&clear&&d<SHOOTER_ATTACK.range){e.state='attack';e.stateTime=0;e.timer=t.length+SHOOTER_ATTACK.rest;e.firedThisShot=false;e.attackAxis=Math.abs(dx)>Math.abs(dy)?'Hori':'Vert';}\r\n        if(e.state==='attack'&&!e.firedThisShot&&e.stateTime>=t.shoot){e.firedThisShot=true;this.enemyShot(e,a,SHOOTER_ATTACK.shotSpeed);}\r\n      }\r\n";
  g = g.replace(anchor, block + anchor);
  fs.writeFileSync('game.js', g, 'utf8');
}
const out = fs.readFileSync('game.js', 'utf8');
console.log('wired:', out.includes('axisShooters.has(e.kind)'));
