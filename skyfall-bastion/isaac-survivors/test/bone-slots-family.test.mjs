import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';import {gunzipSync} from 'node:zlib';
import {boneSlotsCanPick,nativeBoneSlotChange,nativeBoneDamageWrite} from '../native-bone-slots.js';
const fixture=f=>JSON.parse(gunzipSync(fs.readFileSync(new URL('../qa/bone-slots-10368/'+f+'.json.gz',import.meta.url))));
const fields=['maxRed','red','soul','blackMask','bone','boneMask'];
const state=h=>Object.fromEntries(fields.map((k,i)=>[k,h[i]]));
test('ordinary bone/soul/red/black/container updates preserve the six independent native fields',()=>{
 const {rows}=fixture('health');for(const [h,hero,op,n,expected] of rows){
  const s=state(h);const got=op==='can'?Number(boneSlotsCanPick(s)):op==='isBone'?Number(s.bone>0&&!!(s.boneMask&(1<<n))):op==='effectiveMax'?s.maxRed+2*s.bone:Object.values(nativeBoneSlotChange(s,op,n));
  assert.deepEqual(got,expected,JSON.stringify({h,hero,op,n}));assert.deepEqual(s,state(h));
 }
});

test('native touch decision, six fields and secondary callback; selected damage writes never silently normalize shell bits',()=>{
 const pools=new Set();for(const [[h,hero,op,n,force],[pool,out,calls]] of fixture('contact')){
  const s=state(h);pools.add(pool);
  if(op==='touch'){
   const ok=boneSlotsCanPick(s);assert.equal(ok,pool==='accepted');assert.deepEqual(ok?nativeBoneSlotChange(s,'bone',1):s,state(out));
   assert.deepEqual(calls,ok?[['0x7c8050',2]]:[]);continue;
  }
  const got=nativeBoneDamageWrite(s,n,!!force);assert.deepEqual([got.pool,got.h],[pool,state(out)],JSON.stringify([h,hero,n,force]));
  assert.equal(got.bursts,calls.filter(c=>c[0]==='0x5b39d0').length);
 }assert.deepEqual([...pools].sort(),['accepted','red','rejected','shell','soul']);
});

import {nativeFamiliarReward} from '../native-familiar-rewards.js';
import {nativeSackChildren} from '../native-sack-children.js';
const bits=x=>new Uint32Array(new Float32Array([x]).buffer)[0];
test('native 500 clear -> variant-zero factory -> sack scatter -> all child factories -> five bone contact profiles',()=>{
 const sample=fixture('joined');let bones=0;const families=new Set();
 for(const r of sample.records){
  const [variant,count,seed,bff,role,,,,shifts]=r.q;
  const clear=nativeFamiliarReward({variant,count,seed,shifts},{valid:true,bff:!!bff,playerType:role,trinket22:false});
  assert.deepEqual([clear.count,clear.seed],r.end);
  if(!r.parent){assert.equal(clear.spawn,null);continue;}
  const item=clear.spawn;assert.deepEqual(['spawn',item.type,item.variant,item.subtype,item.seed],r.parent);
  const p=nativeSackChildren({seed:item.seed,origin:{x:280,y:240},role,resourceUnlocks:r.unlocked});
  assert.deepEqual([p.parent.variant,p.parent.subtype,p.parent.seed],r.selected);assert.equal(p.dropSeed,r.openedSeed);
  assert.equal(r.roomFlag,1);assert.deepEqual(r.updateOrder,p.children.map((_,i)=>i));assert.equal(p.children.length,r.children.length);
  r.children.forEach((e,i)=>{const c=p.children[i];families.add(c.variant);
   assert.deepEqual([[5,c.variant,c.subtype,c.seed,0],c.identity,[bits(c.x),bits(c.y)],[bits(c.vx),bits(c.vy)]],[e.request,e.actual,e.pos,e.velocity]);
   if(e.touches){assert.deepEqual(c.identity,[10,11]);bones++;
    for(const [h,[status,fieldsOut]] of e.touches){const s=state(h),ok=boneSlotsCanPick(s);assert.equal(status,ok?'accepted':'rejected');assert.deepEqual(ok?nativeBoneSlotChange(s,'bone',1):s,state(fieldsOut));}
   }
  });
 }
 assert.equal(bones,sample.bone);assert.deepEqual([...families].sort((a,b)=>a-b),[10,20,30,40,70,90,300]);
});

test('a shell-write is not automatically a settled health state; reject impossible shapes and unsupported profiles',()=>{
 const h=state([6,0,0,0,1,1]);const write=nativeBoneDamageWrite(h,2);assert.equal(write.pool,'shell');assert.throws(()=>boneSlotsCanPick(write.h),RangeError);
 for(const row of [[6,0,0,0,1,0],[6,7,0,0,0,0],[24,2,1,0,0,0],[2,0,1,2,0,0]])assert.throws(()=>nativeBoneSlotChange(state(row),'red',0),RangeError);
 assert.throws(()=>nativeSackChildren({seed:123,origin:{x:0,y:0},role:36,resourceUnlocks:true}),RangeError);
});

import {touchBonePickup} from '../bone-pickup-component.js';
import {nativeHeartPickupState,nativeHeartPickupStep} from '../native-heart-pickup.js';
test('joined source seeds and float bits survive actual 5.10.11 Spawn/Init; compare contact, SFX and every original visible frame',()=>{
 const raw=fixture('born'),bodies=new Map(fixture('joined').records.flatMap(r=>(r.children??[]).filter(c=>c.actual[0]===10&&c.actual[1]===11).map(c=>[c.request[3],c])));
 assert.equal(bodies.size,4);assert.equal(raw.length,bodies.size*5);
 for(const r of raw){
  const body=bodies.get(r.seed);assert.deepEqual([r.type,r.dropRng,r.pos,r.velocity],[[5,10,11],[r.seed,4,3,17],body.pos,body.velocity]);assert.equal(r.anmSha,'7e2d6e949f64cab9111be12e9402ad86e580792850ff823280445ae28b86b514');
  const tracks=Object.fromEntries(r.animations.map(([name,length,loop,events])=>[name,{length,loop,events:events.map(([EventId,AtFrame])=>({EventId,AtFrame}))}]));
  const s=nativeHeartPickupState(tracks,{appear:false}),result=touchBonePickup(s,tracks,state(r.before));assert.equal(result.accepted,!!r.accepted);assert.deepEqual(result.health,state(r.after));
  const compare=(exp,sounds)=>assert.deepEqual([s.animation.animation,bits(s.animation.frame),s.animation.playing,s.entityCollision,s.gridCollision,s.collected,s.renderable,sounds.map(id=>[id,0x3f800000,2,0,0x3f800000,0])],exp);
  compare(r.contact,result.sounds);for(const next of r.steps)compare(next,nativeHeartPickupStep(s,tracks,{dropSound:467}));
  if(result.accepted){assert.equal(r.steps.length,12);assert.equal(s.renderable,false);assert.equal(touchBonePickup(s,tracks,result.health).accepted,false);}
  assert.deepEqual(r.lastWorld,[[true],[true],[true]],'render disappearance is not world unlink');
 }
});

test('large native deltas across normal red, bone and soul capacity: no invalid intermediate or wrong black mask',()=>{
 for(const [h,hero,op,d,v] of fixture('edges'))assert.deepEqual(nativeBoneSlotChange(state(h),op,d),state(v),JSON.stringify([h,hero,op,d]));
});
