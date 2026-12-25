import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {familiarAnim} from '../familiar-anim.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=999;return g;};

test('a charging familiar picks a Charge frame that exists on its actor',()=>{
  for(const kind of ['famLilBrimstone','famIncubus','famBobby']){
    const anims=data.actors[kind].animations;
    for(const dy of [-1,0,1]){
      const anim=familiarAnim(anims,{charging:true,dy});
      assert.ok(anims[anim],`${kind} has ${anim} for dy=${dy}`);
    }
  }
});

test('the charge frame is horizontal for a level target and vertical otherwise',()=>{
  const anims=data.actors.famLilBrimstone.animations;
  assert.equal(familiarAnim(anims,{charging:true,dy:0}),'FloatChargeSide');
  assert.equal(familiarAnim(anims,{charging:true,dy:-1}),'FloatChargeUp');
  assert.equal(familiarAnim(anims,{charging:true,dy:1}),'FloatChargeDown');
});

test('the beam familiar charges before it fires',()=>{
  const g=fresh();g.addItem(275);
  g.spawn('gaper',{x:g.player.x+90,y:g.player.y});
  let charged=false,beamAt=-1;
  for(let i=0;i<200;i++){
    g.step(1/60,{});
    if((g.familiars[0].chargeT||0)>0)charged=true;
    if(beamAt<0&&g.beams.length)beamAt=i;
  }
  assert.ok(charged,'it charged first');
  assert.ok(beamAt>0,'and fired afterwards');
});

test('a charging familiar still damages its target',()=>{
  const g=fresh();g.addItem(275);
  const e=g.spawn('gaper',{x:g.player.x+90,y:g.player.y});const hp=e.hp;
  for(let i=0;i<200;i++)g.step(1/60,{});
  assert.ok(e.hp<hp,'the charged beam still hits');
});
