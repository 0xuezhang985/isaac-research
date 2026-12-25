import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeFindFamiliarTarget,nativeFamiliarTargetDirection,nativeKingControl} from '../native-familiar-targeting.js';
import {nativePositionStep} from '../native-motion.js';
import {stepCommonShooter} from '../native-familiar-shooting.js';
const read=name=>JSON.parse(fs.readFileSync(new URL('../qa/familiar-targeting-10326/'+name+'.json',import.meta.url)));
for(const [i,c]of read('native-search').cases.entries())test(`native familiar search ${i}/${c.scenario}`,()=>{
 const result=nativeFindFamiliarTarget(c.input);assert.equal(result.targetId,c.output.targetId);assert.deepEqual(result.scored,c.output.scored);
});
for(const [i,c]of read('native-direction').cases.entries())test(`native familiar target direction ${i}/${c.scenario}`,()=>{
 const q=c.input,target={current:q.current,previous:q.previous},ownerTarget={current:[q.current[0]+17,q.current[1]],previous:[q.previous[0]+17,q.previous[1]]};
 const node={type:3,variant:q.variant,follower:q.follower,x:q.origin[0],y:q.origin[1]};let parent=node;
 for(const variant of q.parents){parent.parent={type:3,variant,target:variant===109&&q.kingHasTarget?target:null};parent=parent.parent;}
 parent.parent={type:1};
 const result=nativeFamiliarTargetDirection(node,{vector:q.initialVector,direction:q.initialDirection,items:Object.fromEntries(q.items.map(id=>[id,1])),ownerTarget:q.ownerHasTarget?ownerTarget:null,interpolate:q.interpolate});
 assert.deepEqual(result,c.output);
});
for(const c of read('native-king').cases)test(`native King continuous control ${c.scenario}`,()=>{
 const q={...c.initial};
 for(const [tick,t]of c.ticks.entries()){
  const calls=nativeKingControl(q,t.input,p=>[Math.max(-300,Math.min(300,p[0])),Math.max(-200,Math.min(200,p[1]))]);
  const pick=expected=>Object.fromEntries(Object.keys(expected).map(k=>[k,q[k]===0?0:q[k]]));
  assert.deepEqual(pick(t.output.control),t.output.control,`control ${tick}`);
  assert.equal(q.targetId,t.output.targetId,`target ${tick}`);assert.equal(q.flip,t.output.flip);assert.deepEqual(calls,t.output.calls);
  Object.assign(q,nativePositionStep(q));assert.deepEqual(pick(t.output.motion),t.output.motion,`motion ${tick}`);
 }
});
test('reject unsupported source branches and cyclic parent links',()=>{
 assert.throws(()=>nativeFindFamiliarTarget({mode:2}),/Unported/);
 assert.throws(()=>nativeFamiliarTargetDirection({variant:240,timeout:11}),/Unported/);
 const q={type:3,variant:1,follower:true};q.parent=q;assert.throws(()=>nativeFamiliarTargetDirection(q),/Cyclic/);
});
for(const c of read('native-control').cases)test(`native control consumes target ${c.initial.variant}/${c.scenario}`,()=>{
 const state={...c.initial};
 for(const [tick,row] of c.ticks.entries()){
  const q=row.input,target={current:q.target,previous:q.target};
  const aim=nativeFamiliarTargetDirection({type:3,variant:state.variant,x:0,y:0,follower:q.kingTarget,parent:{type:3,variant:109,target}});
  const events=stepCommonShooter(state,{...q,targetOverride:aim});
  assert.deepEqual({fireDelay:state.fireDelay,shootTimer:state.shootTimer,flip:state.flip,events},row.output,`tick ${tick}`);
 }
});
