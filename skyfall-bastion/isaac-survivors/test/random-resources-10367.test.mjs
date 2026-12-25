import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';import {gunzipSync} from 'node:zlib';
import {resolveResourcePickup} from '../native-resource-pickup-selector.js';
const read=p=>JSON.parse(fs.readFileSync(new URL('../'+p,import.meta.url)));
const matrix=JSON.parse(gunzipSync(fs.readFileSync(new URL('../qa/random-resources-10367/selection.json.gz',import.meta.url))));
const unlocks={sticky:false,lucky:false,goldCoin:false,goldBomb:false,blackSack:false};
for(const [i,p] of matrix.profiles.entries())test('original heart and key resolution with final RNG, profile '+i,()=>{
 const [ownerType,items,tr,diff,mask]=p;const trinkets=Object.entries(tr).flatMap(([id,n])=>Array(n).fill(Number(id)));
 const randomContext=Object.fromEntries(['rotten','scared','halfSoul','bone','goldHeart','chargedKey'].map((k,b)=>[k,!!(mask&(1<<b))]));randomContext.hard=!!diff;
 for(const [idx,variant,seed,s,out] of matrix.rows)if(idx===i)assert.deepEqual(resolveResourcePickup({variant,subtype:0,seed,mode:0,ownerType,items,unlocks,trinkets,randomContext}),{variant,subtype:s,seed:out},'seed='+seed+' variant='+variant);
});

import {Game} from '../game.js';import {heartSourcePlan,dropSourceResource,useHeartSource} from '../heart-source-runtime.js';
import {ordinaryRandomResources} from '../native-random-resource.js';import {originalPickupActor} from '../original-item-visuals.js';
import {stepHeartResource} from '../heart-pickup-runtime.js';import {expeditionInput} from '../autonomy.js';
const data=read('assets/data.json'),fresh=seed=>{const g=new Game(data,seed);g.room.pickups=[];return g;};
for(const r of [...read('qa/heart-sources-10366/collectible.json').filter(r=>r.id===31),...read('qa/heart-sources-10366/native.json').filter(r=>r.id===9)])test('source dispatch including item suppression / doubled card '+[r.kind,r.seed,r.maxHp,r.hp,r.big],()=>{
 const p=heartSourcePlan(r.kind,r.id,r.seed,!!r.big,6);assert.equal(p.seed,r.endRng);assert.deepEqual(p.drops.map(v=>[v.variant,v.subtype,v.seed,v.wait]),r.drops.map(([v,s,z,,,w])=>[v,s,z,w]));
});
for(const w of read('qa/random-resources-10367/joined.json'))test('native source to world objects '+w.label+' x'+w.result.big,()=>{
 const g=fresh(w.routeSeed),{id,kind,seed,big,endRng,drops}=w.result;g.pocketSourceStreams={[kind+':'+id]:seed};
 useHeartSource(g,kind,id,!!big);assert.equal(g.pocketSourceStreams[kind+':'+id],endRng);
 const objects=[...g.room.pickups,...g.rewardBombs].filter(q=>(q.resourceSource??q.heartSource)?.id===id);
 assert.equal(objects.length,drops.length);assert.equal(new Set(objects.map(q=>q.x+','+q.y)).size,objects.length);
 for(let i=0;i<drops.length;i++){const p=objects.find(q=>q.spawnSeed===drops[i][2]);assert.ok(p);assert.ok(g.canStand(p.x,p.y,g.player.r));
  const [v,s]=w.resolved[i];if(v===10){assert.equal(originalPickupActor(p),({1:'heart',2:'pickupHalfHeart',3:'pickupSoulHeart',4:'pickupEternalHeart',5:'pickupDoubleHeart',6:'pickupBlackHeart',10:'pickupBlendedHeart'})[s]);}
  else if(v===40&&[3,5,6].includes(s))assert.ok(p.roomBombSource&&p.actor);
  else assert.equal(p.walletSubtype,s);
 }
});
for(const [red,soul,afterRed,afterSoul,accepted] of [[5,0,6,1,true],[6,0,6,2,true],[1,0,3,0,true],[6,18,6,18,false]])test('blended contact clamps and splits health '+red+':'+soul,()=>{
 const g=fresh(251);g.setHealth({maxRed:6,red,soul,blackMask:0});g.addItem(31);const p=g.room.pickups.find(p=>p.heartSource?.id===31);
 assert.equal(p.kind,'blended');p.x=g.player.x;p.y=g.player.y;for(let k=0;k<30;k++)stepHeartResource(g,p,1/30);
 assert.deepEqual([g.health.red,g.health.soul,p.nativeHeart.collected],[afterRed,afterSoul,accepted]);
});
test('expedition routes a real eternal heart without evaluating ordinary-heart arithmetic',()=>{
 const g=fresh(24);g.autonomy.enabled=true;g.addItem(31);const p=g.room.pickups.find(p=>p.kind==='eternal');p.x=g.player.x+32;p.y=g.player.y;
 assert.doesNotThrow(()=>expeditionInput(g,1/60));assert.equal(g.autonomy.target.x,p.x);
});
test('unprepared profile, zero seed and unverified mode are rejected for random draws',()=>{
 for(const v of [10,30])for(const patch of [{randomContext:undefined},{randomContext:{}},{seed:0},{mode:7}])assert.throws(()=>resolveResourcePickup({variant:v,subtype:0,seed:1,mode:0,ownerType:0,items:[],unlocks,randomContext:ordinaryRandomResources,...patch}));
});
