import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativePickupSoundState,nativePickupSoundSelect} from '../native-pickup-sound.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-sound-submit-evidence.json',root)));
const dv=new DataView(new ArrayBuffer(4)),bits=x=>{dv.setFloat32(0,x,true);return dv.getUint32(0,true);};
const rows=proof.cases.filter(({input:q})=>q.entry==='submit'&&q.preloaded&&q.samples.length&&q.samples.every(s=>!s.stream)&&q.requests.every(r=>r.id===q.soundId&&r.frame>=0));
assert(rows.length>0);
for(const row of rows)test('pickup audio prefix vs original execution: '+row.label,()=>{
 const q=row.input,s=nativePickupSoundState(q.rngState);s.records[q.soundId]={nextFrame:q.nextFrame,lastFrame:q.lastFrame,lastVolume:q.lastVolume};
 for(const [i,r] of q.requests.entries()){
  const old=s.rngState,selected=nativePickupSoundSelect(s,r,q.samples.length),actual=row.native.steps[i];
  assert.equal(s.rngState,actual.rngState);assert.equal(s.records[q.soundId].lastFrame,actual.lastFrame);assert.equal(s.records[q.soundId].nextFrame,actual.nextFrame);assert.equal(bits(s.records[q.soundId].lastVolume),actual.lastVolumeBits);
  if(selected)assert.equal(selected.sampleIndex,actual.rngState%q.samples.length);else assert.equal(old,actual.rngState);
 }
});
test('pickup SFX use original bytes and both equal-weight red-heart samples',()=>{
 const data=JSON.parse(fs.readFileSync(new URL('assets/data.json',root)));
 const hashes={54:['515ac0279a1f237aa3d8a38aab8434e04419cf4c1f63488e771854d789fa9544'],68:['d24667a2eab25954e1faf284d9975c5589d425962b6d5439a98e9c4a0282f098'],185:['0a5d6603013d8f2db40722ec57ff01762c22dbe998c0839ef79276b9bb672ff3','e7428d22f3b33fcd6834db229c91e52eef334e09e6b13e0eeef4cd70d67b6b58'],468:['d19526818f6c02114f67af79fda9e22ec3cbd72e3d46bc3f87b6f573cf862fbb']};
 for(const [id,expected] of Object.entries(hashes))assert.deepEqual(data.originalPickupSounds[id].map(key=>crypto.createHash('sha256').update(fs.readFileSync(new URL(data.sounds[key],root))).digest('hex')),expected);
 const s=nativePickupSoundState(),seen=new Set();for(let frame=0;frame<120;frame+=4)seen.add(nativePickupSoundSelect(s,{id:185,frame,delay:2,volume:1,loop:0,pitch:1,pan:0},2).sampleIndex);assert.deepEqual([...seen].sort(),[0,1]);
});
test('per-ID throttle, no RNG advance for rejected request, fresh-run clock reset',()=>{
 const s=nativePickupSoundState(),r={id:185,frame:100,delay:2,volume:1,loop:0,pitch:1,pan:0};
 assert(nativePickupSoundSelect(s,r,2));const seed=s.rngState;assert.equal(nativePickupSoundSelect(s,r,2),null);assert.equal(s.rngState,seed);
 assert(nativePickupSoundSelect(s,{...r,id:54},1));assert(nativePickupSoundSelect(s,{...r,frame:104},2));assert(nativePickupSoundSelect(nativePickupSoundState(),{...r,frame:0},2));
});
