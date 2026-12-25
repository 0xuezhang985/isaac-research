import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {BONY_AXIS,bonyAxisAnim,BONY_LUNGE} from '../enemy-behaviors.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=999;return g;};

test('the bony axis helper names real animations on every member of the set',()=>{
  for(const kind of BONY_AXIS){
    const anims=data.actors[kind].animations;
    for(const state of ['walk','attack']){
      for(const [dirY,face] of [[0,1],[0,-1],[-1,1],[1,1]]){
        const anim=bonyAxisAnim(kind,dirY,face,state);
        assert.ok(anims[anim],`${kind} has ${anim}`);
      }
    }
  }
});

test('the horizontal axis differs for holyBony because its frames are Left/Right',()=>{
  assert.equal(bonyAxisAnim('bony',0,-1,'walk'),'WalkHori');
  assert.equal(bonyAxisAnim('holyBony',0,-1,'walk'),'WalkLeft');
  assert.equal(bonyAxisAnim('holyBony',0,1,'attack'),'AttackRight');
  assert.equal(bonyAxisAnim('holyBony',1,1,'attack'),'AttackDown');
});

test('holyBony lunges like the rest of the bony family',()=>{
  assert.ok(BONY_AXIS.has('holyBony'));
  const g=fresh();const e=g.spawn('holyBony',{x:g.player.x+50,y:g.player.y});
  let attacked=false;
  for(let i=0;i<240;i++){g.step(1/60,{});if(e.state==='attack')attacked=true;}
  assert.ok(attacked,'holyBony entered the lunge');
  assert.ok(BONY_LUNGE.range<50||BONY_LUNGE.range===64);
});

test('a non-member still never uses the axis helper path',()=>{
  assert.equal(BONY_AXIS.has('bony'),true);
  assert.equal(BONY_AXIS.has('gaper'),false);
});
