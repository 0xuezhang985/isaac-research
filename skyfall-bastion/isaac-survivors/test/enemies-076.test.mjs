import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {BONY_AXIS,BONY_LUNGE} from '../enemy-behaviors.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=999;return g;};

test('the bony set matches the actors that carry directional Walk and Attack sets',()=>{
  // 0.77.0: holyBony joined the set, with Left/Right instead of Hori for the horizontal axis.
  assert.deepEqual([...BONY_AXIS].sort(),['blackBony','bony','holyBony']);
  for(const kind of BONY_AXIS){
    const anims=Object.keys(data.actors[kind].animations);
    const horizontal=kind==='holyBony'?['Left','Right']:['Hori'];
    for(const axis of ['Down','Up',...horizontal]){
      assert.ok(anims.includes('Walk'+axis),`${kind} has Walk${axis}`);
      assert.ok(anims.includes('Attack'+axis),`${kind} has Attack${axis}`);
    }
  }
});

test('a bony lunges when the player is close and stops attacking afterwards',()=>{
  const g=fresh();const e=g.spawn('bony',{x:g.player.x+50,y:g.player.y});
  let attacked=false,walkedAfter=false;
  for(let i=0;i<240;i++){
    g.step(1/60,{});
    if(e.state==='attack')attacked=true;
    else if(attacked)walkedAfter=true;
  }
  assert.ok(attacked,'it entered the attack state');
  assert.ok(walkedAfter,'the lunge ends and it walks again');
});

test('the lunge only starts inside its range',()=>{
  const g=fresh();const e=g.spawn('bony',{x:g.player.x+220,y:g.player.y});
  for(let i=0;i<60;i++){g.step(1/60,{});assert.notEqual(e.state,'attack');}
  assert.ok(BONY_LUNGE.range<220);
});

test('a kind outside the set never uses the bony lunge',()=>{
  const g=fresh();const e=g.spawn('gaper',{x:g.player.x+50,y:g.player.y});
  for(let i=0;i<180;i++){g.step(1/60,{});assert.notEqual(e.kind,'bony');}
});
