import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {familiarAnim} from '../familiar-anim.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=999;return g;};

test('FloatShoot frames exist and are picked only while drifting',()=>{
  const anims=data.actors.famIncubus.animations;
  assert.equal(familiarAnim(anims,{firing:true,moving:true,dy:0}),'FloatShootSide');
  assert.equal(familiarAnim(anims,{firing:true,moving:false,dy:0}),'ShootSide');
});

test('a familiar without FloatShoot still fires with a real frame',()=>{
  const anims={IdleSide:{},ShootSide:{}};
  assert.equal(familiarAnim(anims,{firing:true,moving:true,dy:0}),'ShootSide');
});

test('familiar drift is measured every frame, including while it continues early',()=>{
  const g=fresh();g.addItem(275);
  g.spawn('gaper',{x:g.player.x+90,y:g.player.y});
  let moved=false;
  for(let i=0;i<120;i++){g.step(1/60,{});if((g.familiars[0].drift||0)>0.25)moved=true;}
  assert.ok(moved,'the beam familiar drifted at some point');
});

test('a moved familiar keeps its drift value small enough to be a per-frame delta',()=>{
  const g=fresh();g.addItem(360);
  for(let i=0;i<60;i++)g.step(1/60,{});
  assert.ok((g.familiars[0].drift||0)<40,'drift is a per-frame distance, not a total');
});
