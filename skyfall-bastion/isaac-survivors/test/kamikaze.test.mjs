import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,COMBAT} from '../game.js';
import {ITEMS} from '../content.js';
import {ACTIVE_COOLDOWNS} from '../active-items.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.invuln=0;g.autoAim=false;g.aim=0;return g;};

test('Kamikaze! detonates at the player and costs health like the shared bomb blast',()=>{
  assert.equal(ITEMS[40].en,'Kamikaze!');assert.equal(ITEMS[40].zh,'神风！');
  assert.equal(ACTIVE_COOLDOWNS[40],30);
  const g=fresh();g.addItem(40);
  const hp=g.player.hp;
  assert.equal(g.useActive(),true);
  assert.equal(g.bombEntities.length,1,'one bomb entity at the player');
  assert.ok(Math.abs(g.bombEntities[0].x-g.player.x)<1e-6);
  assert.ok(Math.abs(g.bombEntities[0].y-g.player.y)<1e-6);
  assert.equal(g.bombEntities[0].damage,40);
  for(let i=0;i<6;i++)g.step(1/60,{});
  assert.equal(g.bombEntities.length,0,'the fuse is immediate');
  assert.ok(g.player.hp<hp,`the blast hurts the player (${hp} -> ${g.player.hp})`);
  assert.equal(g.activeSlot.remaining>0,true,'cooldown starts');
  assert.equal(g.useActive(),false,'on cooldown');
});

test('the blast damages nearby enemies and clears rocks',()=>{
  const g=fresh();g.addItem(40);
  const enemy={id:901,kind:'gaper',roomId:g.roomId,x:g.player.x+30,y:g.player.y,r:10,hp:60,maxHp:60,damage:1,state:'chase',vx:0,vy:0,walk:0,attack:0,flash:0};
  g.alive.push(enemy);g.room.enemies.push(enemy);
  g.room.rocks.push({x:g.player.x+24,y:g.player.y,r:13});
  g.useActive();for(let i=0;i<6;i++)g.step(1/60,{});
  assert.ok(enemy.hp<60,`enemy took blast damage (${enemy.hp})`);
  assert.equal(g.room.rocks.length,0,'rocks inside the blast are removed');
  assert.ok(g.mode!=='dead'||g.player.hp<=0,'the run only ends when health reaches zero');
});
