import assert from 'node:assert/strict';import test from 'node:test';import fs from 'node:fs';import {gunzipSync} from 'node:zlib';
import {nativeSackPlan,nativeSackScatter} from "file:///F:/xuhuohua/isaac-re-batch-machinetransactions-proof02/candidate/stage/native-sack-opening.js";
const load=n=>JSON.parse(gunzipSync(fs.readFileSync(new URL('file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/sack-battery-10368/'+n+'.json.gz',"file:///F:/xuhuohua/isaac-re-batch-machinetransactions-proof02/candidate/stage/test/placeholder.mjs"))));
const bag=load('sacks');const bits=n=>new Uint32Array(new Float32Array([n]).buffer)[0];
for(const sub of [1,2])test('original sack '+sub+': descriptors, sequence, float32 scatter, immediate update and preview',()=>{
 for(const r of bag.records.filter(r=>r.sub===sub)){
  const p=nativeSackPlan(r.sub,r.drop,r.mode!=='preview');assert.equal(p.dropSeed,r.end);
  assert.deepEqual(p.requests.map(o=>[5,o.variant,o.subtype,o.seed,0]),r.requests);
  if(r.mode==='contact'){
   const vs=nativeSackScatter(r.seed,{x:r.origin[0],y:r.origin[1]},p.requests);
   assert.deepEqual(vs.map(o=>[[5,o.variant,o.subtype,o.seed,0],[bits(o.x),bits(o.y)],[bits(o.vx),bits(o.vy)]]),r.born,'seed '+r.seed);assert.deepEqual(r.updates,vs.map((_,i)=>i));assert.equal(r.room,1);
  }
 }
});

import {nativeBatteryCharge,nativeBatterySubtype} from "file:///F:/xuhuohua/isaac-re-batch-machinetransactions-proof02/candidate/stage/native-battery-charge.js";
import {nativeBookOfSin} from "file:///F:/xuhuohua/isaac-re-batch-machinetransactions-proof02/candidate/stage/native-book-of-sin.js";
test('all observed battery contacts, including no-op, partial, full and reserve audio',()=>{
 for(const [q,[ok,c,r,s]] of load('charge'))assert.deepEqual(nativeBatteryCharge(...q),{accepted:!!ok,base:c,reserve:r,sounds:s},JSON.stringify(q));
});
test('all observed battery factory choices including independent unlocks, hard, golden and stream end',()=>{
 for(const [[seed,h,mask],[subtype,end]] of load('selector'))assert.deepEqual(nativeBatterySubtype(seed,!!h,!!(mask&1),!!(mask&2)),{subtype,seed:end},JSON.stringify([seed,h,mask]));
});
test('Book of Sin: all seven branches, child seed, unlocked weights and independent trinket advances',()=>{
 for(const [s,u,t,[variant,subtype,child],end,tail] of load('book')){
  const got=nativeBookOfSin(s,()=>!!u,t);assert.deepEqual(got,{variant,subtype,seed:child,tailSeed:t?tail:0},JSON.stringify([s,u,t]));assert.equal(child,end);
 }
});
