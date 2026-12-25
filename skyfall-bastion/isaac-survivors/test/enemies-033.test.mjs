import {enemyBaseStats} from './enemy-base-stats.mjs';
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.invuln=999;g.autoAim=false;return g;};
const only=(g,kind)=>{g.alive.length=0;g.room.enemies.length=0;return g.spawn(kind,{x:g.player.x+150,y:g.player.y});};

test('Bony, Mega Clotty and Rage Creep use entities2 baseHP and the 0.8 radius scale',()=>{
  assert.deepEqual(enemyBaseStats('bony'),{hp:8,speed:45,r:10.4,xp:2});
  assert.deepEqual(enemyBaseStats('megaClotty'),{hp:20,speed:22,r:10.4,xp:4});
  assert.deepEqual(enemyBaseStats('rageCreep'),{hp:10,speed:40,r:10.4,xp:2});
  for(const k of ['bony','megaClotty','rageCreep'])assert.ok(Math.abs(ENEMIES[k].r-13*0.8)<1e-9,`${k} radius`);
});

test('the renderer has a real animation for each new kind',()=>{
  assert.ok(data.actors.bony.animations.WalkHori,'Bony walks on WalkHori');
  assert.ok(data.actors.megaClotty.animations.Attack&&data.actors.megaClotty.animations.Hop,'Mega Clotty carries Attack/Hop');
  assert.ok(data.actors.rageCreep.animations.Walk,'Rage Creep walks on Walk');
});

test('Mega Clotty sprays and the walkers chase and die normally',()=>{
  const g=fresh();only(g,'megaClotty');let spawned=0,last=0;
  for(let i=0;i<240;i++){g.step(1/60,{});if(g.hostile.length>last)spawned+=g.hostile.length-last;last=g.hostile.length;}
  assert.ok(spawned>=4,`Mega Clotty fires a four-way spray (spawned ${spawned})`);
  for(const kind of ['bony','rageCreep']){
    const g2=fresh();const e=only(g2,kind);const x0=e.x;
    for(let i=0;i<120;i++)g2.step(1/60,{});
    assert.ok(Math.abs(e.x-x0)>5,`${kind} chases on foot`);
    const kills=g2.kills;g2.damageEnemy(e,999,'test');
    assert.ok(g2.kills>kills,`${kind} counts as a kill`);
  }
});
