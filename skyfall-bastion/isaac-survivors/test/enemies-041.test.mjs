import {enemyBaseStats} from './enemy-base-stats.mjs';
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.invuln=999;g.autoAim=false;return g;};
const only=(g,kind)=>{g.alive.length=0;g.room.enemies.length=0;return g.spawn(kind,{x:g.player.x+150,y:g.player.y});};

test('I.Blob, Level 2 Spider and Eggy use entities2 baseHP and the 0.8 radius scale',()=>{
  assert.deepEqual(enemyBaseStats('iBlob'),{hp:15,speed:25,r:10.4,xp:3});
  assert.deepEqual(enemyBaseStats('level2Spider'),{hp:13,speed:50,r:10.4,xp:3});
  assert.deepEqual(enemyBaseStats('eggy'),{hp:20,speed:25,r:10.4,xp:4});
  for(const k of ['iBlob','level2Spider','eggy'])assert.ok(Math.abs(ENEMIES[k].r-13*0.8)<1e-9,`${k} radius`);
});

test('their own animation sets fit the branch each one uses',()=>{
  assert.ok(data.actors.iBlob.animations.Attack&&data.actors.iBlob.animations.Hop,'I.Blob Attack/Hop');
  assert.ok(data.actors.level2Spider.animations.InAir&&data.actors.level2Spider.animations.Walk,'Level 2 Spider InAir/Walk');
  assert.ok(data.actors.eggy.animations.Hop&&data.actors.eggy.animations.Die,'Eggy Hop/Die');
});

test('I.Blob sprays, the Level 2 Spider jumps and Eggy hops',()=>{
  const g=fresh();only(g,'iBlob');let spawned=0,last=0;
  for(let i=0;i<240;i++){g.step(1/60,{});if(g.hostile.length>last)spawned+=g.hostile.length-last;last=g.hostile.length;}
  assert.ok(spawned>=4,`I.Blob fires its spray (spawned ${spawned})`);
  for(const kind of ['level2Spider','eggy']){
    const g2=fresh();const e=only(g2,kind);let jumped=false;
    for(let i=0;i<300;i++){g2.step(1/60,{});if(e.state==='jump')jumped=true;}
    assert.equal(jumped,true,`${kind} enters the jump state`);
  }
});
