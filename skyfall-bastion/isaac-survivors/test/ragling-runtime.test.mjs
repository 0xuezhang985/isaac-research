import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {initializeRagling,stepRagling} from '../ragling-runtime.js';
import {nativeRaglingControlStep,RAGLING_INITIAL_COLOR} from '../native-ragling-control.js';
import {nativePlayAnimation,nativeSeekAnimation} from '../native-animation-playback.js';
import {projectileParams} from '../native-projectiles.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const control=JSON.parse(fs.readFileSync(new URL('../qa/ragling-control-10312/native-control.json',import.meta.url)));

for(const [i,row] of control.cases.entries())test(`callback world preserves native control fixture ${i}`,()=>{
  let draws=0;
  const actual=nativeRaglingControlStep(row.input,{next:()=>row.input.rng[draws++],clamp:p=>row.input.clampTo??p,
    collision:()=>row.input.candidateCollision,index:()=>row.input.candidateIndex,center:()=>row.input.gridCenter});
  assert.deepEqual(actual,nativeRaglingControlStep(row.input));assert.equal(draws,actual.rngConsumed);
});
function game(){const g=new Game(data,7,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];}g.hurt=()=>false;g.autoAim=false;g.spawning.rate=0;g.player.x=g.room.cx;g.player.y=g.room.cy;return g;}
for(const kind of ['ragling','ragmansRagling']){
  test(`${kind} runs persistent original control rather than generic BigJump`,()=>{
    const g=game(),e=g.spawn(kind,{x:g.room.cx+90,y:g.room.cy});g.rng.next=()=>1;
    const names=new Set();let jumped=false,landed=false;
    for(let i=0;i<180;i++){g.updateEnemies(1/30);names.add(e.animation);assert.equal(e.jumpPhase,undefined);assert.equal(e.lift,0);
      if(e.raglingControl.gridCollision===3){jumped=true;assert.equal(e.raglingControl.entityCollision,2);}
      if(jumped&&e.animation==='Idle')landed=true;
    }
    assert.ok(names.has('Hop'));assert.ok(jumped&&landed);assert.ok(e.raglingClock>=180);
    if(kind==='ragmansRagling')assert.deepEqual(e.nativeSplatColor,RAGLING_INITIAL_COLOR);
    assert.equal(e.nativeColor,undefined);
  });
  test(`${kind} Shoot event emits exactly two opposite native purple orbit projectiles`,()=>{
    const g=game(),e=g.spawn(kind,{x:g.room.cx+90,y:g.room.cy});g.rng.next=()=>0;
    for(let i=0;i<22;i++)g.updateEnemies(1/30);
    assert.equal(g.hostile.length,2);
    const [a,b]=g.hostile;assert.equal(a.vx,-b.vx);assert.equal(a.vy,-b.vy);
    for(const p of g.hostile){assert.ok(p.nativeOrbit);assert.deepEqual(p.color.slice(0,4),[.5,0,.5,1]);assert.equal(p.nativeOrbit.flagsLo,0x2800);}
    const before=a.vy;g.player.x=-1000;g.player.y=-1000;g.updateShots(1/30);assert.notEqual(a.vy,before);assert.equal(a.nativeOrbit.gridCollision,0);
  });
}
test('Ragling uses one params constructor RNG draw for two Shoot requests',()=>{
  const g=game(),e=g.spawn('ragling',{x:g.room.cx+90,y:g.room.cy});e.raglingControl.state=8;
  nativePlayAnimation(e.raglingAnimation,data.actors.ragling.animations,'Appear',true);nativeSeekAnimation(e.raglingAnimation,data.actors.ragling.animations,4);
  let draws=0;g.rng.next=()=>{draws++;return 1;};g.updateEnemies(1/30);
  assert.equal(g.hostile.length,2);assert.equal(e.raglingControl.rngConsumed,3);assert.equal(draws,5); // two AI draws, one constructor, two spawn-init draws
});
test('native orbit runtime uses fixed ticks at 30/60/120Hz without tunnelling through the clock',()=>{
  const run=hz=>{const g=game();g.player.x=-1000;g.player.y=-1000;
    const source={x:g.room.cx,y:g.room.cy};g.fireNativeParams(source,{x:7,y:0},0,projectileParams(()=>0,{flags:[11,13],nativeOrbit:{target:[source.x/.8,source.y/.8],flagsLo:0x2800}}));
    for(let i=0;i<hz*.5;i++)g.updateShots(1/hz);assert.equal(g.hostile.length,1);const b=g.hostile[0];return [b.x,b.y,b.vx,b.vy,b.height,b.fallingSpeed];};
  assert.deepEqual(run(30),run(60));assert.deepEqual(run(60),run(120));
});
test('native orbit ignores solid grid after its verified flag disables grid collision',()=>{
  const g=game();g.player.x=-1000;g.player.y=-1000;const source={x:g.room.cx,y:g.room.cy};
  g.fireNativeParams(source,{x:7,y:0},0,projectileParams(()=>0,{flags:[11,13],nativeOrbit:{target:[source.x/.8,source.y/.8],flagsLo:0x2800}}));
  g.world.contains=()=>false;g.updateShots(1/30);assert.equal(g.hostile.length,1);
});
test('owned Ragling cannot silently reuse the no-parent runtime bridge',()=>{
  const e={kind:'ragmansRagling',x:0,y:0,parentId:3};initializeRagling(e,data.actors.ragmansRagling);
  assert.throws(()=>stepRagling(e,{}),RangeError);
});
