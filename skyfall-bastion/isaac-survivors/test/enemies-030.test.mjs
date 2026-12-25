import {enemyBaseStats} from './enemy-base-stats.mjs';
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.invuln=999;g.autoAim=false;return g;};
const only=(g,kind)=>{g.alive.length=0;g.room.enemies.length=0;const e=g.spawn(kind,{x:g.player.x+150,y:g.player.y});return e;};

test('Clot, Leaper and Super Pooter use entities2 baseHP, radius and contact damage',()=>{
  assert.deepEqual(enemyBaseStats('clot'),{hp:15,speed:25,r:10.4,xp:3});
  assert.deepEqual(enemyBaseStats('leaper'),{hp:25,speed:25,r:10.4,xp:4});
  assert.deepEqual(enemyBaseStats('superPooter'),{hp:8,speed:26,r:13.6,xp:3,contactDamage:0});
  assert.ok(Math.abs(ENEMIES.clot.r-13*0.8)<1e-9);
  assert.ok(Math.abs(ENEMIES.leaper.r-13*0.8)<1e-9);
  assert.ok(Math.abs(ENEMIES.superPooter.r-17*0.8)<1e-9);
});

test('Clot uses the legacy hop while Leaper moved to the BigJump state machine',()=>{
  // 0.73.0: leaper ships BigJumpUp/BigJumpDown, so it is driven by the BigJump phases instead of this hop.
  for(const kind of ['clot']){
    const g=fresh();const e=only(g,kind);
    let jumped=false,movedBefore=e.x;
    // The hopper branch waits out its 1.2 s walk timer before the first jump, so give it the full cycle.
    for(let i=0;i<300;i++){g.step(1/60,{});if(e.state==='jump')jumped=true;}
    assert.equal(jumped,true,`${kind} enters its jump state`);
    assert.ok(Math.abs(e.x-movedBefore)>10,`${kind} travels while jumping`);
  }
  {
    const g=fresh();const e=only(g,'leaper');let leapt=false;
    for(let i=0;i<300;i++){g.step(1/60,{});if(e.jumpPhase==='air')leapt=true;}
    assert.equal(leapt,true,'leaper leaps through the BigJump machine');
    assert.ok(data.actors.leaper.animations.BigJumpUp,'leaper has the BigJump animations the renderer now uses');
  }
});

test('Super Pooter flies and shoots through the pooter branch, with no contact damage',()=>{
  const g=fresh();const e=only(g,'superPooter');
  assert.equal(e.damage,0,'native collisionDamage 0');
  const before=g.hostile.length;
  for(let i=0;i<200;i++)g.step(1/60,{});
  assert.ok(g.hostile.length>before,`the pooter branch fires (${before} -> ${g.hostile.length})`);
  assert.ok(data.actors.superPooter.animations.Fly&&data.actors.superPooter.animations.Attack,'Fly/Attack present');
});
