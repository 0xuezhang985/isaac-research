import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeStats} from '../native-stat-model.js';
import {Game,MOVE_UNIT} from '../game.js';
import {forcePillEffect} from '../native-pill-pool.js';
import {itemAfterHurt} from '../item-effects.js';
const read=p=>JSON.parse(fs.readFileSync(new URL(p,import.meta.url))),data=read('../assets/data.json');
const native=read('../qa/pill-stats-10364/native.json'),catalog=read('../qa/pill-stats-10364/catalog.json'),uses=read('../qa/pill-stats-10364/counts.json');
const close=(got,want,k)=>assert.ok(Number.isFinite(got)&&Math.abs(got-want)<=1e-4*Math.max(1,Math.abs(want)),k+': '+got+' vs '+want);
const make=hero=>new Game(data,123,hero);
function dose(g,id,horse=false){const c=forcePillEffect(g.pillPool,id);g.pocketCard={kind:'pill',color:c|(horse?2048:0)};assert.ok(g.useCard());}
for(const [batch,rows] of [['mix',native.rows],['catalog',catalog.rows]])for(const [hero,items,pillCounts,expected] of rows)test(batch+' native stats '+JSON.stringify([hero,items,pillCounts]),()=>{
 const v=nativeStats(hero,items,{pillCounts});const snapshot={...v,maxFireDelay:v.fireDelay};
 // Pony held-stat clamp is deliberately in the active-slot runtime, not the passive stat projection.
 const id=Number(Object.keys(items)[0]);if(batch==='catalog'&&[130,181].includes(id)){const g=make(hero);g.addItem(id);g.effects.pillCounts={...pillCounts};g.refreshStats();snapshot.speed=g.stats.speed/MOVE_UNIT;}
 for(const [k,n] of Object.entries(expected))close(snapshot[k],n,k);
});
for(const [id,horse,before,flags,after,cache] of uses)test('dose exact counter '+[id,horse,before,flags],()=>{
 const g=make('isaac');g.effects.pillCounts={[id]:before};dose(g,id,horse);
 assert.equal(g.effects.pillCounts[id],after);assert.equal(Object.keys(g.effects.pillCounts).length,1);assert.notEqual(cache&({11:8,12:8,13:16,14:16,15:2,16:2,17:1024,18:1024,47:4,48:4})[id],0);
});
test('counts survive new floor, reset on new run; Virgo transforms before counting',()=>{const g=make('isaac');g.addItem(303);dose(g,15,true);assert.deepEqual(g.effects.pillCounts,{16:2});const rate=g.stats.rate;g.newFloor();assert.equal(g.stats.rate,rate);assert.notEqual(make('isaac').stats.rate,rate);});
test('up and down are not net-zero for range/move/tears; symmetrical luck & shot speed do cancel',()=>{
 const g=make('isaac'),start=g.stats;for(const i of [11,12,13,14,15,16,17,18,47,48])dose(g,i);
 assert.ok(g.stats.speed>start.speed&&g.stats.tearLife>start.tearLife&&g.stats.rate>start.rate);assert.equal(g.stats.nativeLuck,start.nativeLuck);assert.equal(g.stats.shotSpeed,start.shotSpeed);
});
test('real movement and launched tear speed/flight respond',()=>{
 const compare=ids=>{const g=make('isaac');for(const i of ids)dose(g,i);g.step(1/60,{x:1,y:0});const vx=g.player.vx;g.player.vx=g.player.vy=0;g.shots=[];g.shoot(0);const tear=g.shots.at(-1);assert.ok(tear);return {vx,shot:Math.hypot(tear.vx,tear.vy),life:tear.life};};
 const base=compare([]);assert.ok(compare([14]).vx>base.vx);assert.ok(compare([48]).shot>base.shot);assert.ok(compare([12]).life>base.life&&compare([11]).life<base.life);
});
test('luck pill affects a real Virgo shield roll without changing ownership',()=>{
 function attempt(inc){const g=make('isaac');g.addItem(303);if(inc)dose(g,18);g.rng.float=()=>.29;itemAfterHurt(g);return g.shadowRemaining;}
 assert.ok(!attempt(false));assert.ok(attempt(true)>0);
});

test('automatic fire writes the next real shot interval after a tears pill',()=>{
 function fire(id){const g=make('isaac');if(id)dose(g,id);g.player.shot=0;g.step(1/60,{aim:0});assert.ok(g.shots.length);return g.player.shot;}
 assert.ok(fire(16)<fire(0)&&fire(15)>fire(0));
});
