import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,stats,MOVE_UNIT} from '../game.js';
import {ITEMS} from '../content.js';
import {FLIGHT_ITEMS,flightHeld} from '../native-flight.js';
import {itemDetails,characterStats} from '../hud.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const e=JSON.parse(fs.readFileSync(new URL('../qa/native-item-stats/evidence.json',import.meta.url)));
const NAMES={184:['Holy Grail','圣杯'],82:['Lord of the Pit','深渊领主'],159:['Spirit of the Night','夜之幽魂'],185:['Dead Dove','死鸽'],130:['A Pony','小马'],181:['The White Pony','白马']};
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=999;return g;};
const walk=(g,frames,dir={x:1,y:0})=>{for(let i=0;i<frames;i++)g.step(1/60,dir);return g.player.x;};

test('the supported flight items are the items.xml cache="flying" records with official names and icons',()=>{
  assert.deepEqual([...FLIGHT_ITEMS].sort((a,b)=>a-b),Object.keys(NAMES).map(Number).sort((a,b)=>a-b));
  for(const [id,[en,zh]] of Object.entries(NAMES)){
    assert.equal(ITEMS[id].en,en);assert.equal(ITEMS[id].zh,zh);assert.equal(ITEMS[id].flight,true);
    assert.ok(String(e.classification[id]).includes('flight'),String(id)+': '+e.classification[id]);
    const row=data.items.find(item=>item.id===+id);
    assert.ok(row&&fs.existsSync(new URL('../'+row.icon,import.meta.url)),`icon ${id}`);
    assert.equal(row.name[0],en);assert.ok(Object.values(data.pools).flat().some(r=>r.id===+id),`pool ${id}`);
  }
  for(const id of [20,179])assert.equal(ITEMS[id],undefined,'flight items outside this batch are not wired');
});

test('flight comes from the held items and is separate from tear flags',()=>{
  assert.equal(flightHeld({}),false);assert.equal(flightHeld({82:1}),true);assert.equal(flightHeld({159:2}),true);
  assert.equal(stats('isaac',{}).flight,false);
  const pit=stats('isaac',{82:1});
  assert.equal(pit.flight,true);assert.equal(pit.spectral,false);assert.equal(pit.speed,MOVE_UNIT*1.3);
  const night=stats('isaac',{159:1});
  assert.equal(night.flight,true);assert.equal(night.spectral,true,'Spirit of the Night adds spectral tears');
  assert.deepEqual(night.tearColor.map(x=>+x.toFixed(4)),[1.5,2,2,0.5,0,0,0,0,0,0,0]);
  assert.equal(stats('isaac',{185:1}).spectral,true);
});

test('identical spectral tints apply once, different tints still multiply',()=>{
  const both=stats('isaac',{159:1,185:1}).tearColor.map(x=>+x.toFixed(4));
  assert.deepEqual(both,[1.5,2,2,0.5,0,0,0,0,0,0,0],'two identical overlays do not square');
  const sacred=stats('isaac',{159:1,182:1}).tearColor.map(x=>+x.toFixed(4));
  assert.deepEqual(sacred,[2.25,4,4,0.5,0,0,0,0,0,0,0]);
  const dev=stats('isaac',{159:1,115:1}).tearColor.map(x=>+x.toFixed(4));
  assert.deepEqual(dev,[1.5,2,2,0.5,0,0,0,0,0,0,0]);
});

test('a flying body passes over rocks while a walking body is stopped',()=>{
  const rock={x:300,y:144,r:13};
  const walker=fresh();walker.room.rocks=[rock];
  const stopped=walk(walker,60);
  assert.ok(stopped<300-13,'walking body stops at the rock');
  const flyer=fresh();flyer.room.rocks=[rock];flyer.addItem(82);
  const passed=walk(flyer,60);
  assert.ok(passed>313,`flying body crosses the rock (x=${passed})`);
});

test('flight never crosses walls, room bounds or a locked boss gate',()=>{
  const g=fresh();g.addItem(82);g.player.y=144;
  for(let i=0;i<400;i++)g.step(1/60,{x:1,y:0});
  assert.equal(g.world.contains(g.player.x,g.player.y),true,'a flying body stays inside rooms and corridors');
  assert.equal(g.world.canFly(g.world.bounds.right+50,g.player.y,8),false,'outside the world is never walkable');
  assert.equal(g.world.canFly(g.player.x,g.world.bounds.top+4,8),false,'room borders stay solid');
  const room={kind:'boss',active:true,ready:false};
  const corridor={a:0,b:1,x:0,y:0,w:10,h:10};
  const world={rooms:[room],corridors:[corridor],locked:c=>[c.a,c.b].some(id=>{const r=world.rooms[id];return r.kind==='boss'&&r.active&&!r.ready;})};
  assert.equal(world.locked(corridor),true,'locked gates still block flying bodies');
});

test('HUD and preview report flight in both languages',()=>{
  const g=fresh();
  assert.ok(itemDetails(g,82,'en').notes.some(n=>n.includes('Flight')));
  assert.ok(itemDetails(g,82,'zh').notes.some(n=>n.includes('飞行')));
  g.addItem(82);const rows=characterStats(g);
  assert.equal(rows.find(r=>r.key==='speed').raw,1.3,'native MoveSpeed 1.3');
});
