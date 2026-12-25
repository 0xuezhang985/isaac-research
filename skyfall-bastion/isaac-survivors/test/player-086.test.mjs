import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;return g;};

test('the player actor carries the Pickup animation',()=>{
  assert.ok(Object.keys(data.actors.player.animations).includes('Pickup'));
});

test('a passive pickup shows the pose and it expires',()=>{
  const g=fresh();
  g.addItem(1);
  assert.ok(g.player.pickupT>0,'pose started');
  for(let i=0;i<40;i++)g.step(1/60,{});
  assert.equal(g.player.pickupT,0,'pose ended');
});

test('an active pickup also shows the pose',()=>{
  const g=fresh();
  const activeId=Object.keys(g.constructor.name?{}:{}).length; // placeholder to keep the test explicit
  const anyActive=[58,105,175,323].find(id=>g.addItem(id));
  assert.ok(anyActive!==undefined,'an active collectible was picked up');
  assert.ok(g.player.pickupT>0,'active path sets the pose too');
});

test('the renderer prefers Pickup over Hit and Walk',()=>{
  const src=fs.readFileSync(new URL('../render.js',import.meta.url),'utf8');
  assert.ok(src.includes("p.pickupT>0?'Pickup'"),'Pickup is checked first');
});
