import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeFrameUpdateBlocked,nativeLaserDispatch,nativeLaserDamageGate,nativeLaserParentFollow,nativeLaserEndOfUpdate,nativeLaserShrinkBranch} from '../native-laser-timing.js';
import {nativeEntityClockStep} from '../native-motion.js';
import {replayLaserTimingFixture} from '../scripts/native-laser-timing-fixture.js';
const root=new URL('../',import.meta.url),read=p=>fs.readFileSync(new URL(p,root));
const e=JSON.parse(read('qa/native-laser-timing-evidence.json'));
const base=()=>{const q=structuredClone(e.cases.find(r=>r.mode==='follow').input);q.parent=null;q.game.field68d78=0;return q;};
test('laser evidence pins code, exact constants, real blocking helpers and explicit side-effect boundaries',()=>{
  assert.equal(e.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(e.generatorSha256,crypto.createHash('sha256').update(read('scripts/verify-native-laser-timing.py')).digest('hex'));
  for(const name of ['blocked','blockedVector','overlay','clock','family'])assert.ok(e.helperCounts[name]>0,name);
  for(const [a,v] of [['0xbaa630',2],['0xbaa3dc',Math.fround(.895)]])assert.equal(Buffer.from(e.constants.find(c=>c.address===a).bytes,'hex').readFloatLE(),v);
  assert.equal(e.externalBoundaries.length,4);assert.match(e.scope,/No complete update/);
});
for(const [i,row] of e.cases.entries())test(`native laser ${i+1} ${row.mode}: ${row.label}`,()=>assert.deepEqual(replayLaserTimingFixture(row),row.native));
test('first update can request damage despite blocked clocks, but disabled/dead/tractor gates still win',()=>{
  const q=base();q.firstUpdate=true;q.flagsLo=0x4000;q.game.mode8=0;q.current=q.previous=0;
  assert.equal(nativeLaserDamageGate(q).damageDue,true);
  for(const change of [{variant:7},{flag173:true},{flag175:true}])assert.equal(nativeLaserDamageGate({...q,...change}).damageDue,false);
});
test('multiple crossed clock periods request one damage pass, not a multiplied hit count',()=>{
  const q=base();q.previous=0;q.current=8;assert.deepEqual(nativeLaserDamageGate(q),{damageDue:true,counter524:123});
  q.oneHit=true;assert.equal(nativeLaserDamageGate(q).counter524,9);
});
test('counter refresh does not mean OneHit lifecycle, and no hidden default blocking answer is used',()=>{
  const q=base();q.counter52c=1;assert.equal(nativeLaserDamageGate(q).counter524,9);delete q.game;assert.throws(()=>nativeLaserDamageGate(q));
});
test('native shrink is not an immediate entity disappearance',()=>{
  let q=base();q.timeout=1;const expiry=nativeLaserEndOfUpdate(q);assert.equal(expiry.shrink,true);assert.equal(expiry.flag173,false);
  q={...q,...expiry};for(let tick=1;tick<=19;tick++){
    const next=nativeLaserShrinkBranch(q);assert.equal(next.effects.some(e=>e.kind==='remove'),tick===19);q={...q,...next};
  }
  assert.equal(q.timeout,-19);assert.ok(q.scaleX>0&&q.scaleX<.13);assert.equal(q.scaleY,1);
});
test('end-of-update order matters: shrink entered at expiry runs on the NEXT branch visit',()=>{
  let q=base();q.timeout=1;let next=nativeLaserShrinkBranch(q);assert.equal(next.scaleX,1);assert.equal(next.timeout,1);
  q={...q,...next,...nativeLaserEndOfUpdate(q)};assert.equal(q.timeout,0);assert.equal(q.scaleX,1);
  next=nativeLaserShrinkBranch(q);assert.equal(next.timeout,-1);assert.equal(next.scaleX,Math.fround(.895));
});
test('verified clock slice follows gate; changing order shifts the first repeated damage request',()=>{
  let q=base();q.previous=q.current=0;const actual=[],wrong=[];
  for(let i=0;i<5;i++){
    actual.push(nativeLaserDamageGate(q).damageDue);const clock=nativeEntityClockStep({...q,step:1});wrong.push(nativeLaserDamageGate({...q,...clock}).damageDue);q={...q,...clock};
  }
  assert.deepEqual(actual,[false,false,true,false,true]);assert.deepEqual(wrong,[false,true,false,true,false]);
});
test('variant 2 explicitly defers to its animation branch instead of claiming deletion',()=>{
  const q={...base(),variant:2,flag173:true};const out=nativeLaserShrinkBranch(q);assert.equal(out.continuation,'animation-fade');assert.deepEqual(out.effects,[]);assert.equal(out.scaleX,1);
});
test('parent-specific offsets and SpawnerType 1 exceptions are not interchangeable',()=>{
  const q=base();q.parent={entityType:1,flag172:true,flag173:false,x:100,y:100,field164c:2,field1650:3};q.spawnerType=1;
  assert.deepEqual(nativeLaserParentFollow(q),{x:105.125,y:95});q.parent.entityType=3;assert.deepEqual(nativeLaserParentFollow(q),{x:100,y:100});
  q.disableFollowParent=true;assert.deepEqual(nativeLaserParentFollow(q),{x:q.x,y:q.y});
});
test('SubType dispatch and SpawnerType expiry use distinct native fields',()=>{
  const q={...base(),variant:6,timeout:1,subtype:1,spawnerType:0};
  assert.equal(nativeLaserDispatch(q).route,'circular');assert.equal(nativeLaserEndOfUpdate(q).shrink,false);
  q.subtype=0;q.spawnerType=1;
  assert.equal(nativeLaserDispatch(q).route,'linear');assert.equal(nativeLaserEndOfUpdate(q).shrink,true);
});
test('Shrink alone does not disable the native damage gate; accepted hits remain outside this slice',()=>{
  const q={...base(),shrink:true,timeout:-3,previous:0,current:2};
  assert.equal(nativeLaserDamageGate(q).damageDue,true);
  q.flag173=true;assert.equal(nativeLaserDamageGate(q).damageDue,false);
});
test('missing fields, unknown domains and shared input mutations are rejected or absent',()=>{
  const q=base(),before=JSON.stringify(q);
  for(const fn of [nativeLaserDispatch,nativeLaserDamageGate,nativeLaserParentFollow,nativeLaserEndOfUpdate,nativeLaserShrinkBranch]){
    fn(q);assert.equal(JSON.stringify(q),before);for(const field of ['firstUpdate','parent','timeout','current','subtype','spawnerType']){const bad={...q};delete bad[field];assert.throws(()=>fn(bad),undefined,field);}
  }
  assert.throws(()=>nativeLaserDamageGate({...q,current:Infinity}));assert.throws(()=>nativeFrameUpdateBlocked({...q.game,vectorCount:-1}));
});
test('secondary laser timing does not replace the deliberately sustained Skyfall primary weapon',async()=>{
  const {Game,COMBAT}=await import('../game.js'),g=new Game(JSON.parse(read('assets/data.json')),11);
  g.addItem(118);g.shoot(0);const primary=g.beams[0];
  assert.equal(primary.laser,undefined);assert.equal(primary.max,COMBAT.beamDuration);
  g.updateBeams(.19);assert.equal(primary.ticks,2);assert.equal(primary.x,g.player.x);
});
