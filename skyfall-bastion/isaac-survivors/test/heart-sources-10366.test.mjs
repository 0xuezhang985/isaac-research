import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {nativePickupPosition} from '../native-pickup-position.js';
import {nativePlayerInitRng} from '../native-player-init-rng.js';
import {nativePocketUseSeed} from '../native-player-rng-stream.js';
import {heartSourcePlan,dropSourceHeart} from '../heart-source-runtime.js';
import {forcePillEffect} from '../native-pill-pool.js';
const read=n=>JSON.parse(fs.readFileSync(new URL(n,import.meta.url))),q=n=>read('../qa/heart-sources-10366/'+n+'.json'),data=read('../assets/data.json');
const clamp=([x,y])=>[Math.max(40,Math.min(520,x)),Math.max(120,Math.min(360,y))];
for(const [i,[origin,wall,occ,cost,expected]] of q('geometry').entries())test('original free pickup grid '+i,()=>{
 const out=nativePickupPosition(origin,{cols:13,rows:7,cost:i=>cost[i],solid:i=>wall.includes(i),clamp,occupied:([x,y])=>occ.some(([[a,b],k])=>[4,5,6].includes(k)&&Math.hypot(a-x,b-y)<20)});
 assert.deepEqual(out.position,expected);
});
for(const [i,row] of [...q('native'),...q('collectible'),...q('queen')].entries())test('original producer and ordered positions '+i,()=>{
 const {kind,id,seed,big,maxHp,blocks,origin}=row;
 const points=[];for(const [v,s,word,x,y,wait] of row.drops){
  const next=nativePickupPosition(origin,{cols:13,rows:7,cost:()=>0,solid:i=>blocks.includes(i),clamp,occupied:([x,y])=>points.some(([a,b])=>Math.hypot(a-x,b-y)<20)});
  assert.deepEqual(next.position,[x,y]);points.push([x,y]);
 }
 // Source-only rows are checked for their native dependencies, never declared admitted by this test.
 if(id===9||kind==='collectible'&&id===31){assert.ok(row.drops.every(v=>v[1]===0));return;}
 let global=seed;const plan=heartSourcePlan(kind,id,seed,!!big,maxHp,()=>global=(Math.imul(global,1664525)+1013904223)>>>0);
 assert.deepEqual(plan.drops.map(v=>[v.variant,v.subtype,v.seed,v.wait]),row.drops.map(v=>[v[0],v[1],v[2],v[5]]));assert.equal(plan.seed,row.endRng);
 assert.equal(plan.red??row.hp,row.afterHp);assert.equal(row.soul,4);
 assert.deepEqual(plan.drops.flatMap((v,i)=>v.immediate?[i]:[]),row.immediateUpdates);
});
test('selected asset-local card, pill and item RNG indices match native initialization',()=>{
 const v=nativePlayerInitRng({seed:123,counts:[733,190,50,98]}).vectors;
 for(const [k,ids,group] of [['collectible',[31,196,370],0],['pill',[21,49],2],['card',[6,7,79],3]])for(const id of ids)assert.equal(nativePocketUseSeed(123,k,id),v[group].records[id][0]);
});
test('Hematemesis replaces red HP from capacity, not current HP; soul, max and black mask are preserved',()=>{
 for(const [cap,current] of [[0,0],[2,1],[6,1],[6,5]])for(const horse of [false,true]){
  const g=new Game(data,27);g.changeHealth('max',cap-g.stats.maxHp);g.changeHealth('black',4);g.setHealth({...g.health,red:current});const before={...g.health};g.room.pickups=[];
  g.pocketCard={kind:'pill',color:forcePillEffect(g.pillPool,21)|(horse?2048:0)};assert.ok(g.useCard());const p=g.room.pickups;
  assert.deepEqual(g.health,{...before,red:Math.min(2,cap)});assert.ok(p.length>=(horse?4:1)&&p.length<=(horse?7:4));
  assert.equal(new Set(p.map(p=>p.x+','+p.y)).size,p.length);p.forEach((v,i)=>{assert.equal(v.nativeHeart.wait,i);assert.ok(g.canStand(v.x,v.y,g.player.r));assert.equal(v.heartSource.id,21);});
 }
});
test('Dolly actually pays black/soul/red hearts, does not draw room RNG; repeated copies continue the collectible stream',()=>{
 const g=new Game(data,27);g.room.pickups=[];g.pocketSourceStreams={'collectible:370':0xffffffff};
 for(let i=0;i<2;i++){const seed=g.pocketSourceStreams['collectible:370'];const plan=heartSourcePlan('collectible',370,seed,true,6);g.addItem(370);
 const p=g.room.pickups.slice(-3);assert.deepEqual(p.map(v=>[v.kind,v.spawnSeed,v.nativeHeart.wait]),plan.drops.map((s,i)=>[{1:'red',3:'soul',6:'black'}[s.subtype],s.seed,i]));
 assert.equal(g.pocketSourceStreams['collectible:370'],plan.seed);}
 const first=g.room.pickups.slice(0,3);assert.deepEqual(first.map(v=>v.kind),['red','black','black']);
});
test('explicit hearts respect Humbling Bundle and room resize',()=>{
 for(const scale of [1,1.5]){const g=new Game(data,11);g.room.width*=scale;g.room.height*=scale;g.items[203]=1;const p=dropSourceHeart(g,{subtype:1,seed:1,wait:3},g.player,{kind:'test'});assert.equal(p.value,4);assert.equal(p.nativeHeart.wait,3);assert.ok(g.lineClear(p,g.player));assert.ok(g.canStand(p.x,p.y,g.player.r));}
});
