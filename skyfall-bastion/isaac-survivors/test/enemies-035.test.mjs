import {enemyBaseStats} from './enemy-base-stats.mjs';
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.invuln=999;g.autoAim=false;return g;};
const only=(g,kind)=>{g.alive.length=0;g.room.enemies.length=0;return g.spawn(kind,{x:g.player.x+150,y:g.player.y});};

test('Swarm Spider, Tinted Rock Spider and Split Rage Creep use entities2 baseHP and the 0.8 radius scale',()=>{
  assert.deepEqual(enemyBaseStats('swarmSpider'),{hp:4.5,speed:50,r:10.4,xp:1});
  assert.deepEqual(enemyBaseStats('tintedSpider'),{hp:22,speed:50,r:10.4,xp:4});
  assert.deepEqual(enemyBaseStats('splitRageCreep'),{hp:16,speed:40,r:10.4,xp:3});
  for(const k of ['swarmSpider','tintedSpider','splitRageCreep'])assert.ok(Math.abs(ENEMIES[k].r-13*0.8)<1e-9,`${k} radius`);
});

test('the hop-only Swarm Spider uses the hopper branch, the others walk',()=>{
  assert.ok(data.actors.swarmSpider.animations.Hop&&data.actors.swarmSpider.animations.HopShort,'Swarm Spider has Hop/HopShort');
  assert.equal(data.actors.swarmSpider.animations.Walk,undefined,'Swarm Spider has no Walk frame');
  const g=fresh();const swarm=only(g,'swarmSpider');let jumped=false;
  for(let i=0;i<300;i++){g.step(1/60,{});if(swarm.state==='jump')jumped=true;}
  assert.equal(jumped,true,'Swarm Spider hops');
  for(const kind of ['tintedSpider','splitRageCreep']){
    const g2=fresh();const e=only(g2,kind);const x0=e.x;
    for(let i=0;i<120;i++)g2.step(1/60,{});
    assert.ok(Math.abs(e.x-x0)>5,`${kind} walks`);
  }
});
