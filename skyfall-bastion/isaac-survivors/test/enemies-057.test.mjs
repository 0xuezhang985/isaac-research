import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const knights=['knight','selflessKnight','looseKnight','brainlessKnight','blackKnight','boneKnight'];
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.invuln=999;g.autoAim=false;return g;};

test('the knight family uses entities2 baseHP and radius',()=>{
  for(const k of knights)assert.equal(ENEMIES[k].hp,k==='blackKnight'?30:20,`${k} hp`);
  for(const k of knights)assert.equal(ENEMIES[k].r,13*0.8,`${k} radius`);
});

test('each knight carries the four navigation animations the renderer chooses from',()=>{
  for(const k of knights){
    const anims=Object.keys(data.actors[k].animations);
    for(const need of ['Appear','Down','Hori','Up'])assert.ok(anims.includes(need),`${k} has ${need}`);
  }
});

test('the movement direction is recorded so the four-way animation can follow it',()=>{
  const g=fresh();const e=g.spawn('knight',{x:g.player.x+40,y:g.player.y+140});
  for(let i=0;i<60;i++)g.step(1/60,{});
  assert.ok(Math.abs(e.dirY)>0.5,'vertical intent is stored on the enemy');
  assert.ok(e.dirY<0,'it walks up towards the player above it');
  const side=fresh();const s=side.spawn('knight',{x:side.player.x+140,y:side.player.y});
  for(let i=0;i<60;i++)side.step(1/60,{});
  assert.ok(Math.abs(s.dirY)<0.55,'a horizontal approach stays on the Hori animation');
});

test('a knight walks and can be killed like any other enemy',()=>{
  const g=fresh();const e=g.spawn('knight',{x:g.player.x+140,y:g.player.y});
  const x0=e.x;for(let i=0;i<60;i++)g.step(1/60,{});
  assert.ok(Math.abs(e.x-x0)>10,'it moves');
  const kills=g.kills;g.damageEnemy(e,9999,'test');
  assert.ok(g.kills>kills,'it dies');
});
