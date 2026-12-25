import fs from 'node:fs';
// Shooter cadence from the actor: every shooter kind carries a Shoot animation with a Shoot event frame. The old code fired at
// a fixed 20/30 s and ignored the per-kind frame (maw 4, stoneGrimace 9, boil 12, level2Horf 6, bishop 10, eye 11).
let b = fs.readFileSync('enemy-behaviors.js', 'utf8');
if (!b.includes('shootTiming')) {
  b += `
// Fire frame and animation length for a shooter, read from its Shoot animation event.
export function shootTiming(actor){
  const shoot=actor?.animations?.Shoot, fps=actor?.fps||30;
  const event=shoot?.events?.find(e=>actor.eventNames?.[e.EventId]==='Shoot');
  if(!shoot||!Number.isInteger(event?.AtFrame))return null;
  return {fire:event.AtFrame/fps,length:shoot.length/fps,frame:event.AtFrame};
}
`;
  fs.writeFileSync('enemy-behaviors.js', b, 'utf8');
  console.log('shootTiming added');
}

let g = fs.readFileSync('game.js', 'utf8');
const m = g.match(/import \{([^}]*)\} from '\.\/enemy-behaviors\.js';/);
if (!m) throw new Error('import missing');
if (!m[1].includes('shootTiming')) g = g.replace(m[0], 'import {' + m[1].trim() + ',shootTiming} from \'./enemy-behaviors.js\';');

// Cache the timing at spawn time.
if (!g.includes('e.shootTiming')) {
  g = g.replace('this.scaleEnemy(e);room.enemies.push(e);this.event(\'spawn\',e.x,e.y);return e;',
    'this.scaleEnemy(e);if(this.shooters.has(kind))e.shootTiming=shootTiming(this.data.actors[kind]);room.enemies.push(e);this.event(\'spawn\',e.x,e.y);return e;');
}

// Event-driven firing inside the shooter branch.
const old = `        if(e.state==='attack'&&e.stateTime>SHOOTER_ATTACK.anim)e.state='walk';
        if(e.state!=='attack'&&e.timer<=0&&clear&&d<SHOOTER_ATTACK.range){
          e.state='attack';e.stateTime=0;e.timer=SHOOTER_ATTACK.rest;
          this.enemyShot(e,a,SHOOTER_ATTACK.shotSpeed);
        }`;
if (!g.includes(old)) throw new Error('shooter firing block not found');
const next = `        const timing=e.shootTiming;
        const animLength=timing?timing.length:SHOOTER_ATTACK.anim;
        if(e.state==='attack'&&e.stateTime>animLength)e.state='walk';
        if(e.state!=='attack'&&e.timer<=0&&clear&&d<SHOOTER_ATTACK.range){
          e.state='attack';e.stateTime=0;e.timer=SHOOTER_ATTACK.rest;e.firedThisShot=false;
        }
        if(e.state==='attack'&&!e.firedThisShot&&e.stateTime>=(timing?timing.fire:0)){
          e.firedThisShot=true;this.enemyShot(e,a,SHOOTER_ATTACK.shotSpeed);
        }`;
g = g.replace(old, next);
fs.writeFileSync('game.js', g, 'utf8');
const gout = fs.readFileSync('game.js', 'utf8');
console.log('event firing:', gout.includes('e.firedThisShot'), '| spawn cache:', gout.includes('e.shootTiming=shootTiming'));
