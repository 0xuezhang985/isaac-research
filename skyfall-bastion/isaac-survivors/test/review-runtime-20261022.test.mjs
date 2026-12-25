import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
import {settleChubHits} from '../chub.js';
import {bossForFloor, floorScaling} from '../levels.js';
import {difficultyAt, enemyScaling} from '../difficulty.js';

const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const fresh=(hero='isaac')=>new Game(data,11,hero,null,{spawning:{rate:0,cap:100}});
const advance=(g,seconds)=>{for(let i=0;i<Math.ceil(seconds*60);i++)g.step(1/60,{});};

test('Bible cannot burst four uses and recharges on elapsed game time without changing rooms',()=>{
  const g=fresh();g.addItem(33);const room=g.rooms[1];
  g.player.x=room.cx;g.player.y=room.cy;g.updateRoom();
  assert.equal(g.useActive(),true);
  assert.equal(g.useActive(),false);
  advance(g,44);assert.equal(g.useActive(),false);
  advance(g,1.1);assert.equal(g.useActive(),true);
});

test('room and floor transitions cannot bypass an active cooldown',()=>{
  const g=fresh('magdalene');g.useActive();
  const room=g.rooms[1];g.player.x=room.cx;g.player.y=room.cy;g.updateRoom();
  assert.equal(g.activeSlot.remaining,40);assert.equal(g.useActive(),false);
  g.floor++;g.newFloor();assert.equal(g.activeSlot.remaining,40);assert.equal(g.useActive(),false);
});

test('pausing freezes active recharge and swapping retains the discarded cooldown',()=>{
  const g=fresh('magdalene');g.useActive();g.mode='paused';advance(g,10);
  assert.equal(g.activeSlot.remaining,40);g.mode='playing';g.addItem(34);
  const dropped=g.room.pickups.find(p=>p.id===45);assert.equal(dropped.activeRemaining,40);
  g.addItem(45,dropped.activeRemaining);assert.equal(g.useActive(),false);
});

test('heart volley has four finite cardinal velocities and travels away from its origin',()=>{
  const g=fresh(),e=g.spawn('heartEnemy',{x:g.player.x+100,y:g.player.y});
  e.timer=0;g.updateEnemies(1/60);
  assert.equal(g.hostile.length,4);
  for(const s of g.hostile){assert.ok(Number.isFinite(s.vx)&&Number.isFinite(s.vy));assert.ok(Math.abs(Math.hypot(s.vx,s.vy)-80)<1e-8);}
  const dirs=g.hostile.map(s=>[Math.round(s.vx/80)||0,Math.round(s.vy/80)||0]);
  assert.deepEqual(dirs,[[1,0],[-1,0],[0,1],[0,-1]]);
  const before=g.hostile.map(s=>({s,x:s.x,y:s.y}));g.step(1/60,{});
  for(const p of before)assert.ok(Math.hypot(p.s.x-p.x,p.s.y-p.y)>0);
});

test('enemyShot rejects a vector passed where an angle is required before adding a projectile',()=>{
  const g=fresh(),e=g.spawn('heartEnemy',{x:g.player.x+100,y:g.player.y});
  assert.throws(()=>g.enemyShot(e,{x:1,y:0}),/angle|finite/i);
  assert.equal(g.hostile.length,0);
});

test('declared zero contact damage stays zero after spawn and difficulty scaling',()=>{
  for(const kind of ['umbilicalCord','heartEnemy','halfHeartEnemyL','halfHeartEnemyR','ultraMulligan','sirenSkull','pustule','lilPortal']){
    const g=fresh(),e=g.spawn(kind,{x:g.player.x+100,y:g.player.y});
    assert.equal(ENEMIES[kind].contactDamage??ENEMIES[kind].damage,0);
    assert.equal(e.damage,0,kind);g.time=900;g.floor=10;g.scaleEnemy(e);assert.equal(e.damage,0,kind);
  }
});

test('composite bodies have nonzero segment spacing and follow a moved head',()=>{
  const g=fresh(),head=g.spawn('mrMawHead',{x:g.room.cx+70,y:g.room.cy});g.updateEnemies(1/60);
  const parts=g.enemies.filter(e=>e.chainPart);assert.equal(parts.length,2);
  const before=parts.map(e=>({x:e.x,y:e.y}));head.y+=18;g.updateEnemies(1/60);
  for(const [i,part] of parts.entries()){
    const parent=g.enemies.find(e=>e.id===part.followId);
    assert.ok(Math.hypot(part.x-parent.x,part.y-parent.y)>=part.r+parent.r-.01);
    assert.ok(Math.hypot(part.x-before[i].x,part.y-before[i].y)>0);
  }
  head.hp=0;g.updateEnemies(1/60);assert.equal(g.alive.filter(e=>e.chainPart).length,0);
});

test('composite assembly respects the spawn cap without leaving half a chain',()=>{
  const g=fresh();g.setSpawning({cap:2});const head=g.spawn('mrMawHead',{x:g.room.cx+70,y:g.room.cy});
  g.updateEnemies(1/60);assert.equal(g.enemies.filter(e=>e.chainPart).length,0);
  assert.notEqual(head.chainSpawned,true); // An unsuccessful assembly must remain retryable.
});

test('non-finite Chub health is rejected without mutating hit queues',()=>{
  for(const hp of [NaN,Infinity,-Infinity]){
    const e={hp,pendingHits:[{amount:10,source:'tear'}]};
    assert.throws(()=>settleChubHits([e]),/health|finite/i);assert.equal(e.pendingHits.length,1);
  }
});

test('floor pressure is applied once and the total speed has a finite demo cap',()=>{
  assert.equal(difficultyAt(0,50),difficultyAt(0,1));
  const low=enemyScaling(difficultyAt(0)),late=enemyScaling(difficultyAt(900));
  assert.ok(late.health>low.health&&late.damage>low.damage);
  assert.ok(floorScaling(100000).speed<=1.3);
});

test('boss selection respects shipped candidates on every floor and rejects an empty set',()=>{
  for(const floor of [3,20])assert.equal(bossForFloor(floor,11,new Set(['chub'])),'chub');
  for(const floor of [1,2])assert.throws(()=>bossForFloor(floor,11,new Set(['chub'])),/unlocked/);
  assert.throws(()=>bossForFloor(3,11,new Set()),/boss|roster/i);
});

test('spike danger uses the current time-scaled damage, not its first-frame snapshot',()=>{
 const g=fresh(),e=g.spawn('poky',{x:g.player.x+100,y:g.player.y});e.spikeT=1.2;g.updateEnemies(1/60);const early=e.damage;
 g.time=210;g.updateEnemies(1/60);assert.ok(e.damage>early);
 e.spikeT=0;g.updateEnemies(1/60);assert.equal(e.damage,0);
});
