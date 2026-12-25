import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {World,CORRIDOR_WIDTHS} from '../world.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=(seed=42)=>{const g=new Game(data,seed);for(const r of g.rooms){r.spawn=999;r.enemies=[];}g.autoAim=false;g.events=[];g.notices=[];return g;};
const step=(g,n=1,input={})=>{for(let i=0;i<n;i++)g.step(1/60,input);};
test('every floor has all three wider passage widths, stable by seed and rotated by floor',()=>{
  for(let seed=1;seed<=100;seed++){
    const a=fresh(seed),b=fresh(seed);assert.deepEqual(a.world.corridors,b.world.corridors);
    assert.deepEqual([...new Set(a.world.corridors.map(c=>c.width))].sort((a,b)=>a-b),CORRIDOR_WIDTHS);
    const widths=a.world.corridors.map(c=>c.width);a.floor=2;a.newFloor();assert.notDeepEqual(a.world.corridors.map(c=>c.width),widths);
    for(const c of a.world.corridors)assert.equal(c.axis==='x'?c.h:c.w,c.width);
  }
});
test('corridor layout never consumes combat/loot random state',()=>{const g=fresh(),before=g.rng.state;new World(g.rooms,933);assert.equal(g.rng.state,before);});
test('wide and narrow passage edges are walkable while their outer wall remains solid',()=>{
  const g=fresh();for(const r of g.rooms)r.rocks=[];
  for(const c of g.world.corridors){
    if(g.world.locked(c)){assert.equal(g.canStand(c.x+c.w/2,c.y+c.h/2),false);continue;}
    const horizontal=c.axis==='x',mid={x:c.x+c.w/2,y:c.y+c.h/2};
    for(const offset of [-c.width/2+12,0,c.width/2-12]){
      const body={x:horizontal?c.x+8:mid.x+offset,y:horizontal?mid.y+offset:c.y+8,r:8};
      assert.ok(g.canStand(body.x,body.y));g.move(body,horizontal?c.w-16:0,horizontal?0:c.h-16);
      assert.ok(Math.abs((horizontal?body.x:body.y)-(horizontal?c.x+c.w-8:c.y+c.h-8))<.01);
    }
    assert.equal(g.world.contains(mid.x+(horizontal?0:c.width/2+1),mid.y+(horizontal?c.width/2+1:0)),false);
  }
});
test('projectiles and sight lines can use the newly widened lanes',()=>{
  const g=fresh();for(const r of g.rooms)r.rocks=[];const c=g.world.corridors[0],y=c.y+12;
  g.player.x=430;g.player.y=y;const e=g.spawn('gaper',{x:600,y},g.rooms[1]);assert.ok(g.lineClear(g.player,e));g.shoot(0);for(let i=0;i<45;i++)g.updateShots(1/60);assert.ok(e.hp<e.maxHp);
});
test('boss lock blocks the full widened opening until it is ready',()=>{
  const g=fresh(),r=g.rooms[5],c=g.world.corridors.find(c=>c.b===5);r.active=true;
  for(const offset of [-c.width/2+12,0,c.width/2-12])assert.equal(g.world.contains(c.x+c.w/2,r.cy+offset),false);
  r.ready=true;assert.ok(g.world.contains(c.x+c.w/2,r.cy));
});
test('walking straight through a free chest opens and collects with no interact call',()=>{
  const g=fresh();step(g,42,{x:-1});const c=g.room.chests[0];assert.ok(c.opened);assert.equal(Object.values(g.items).reduce((a,b)=>a+b,0)+(g.activeSlot?1:0),1);assert.equal(g.events.filter(e=>e.kind==='chest').length,1);assert.equal(g.coins,8);
});
test('being near a chest is not contact, and E no longer opens it remotely',()=>{
  const g=fresh(),c=g.room.chests[0];g.player.x=c.x+23;step(g,5);assert.equal(c.opened,false);assert.equal(g.interact(),false);assert.equal(c.opened,false);
});
test('paid contact is atomic, charges once, and reward can be picked immediately',()=>{
  const g=fresh(),c=g.room.chests[0];c.cost=10;g.coins=10;g.player.x=c.x+20;step(g);assert.ok(c.opened);assert.equal(g.coins,0);const id=g.room.pickups[0].id;
  g.player.x=c.x;step(g);assert.equal(g.activeSlot?.id===id?1:g.items[id],1);step(g,120);assert.equal(g.coins,0);assert.equal(g.activeSlot?.id===id?1:g.items[id],1);assert.equal(g.events.filter(e=>e.kind==='chest').length,1);
});
test('insufficient funds preserve RNG and pool; held contact does not spam notices',()=>{
  const g=fresh(),c=g.room.chests[0];c.cost=10;g.coins=9;g.player.x=c.x;const rng=g.rng.state,pools=JSON.stringify(g.pools);step(g,60);
  assert.equal(c.opened,false);assert.equal(g.coins,9);assert.equal(g.rng.state,rng);assert.equal(JSON.stringify(g.pools),pools);assert.equal(g.notices.filter(n=>n.key==='poor').length,1);
  g.coins=10;step(g);assert.ok(c.opened);assert.equal(g.coins,0);
});
test('fresh pedestal items are collected on contact without spawn-age or E delay',()=>{
  const g=fresh();g.room.pickups=[{kind:'item',id:4,x:g.player.x,y:g.player.y,age:0}];step(g);assert.equal(g.items[4],1);
});
test('rock occlusion prevents automatic chest interaction through terrain',()=>{
  const g=fresh(),c=g.room.chests[0];g.player.x=c.x+20;g.room.rocks=[{x:c.x+6,y:c.y,r:4}];g.world.invalidate();step(g);assert.equal(c.opened,false);
});
test('paused/dead modes cannot spend coins, open chests or collect items',()=>{
  for(const mode of ['paused','dead']){const g=fresh(),c=g.room.chests[0];c.cost=8;g.player.x=c.x;g.mode=mode;step(g,60);assert.equal(c.opened,false);assert.equal(g.coins,8);assert.deepEqual(g.items,{});}
});
test('same-frame lethal damage happens before any automatic purchase',()=>{
  const g=fresh(),c=g.room.chests[0];c.cost=8;g.player.x=c.x;g.player.hp=1;g.player.invuln=0;g.spawn('gaper',{x:c.x,y:c.y});step(g);assert.equal(g.mode,'dead');assert.equal(c.opened,false);assert.equal(g.coins,8);
});
test('touching a boss sigil does not start a fight without E',()=>{
  const g=fresh();g.roomId=5;g.player.x=g.room.cx;g.player.y=g.room.cy;step(g,10);assert.equal(g.room.active,false);assert.equal(g.interact(),true);assert.equal(g.room.active,true);
});
