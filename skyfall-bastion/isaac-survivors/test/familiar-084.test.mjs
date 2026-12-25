import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {familiarAnim} from '../familiar-anim.js';
import {FAMILIARS} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));

test('every familiar gets a name that exists in its own actor',()=>{
  for(const id of Object.keys(FAMILIARS)){
    const actor=data.actors[FAMILIARS[id].kind];
    if(!actor)continue;
    for(const firing of [true,false])for(const dy of [-1,0,1]){
      const anim=familiarAnim(actor.animations,{firing,dy});
      assert.ok(actor.animations[anim],`${FAMILIARS[id].kind} has ${anim} (firing=${firing} dy=${dy})`);
    }
  }
});

test('firing picks a shoot set and only up/down faces use a vertical set',()=>{
  const anims={IdleSide:{},ShootSide:{},ShootUp:{},ShootDown:{},IdleUp:{},IdleDown:{},FloatUp:{},FloatSide:{}};
  assert.equal(familiarAnim(anims,{firing:true,dy:0}),'ShootSide');
  assert.equal(familiarAnim(anims,{firing:true,dy:-1}),'ShootUp');
  assert.equal(familiarAnim(anims,{firing:true,dy:1}),'ShootDown');
  assert.equal(familiarAnim(anims,{firing:false,dy:-1}),'IdleUp');
  assert.equal(familiarAnim(anims,{firing:false,dy:0}),'IdleSide');
  assert.equal(familiarAnim(anims,{firing:false,dy:1}),'IdleDown');
});

test('a familiar without vertical frames still renders',()=>{
  const anims={IdleSide:{},ShootSide:{}};
  assert.equal(familiarAnim(anims,{firing:true,dy:-1}),'ShootSide');
  assert.equal(familiarAnim(anims,{firing:false,dy:1}),'IdleSide');
});

test('the vertical sets exist on the real familiar actors',()=>{
  const shooter=data.actors.famIncubus.animations;
  assert.ok(shooter.ShootUp&&shooter.ShootDown&&shooter.FloatUp, 'Incubus carries the directional sets');
});
