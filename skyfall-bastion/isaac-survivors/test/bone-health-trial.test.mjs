import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';import {gunzipSync} from 'node:zlib';
import {nativeBoneSlotChange,boneSlotsCanPick} from '../native-bone-slots.js';import {settledBoneHit,boneHudSlots} from '../migration/candidates/bone-health/bone-health.js';
const fixture=JSON.parse(gunzipSync(fs.readFileSync(new URL('../qa/bone-health-trial/oracle.json.gz',import.meta.url))));
const names=['maxRed','red','soul','blackMask','bone','boneMask'],as=v=>Object.fromEntries(v.map((x,i)=>[names[i],x]));
for(const [i,[initial,hero,seq]] of fixture.rows.entries())test('native mixed health trajectory '+i+' hero '+hero,()=>{
 let h=as(initial);for(const [op,n,event,after,plain,white] of seq){
  if(op==='hit'||op==='redFirst'){const r=settledBoneHit(h,n,op==='redFirst');assert.equal(r.pool,event[0]);assert.equal(r.dying,event[1]);h=r.h;}
  else if(op==='touch'){assert.equal(boneSlotsCanPick(h),event[0]);if(event[0])h=nativeBoneSlotChange(h,'bone',1);}
  else h=nativeBoneSlotChange(h,op,n);
  assert.deepEqual(h,as(after));assert.deepEqual(boneHudSlots(h),plain);assert.deepEqual(boneHudSlots(h,true),white);
 }
});
test('unsettled display input is not admitted',()=>assert.throws(()=>boneHudSlots(as([2,2,2,0,1,0])),RangeError));
