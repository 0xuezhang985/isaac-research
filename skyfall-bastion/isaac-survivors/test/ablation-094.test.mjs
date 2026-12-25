import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=(options={})=>{
  const g=new Game(data,5,'isaac',null,options);
  for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}
  g.world.invalidate();g.autoAim=false;g.player.invuln=999;
  return g;
};

test('the QA ablation defaults off, so normal play keeps every behaviour',()=>{
  const g=fresh();
  assert.equal(g.qaBehavioursOff,false);
});

test('with the ablation on, a hopper never enters the BigJump phases',()=>{
  const g=fresh({noBehaviours:true});
  const e=g.spawn('hopper',{x:g.player.x+200,y:g.player.y});
  for(let i=0;i<240;i++){g.step(1/60,{});assert.equal(e.jumpPhase,undefined);}
});

test('with the ablation on, a rock spider never poses and wrath never bursts',()=>{
  const g=fresh({noBehaviours:true});
  const rock=g.spawn('rockSpider',{x:g.player.x+150,y:g.player.y});
  const wrath=g.spawn('wrath',{x:g.player.x+120,y:g.player.y});
  for(let i=0;i<240;i++){
    g.step(1/60,{});
    assert.notEqual(rock.rockPhase,'rock');
    assert.notEqual(wrath.state,'attack');
  }
});

test('with the ablation on, the swarm spider falls back to the fixed hop',()=>{
  const g=fresh({noBehaviours:true});
  const e=g.spawn('swarmSpider',{x:g.player.x+300,y:g.player.y});
  e.timer=0;e.state='walk';
  g.step(1/60,{});
  const span=Math.hypot(e.to.x-e.from.x,e.to.y-e.from.y);
  assert.ok(Math.abs(span-68)<0.5,`fixed hop spans ${span.toFixed(1)}`);
});
