import {enemyBaseStats} from './enemy-base-stats.mjs';
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.invuln=999;g.autoAim=false;return g;};
const only=(g,kind)=>{g.alive.length=0;g.room.enemies.length=0;return g.spawn(kind,{x:g.player.x+150,y:g.player.y});};

test('Tainted Hopper, Wall Creep and Wrath use entities2 baseHP and their own radius, and Wrath carries its native boss flag',()=>{
  assert.deepEqual(enemyBaseStats('taintedHopper'),{hp:80,speed:25,r:14.4,xp:10});
  assert.deepEqual(enemyBaseStats('wallCreep'),{hp:10,speed:40,r:10.4,xp:2});
  assert.deepEqual(enemyBaseStats('wrath'),{hp:60,boss:true,speed:45,r:10.4,xp:8});
  assert.ok(Math.abs(ENEMIES.taintedHopper.r-18*0.8)<1e-9,'Tainted Hopper uses its own radius 18');
});

test('their animation sets fit the branch each one uses',()=>{
  assert.ok(data.actors.taintedHopper.animations.Hop&&data.actors.taintedHopper.animations.Hop2,'Tainted Hopper Hop/Hop2');
  assert.ok(data.actors.wallCreep.animations.Walk,'Wall Creep Walk');
  assert.ok(data.actors.wrath.animations.WalkHori&&data.actors.wrath.animations.Death,'Wrath WalkHori/Death');
});

test('the Tainted Hopper hops while Wall Creep and Wrath walk in',()=>{
  const g=fresh();const hop=only(g,'taintedHopper');let jumped=false;
  for(let i=0;i<300;i++){g.step(1/60,{});if(hop.state==='jump')jumped=true;}
  assert.equal(jumped,true,'Tainted Hopper enters the jump state');
  for(const kind of ['wallCreep','wrath']){
    const g2=fresh();const e=only(g2,kind);const x0=e.x;
    for(let i=0;i<120;i++)g2.step(1/60,{});
    assert.ok(Math.abs(e.x-x0)>5,`${kind} walks`);
  }
});
