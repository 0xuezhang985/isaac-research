import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {BIG_JUMPERS,BIG_JUMP} from '../enemy-behaviors.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=999;return g;};

test('the BigJump set is exactly the kinds whose actors carry BigJumpUp/BigJumpDown',()=>{
  assert.deepEqual([...BIG_JUMPERS].sort(),['hopper','leaper','trite']);
  assert.ok(BIG_JUMP.windup>0&&BIG_JUMP.air>0&&BIG_JUMP.land>0);
  for(const kind of BIG_JUMPERS){
    const anims=Object.keys(data.actors[kind].animations);
    assert.ok(anims.includes('BigJumpUp')&&anims.includes('BigJumpDown'),`${kind} carries both`);
  }
});

test('a BigJump kind closes a 200-unit gap by leaping, and the three phases all fire',()=>{
  for(const kind of BIG_JUMPERS){
    const g=fresh();const e=g.spawn(kind,{x:g.player.x+200,y:g.player.y});
    const phases=new Set();
    for(let i=0;i<300;i++){g.step(1/60,{});if(e.jumpPhase)phases.add(e.jumpPhase);}
    const gap=Math.abs(g.player.x-e.x);
    assert.ok(gap<40,`${kind} closed to ${gap.toFixed(1)}`);
    assert.deepEqual([...phases].sort(),['air','land','windup'],`${kind} ran every phase`);
  }
});

test('a kind with air frames now hops even though no hand-written family listed it',()=>{
  // 1.03.0: the hopper family is derived from the animation assets, so clot/hoppers without an entry still jump.
  const g=fresh();const e=g.spawn('clot',{x:g.player.x+200,y:g.player.y});
  let seen=false;
  for(let i=0;i<400;i++){g.step(1/60,{});if(e.jumpPhase)seen=true;}
  assert.equal(seen,true,'clot hops because its actor has air frames');
});
test('a kind without air frames keeps chasing',()=>{
  const g=fresh();const e=g.spawn('gaper',{x:g.player.x+200,y:g.player.y});
  let seen=false;
  for(let i=0;i<400;i++){g.step(1/60,{});if(e.jumpPhase)seen=true;}
  assert.equal(seen,false,'gaper has no air frames');
});

test('the leap is bounded: one jump never moves more than the configured reach',()=>{
  const g=fresh();const e=g.spawn('hopper',{x:g.player.x+400,y:g.player.y});
  e.timer=0;
  let maxStep=0,from=null;
  for(let i=0;i<120;i++){
    const before={x:e.x,y:e.y};
    g.step(1/60,{});
    if(e.jumpPhase==='air'){const step=Math.hypot(e.x-before.x,e.y-before.y);maxStep=Math.max(maxStep,step);}
  }
  assert.ok(maxStep>0,'it moved during the air phase');
  assert.ok(maxStep<=96/ (BIG_JUMP.air*60) + 2,`step ${maxStep.toFixed(1)} stays within the reach cap`);
});
