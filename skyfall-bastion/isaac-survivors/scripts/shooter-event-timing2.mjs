import fs from 'node:fs';
// The file mixes \r\r and \n, so the literal match failed. Replace by regex on the two statements.
const path = 'game.js';
let g = fs.readFileSync(path, 'utf8');

if (!g.includes('e.firedThisShot')) {
  g = g.replace(/if\(e\.state==='attack'&&e\.stateTime>SHOOTER_ATTACK\.anim\)e\.state='walk';/,
    "const timing=e.shootTiming;const animLength=timing?timing.length:SHOOTER_ATTACK.anim;if(e.state==='attack'&&e.stateTime>animLength)e.state='walk';");
  g = g.replace(/if\(e\.state!=='attack'&&e\.timer<=0&&clear&&d<SHOOTER_ATTACK\.range\)\{[\s\S]*?this\.enemyShot\(e,a,SHOOTER_ATTACK\.shotSpeed\);\s*\}/,
    "if(e.state!=='attack'&&e.timer<=0&&clear&&d<SHOOTER_ATTACK.range){e.state='attack';e.stateTime=0;e.timer=SHOOTER_ATTACK.rest;e.firedThisShot=false;}\r\n        if(e.state==='attack'&&!e.firedThisShot&&e.stateTime>=(timing?timing.fire:0)){e.firedThisShot=true;this.enemyShot(e,a,SHOOTER_ATTACK.shotSpeed);}");
  fs.writeFileSync(path, g, 'utf8');
}
const out = fs.readFileSync(path, 'utf8');
console.log('event firing:', out.includes('e.firedThisShot'), '| cache:', out.includes('e.shootTiming=shootTiming'));
