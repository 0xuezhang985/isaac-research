import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';import {gunzipSync} from 'node:zlib';
import {Game} from "file:///F:/xuhuohua/isaac-re-batch-machinetransactions-proof02/candidate/stage/game.js";import {settleRewardEncounter} from "file:///F:/xuhuohua/isaac-re-batch-machinetransactions-proof02/candidate/stage/familiar-reward-runtime.js";import {initializeHeartResource,stepHeartResource} from "file:///F:/xuhuohua/isaac-re-batch-machinetransactions-proof02/candidate/stage/heart-pickup-runtime.js";import {walletPickupRow,stepWalletCollect,beginWalletCollect} from "file:///F:/xuhuohua/isaac-re-batch-machinetransactions-proof02/candidate/stage/wallet-pickup.js";import {nativePlayAnimation} from "file:///F:/xuhuohua/isaac-re-batch-machinetransactions-proof02/candidate/stage/native-animation-playback.js";import {originalPickupActor} from "file:///F:/xuhuohua/isaac-re-batch-machinetransactions-proof02/candidate/stage/original-item-visuals.js";import {resolveResourcePickup} from "file:///F:/xuhuohua/isaac-re-batch-machinetransactions-proof02/candidate/stage/native-resource-pickup-selector.js";import {HudCanvas} from "file:///F:/xuhuohua/isaac-re-batch-machinetransactions-proof02/candidate/stage/hud-canvas.js";
const raw=p=>fs.readFileSync(new URL(p,p.startsWith('qa/')?"file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/":"file:///F:/xuhuohua/isaac-re-batch-machinetransactions-proof02/candidate/stage/"));const qa='qa/mystery-sack-10362/',un=p=>JSON.parse(gunzipSync(raw(p)));const data=JSON.parse(raw('assets/data.json')),rows=un(qa+'sources.json.gz'),unlocks={sticky:true,lucky:true,goldCoin:true,goldBomb:true,blackSack:false},orig=un('qa/familiar-rewards-10356/factory.json.gz').rows;
test('all original producer/explicit-selector joins retain actual request identity and seed',()=>{
 const d=un(qa+'selector.json.gz');assert.equal(d.pe,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.deepEqual([d.matrix.length,d.joins.length],[2592,276]);for(const [i,variant,v,s,seed,owner,mask,ov,os,rng] of d.joins){
  const [q,o]=orig[i];assert.equal(q[0],variant);assert.equal(q[4],owner);assert.ok(o[2].some(e=>e[0]==='spawn'&&e[1]===5&&e[2]===v&&e[3]===s&&e[4]===seed));assert.deepEqual(resolveResourcePickup({variant:v,subtype:s,seed,mode:0,ownerType:owner===25?25:0,items:mask&1?[203]:[],trinkets:mask&2?[87]:[],unlocks}),{variant:ov,subtype:os,seed:rng});
 }
 assert.throws(()=>resolveResourcePickup({variant:10,subtype:0,seed:1,mode:0,ownerType:0,items:[],unlocks}));assert.throws(()=>resolveResourcePickup({variant:30,subtype:0,seed:1,mode:0,ownerType:0,items:[],unlocks}));
});
for(const [q,o,contexts] of rows)test('real Mystery Sack clear and seed-conditioned subtype '+q[2],()=>{
 const e=o[2].find(v=>v[0]==='spawn');for(const [role,mask,v,s] of contexts){
 const g=new Game(data,55);g.addItem(271);if(mask&1)g.addItem(203);if(mask&2)g.heldTrinkets.push(87);g.stats.playerType=role;
 const f=g.familiars.find(v=>v.item===271),r=g.rooms.find(v=>v.kind==='combat');Object.assign(f,{x:g.player.x,y:g.player.y,rewardState:{variant:q[0],count:q[1],seed:q[2],shifts:q[8]}});r.rewardEncounter=r.rewardDefeat=true;
 assert.ok(settleRewardEncounter(g,r));assert.ok(!settleRewardEncounter(g,r));const p=g.rooms.flatMap(r=>r.pickups).find(p=>p.rewardSource?.body===f.id);assert.ok(p);assert.deepEqual([p.rewardSource.variant,p.rewardSource.subtype,p.rewardSource.seed],e.slice(2));if(v===10)assert.equal(originalPickupActor(p),[null,'heart','pickupHalfHeart','pickupSoulHeart','pickupEternalHeart','pickupDoubleHeart','pickupBlackHeart'][s]);else assert.deepEqual([walletPickupRow(p).variant,p.walletSubtype],[v,s]);
 }
});
const contacts=un(qa+'contacts.json.gz');
test('original key and heart contacts: amounts, cap, second eternal, sound order and 12 update cleanup',()=>{
 assert.equal(contacts.length,42);for(const c of contacts){const [v,s,keys,eternal,gold,maxRed,red,soul,,wait,side]=c.in;if(wait||side){assert.ok(!c.result&&!c.removed);continue;}const g=new Game(data,3);g.keys=keys;g.goldenKey=!!gold;g.changeHealth('max',maxRed-g.stats.maxHp);g.player.hp=red;g.player.soul=soul;g.player.eternal=eternal;const seen=[];g.event=(n,x,y,d)=>{if(n==='nativePickupSound')seen.push(d.request.id)};
 const p={kind:v===30?'key':s===4?'eternal':'red',value:s===5?4:1,walletSubtype:v===30?s:undefined,x:g.player.x,y:g.player.y,age:2};
 if(v===30){assert.equal(beginWalletCollect(g,p,walletPickupRow(p)),!!c.result);assert.equal(beginWalletCollect(g,p,walletPickupRow(p)),false);}
 else {initializeHeartResource(g,p);nativePlayAnimation(p.nativeHeart.animation,g.data.actors[originalPickupActor(p)].animations,'Idle');p.nativeHeart.entityCollision=4;stepHeartResource(g,p,1/30);assert.equal(!!p.nativeHeart.collected,!!c.removed);}
 assert.deepEqual([g.keys,+g.goldenKey,g.stats.maxHp,g.player.hp,g.player.soul,g.player.eternal,seen],[c.keys,c.gold,c.health.maxRed,c.health.red,c.health.soul,c.health.eternal,c.sounds],JSON.stringify(c.in));
 for(const [,visible] of c.ticks){if(v===30)stepWalletCollect(g,p,1/30);else stepHeartResource(g,p,1/30);assert.equal(!p.gone,visible);}
 }
});
test('native golden key HUD branch, actual chest charge and ordinary-floor reset',()=>{
 const b=JSON.parse(raw(qa+'key-boundaries.json'));for(const [gold,frame] of b.hud){const trace=[];HudCanvas.prototype.pickups.call({sprite(a,t,f){trace.push(f)},text(){}},{coins:1,keys:3,bombs:4,goldenKey:!!gold});assert.deepEqual(trace,[0,frame,2]);}
 for(const [[gold,keys],pc,remaining] of b.spend){const g=new Game(data,76);g.keys=keys;g.goldenKey=!!gold;g.coins=0;const chest=g.room.chests[0]??{kind:'chest'};Object.assign(chest,{x:g.player.x,y:g.player.y,opened:false,variant:'goldenChest',age:0,cost:5,pool:'treasure'});if(!g.room.chests.includes(chest))g.room.chests.push(chest);g.step(1/60);assert.equal(chest.opened,pc!=='0x759f3d');assert.equal(g.keys,remaining);}
 for(const [[gold,bomb,keep],[k,flags,numBombs]] of b.floor){if(keep)continue;const g=new Game(data,8);g.keys=17;g.bombs=11;g.goldenKey=!!gold;g.goldenBomb=!!bomb;g.floor++;g.newFloor();assert.deepEqual([g.keys,+g.goldenKey+(+g.goldenBomb<<8),g.bombs],[k,flags,numBombs]);}
});
test('white heart HUD overlay agrees with the original ordinary layout across red, soul, empty and full slots',()=>{
 const layout=JSON.parse(raw(qa+'overlay.json')),coords=(n)=>{const a=[];HudCanvas.prototype.hearts.call({sprite(...s){a.push(s.slice(3))}},{player:{hp:n,soul:0},stats:{maxHp:n}});return a;},reference=coords(24);
 assert.equal(layout.length,150);
 for(const [[maxHp,hp,soul,eternal],slots] of layout){const draws=[];HudCanvas.prototype.hearts.call({sprite(a,t,f,x,y){if(t==='WhiteHeartOverlay')draws.push([x,y])}},{player:{hp,soul,eternal},stats:{maxHp}});assert.deepEqual(draws,slots.map(i=>reference[i]));}
});
