import {enemyBaseStats} from './enemy-base-stats.mjs';
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.invuln=999;g.autoAim=false;return g;};
const only=(g,kind)=>{g.alive.length=0;g.room.enemies.length=0;return g.spawn(kind,{x:g.player.x+150,y:g.player.y});};

test('Flaming Hopper, Grilled Clotty and Spider use entities2 baseHP and the 0.8 radius scale',()=>{
  assert.deepEqual(enemyBaseStats('flamingHopper'),{hp:20,speed:25,r:10.4,xp:4});
  assert.deepEqual(enemyBaseStats('grilledClotty'),{hp:20,speed:22,r:10.4,xp:4});
  assert.deepEqual(enemyBaseStats('spider'),{hp:6.5,speed:55,r:10.4,xp:2});
  for(const k of ['flamingHopper','grilledClotty','spider'])assert.ok(Math.abs(ENEMIES[k].r-13*0.8)<1e-9,`${k} radius`);
});

test('Flaming Hopper hops and Grilled Clotty fires its four-way spray',()=>{
  const g1=fresh();const hop=only(g1,'flamingHopper');let jumped=false;
  for(let i=0;i<300;i++){g1.step(1/60,{});if(hop.state==='jump')jumped=true;}
  assert.equal(jumped,true,'Flaming Hopper enters the hopper jump state');

  const g2=fresh();only(g2,'grilledClotty');let spawned=0,last=0;
  for(let i=0;i<240;i++){g2.step(1/60,{});if(g2.hostile.length>last)spawned+=g2.hostile.length-last;last=g2.hostile.length;}
  assert.ok(spawned>=4,`Grilled Clotty fires a four-way spray (spawned ${spawned})`);
  assert.ok(data.actors.grilledClotty.animations.Attack,'Attack animation exists for the spray state');
});

test('Spider walks with its own Walk/Death animations and dies normally',()=>{
  const g=fresh();const spider=only(g,'spider');
  const x0=spider.x;
  for(let i=0;i<120;i++)g.step(1/60,{});
  assert.ok(Math.abs(spider.x-x0)>5,'Spider chases on foot');
  assert.ok(data.actors.spider.animations.Walk&&data.actors.spider.animations.Death,'Walk/Death animations');
  g.damageEnemy(spider,999,'test');
  assert.ok(spider.deathDuration>0,'death duration comes from the Death animation');
});
