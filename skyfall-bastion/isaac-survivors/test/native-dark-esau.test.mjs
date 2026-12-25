import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {stepDarkEsauControl,initializeDarkEsau,stepDarkEsau} from '../native-dark-esau.js';
import {nativePlayAnimation,nativeSeekAnimation} from '../native-animation-playback.js';
import {CHARGER_TUNING,hasSourceBehavior} from '../enemy-behaviors.js';
import {Game} from '../game.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/dark-esau-10311/native-control.json',import.meta.url)));
test('Dark Esau probe has explicit native binary, execution and dependency boundaries',()=>{
  assert.equal(evidence.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(evidence.caseCount,255);assert.ok(evidence.instructions>60000);
  assert.ok(evidence.limits.some(s=>s.includes('not executed')));
});
for(const [i,row] of evidence.cases.entries())test(`Dark Esau x86 ${i}: ${row.label}`,()=>{
  const s=structuredClone(row.input);s.flip=false;
  const events=stepDarkEsauControl(s,row.input);
  for(const key of ['state','counter','cooldown','animation','flip','targetRef'])assert.equal(s[key],row.output[key],key);
  assert.deepEqual(events,row.output.events);
  for(const key of ['friction','velocity','charge']){
    const actual=[s[key]].flat(),expected=[row.output[key]].flat();
    actual.forEach((v,j)=>assert.ok(Math.abs(v-expected[j])<=1e-6,`${key}[${j}]: ${v} != ${expected[j]}`));
  }
});
test('Dark Esau is no longer classified as an ordinary Charger',()=>{
  assert.equal(Object.hasOwn(CHARGER_TUNING,'darkEsau'),false);assert.ok(hasSourceBehavior({kind:'darkEsau'}));
});
test('ordinary combat cycle uses only original animations and locks aim after counter14',()=>{
  const e={x:100,y:100};initializeDarkEsau(e,data.actors.darkEsau);
  const names=new Set(),phases=[];
  for(let tick=0;tick<200;tick++){
    const old=e.animation;
    stepDarkEsau(e,{actor:data.actors.darkEsau,player:{x:180,y:100},move:(body,dx,dy)=>{body.x+=dx;body.y+=dy;}});
    assert.ok(data.actors.darkEsau.animations[e.animation]);names.add(e.animation);
    if(old!==e.animation)phases.push({tick,name:e.animation});
    if(e.animation==='Charge'&&e.darkEsauControl.counter===14)assert.deepEqual(e.darkEsauControl.charge,[0,0]);
    if(e.animation==='Charge'&&e.darkEsauControl.counter===15)assert.deepEqual(e.darkEsauControl.charge.map(Math.abs),[1,0]);
  }
  for(const name of ['Idle','Charge','DashHori','DashEnd'])assert.ok(names.has(name));
  const charge=phases.find(x=>x.name==='Charge'),dash=phases.find(x=>x.name==='DashHori'),end=phases.find(x=>x.name==='DashEnd');
  assert.equal(dash.tick-charge.tick,25);assert.equal(end.tick-dash.tick,13);
});
test('completed DashEnd returns to Idle before cooldown can count down',()=>{
  const e={x:100,y:100};initializeDarkEsau(e,data.actors.darkEsau);
  Object.assign(e.darkEsauControl,{state:3,animation:'DashEnd',cooldown:90});e.animation='DashEnd';e.animationFrame=19;
  nativePlayAnimation(e.darkEsauAnimation,data.actors.darkEsau.animations,'DashEnd');nativeSeekAnimation(e.darkEsauAnimation,data.actors.darkEsau.animations,19);
  const step=()=>stepDarkEsau(e,{actor:data.actors.darkEsau,player:{x:180,y:100},move:()=>{}});
  step();assert.equal(e.darkEsauControl.cooldown,90);step();assert.equal(e.animation,'Idle');assert.equal(e.darkEsauControl.cooldown,90);
  step();assert.equal(e.darkEsauControl.cooldown,89);
});
test('prepared diagonal charge preserves snapshot direction instead of continuously tracking',()=>{
  const s={state:8,position:[100,100],velocity:[0,0],charge:[1,0],counter:16,cooldown:0,friction:1,animation:'Charge',targetRef:true};
  stepDarkEsauControl(s,{target:[100,200]});assert.deepEqual(s.charge,[1,0]);
});
test('unsupported special lifecycle is rejected, not silently approximated',()=>{
  for(const state of [5,13,16,18])assert.throws(()=>stepDarkEsauControl({state}),RangeError);
});
test('native NO_STATUS_EFFECTS blocks status updates and grid-none movement ignores a rock',()=>{
  const g=new Game(data,7,'isaac');for(const r of g.rooms)r.enemies=[];
  const e=g.spawn('darkEsau',{x:g.player.x+64,y:g.player.y});g.hurt=()=>false;g.floorTime=10;
  const hp=e.hp;Object.assign(e,{poison:3,poisonTicks:3,poisonTickClock:0,poisonTickDamage:50,stun:3,fear:3,slow:3,charm:3,confusion:3});
  g.updateEnemies(1/30);assert.equal(e.hp,hp);
  for(const k of ['poison','poisonTicks','stun','fear','slow','charm','confusion'])assert.equal(e[k],0);
  Object.assign(e.darkEsauControl,{state:8,animation:'DashHori',velocity:[6,0],charge:[1,0]});
  e.animation='DashHori';e.animationFrame=1;nativePlayAnimation(e.darkEsauAnimation,data.actors.darkEsau.animations,'DashHori');nativeSeekAnimation(e.darkEsauAnimation,data.actors.darkEsau.animations,1);g.room.rocks.push({x:e.x+5,y:e.y,r:20});g.world.invalidate();
  const x=e.x;g.updateEnemies(1/30);assert.ok(e.x>x+5);assert.equal(e.gridCollision,false);
});
test('Game routes Dark Esau through its own controller and respects the 30Hz bridge',()=>{
  const outputs=[];
  for(const hz of [30,60,120]){
    const g=new Game(data,7,'isaac');for(const r of g.rooms)r.enemies=[];g.setSpawning({rate:0});
    const p=g.player,e=g.spawn('darkEsau',{x:p.x+65,y:p.y},g.room);g.hurt=()=>false;
    for(let i=0;i<hz*4;i++)g.updateEnemies(1/hz);
    assert.ok(e.darkEsauControl);assert.ok(data.actors.darkEsau.animations[e.animation]);
    outputs.push({x:e.x,y:e.y,state:e.state,animation:e.animation,counter:e.darkEsauControl.counter});
  }
  assert.deepEqual(outputs[0],outputs[1]);assert.deepEqual(outputs[1],outputs[2]);
});

test('Dark Esau completion uses native playing flag, never a frame beyond the source animation',()=>{
  const e={x:100,y:100},actor=data.actors.darkEsau;initializeDarkEsau(e,actor);
  Object.assign(e.darkEsauControl,{state:8,animation:'Charge',counter:23,charge:[1,0]});
  nativePlayAnimation(e.darkEsauAnimation,actor.animations,'Charge');nativeSeekAnimation(e.darkEsauAnimation,actor.animations,24);
  const step=()=>stepDarkEsau(e,{actor,player:{x:180,y:100},move:()=>{}});
  step();assert.equal(e.animation,'Charge');assert.equal(e.animationFrame,24);assert.equal(e.darkEsauAnimation.playing,false);
  step();assert.equal(e.animation,'DashHori');assert.equal(e.darkEsauAnimation.playing,true);
  for(let i=0;i<180;i++){step();assert.ok(e.animationFrame<actor.animations[e.animation].length);}
});
