import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,COMBAT} from '../game.js';
import {ITEMS} from '../content.js';
import {ACTIVE_COOLDOWNS} from '../active-items.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.invuln=999;g.aim=0;g.autoAim=false;return g;};
const use=(g)=>{g.addItem(36);assert.equal(g.useActive(),true);return g.room.rocks.find(r=>r.poop);};

test('The Poop drops a temporary grid obstacle in front of the player',()=>{
  assert.equal(ITEMS[36].en,'The Poop');assert.equal(ITEMS[36].zh,'大便');
  assert.equal(ACTIVE_COOLDOWNS[36],20);
  const g=fresh(),poop=use(g);
  assert.ok(poop,'a poop rock exists');
  assert.equal(poop.life,20);assert.equal(poop.r,10);
  assert.ok(Math.abs(poop.x-(g.player.x+32))<1e-6,'32 px ahead on the aim line');
  assert.ok(Math.abs(poop.y-g.player.y)<1e-6);
  assert.ok(data.items.some(row=>row.id===36),'imported item row');
});

test('the poop blocks movement and tears, then expires on the game clock',()=>{
  const g=fresh();use(g);const poop=g.room.rocks[0];
  assert.equal(g.canStand(poop.x,poop.y,8),false,'movement is blocked');
  assert.equal(g.lineClear({x:g.player.x,y:g.player.y},{x:poop.x+90,y:g.player.y}),false,'tears cannot pass');
  const start=g.player.x;for(let i=0;i<60;i++)g.step(1/60,{x:1,y:0});
  assert.ok(g.player.x<poop.x-8,`player stopped before the poop (${g.player.x} vs ${poop.x})`,start);
  for(let i=0;i<20*60+4;i++)g.step(1/60,{});
  assert.equal(g.room.rocks.filter(r=>r.poop).length,0,'expired after 20 s');
  assert.equal(g.canStand(poop.x,poop.y,8),true,'the cell is walkable again');
});

test('a bomb blast destroys the poop like any rock',()=>{
  const g=fresh();use(g);const poop=g.room.rocks[0];
  g.bombEntities.push({id:999,x:poop.x+20,y:poop.y,t:0.01,age:0,damage:COMBAT.bombDamage});
  for(let i=0;i<10;i++)g.step(1/60,{});
  assert.equal(g.room.rocks.filter(r=>r.poop).length,0,'blast removed the poop');
  assert.ok(g.bombEntities.length===0||g.bombEntities.every(b=>b.t>0));
});
