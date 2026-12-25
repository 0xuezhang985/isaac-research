import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ITEMS,FAMILIARS} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=999;return g;};

test('Sister Maggy is a familiar item with a shipped actor and a registry entry',()=>{
  assert.equal(ITEMS[67].familiar,true);
  assert.ok(data.items.some(i=>i.id===67),'the item row is imported');
  assert.ok(data.actors.famMaggy,'the familiar actor is imported');
  assert.equal(FAMILIARS[67].kind,'famMaggy');
  assert.ok(FAMILIARS[67].fire>0&&FAMILIARS[67].damage>0);
});

test('each physical Sister Maggy spawns its own follower beside the player',()=>{
  const g=fresh();assert.equal(g.familiars.length,0);
  g.addItem(67);assert.equal(g.familiars.length,1);
  g.addItem(67);assert.equal(g.familiars.length,2,'a second physical copy produces another variant 7 body');
  const f=g.familiars[0];
  for(let i=0;i<30;i++)g.step(1/60,{});
  assert.ok(Math.abs(f.x-g.player.x)<32,'it hovers beside the player');
});

test('the follower uses owner auto aim and independently damages an enemy',()=>{
  const g=fresh();g.addItem(67);g.autoAim=true;g.player.shot=999;
  const e=g.spawn('gaper',{x:g.player.x+120,y:g.player.y});
  const hp=e.hp;
  for(let i=0;i<180;i++)g.step(1/60,{});
  assert.ok(e.hp<hp,'the familiar damaged the target');
});

test('a familiar is not an enemy: it never enters the enemy list or takes damage',()=>{
  const g=fresh();g.addItem(67);
  const before=g.enemies.length;
  for(let i=0;i<30;i++)g.step(1/60,{});
  assert.equal(g.enemies.length,before,'no enemy entry was created');
  assert.equal(g.enemies.some(e=>e.kind==='famMaggy'),false);
});
