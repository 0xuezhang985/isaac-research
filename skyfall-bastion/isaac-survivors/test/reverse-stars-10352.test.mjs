import fs from 'node:fs';import {gunzipSync} from 'node:zlib';import test from 'node:test';import assert from 'node:assert/strict';
import {Game} from '../game.js';import {starsStep,starsFan,hasStarsMarker,starsRoomPool} from '../reverse-stars.js';
import {pocketCardActor,pocketDetails,PLAYABLE_CARD_IDS} from '../pocket-cards.js';import {tickTemporaryEffects} from '../native-invulnerability.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const native=JSON.parse(gunzipSync(fs.readFileSync(new URL('../qa/reverse-stars-10352/rewards.json.gz',import.meta.url))));
const game=(hero='isaac')=>new Game(data,7,hero);
const card=g=>{g.pocketCard={id:73};assert.equal(g.useCard(),true);assert.equal(g.pocketCard,null);};
const rewards=g=>g.room.pickups.filter(p=>p.entitySeed);
for(const r of native.rows)test('original Null70 lifecycle '+[r.seed,r.room,r.mode],()=>{
 const g=game();g.addItem(3);g.addItem(3);g.player.x=120.25;g.player.y=-60.5;
 // Same adapter boundaries as the original replay: room draw and unobstructed placement.
 g.world.roomAt=()=>g.room;g.canStand=()=>true;g.room.pickups=[];let playerSeed=r.seed,position=[g.player.x,g.player.y],draws=[];
 g.rng.next=()=>playerSeed=starsStep(playerSeed);g.drawItem=(pool,seed)=>{draws.push(seed);return draws.length%2?220:119;};
 let ticks=0,disabled=false,prior=0,replacePending=false;
 for(const s of r.steps){
  if(s.op==='add'){
   if(replacePending){replacePending=false;}else card(g);
  }else if(s.op==='remove'){card(g);replacePending=true;}
  else if(s.op==='clear')g.clearRoomHealthEffects();
  else{
   ticks++;if(ticks===7&&r.mode==='move-before-expire'){position=[240.25,90.5];[g.player.x,g.player.y]=position;}
   if(ticks===7&&r.mode==='disabled')disabled=true;
   if(disabled)g.temporaryEffects=tickTemporaryEffects(g.temporaryEffects,true).effects;else g.updateTemporaryEffects(1/30);
  }
  if(s.op!=='remove')assert.deepEqual(g.temporaryEffects.filter(e=>e.kind===0&&e.id===70).map(e=>e.timeout),s.timers);
  const ents=s.requests.filter(e=>e[0]==='spawn'&&e[1]===5),newRewards=rewards(g).slice(prior);prior+=newRewards.length;
  assert.equal(newRewards.length,ents.length);
  if(ents.length){
   assert.deepEqual(draws.slice(-2),s.requests.filter(e=>e[0]==='draw').map(e=>e[2]));
   const requests=starsFan(playerSeed,...position);assert.deepEqual(requests.map(e=>e.entitySeed),ents.map(e=>e[4]));
   assert.deepEqual(requests.map(e=>[e.x,e.y]),ents.map(e=>[e[5],e[6]]));
   assert.deepEqual(newRewards.map(p=>[p.id,p.entitySeed]),ents.map(e=>[e[3],e[4]]));
   assert.equal(s.requests.filter(e=>e[0]==='spawn'&&e[1]===1000&&e[2]===15).length,2);
   assert.equal(s.requests.find(e=>e[0]==='sfx')[1],80);assert.equal(s.requests.find(e=>e[0]==='shake')[1],6);
  }
 }
});
test('real passive pipeline keeps awarded hearts, cap, wallet; last copy removes stats only',()=>{
 const g=game();g.addItem(119);g.addItem(3);g.addItem(119);g.addItem(220);
 assert.deepEqual(g.collectibleHistory.map(e=>e.id),[119,3,119,220]);assert.equal(g.stats.maxHp,10);assert.equal(g.bombs,6);
 card(g);assert.equal(g.items[119],1);assert.equal(g.stats.maxHp,10);assert.equal(g.stats.speed,169);assert.equal(g.stats.homing,true);
 card(g);assert.equal(g.stats.homing,false);assert.equal(g.stats.maxHp,10);assert.equal(rewards(g).length,2);
 g.changeHealth('max',-2);card(g);assert.equal(g.stats.maxHp,8);assert.equal(g.stats.speed,130);g.bombs=2;card(g);assert.equal(g.bombs,2);
});
test('full cap without hidden credit; spent strength capacity not reissued by sacrifice',()=>{
 const g=game();g.changeHealth('max',18);assert.equal(g.stats.maxHp,24);g.addItem(119);g.changeHealth('max',-2);card(g);assert.equal(g.stats.maxHp,22);
 const h=game();h.useStrengthCard();h.addItem(101);const max=h.stats.maxHp;h.changeHealth('max',-2);card(h);assert.equal(h.stats.maxHp,max-2);h.clearRoomHealthEffects();assert.equal(h.stats.maxHp,8);
});
test('C consumes empty card without cancelling a pending reward; protected starter stays',()=>{
 const g=game('samson');g.addItem(3);card(g);g.updateTemporaryEffects(4/30);card(g);assert.equal(g.temporaryEffects.find(e=>e.id===70).timeout,11);assert.equal(rewards(g).length,0);assert.equal(g.items[157],1);
 g.updateTemporaryEffects(11/30);assert.equal(rewards(g).length,2);assert.equal(hasStarsMarker(g.temporaryEffects),false);
});
test('remaining copies downgrade a levelling follower, last copy removes its body',()=>{
 const g=game();g.addItem(73);g.addItem(73);assert.equal(g.familiars.find(f=>f.item===73).level,2);card(g);assert.equal(g.familiars.find(f=>f.item===73).level,1);card(g);assert.ok(!g.familiars.some(f=>f.item===73));
});
test('use in one room, clear in another: rewards reachable only in current room and never twice; floor transition not lost',()=>{
 const g=game();g.addItem(119);card(g);const old=g.room,dest=g.rooms.find(r=>r.kind==='shop'),seen=[];const draw=g.drawItem.bind(g);g.drawItem=(p,s)=>{seen.push(p);return draw(p,s)};
 g.player.x=dest.cx;g.player.y=dest.cy;g.updateRoom();assert.deepEqual(seen,['shop','shop']);assert.equal(old.pickups.filter(p=>p.entitySeed).length,0);
 const ps=rewards(g);assert.equal(ps.length,2);assert.ok(ps.every(p=>g.world.roomAt(p.x,p.y)===dest&&g.canStand(p.x,p.y,12)));g.clearRoomHealthEffects();assert.equal(rewards(g).length,2);
 g.addItem(3);card(g);g.floor++;g.newFloor();assert.equal(rewards(g).length,2);assert.equal(starsRoomPool(g),'treasure');g.updateTemporaryEffects(1);assert.equal(rewards(g).length,2);
});
test('no walkable obstruction may strand a pedestal when an alternative spot is available',()=>{
 const g=game();g.addItem(3);card(g);const x=g.player.x,y=g.player.y,original=g.canStand.bind(g);
 g.canStand=(a,b,r)=>Math.hypot(a-(x-40),b-y)>20&&original(a,b,r);g.updateTemporaryEffects(.5);
 for(const p of rewards(g))assert.ok(g.canStand(p.x,p.y,12));assert.equal(rewards(g).length,2);
});
test('correct reversed back, real card front, real animation durations, bilingual effect and supported pool',()=>{
 assert.equal(pocketCardActor(73),'pickupReverseCard');assert.ok(PLAYABLE_CARD_IDS.includes(73));assert.ok(pocketDetails(73,'zh').description.includes('15'));
 const g=game();g.addItem(119);card(g);g.updateTemporaryEffects(.5);assert.deepEqual(g.itemEntities.map(e=>e.actor),['starsBurstBack','starsBurstFront','starsPoof','starsPoof']);
 for(const e of g.itemEntities)assert.equal(e.t,data.actors[e.actor].animations.Poof.length/data.actors[e.actor].fps);
});

const roomReplay=JSON.parse(fs.readFileSync(new URL('../qa/reverse-stars-10352/room-pools.json',import.meta.url)));
const {poolNames}=JSON.parse(fs.readFileSync(new URL('../qa/reverse-stars-10352/room-pool-names.json',import.meta.url)));
for(const [type,kind,deal] of [[1,'normal'],[2,'shop'],[4,'treasure'],[5,'boss'],[7,'secret'],[12,'library'],[14,'deal','devil'],[15,'deal','angel'],[24,'planetarium']]){
 test('playable payout requests both ordinary original named pools: '+type+' '+kind,()=>{
  const g=game();g.addItem(119);card(g);g.room.kind=kind;if(deal)g.floorFeatures.dealKind=deal;
  const original=g.drawItem.bind(g),seen=[];g.drawItem=(name,seed)=>{seen.push(name);return original(name,seed);};
  g.updateTemporaryEffects(.5);
  assert.deepEqual(seen,roomReplay.rows.find(row=>row.room===type).drawPool.map(id=>poolNames[id]));
  assert.equal(rewards(g).length,2);assert.ok(rewards(g).every(p=>data.items.some(it=>it.id===p.id)));
 });
}
