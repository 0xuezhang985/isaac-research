import fs from 'node:fs';
// Worm family evidence (0x... census): during DigOut, PreShoot fires at frame 30 and Shoot at frame 38. Their DigOut animation is
// 61-91 frames, so the current fixed 0.4 s dig-out is far too short and they never fire at all.
let b = fs.readFileSync('enemy-behaviors.js', 'utf8');
if (!b.includes('digTiming')) {
  b += `
// Dig timing and the telegraphed shot for burrowing worms.
export function digTiming(actor){
  const out=actor?.animations?.DigOut, din=actor?.animations?.DigIn, fps=actor?.fps||30;
  if(!out||!din)return null;
  const at=name=>out.events?.find(e=>actor.eventNames?.[e.EventId]===name);
  const pre=at('PreShoot'), shoot=at('Shoot');
  return {
    digIn:din.length/fps,
    digOut:out.length/fps,
    preShoot:Number.isInteger(pre?.AtFrame)?pre.AtFrame/fps:null,
    shoot:Number.isInteger(shoot?.AtFrame)?shoot.AtFrame/fps:null
  };
}
`;
  fs.writeFileSync('enemy-behaviors.js', b, 'utf8');
  console.log('digTiming added');
}

let g = fs.readFileSync('game.js', 'utf8');
const m = g.match(/import \{([^}]*)\} from '\.\/enemy-behaviors\.js';/);
if (!m) throw new Error('import missing');
if (!m[1].includes('digTiming')) g = g.replace(m[0], 'import {' + m[1].trim() + ',digTiming} from \'./enemy-behaviors.js\';');
if (!g.includes('e.digTiming=')) {
  g = g.replace('e.hopTiming=hopTiming(this.data.actors[kind]);',
    'e.hopTiming=hopTiming(this.data.actors[kind]);e.digTiming=digTiming(this.data.actors[kind]);');
}

const oldBlock = `      if(BURROWING.has(e.kind)){
      e.burrowT=(e.burrowT??2.5)-enemyDt;
      if(e.burrowPhase==='walk'&&e.burrowT<=0){e.burrowPhase='digIn';e.burrowT=.4;}
      else if(e.burrowPhase==='digIn'&&e.burrowT<=0){e.burrowPhase='buried';e.burrowT=1.2;}
      else if(e.burrowPhase==='buried'&&e.burrowT<=0){e.burrowPhase='digOut';e.burrowT=.4;}
      else if(e.burrowPhase==='digOut'&&e.burrowT<=0){e.burrowPhase='walk';e.burrowT=3.2;}
      if(e.burrowPhase==='digIn'||e.burrowPhase==='digOut')speed=0;
      if(e.burrowPhase==='buried')speed*=1.7;
    }`;
if (!g.includes(oldBlock)) throw new Error('burrow block not in expected form');
const newBlock = `      if(BURROWING.has(e.kind)){
      const dig=e.digTiming;
      const digIn=dig?dig.digIn:.4, digOut=dig?dig.digOut:.4;
      e.burrowT=(e.burrowT??2.5)-enemyDt;
      if(e.burrowPhase==='walk'&&e.burrowT<=0){e.burrowPhase='digIn';e.burrowT=digIn;e.shotThisDig=false;}
      else if(e.burrowPhase==='digIn'&&e.burrowT<=0){e.burrowPhase='buried';e.burrowT=1.2;}
      else if(e.burrowPhase==='buried'&&e.burrowT<=0){e.burrowPhase='digOut';e.burrowT=digOut;e.shotThisDig=false;}
      else if(e.burrowPhase==='digOut'&&e.burrowT<=0){e.burrowPhase='walk';e.burrowT=3.2;}
      if(e.burrowPhase==='digIn'||e.burrowPhase==='digOut')speed=0;
      if(e.burrowPhase==='buried')speed*=1.7;
      // The DigOut animation carries the telegraph and the shot: PreShoot at frame 30, Shoot at frame 38.
      if(dig&&e.burrowPhase==='digOut'&&!e.shotThisDig&&dig.shoot!==null&&digOut-e.burrowT>=dig.shoot){
        e.shotThisDig=true;this.enemyShot(e,Math.atan2(this.player.y-e.y,this.player.x-e.x),SHOOTER_ATTACK.shotSpeed);
      }
    }`;
g = g.replace(oldBlock, newBlock);
fs.writeFileSync('game.js', g, 'utf8');
const out = fs.readFileSync('game.js', 'utf8');
console.log('dig wired:', out.includes('e.digTiming=digTiming'), '| shot:', out.includes('shotThisDig'));
