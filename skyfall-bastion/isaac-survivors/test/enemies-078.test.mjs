import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {CHARGERS_V2,MAW_CHARGE} from '../enemy-behaviors.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=999;return g;};

test('blackMaw is the charge member and its animations exist',()=>{
  assert.deepEqual([...CHARGERS_V2],['blackMaw']);
  const anims=Object.keys(data.actors.blackMaw.animations);
  for(const name of ['Walk','Charge','Charge Shake'])assert.ok(anims.includes(name),`blackMaw has ${name}`);
  assert.ok(MAW_CHARGE.range>0&&MAW_CHARGE.dashSpeed>1);
});

test('blackMaw shakes in place and then dashes faster than it walks',()=>{
  const g=fresh();const e=g.spawn('blackMaw',{x:g.player.x+150,y:g.player.y});
  const shakeStart=e.x;let shookInPlace=false,phases=new Set(),dashStep=0;
  for(let i=0;i<420;i++){
    const before={x:e.x,y:e.y};
    g.step(1/60,{});
    if(e.chargePhase){phases.add(e.chargePhase);}
    if(e.chargePhase==='shake'){if(Math.hypot(e.x-shakeStart,e.y-e.y)<400&&Math.hypot(e.x-before.x,e.y-before.y)<0.01)shookInPlace=true;}
    if(e.chargePhase==='dash')dashStep=Math.max(dashStep,Math.hypot(e.x-before.x,e.y-before.y));
  }
  assert.deepEqual([...phases].sort(),['dash','shake']);
  assert.ok(shookInPlace,'it holds still during the shake');
  assert.ok(dashStep>e.speed/60,'the dash step exceeds the walk step');
});

test('the charge only starts inside its range',()=>{
  const g=fresh();const e=g.spawn('blackMaw',{x:g.player.x+260,y:g.player.y});
  for(let i=0;i<60;i++){g.step(1/60,{});assert.notEqual(e.chargePhase,'shake');}
  assert.ok(MAW_CHARGE.range<260);
});

test('a maw that is not blackMaw never charges',()=>{
  const g=fresh();const e=g.spawn('maw',{x:g.player.x+150,y:g.player.y});
  for(let i=0;i<180;i++){g.step(1/60,{});assert.notEqual(e.chargePhase,'dash');}
});
