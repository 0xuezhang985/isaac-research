import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {ENEMIES} from '../content.js';
import {Game,RNG} from '../game.js';
import {ENCOUNTER_FLOORS,SUMMON_ONLY,enemyPool,pickWaveEnemy,eliteChance,waveInterval,waveRoom,encounterForFloor} from '../encounters.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
test('every ordinary kind has an explicit floor gate or a documented summon-only role',()=>{
 for(const [kind,e] of Object.entries(ENEMIES))if(!e.boss){
  if(SUMMON_ONLY.includes(kind))assert.equal(e.unlockFloor,null,kind);
  else assert.ok(ENCOUNTER_FLOORS.includes(e.unlockFloor),kind);
 }
});
test('basic floors exclude heavy, tainted, shield and summoner enemies',()=>{
 assert.deepEqual(enemyPool(1).slice().sort(),['gaper','fly','frowningGaper','dip','corn','spider','attackFly','hopper'].sort());
 for(const k of ['bishop','eye','vessel','holyBony','taintedBoomFly','adultLeech','ultraMole','nest']){
  assert.ok(!enemyPool(2).includes(k),k);assert.ok(ENEMIES[k].unlockFloor>=3,k);
 }
});
test('time cannot bypass a floor lock and later tiers stay reachable without discarding old tiers',()=>{
 for(const floor of [1,2,3,4,5,7,9,20,999]){
  const pool=enemyPool(floor),r=new RNG(11);assert.equal(new Set(pool).size,pool.length);
  for(const seconds of [0,17,18,45,99999])for(let n=0;n<300;n++){
   const k=pickWaveEnemy(r,floor,seconds);assert.ok(pool.includes(k));assert.ok(!ENEMIES[k].boss);assert.ok(!SUMMON_ONLY.includes(k));
  }
  if(floor>1)assert.ok(enemyPool(floor-1).every(k=>pool.includes(k)));
 }
});
test('newest tier mass is bounded independently of its roster size',()=>{
 const r=new RNG(42),counts=new Map();for(let n=0;n<10000;n++){const k=pickWaveEnemy(r,9,60),f=ENEMIES[k].unlockFloor;counts.set(f,(counts.get(f)||0)+1);}
 assert.ok(counts.get(9)>5500&&counts.get(9)<6500);assert.ok(counts.get(7)>2000&&counts.get(7)<3000);assert.equal(counts.size,6);
});
test('quiet rooms, reinforcements and elite pacing respect the floor design',()=>{
 for(const kind of ['shop','treasure','library','vault','relic','planetarium','boss'])assert.equal(waveRoom(kind),false);
 assert.equal(waveRoom('combat'),true);assert.equal(eliteChance(1,99999),0);assert.equal(eliteChance(2,99999),0);assert.equal(eliteChance(9,19),0);
 assert.ok(eliteChance(9,30)>eliteChance(3,30));assert.ok(eliteChance(9999,60)<=.16);
 for(const f of [1,3,5,9,20]){assert.ok(waveInterval(f,0,'combat')>waveInterval(f,90,'combat'));const r=new RNG(f);for(let i=0;i<200;i++)assert.ok(ENEMIES[pickWaveEnemy(r,f,60,'support')].unlockFloor<=Math.max(1,f-2));}
});
test('live room waves cannot unlock late enemies by waiting; loot rooms never generate waves',()=>{
 const g=new Game(data,11,'isaac',null,{spawning:{rate:20,cap:500}});g.time=10000;
 const spawned=[];g.spawn=(kind,pos,room)=>{spawned.push({kind,room:room.kind});return null;};
 for(let i=0;i<200;i++){for(const r of g.rooms)r.spawn=0;g.step(1/60,{});}
 assert.ok(spawned.length>0);for(const s of spawned){assert.ok(ENEMIES[s.kind].unlockFloor<=1,s.kind);assert.ok(waveRoom(s.room));}
});
test('new floor resets encounter warmup but not global time difficulty; pause freezes both',()=>{
 const g=new Game(data,11);g.step(1/60,{});const time=g.time;assert.ok(g.floorTime>0);
 g.floor=5;g.newFloor();assert.equal(g.floorTime,0);assert.equal(g.time,time);assert.equal(g.text().encounters.tier,4);
 g.mode='paused';g.step(1/60,{});assert.equal(g.time,time);assert.equal(g.floorTime,0);
 assert.equal(encounterForFloor(100).tier,6);
});
