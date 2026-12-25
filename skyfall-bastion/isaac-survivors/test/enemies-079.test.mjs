import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {WRATH,WRATH_ATTACK,wrathAnim} from '../enemy-behaviors.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=999;return g;};

test('wrath is the member and every animation the helper picks exists',()=>{
  assert.deepEqual([...WRATH],['wrath']);
  const anims=Object.keys(data.actors.wrath.animations);
  for(const name of [wrathAnim(0,'walk'),wrathAnim(1,'walk'),wrathAnim(0,'attack')])assert.ok(anims.includes(name),`wrath has ${name}`);
  assert.ok(WRATH_ATTACK.range>0&&WRATH_ATTACK.rest>0);
});

test('wrath fires once per attack and switches to Attack for the burst, then walks again',()=>{
  const g=fresh();const e=g.spawn('wrath',{x:g.player.x+150,y:g.player.y});
  let attacks=0,walkedAfter=false,prev=e.state;
  for(let i=0;i<300;i++){
    g.step(1/60,{});
    if(prev!=='attack'&&e.state==='attack')attacks++;
    if(prev==='attack'&&e.state!=='attack')walkedAfter=true;
    prev=e.state;
  }
  assert.ok(attacks>0,'at least one burst');
  assert.ok(walkedAfter,'the burst ends and it walks again');
});

test('the burst is a real ranged attack: a hostile projectile exists while attacking',()=>{
  const g=fresh();const e=g.spawn('wrath',{x:g.player.x+150,y:g.player.y});
  let sawShot=false;
  for(let i=0;i<300;i++){
    g.step(1/60,{});
    if(e.state==='attack'&&g.hostile.length>0)sawShot=true;
  }
  assert.ok(sawShot,'a hostile projectile was in flight during the burst');
});

test('a kind outside the set never uses the wrath attack',()=>{
  const g=fresh();const e=g.spawn('gaper',{x:g.player.x+150,y:g.player.y});
  for(let i=0;i<180;i++){g.step(1/60,{});assert.notEqual(e.state,'attack');}
});
