import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeFollowerRank,nativeFollowerEligible,nativeInsertFollower,nativeFollowParent} from '../native-familiar-follow.js';
import {nativePositionStep} from '../native-motion.js';
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/familiar-follow-10316/native-follow.json',import.meta.url),'utf8'));
const bitBuffer=new ArrayBuffer(4),bitView=new DataView(bitBuffer);
const bits=v=>{bitView.setFloat32(0,v,true);return bitView.getUint32(0,true);};
const blank=()=>({x:0,y:0,vx:0,vy:0,friction:1,baseFriction:1,step:1,orbitX:0,orbitY:0,anchorX:0,anchorY:0,anchorVX:0,anchorVY:0,anchorCounter:0,anchorIndex:0});
test('original follow evidence source and scope are locked',()=>{
 assert.equal(evidence.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.equal(evidence.generatorSha256,crypto.createHash('sha256').update(fs.readFileSync(new URL('../scripts/probe-native-familiar-follow.py',import.meta.url))).digest('hex'));
 assert.equal(evidence.cases.length,120);assert.equal(evidence.wideMotion.length,300);
 assert.ok(evidence.limits.some(s=>s.includes('not full Entity.Update')));
});
for(const row of evidence.ranks)test(`native follower rank ${row.variant}`,()=>assert.equal(nativeFollowerRank(row.variant),row.rank));
for(const [i,row]of evidence.eligibility.entries())test(`native follower eligibility ${i}`,()=>assert.equal(nativeFollowerEligible(row.input),row.eligible));
for(const [i,row]of evidence.chains.entries())test(`native chain insertion ${i}`,()=>{
 const owner={type:1},registry=[];
 for(const [n,variant]of row.variants.entries()){
  registry.push({type:3,variant,owner,parent:owner,child:null,follower:false});nativeInsertFollower(registry[n],registry);
  assert.deepEqual(registry.map(v=>({parent:v.parent===owner?'owner':v.parent?registry.indexOf(v.parent):null,child:v.child?registry.indexOf(v.child):null,follower:v.follower})),row.steps[n]);
 }
});
for(const row of evidence.cases)test(`native FollowParent ${row.initial.variant} ${row.scenario} 24 frames`,()=>{
 const q={...blank(),...row.initial},owner={type:1,x:120,y:60};
 const parent={type:3,variant:3,state:row.scenario==='skip-ineligible'?1:0,follower:true,parent:owner};
 const king={type:3,variant:109,alive:true,owner,parent:null,x:77,y:-35};
 const noParent=['orphan','king-fallback'].includes(row.scenario);
 for(const [tick,snapshot]of row.ticks.entries()){
  Object.assign(parent,snapshot.parent);nativeFollowParent(q,{owner,parent:noParent?null:parent,kings:row.scenario==='king-fallback'?[king]:[],leash:row.leash});
  for(const[k,v]of Object.entries(snapshot.follow))assert.equal(bits(q[k]),bits(v),`follow ${tick}.${k}`);
  Object.assign(q,nativePositionStep(q));
  for(const[k,v]of Object.entries(snapshot.motion))assert.equal(bits(q[k]),bits(v),`motion ${tick}.${k}`);
 }
});
for(const [i,row]of evidence.wideMotion.entries())test(`native wide position domain ${i}`,()=>{
 const actual=nativePositionStep(row.input);for(const[k,v]of Object.entries(row.output))assert.equal(bits(actual[k]),bits(v),k);
});
test('inside radius retains velocity until friction consumer; not a fixed-offset lerp',()=>{
 const q={...blank(),variant:1,x:0,y:0,vx:2.25,vy:-1.125};
 nativeFollowParent(q,{owner:{type:1,x:5,y:3}});assert.equal(q.vx,2.25);assert.equal(q.vy,-1.125);
 const step=nativePositionStep(q);assert.equal(step.friction,1);assert.equal(step.vx,Math.fround(2.25*Math.fround(.8)));assert.equal(step.x,step.vx);
});
test('equal rank stays acquisition ordered; duplicate insertion does not corrupt chain',()=>{
 const owner={type:1},a={type:3,variant:1,parent:owner,owner},b={type:3,variant:4,parent:owner,owner};
 nativeInsertFollower(a,[a]);nativeInsertFollower(b,[a,b]);nativeInsertFollower(b,[a,b]);assert.equal(a.child,b);assert.equal(b.parent,a);
});
test('special insertion is not silently replaced by the ordinary algorithm',()=>assert.throws(()=>nativeInsertFollower({variant:235},[]),RangeError));
