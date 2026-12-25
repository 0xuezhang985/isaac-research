import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,xpNeeded} from '../game.js';
import {difficultyAt,enemyScaling} from '../difficulty.js';
import {makeActiveSlot,advanceActiveCooldown,activeReady} from '../active-items.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const fresh=()=>{const g=new Game(data,42);for(const r of g.rooms)r.spawn=1e6;g.player.invuln=1e6;return g;};
const near=(a,b)=>assert.ok(Math.abs(a-b)<1e-8,`${a} != ${b}`);
test('active cooldowns use elapsed game seconds, never kills, level-ups or room clears',()=>{
  const g=fresh();g.activeSlot=makeActiveSlot(45,40);g.gainXp(xpNeeded(1));assert.equal(g.activeSlot.remaining,40);
  const e=g.spawn('fly',{x:330,y:180});g.damageEnemy(e,100);assert.equal(g.activeSlot.remaining,40);
  for(let i=0;i<60;i++)g.step(1/60);near(g.activeSlot.remaining,39);near(g.time,1);
  g.floor++;g.newFloor();near(g.activeSlot.remaining,39);near(g.time,1);
});
test('pause, death and win freeze both cooldown and threat clock',()=>{
  for(const mode of ['paused','dead','won']){const g=fresh();g.activeSlot=makeActiveSlot(34,30);g.mode=mode;g.step(1/30);assert.equal(g.time,0);assert.equal(g.activeSlot.remaining,30);assert.equal(g.difficulty,1);}
});
test('cooldowns clamp at ready and remaining time survives item swaps',()=>{
  const slot=makeActiveSlot(34,1);assert.equal(activeReady(slot),false);assert.equal(advanceActiveCooldown(slot,.75),false);assert.equal(advanceActiveCooldown(slot,.5),true);assert.equal(slot.remaining,0);assert.equal(advanceActiveCooldown(slot,3),false);
  const copy=makeActiveSlot(45,17.25);assert.equal(copy.remaining,17.25);
  for(const value of [-1,41,NaN,Infinity])assert.throws(()=>makeActiveSlot(45,value));assert.throws(()=>advanceActiveCooldown(slot,-1));
});
test('dropped active cooldown advances on the same clock, without free reset',()=>{
  const g=fresh();g.room.pickups.push({kind:'item',id:45,activeRemaining:20,x:100,y:100,age:0,waitForLeave:true});g.step(1/30);near(g.room.pickups[0].activeRemaining,20-1/30);
  g.mode='paused';g.step(1/30);near(g.room.pickups[0].activeRemaining,20-1/30);
});
test('time pressure raises monster and boss health, damage and speed continuously',()=>{
  const base=enemyScaling(difficultyAt(0)),mid=enemyScaling(difficultyAt(150)),late=enemyScaling(difficultyAt(300));
  for(const key of ['health','damage','speed'])assert.ok(base[key]<mid[key]&&mid[key]<late[key],key);
  for(const kind of ['gaper','monstro','duke']){
    const g=fresh(),e=g.spawn(kind,{x:350,y:180});e.hp=e.maxHp*.4;const old={hp:e.maxHp,damage:e.damage,speed:e.speed};g.time=300;g.updateEnemies(0);
    assert.ok(e.maxHp>old.hp&&e.damage>old.damage&&e.speed>old.speed);near(e.hp/e.maxHp,.4);
    const spawned=g.spawn(kind,{x:320,y:180});near(spawned.maxHp/e.maxHp,spawned.elite?2.6:1);
  }
});
test('rising difficulty does not revive dead enemies or grant levels to the player',()=>{
  const g=fresh(),e=g.spawn('gaper',{x:350,y:180});g.damageEnemy(e,100);const hp=e.maxHp,level=g.level;g.time=300;g.updateEnemies(0);assert.equal(e.hp,0);assert.equal(e.maxHp,hp);assert.equal(g.level,level);
});
test('enemy projectiles preserve their scaled damage at firing, independently of player stats',()=>{
  const g=fresh();g.time=300;const e=g.spawn('pooter',{x:350,y:180});g.enemyShot(e,0);near(g.hostile[0].damage,2);g.addItem(4);near(g.hostile[0].damage,2);
});
test('Stop Watch slows enemies but not active recharge or the threat clock',()=>{
  const a=fresh(),b=fresh();b.addItem(232);a.activeSlot=makeActiveSlot(34,30);b.activeSlot=makeActiveSlot(34,30);a.step(1/30);b.step(1/30);assert.equal(a.activeSlot.remaining,b.activeSlot.remaining);assert.equal(a.difficulty,b.difficulty);
});
test('fatal projectile stops same-frame bomb XP and cannot heal a dead player',()=>{
  const g=fresh();g.autoAim=false;g.player.hp=1;g.player.invuln=0;g.xp=xpNeeded(1)-1;
  const e=g.spawn('gaper',{x:g.player.x+60,y:g.player.y});e.hp=.1;
  g.hostile.push({x:g.player.x,y:g.player.y-8,vx:0,vy:0,r:5,life:4,damage:2});
  g.bombEntities.push({x:e.x,y:e.y,t:0,age:0});g.step(1/60);
  assert.equal(g.mode,'dead');assert.equal(g.player.hp,0);assert.equal(g.level,1);assert.equal(g.kills,0);
  g.gainXp(100);g.damageEnemy(e,100);assert.equal(g.player.hp,0);assert.equal(g.level,1);assert.equal(g.kills,0);
});
test('fatal enemy contact stops later poison kills in the same update',()=>{
  const g=fresh();g.autoAim=false;g.player.hp=1;g.player.invuln=0;g.xp=xpNeeded(1)-1;
  g.spawn('gaper',{x:g.player.x,y:g.player.y});const e=g.spawn('gaper',{x:g.player.x+70,y:g.player.y});e.hp=.0001;e.poison=3;
  g.step(1/60);assert.equal(g.mode,'dead');assert.equal(g.player.hp,0);assert.equal(g.level,1);assert.equal(g.kills,0);assert.ok(e.hp>0);
});
