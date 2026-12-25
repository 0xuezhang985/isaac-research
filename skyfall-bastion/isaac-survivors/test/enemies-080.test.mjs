import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {appearAnim} from '../enemy-behaviors.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=999;return g;};

test('the appear helper only overrides when the actor ships the animation',()=>{
  const withAppear={animations:{Appear:{}}};
  const without={animations:{Walk:{}}};
  assert.equal(appearAnim('Walk',0.2,withAppear),'Appear');
  assert.equal(appearAnim('Walk',0,withAppear),'Walk');
  assert.equal(appearAnim('Walk',0.2,without),'Walk');
  assert.equal(appearAnim('Walk',0.2,undefined),'Walk');
});

test('every kind with its own animation branch still has an Appear animation to show',()=>{
  // The bug was ordering: branches overwrote Appear. This guards the data side of the same rule.
  const branched=['knight','clotty','monstro','duke','wrath','bony'];
  // gaper has no Appear animation at all, so it is deliberately not in this list.
  for(const kind of branched){
    if(!data.actors[kind])continue;
    assert.ok(Object.keys(data.actors[kind].animations).includes('Appear'),`${kind} ships Appear`);
  }
});

test('a wave-spawned knight really enters the appear phase before it can move',()=>{
  const g=fresh();
  const e=g.spawn('knight',{x:g.player.x+80,y:g.player.y},g.room,false,true);
  assert.ok(e.appearT>0,'knight spawned with an appear hold');
  const x0=e.x;
  g.step(1/60,{});
  assert.ok(Math.abs(e.x-x0)<1,'it does not move during the hold');
  for(let i=0;i<90;i++)g.step(1/60,{});
  assert.ok(e.appearT<=0,'the hold expires');
});

test('render applies the appear override after the per-kind branches',()=>{
  const src=fs.readFileSync(new URL('../render.js',import.meta.url),'utf8');
  const appear=src.indexOf('appearAnim(anim,e.appearT,actor)');
  const lastBranch=src.lastIndexOf("anim=e.state==='attack'");
  assert.ok(appear>0,'the override exists');
  assert.ok(appear>lastBranch,'it is applied after the per-kind branches');
});
