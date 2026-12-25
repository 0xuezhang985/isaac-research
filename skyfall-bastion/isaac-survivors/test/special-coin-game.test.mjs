import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';import {gunzipSync} from 'node:zlib';
import {Game} from '../game.js';import {createRoomCoin} from '../wallet-pickup.js';
import {drawItemResource} from '../item-render.js';import {settleRewardEncounter} from '../familiar-reward-runtime.js';
import {nativeFamiliarReward} from '../native-familiar-rewards.js';import {resolveResourcePickup} from '../native-resource-pickup-selector.js';
const read=p=>fs.readFileSync(new URL('../'+p,import.meta.url)),data=JSON.parse(read('assets/data.json')),oracle=JSON.parse(gunzipSync(read('qa/reward-family-batch/special-coins.json.gz')));
const game=()=>{const g=new Game(data,77,'isaac');g.setSpawning({rate:0,cap:60});for(const r of g.rooms){r.pickups=[];r.chests=[];}return g;};
const sounds=g=>g.events.filter(e=>e.kind==='nativePickupSound').map(e=>[e.request.id,e.request.volume]);
const body=(g,p)=>{let args;assert.ok(drawItemResource({actor(...s){args=s;}},p));return args;};
const step=(g,n)=>{for(let i=0;i<n;i++)g.step(1/60);};
for(const r of oracle.rows.filter(r=>r.q[0]!==6))test('reachable game contact matches original cache or successor: '+r.q.slice(0,5).join('/'),()=>{
 const [sub,seed,count,balance,luck]=r.q,g=game();g.coins=balance;g.effects.luckyPennies=luck;g.refreshStats();const startLuck=g.stats.nativeLuck;
 const p=createRoomCoin(g,g.room,g.player.x,g.player.y,sub,seed);p.age=1;p.generation=count;step(g,1);
 assert.equal(g.coins,r.steps[1][4]);assert.equal(body(g,p)[1],'Collect');assert.deepEqual(sounds(g),r.steps[1][15].map(s=>[s[0],1]));
 if(sub===5){assert.equal(g.stats.nativeLuck,startLuck+1);assert.ok(g.player.luckyPoseEnd>g.time);assert.equal(g.notices.at(-1).key,'luckyPenny');}
 const child=g.room.pickups.find(b=>b!==p);
 if(r.child){assert.ok(child.reappeared);assert.equal(child.walletSeed,r.child.seed);assert.equal(child.generation,count+1);
 assert.equal(body(g,child)[1],'Reappear');assert.equal(body(g,child)[6].frame,0);assert.equal(g.world.roomAt(child.x,child.y),g.room);assert.ok(g.world.canStand(child.x,child.y,g.player.r));assert.ok(Math.hypot(child.x-p.x,child.y-p.y)>=48);}
 else assert.equal(child,undefined);
 // Move away; test the exact frames without forcing the collection callback.
 g.player.x=g.room.cx;g.player.y=g.room.cy; if(child&&Math.hypot(g.player.x-child.x,g.player.y-child.y)<100){g.player.x=g.room.x+64;g.player.y=g.room.y+64;}
 step(g,27);assert.ok(!p.gone);step(g,1);assert.ok(p.gone);
 if(child){step(g,4);assert.ok(sounds(g).some(([id])=>id===198));step(g,16);assert.equal(body(g,child)[1],'Idle');}
 if(sub===5){g.addItem(46);const value=g.stats.nativeLuck;g.newFloor();assert.equal(g.stats.nativeLuck,value);assert.equal(g.effects.luckyPennies,luck+1);}
});
test('sticky stays put, repeated contacts do not rewind, a real blast morphs both in range on the same sprite',()=>{
 const g=game(),x=g.player.x,y=g.player.y;const coins=[0,28,150].map(dx=>{const p=createRoomCoin(g,g.room,x+dx,y,6,77);p.age=1;return p;});
 const [p,q,far]=coins;const before=g.coins;step(g,9);assert.equal(g.coins,before);assert.equal(p.touchTicks,10);assert.equal(body(g,p)[6].frame,4);assert.equal(q.x,x+28);assert.deepEqual(sounds(g).slice(0,2),[[231,1],[231,.5]]);
 g.explodeBomb({x:x+34,y,damage:0});assert.deepEqual(coins.map(c=>c.walletSubtype),[6,6,6]);
 g.explodeBomb({x:x+34,y,damage:80});assert.deepEqual(coins.map(c=>c.walletSubtype),[2,2,6]);assert.equal(body(g,p)[0],'pickupStickyNickel');assert.equal(body(g,p)[1],'Idle');step(g,1);assert.equal(g.coins,before+5);assert.equal(body(g,p)[1],'Collect');
 assert.ok(sounds(g).some(([id])=>id===232));assert.ok(!far.gone);
});
test('gold has no invented Reappear contact lock and a second contact cannot pay the old body twice',()=>{
 const g=game();const p=createRoomCoin(g,g.room,g.player.x,g.player.y,7,45678);p.age=1;const before=g.coins;step(g,1);const c=g.room.pickups.find(q=>q!==p);assert.equal(g.coins,before+1);
 g.player.x=c.x;g.player.y=c.y;step(g,1);assert.equal(g.coins,before+2);assert.ok(c.walletCollect);assert.equal(body(g,c)[6].frame,0);step(g,1);assert.equal(g.coins,before+2);
});
test('all original template coin cells participate via normal floor construction, once, with separate seeds',()=>{
 let rooms=0,seen=new Set();
 for(let seed=1;seed<=140;seed++){const g=new Game(data,seed);for(const room of g.rooms){const picks=room.pickups.filter(p=>p.templateCell);
 if(room.template!==53){assert.equal(picks.length,0);continue;}rooms++;assert.equal(picks.length,4);assert.equal(new Set(picks.map(p=>p.walletSeed)).size,4);
 const template=data.rooms.find(r=>r.index===room.template);for(const p of picks){const [,x,y]=p.templateCell;assert.deepEqual(template.spawns.find(s=>s.x===x&&s.y===y).entities,[[5,20,0,1]]);assert.equal(g.world.roomAt(p.x,p.y),room);assert.ok(g.world.canStand(p.x,p.y,g.player.r));seen.add(p.walletSubtype);}
 g.player.x=room.cx;g.player.y=room.cy;g.updateRoom();g.updateRoom();assert.equal(room.pickups.filter(p=>p.templateCell).length,4);
 }}assert.ok(rooms>10);assert.ok(seen.size>=3);
});
test('one real follower + original clear RNG route reaches each coin subtype, including the separate item-203 doubling condition',()=>{
 const observed=new Set();const shifts=[1,11,16];for(let bodySeed=1;bodySeed<20000&&observed.size<7;bodySeed++){
 const s=nativeFamiliarReward({variant:21,count:0,seed:bodySeed,shifts},{valid:true,bff:false,playerType:0,trinket22:false}).spawn;
 for(const doubled of [false,true]){const sel=resolveResourcePickup({variant:20,subtype:0,seed:s.seed,mode:0,ownerType:0,items:doubled?[203]:[],unlocks:{sticky:true,lucky:true,goldCoin:true,goldBomb:false,blackSack:false}});if(observed.has(sel.subtype))continue;
 const g=game();g.addItem(94);if(doubled)g.items[203]=1;const f=g.familiars.find(f=>f.item===94);assert.equal(f.variant,21);f.rewardState={variant:21,count:0,seed:bodySeed,shifts};
 const room=g.rooms.find(r=>r.kind==='combat');room.rewardEncounter=true;room.rewardDefeat=true;assert.ok(settleRewardEncounter(g,room));assert.ok(!settleRewardEncounter(g,room));const p=g.rooms.flatMap(r=>r.pickups).find(p=>p.rewardSource?.item===94);assert.ok(p);assert.equal(p.walletSubtype,sel.subtype);assert.equal(p.walletSeed,s.seed);observed.add(p.walletSubtype);
 }}assert.deepEqual([...observed].sort(),[1,2,3,4,5,6,7]);
});
