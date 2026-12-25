import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from "file:///F:/xuhuohua/isaac-re-batch-machineprizes-proof02/candidate/stage/game.js";
import {ACTIVE_COOLDOWNS} from "file:///F:/xuhuohua/isaac-re-batch-machineprizes-proof02/candidate/stage/active-items.js";
import {autoWantsItem} from "file:///F:/xuhuohua/isaac-re-batch-machineprizes-proof02/candidate/stage/autonomy.js";

const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',"file:///F:/xuhuohua/isaac-re-batch-machineprizes-proof02/candidate/stage/test/active-pickup-expedition.test.mjs")));
function fresh(){
  const g=new Game(data,7,'isaac',null,{spawning:{rate:0,cap:0}});
  for(const r of g.rooms){r.enemies=[];r.pickups=[];r.chests=[];r.rocks=[];}
  g.world.invalidate();return g;
}
const advance=(g,seconds)=>{for(let i=0;i<Math.round(seconds*60);i++)g.step(1/60);};
const put=(g,id,x=g.player.x,y=g.player.y,extra={})=>{
  const p={kind:'item',id,x,y,age:0,...extra};g.room.pickups.push(p);return p;
};
const near=(a,b)=>assert.ok(Math.abs(a-b)<1e-8,`${a} != ${b}`);

test('AI does not ping-pong between unranked actives over 60 seconds',()=>{
  const g=fresh();g.addItem(33);put(g,44,g.player.x+90);g.setAutonomy(true);
  const swaps=[];let previous=g.activeSlot.id;
  for(let i=0;i<3600;i++){g.step(1/60);if(g.activeSlot.id!==previous){previous=g.activeSlot.id;swaps.push(previous);}}
  assert.deepEqual(swaps,[],'keep equipped active unless the AI knows a strict upgrade');
  assert.ok(g.rooms.filter(r=>r.visited).length>1,'AI continues exploring instead of camping on ignored loot');
});

test('touch pickup obeys the same AI decision, including incidental crossings',()=>{
  const g=fresh();g.addItem(45);const item=put(g,33);g.setAutonomy(true);g.step(1/60);
  assert.equal(g.activeSlot.id,45);assert.ok(g.room.pickups.includes(item));
  assert.equal(g.activePickLock,0,'ignored loot must not initiate a swap');
});

test('AI skips previously dropped active even when it would be a ranked upgrade',()=>{
  const g=fresh();g.addItem(45);g.activeSlot.remaining=17;g.addItem(33);
  const dropped=g.room.pickups.find(p=>p.id===45);
  g.player.x+=80;advance(g,1.1);assert.equal(dropped.waitForLeave,false);
  g.player.x=dropped.x;g.player.y=dropped.y;g.setAutonomy(true);g.step(1/60);
  assert.equal(g.activeSlot.id,33,'do not undo the player choice on incidental contact');
  assert.ok(g.room.pickups.includes(dropped));near(dropped.activeRemaining,17-1.1-1/60);
  // WASD cancels AI and deliberately touching the old item still swaps, without E.
  g.step(1/60,{x:1});assert.equal(g.autonomy.enabled,false);assert.equal(g.activeSlot.id,45);
  near(g.activeSlot.remaining,17-1.1-2/60);
});

test('global active pickup lock ticks once per game frame, not once per room',()=>{
  const g=fresh();g.addItem(33);g.addItem(44);assert.equal(g.activePickLock,.8);
  g.step(1/60);near(g.activePickLock,.8-1/60);
  g.mode='paused';g.step(1/30);near(g.activePickLock,.8-1/60);
  g.mode='playing';advance(g,1);assert.equal(g.activePickLock,0);
});

test('AI equips a fresh known upgrade once and never re-loots the old slot',()=>{
  const g=fresh();g.addItem(33);put(g,34,g.player.x+60);g.setAutonomy(true);
  let swaps=0,previous=g.activeSlot.id;
  for(let i=0;i<1800;i++){g.step(1/60);if(g.activeSlot.id!==previous){previous=g.activeSlot.id;swaps++;}}
  assert.equal(g.activeSlot.id,34);assert.equal(swaps,1);
});

test('empty-slot AI can collect an unranked active without a passive-item regression',()=>{
  const g=fresh();put(g,33);g.setAutonomy(true);g.step(1/60);assert.equal(g.activeSlot.id,33);
  const item=put(g,1);g.step(1/60);assert.equal(g.items[1],1);assert.ok(item.gone);
});

test('AI never trades a same-ID copy just to reset its remaining cooldown',()=>{
  const g=fresh();g.addItem(33);g.activeSlot.remaining=20;const item=put(g,33);g.setAutonomy(true);g.step(1/60);
  assert.equal(g.activeSlot.id,33);near(g.activeSlot.remaining,20-1/60);assert.ok(g.room.pickups.includes(item));
});

test('every supported active uses the same stable, acyclic AI preference',()=>{
  const ids=Object.keys(ACTIVE_COOLDOWNS).map(Number),rank={45:3,34:2,58:1};
  for(const id of ids){
    assert.equal(autoWantsItem({activeSlot:null},{id}),true,`empty slot: ${id}`);
    assert.equal(autoWantsItem({activeSlot:null},{id,droppedActive:true}),false,`discarded: ${id}`);
    for(const held of ids){
      const g={activeSlot:{id:held}},item={id};
      assert.equal(autoWantsItem(g,item),(rank[id]??0)>(rank[held]??0),`${held} -> ${id}`);
      assert.equal(autoWantsItem(g,{...item,droppedActive:true}),false);
      assert.equal(autoWantsItem(g,{...item,waitForLeave:true}),false);
      assert.equal(autoWantsItem(g,{...item,pickDelay:.1}),false);
      assert.equal(autoWantsItem(g,{...item,gone:true}),false);
    }
  }
});

test('every active is collectible in an empty AI slot but rejected on incidental downgrade contact',()=>{
  for(const id of Object.keys(ACTIVE_COOLDOWNS).map(Number)){
    const g=fresh();put(g,id);g.setAutonomy(true);g.step(1/60);
    assert.equal(g.activeSlot.id,id,`empty slot: ${id}`);
    const h=fresh();h.addItem(45);const item=put(h,id);h.setAutonomy(true);h.step(1/60);
    assert.equal(h.activeSlot.id,45,`keep highest preference over ${id}`);
    assert.ok(h.room.pickups.includes(item));
  }
});
