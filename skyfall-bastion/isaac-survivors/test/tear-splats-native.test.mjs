import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeSplatAppearance,nativeTearSplatColor,nativeTearSplatRequest} from '../native-tear-splats.js';
import {createNativeGlobalRng} from '../native-global-rng.js';
const proof=JSON.parse(fs.readFileSync(new URL('../qa/tear-splats-10338/native-fixtures.json',import.meta.url)));
const appearance=s=>({animation:`Size${s.animation+1}BloodStains`,frame:s.frame,scale:s.scale[0],flip:s.flipX,flipY:s.flipY,color:s.color});
for(const [i,c] of proof.joined.entries())test(`native warm Init/image/world/SetColor/first Update ${i}`,()=>{
 const r=createNativeGlobalRng(c.updated.rng.before),a=nativeSplatAppearance(c.ready.scale[0],c.ready.color,r.next,c.ready.scaleRequest);
 assert.deepEqual(a,appearance(c.updated.state));assert.deepEqual(r.snapshot(),c.updated.rng.after);
 assert.equal(c.initialWorld.phase,'returned');assert.deepEqual(c.initialWorld.lists.ordinary,[0]);assert.deepEqual(c.initialWorld.lists.sorted,[0]);assert.deepEqual(c.initialWorld.lists.updates,[0]);
 assert.equal(c.updated.state.entityFlags[0]&8,8);assert.equal(c.updated.state.playing,false);
});
for(const [i,c] of proof.producer.entries())test(`native tear impact ${c.kind} window ${i}`,()=>{
 const r=createNativeGlobalRng(c.rngBefore),q=c.input;
 if(c.kind==='geometry'){
  if([9,40].includes(q.variant))assert.equal(c.request,null);
  else{let n=r.next()%5;if(q.variant===27)n=Math.max(n,3);if(c.count!==null)assert.equal(c.count,n);
   if(n){const p=nativeTearSplatRequest(q.position,r.next);assert.equal(p.seed,c.request.seed);assert.deepEqual([p.x,p.y],c.request.position);assert.deepEqual(c.request.velocity,[0,0]);assert.equal(c.request.type,1000);assert.equal(c.request.variant,7);assert.equal(c.request.parent,0);}
   else assert.equal(c.request,null);
  }
 }else{
  const items=q.owner==='310'?{310:1}:q.owner==='6'?{6:1}:{};
  const a=nativeSplatAppearance(.3,nativeTearSplatColor(q.variant,items,r.next),r.next);
  assert.deepEqual(a,appearance(c.state));assert.equal(c.state.entityFlags[0]&8,8);assert.equal(c.state.playing,false);
 }
 assert.deepEqual(r.snapshot(),c.rngAfter);
});
