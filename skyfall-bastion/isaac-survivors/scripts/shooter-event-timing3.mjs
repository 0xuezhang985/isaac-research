import fs from 'node:fs';
// Finish the event-driven shooter wiring with index-based surgery (the file mixes \r\r and \n, so literal matches fail).
const path = 'game.js';
let g = fs.readFileSync(path, 'utf8');

// 1. Cache the per-kind timing at spawn.
if (!g.includes('e.shootTiming=shootTiming')) {
  const anchor = "this.scaleEnemy(e);";
  const at = g.indexOf(anchor);
  if (at < 0) throw new Error('scaleEnemy call missing');
  g = g.slice(0, at + anchor.length) + "if(this.shooters.has(kind))e.shootTiming=shootTiming(this.data.actors[kind]);" + g.slice(at + anchor.length);
}

// 2. Replace the attack-start block with event-driven firing.
const startMarker = "if(e.state!=='attack'&&e.timer<=0&&clear&&d<SHOOTER_ATTACK.range";
const start = g.indexOf(startMarker);
if (start < 0) throw new Error('attack start marker missing');
const shotCall = "this.enemyShot(e,a,SHOOTER_ATTACK.shotSpeed);";
const shotAt = g.indexOf(shotCall, start);
if (shotAt < 0) throw new Error('shot call missing');
const closeAt = g.indexOf('}', shotAt + shotCall.length);
const block = g.slice(start, closeAt + 1);
const replacement = "if(e.state!=='attack'&&e.timer<=0&&clear&&d<SHOOTER_ATTACK.range&&(!this.eyeCycle.has(e.kind)||e.cycleOpen)){e.state='attack';e.stateTime=0;e.timer=SHOOTER_ATTACK.rest;e.firedThisShot=false;}\r\r        if(e.state==='attack'&&!e.firedThisShot&&e.stateTime>=(timing?timing.fire:0)){e.firedThisShot=true;this.enemyShot(e,a,SHOOTER_ATTACK.shotSpeed);}";
g = g.slice(0, start) + replacement + g.slice(closeAt + 1);
fs.writeFileSync(path, g, 'utf8');
const out = fs.readFileSync(path, 'utf8');
console.log('firing:', out.includes('e.firedThisShot'), '| cache:', out.includes('e.shootTiming=shootTiming'), '| replaced block chars:', block.length);
