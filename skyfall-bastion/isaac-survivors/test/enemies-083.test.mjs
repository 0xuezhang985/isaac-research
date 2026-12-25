import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {HOP_LENGTHS,hopAnimFor} from '../enemy-behaviors.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=999;return g;};

test('every hop animation the helper can pick exists on the actor',()=>{
  const anims=Object.keys(data.actors.swarmSpider.animations);
  for(const name of ['HopShort','Hop','HopLong'])assert.ok(anims.includes(name),`swarmSpider has ${name}`);
  for(const d of [50,150,400])assert.ok(anims.includes(hopAnimFor(d)),`hopAnimFor(${d}) names a real animation`);
  assert.ok(HOP_LENGTHS.short<HOP_LENGTHS.mid&&HOP_LENGTHS.mid<HOP_LENGTHS.long);
});

test('the chosen hop animation follows the distance to the player',()=>{
  assert.equal(hopAnimFor(80),'HopShort');
  assert.equal(hopAnimFor(170),'Hop');
  assert.equal(hopAnimFor(300),'HopLong');
});

test('a far swarm spider hops long first and a near one hops short first',()=>{
  const far=fresh();const a=far.spawn('swarmSpider',{x:far.player.x+300,y:far.player.y});
  a.timer=0;a.state='walk';
  far.step(1/60,{});
  assert.equal(a.hopAnim,'HopLong');
  const near=fresh();const b=near.spawn('swarmSpider',{x:near.player.x+80,y:near.player.y});
  b.timer=0;b.state='walk';
  near.step(1/60,{});
  assert.equal(b.hopAnim,'HopShort');
});

test('the hop distance matches the animation the spider is playing',()=>{
  const g=fresh();const e=g.spawn('swarmSpider',{x:g.player.x+300,y:g.player.y});
  e.timer=0;e.state='walk';
  g.step(1/60,{});
  const span=Math.hypot(e.to.x-e.from.x,e.to.y-e.from.y);
  assert.ok(Math.abs(span-HOP_LENGTHS.long)<0.5,`long hop spans ${span.toFixed(1)}`);
});
