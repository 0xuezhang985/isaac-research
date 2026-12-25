import {enemyBaseStats} from './enemy-base-stats.mjs';
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.invuln=999;g.autoAim=false;return g;};
const only=(g,kind)=>{g.alive.length=0;g.room.enemies.length=0;return g.spawn(kind,{x:g.player.x+150,y:g.player.y});};

test('the Maw family uses entities2 baseHP and each variant its own radius',()=>{
  assert.deepEqual(enemyBaseStats('maw'),{hp:20,speed:0,r:10.4,xp:3});
  assert.deepEqual(enemyBaseStats('redMaw'),{hp:20,speed:0,r:10.4,xp:3});
  assert.deepEqual(enemyBaseStats('blackMaw'),{hp:20,speed:40,r:16,xp:4});
  assert.ok(Math.abs(ENEMIES.blackMaw.r-20*0.8)<1e-9,'Black Maw uses its own radius 20');
});

test('maws stand still and shoot, Black Maw walks on its Walk frames',()=>{
  assert.ok(data.actors.maw.animations.Shoot&&data.actors.blackMaw.animations.Walk,'Maw Shoot / Black Maw Walk');
  const g=fresh();const maw=only(g,'maw');const x0=maw.x;let shots=0,last=0;
  for(let i=0;i<240;i++){g.step(1/60,{});if(g.hostile.length>last)shots+=g.hostile.length-last;last=g.hostile.length;}
  assert.ok(Math.abs(maw.x-x0)<.01,'the Maw does not move');
  assert.ok(shots>=1,`the Maw fires (${shots})`);
  const g2=fresh();const black=only(g2,'blackMaw');const bx=black.x;
  for(let i=0;i<120;i++)g2.step(1/60,{});
  assert.ok(Math.abs(black.x-bx)>5,'Black Maw walks toward the player');
});
