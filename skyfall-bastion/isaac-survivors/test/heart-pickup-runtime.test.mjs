import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {drawItemResource} from '../item-render.js';
const heartData=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const heartGame=()=>{const g=new Game(heartData,7);g.autoAim=false;g.setSpawning({rate:0});for(const r of g.rooms){r.enemies=[];r.pickups=[];r.chests=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();g.events=[];return g;};
const heartTicks=(g,n,dt=1/30)=>{for(let i=0;i<n;i++)g.step(dt,{});};
test('actual asset Delay tracks reach original native layer cursors, not undefined end fields',()=>{
 const g=heartGame(),p=g.dropResource('red',2);p.x=g.player.x+70;p.y=g.player.y;
 // Original pickup-update/native-v1-a: subtype-1, steps 6/9/24/25/33.
 let previous=0;for(const [tick,name,layers] of [[6,'Appear',[0,1]],[9,'Appear',[0,3]],[24,'Appear',[0,9]],[25,'Appear',[0,10]],[33,'Idle',[0,0]]]){
  heartTicks(g,tick-previous);previous=tick;assert.equal(p.nativeHeart.animation.animation,name);assert.deepEqual(p.nativeHeart.animation.layerIndices,layers);
 }
 g.player.hp=1;p.x=g.player.x;heartTicks(g,1);assert.equal(p.nativeHeart.animation.animation,'Collect');
 previous=0;for(const [tick,layers] of [[1,[1,1]],[3,[3,3]],[5,[5,3]],[11,[5,3]]]){heartTicks(g,tick-previous);previous=tick;assert.deepEqual(p.nativeHeart.animation.layerIndices,layers);}
});
for(const [kind,value,actor,sound] of [['red',1,'pickupHalfHeart',185],['red',2,'heart',185],['soul',1,'pickupHalfSoulHeart',54],['soul',2,'pickupSoulHeart',54],['black',2,'pickupBlackHeart',468]]){
 test(`${kind}/${value}: original appearance, contact, Collect and removal are shared`,()=>{
  const g=heartGame();g.player.hp=1;const p=g.dropResource(kind,value);p.x=g.player.x+8;p.y=g.player.y;
  const calls=[];const renderer={data:heartData,actor:(...args)=>calls.push(args)};
  drawItemResource(renderer,p);assert.equal(calls[0][0],actor);assert.equal(calls[0][1],'Appear');assert.equal(calls[0][6].frame,0);
  heartTicks(g,24);assert.equal(g.player.hp,1);assert.equal(g.player.soul,0);assert(g.room.pickups.includes(p));
  heartTicks(g,1);assert.equal(p.nativeHeart.animation.animation,'Collect');assert.equal(p.nativeHeart.animation.frame,0);assert(g.room.pickups.includes(p));
  assert.equal(g.player.hp+g.player.soul,1+value);assert.deepEqual(g.events.filter(e=>e.kind==='nativePickupSound').map(e=>e.request.id),[68,sound]);assert(!g.events.some(e=>e.kind==='heal'),'no generic item cheer or invented heal particles');
  heartTicks(g,11);assert(g.room.pickups.includes(p));assert.equal(g.player.hp+g.player.soul,1+value);assert.equal(p.nativeHeart.animation.frame,11);
  heartTicks(g,1);assert(!g.room.pickups.includes(p));assert.equal(p.nativeHeart.renderable,false);
 });
}
for(const [mask,expected,collected] of [[0,256,true],[256,384,true],[511,511,false]])test(`full-capacity black heart mask ${mask}: conversion rather than blanket rejection`,()=>{
 const g=heartGame();g.player.soul=18;g.player.blackMask=mask;const p=g.dropResource('black',2);p.x=g.player.x;p.y=g.player.y;heartTicks(g,25);
 assert.equal(g.player.blackMask,expected);assert.equal(g.player.soul,18);assert.equal(p.nativeHeart.collected,collected);heartTicks(g,12);assert.equal(g.room.pickups.includes(p),!collected);
});
test('full red heart remains available; reaching Idle does not replay DropSound',()=>{
 const g=heartGame(),p=g.dropResource('red',2);p.x=g.player.x;p.y=g.player.y;heartTicks(g,45);assert(g.room.pickups.includes(p));assert.equal(p.nativeHeart.animation.animation,'Idle');assert.equal(p.nativeHeart.collected,false);assert.equal(g.events.filter(e=>e.kind==='nativePickupSound').length,1);
 g.player.hp=1;heartTicks(g,1);assert.equal(g.player.hp,3);heartTicks(g,20);assert.equal(g.player.hp,3);assert(!g.room.pickups.includes(p));
});
test('30Hz heart update is independent of 60/120Hz rendering and zero dt',()=>{
 for(const hz of [30,60,120]){const g=heartGame();g.player.hp=1;const p=g.dropResource('red',2);p.x=g.player.x;p.y=g.player.y;heartTicks(g,100,0);assert.equal(p.nativeHeart.animation.frame,0);heartTicks(g,hz*24/30,1/hz);assert.equal(g.player.hp,1);heartTicks(g,hz/30,1/hz);assert.equal(g.player.hp,3);assert.equal(p.nativeHeart.animation.frame,0);heartTicks(g,hz*12/30,1/hz);assert(!g.room.pickups.includes(p));}
});
test('wait-for-leave, line-of-sight, pause and non-heart resource behavior stay separate',()=>{
 const g=heartGame();g.player.hp=1;const p=g.dropResource('red',2);p.x=g.player.x;p.y=g.player.y;p.waitForLeave=true;heartTicks(g,40);assert.equal(g.player.hp,1);p.x+=50;heartTicks(g,1);assert.equal(p.waitForLeave,false);p.x=g.player.x;const line=g.lineClear;g.lineClear=()=>false;heartTicks(g,1);assert.equal(g.player.hp,1);g.lineClear=line;
 g.mode='paused';const frame=p.nativeHeart.animation.frame;heartTicks(g,10);assert.equal(p.nativeHeart.animation.frame,frame);g.mode='playing';heartTicks(g,1);assert.equal(g.player.hp,3);
 const key=g.dropResource('key',1);key.x=g.player.x;key.y=g.player.y;const before=g.keys||0;heartTicks(g,15);assert.equal(g.keys,before+1);assert.ok(key.walletCollect);heartTicks(g,12);assert.equal(g.keys,before+1);assert(!g.room.pickups.includes(key));
});
test('expedition shares black conversion eligibility and does not target collected hearts',()=>{
 const g=heartGame();g.player.soul=18;const p=g.dropResource('black',2);p.x=g.player.x+70;p.y=g.player.y;g.setAutonomy(true);g.step(0);
 assert.equal(g.autonomy.status,'loot');assert.deepEqual(g.autonomy.target,{x:p.x,y:p.y});
 g.player.blackMask=511;g.step(0);assert.notEqual(g.autonomy.status,'loot');
 g.setAutonomy(false);g.room.pickups=[];g.player.soul=0;g.player.blackMask=0;g.player.hp=1;
 const red=g.dropResource('red',2);red.x=g.player.x;red.y=g.player.y;heartTicks(g,25);assert(red.nativeHeart.collected);assert.equal(g.player.hp,3);
 g.setAutonomy(true);g.step(0);assert.notEqual(g.autonomy.status,'loot');
});
