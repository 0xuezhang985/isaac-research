import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ROCK_IDLE,ROCK_IDLE_TIMING} from '../enemy-behaviors.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=999;return g;};

test('the rock-idle set matches the actors that carry IdleRock',()=>{
  assert.deepEqual([...ROCK_IDLE].sort(),['coalSpider','rockSpider','tintedSpider']);
  for(const kind of ROCK_IDLE)assert.ok(Object.keys(data.actors[kind].animations).includes('IdleRock'),`${kind} carries IdleRock`);
  assert.ok(ROCK_IDLE_TIMING.rock>0&&ROCK_IDLE_TIMING.walk>0);
});

test('every rock-idle kind holds a still rock pose and then walks again',()=>{
  for(const kind of ROCK_IDLE){
    const g=fresh();const e=g.spawn(kind,{x:g.player.x+150,y:g.player.y});
    let rocked=false,movedWhileRock=0,walkedAfter=false;
    for(let i=0;i<600;i++){
      const before={x:e.x,y:e.y};
      g.step(1/60,{});
      if(e.rockPhase==='rock'){rocked=true;if(Math.hypot(e.x-before.x,e.y-before.y)>0.01)movedWhileRock++;}
      else if(rocked&&Math.hypot(e.x-before.x,e.y-before.y)>0.01)walkedAfter=true;
    }
    assert.ok(rocked,`${kind} entered the rock pose`);
    assert.equal(movedWhileRock,0,`${kind} does not move while a rock`);
    assert.ok(walkedAfter,`${kind} walks again afterwards`);
  }
});

test('a kind outside the set never enters the rock pose',()=>{
  const g=fresh();const e=g.spawn('spider',{x:g.player.x+150,y:g.player.y});
  for(let i=0;i<420;i++){g.step(1/60,{});assert.notEqual(e.rockPhase,'rock');}
});

test('the rock pose does not make the enemy invulnerable',()=>{
  const g=fresh();const e=g.spawn('rockSpider',{x:g.player.x+120,y:g.player.y});
  e.rockPhase='rock';e.rockT=5;
  const hp=e.hp;g.damageEnemy(e,3,'tear');
  assert.ok(e.hp<hp,'a posed rock can still be damaged');
});
