import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;return g;};

test('the player actor really carries the Hit animation',()=>{
  assert.ok(Object.keys(data.actors.player.animations).includes('Hit'));
});

test('taking damage starts a short flash and it decays',()=>{
  const g=fresh();g.player.damageCooldown=0;
  g.hurt(1);
  assert.ok(g.player.hit>0,'flash started');
  for(let i=0;i<30;i++)g.step(1/60,{});
  assert.equal(g.player.hit,0,'flash ended within half a second');
});

test('the flash never blocks a second hit after the damage gate opens',()=>{
  const g=fresh();g.player.damageCooldown=0;
  g.hurt(1);const hp=g.health.red;
  g.player.damageCooldown=0;
  g.hurt(1);
  assert.ok(g.health.red<hp,'a later hit still lands while the flash is running');
});

test('the flash is not required for the Hit animation name to exist',()=>{
  const src=fs.readFileSync(new URL('../render.js',import.meta.url),'utf8');
  assert.ok(src.includes("p.hit>0?'Hit'"),'the renderer switches on the flash');
});
