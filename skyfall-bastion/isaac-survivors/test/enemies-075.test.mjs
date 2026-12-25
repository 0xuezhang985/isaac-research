import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {LEAPERS,LEAP_TIMING} from '../enemy-behaviors.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=0;return g;};
const healthOf=g=>JSON.stringify(g.health);

test('the leaping set matches the actors that carry Jump and InAir',()=>{
  assert.deepEqual([...LEAPERS].sort(),['level2Spider','tickingSpider']);
  for(const kind of LEAPERS){
    const anims=Object.keys(data.actors[kind].animations);
    assert.ok(anims.includes('Jump')&&anims.includes('InAir'),`${kind} carries Jump/InAir`);
  }
  assert.ok(LEAP_TIMING.reach>0&&LEAP_TIMING.air>0);
});

test('a leaping spider runs crouch, air and landing and closes the gap',()=>{
  for(const kind of LEAPERS){
    const g=fresh();const e=g.spawn(kind,{x:g.player.x+200,y:g.player.y});
    const phases=new Set();
    for(let i=0;i<420;i++){g.step(1/60,{});if(e.leapPhase)phases.add(e.leapPhase);}
    assert.deepEqual([...phases].sort(),['air','crouch','land'],`${kind} ran every phase`);
    assert.ok(Math.abs(g.player.x-e.x)<40,`${kind} closed the gap`);
  }
});

test('a spider in the air does not touch the player, and does after landing',()=>{
  const g=fresh();const e=g.spawn('tickingSpider',{x:g.player.x,y:g.player.y});
  g.player.invuln=0;
  // Mid-air: the lift is what makes it untouchable, so place the phase halfway through the arc.
  e.leapPhase='air';e.leapT=LEAP_TIMING.air/2;e.leapFrom={x:g.player.x,y:g.player.y};e.leapTo={x:g.player.x,y:g.player.y};
  const before=healthOf(g);
  g.step(1/60,{});
  assert.equal(healthOf(g),before,'no contact damage while airborne');
  e.leapPhase=null;e.lift=0;
  for(let i=0;i<30;i++)g.step(1/60,{});
  assert.notEqual(healthOf(g),before,'contact lands again once grounded');
});

test('a kind outside the set never enters the leap phases',()=>{
  const g=fresh();const e=g.spawn('coalSpider',{x:g.player.x+200,y:g.player.y});
  for(let i=0;i<240;i++){g.step(1/60,{});assert.equal(e.leapPhase,undefined);}
});
