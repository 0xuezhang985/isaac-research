import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeMovementWithNull50,nativeNull50Velocity} from '../native-movement-null50.js';
import {nativeMovementControlState} from '../native-movement-control.js';
import {nativeGridCollisionResponse} from '../native-grid-collision.js';

const proof=JSON.parse(fs.readFileSync(new URL('../qa/native-movement-null50-evidence.json',import.meta.url),'utf8'));
const bits=n=>{const b=new DataView(new ArrayBuffer(4));b.setFloat32(0,n,true);return b.getUint32(0,true);};
function responseInput(row){
 const q=row.input,c=q.collision,p=row.collisionPrefix;
 if(!p)return q;
 const v=nativeGridCollisionResponse({x:0,y:0,vx:q.velocity.x,vy:q.velocity.y,normalX:c.normal.x,normalY:c.normal.y,oldVx:c.oldVelocity.x,oldVy:c.oldVelocity.y,
  contactX:p.contact.x,contactY:p.contact.y,queryOnly:p.queryOnly,collided:c.collided,collisionClass:5,neutralX:0,neutralY:0,radius:0,scaleX:1,scaleY:1},()=>0);
 const produced={velocity:{x:v.vx,y:v.vy},collision:{collided:v.collided,oldVelocity:{x:v.oldVx,y:v.oldVy},normal:{x:v.normalX,y:v.normalY}}};
 assert.deepEqual(produced,row.producedCollision);
 return {...q,...produced};
}
function compare(q,row){
 const got=nativeMovementWithNull50(q),state=nativeMovementControlState(q);
 assert.deepEqual(got,row.native);assert.equal(bits(got.angle),row.angleBits);
 for(const [key,v] of Object.entries(row.bits))for(const [axis,value] of Object.entries(v))assert.equal(bits(got[key][axis]),value,`${key}.${axis}`);
 if(got.status==='prepared'){
  assert.deepEqual(state.movement.velocity,row.kernelVelocity);
  assert.deepEqual(state.kernelState.beforeAcceleration,[row.beforeAcceleration.x,row.beforeAcceleration.y]);
  assert.equal(row.nullQueries.at(-1),50);
 }else assert.ok(!row.nullQueries.includes(50));
 assert.equal(row.collisionAfter.collided,q.collision.collided);
 for(const key of ['normal','oldVelocity'])for(const axis of ['x','y'])assert.equal(bits(row.collisionAfter[key][axis]),bits(q.collision[key][axis]),'movement preserves float32 collision fields');
 const expected=got.status==='prepared'?['0x779b6a','0x779f6a','0x779fac','0x77a3a5','0x77a460']:['0x779b6a','0x77afad'];
 assert.deepEqual(row.stageEntries,row.collisionPrefix?['0x6abff5','0x6ac0d4',...expected]:expected);
 return got;
}
for(const [i,row] of proof.cases.entries())test(`Null50 raw continuous ${i}: ${row.label}`,()=>compare(row.input,row));
for(const [i,row] of proof.collisionJoints.entries())test(`same-memory native collision fields to movement ${i}`,()=>compare(responseInput(row),row));
for(const trace of proof.traces)test(`Null50 trace: ${trace.name}`,()=>{
 let state={};for(const row of trace.steps){const got=compare({...row.input,...state},row);for(const key of ['velocity','savedVelocity','currentInput','lastInput','counter1ed0','field17c0','direction','angle'])state[key]=got[key];}
});
test('reflection overwrites addition and does not require inward velocity',()=>{
 const row=proof.cases.find(r=>r.input.collision.collided&&r.input.effects.some(e=>e.kind===0&&e.id===50)&&!r.input.effectsDisabled);
 const a=nativeMovementWithNull50(row.input),b=nativeMovementWithNull50({...row.input,velocity:{x:-1,y:2},actions:[0,0,0,0]});
 assert.deepEqual(a.velocity,b.velocity);
 const out=nativeNull50Velocity({hasNull50:true,velocity:{x:8,y:1},beforeAcceleration:{x:2,y:1},collision:{collided:true,oldVelocity:{x:-3,y:2},normal:{x:1,y:0}}});
 assert.ok(out.x>0);assert.equal(out.y,2);
});
test('retained stack velocity is not generally the initial or final velocity',()=>{
 const row=proof.cases.find(r=>r.label==='stack velocity is post-side-drag pre-acceleration'&&r.input.playerType===0&&r.input.slipperyTicks===0&&r.input.flagsLo===0);
 assert.notDeepEqual(row.beforeAcceleration,row.input.velocity);assert.notDeepEqual(row.beforeAcceleration,row.kernelVelocity);
});
test('fixture validation and caller immutability',()=>{
 const q=structuredClone(proof.cases[0].input),before=JSON.stringify(q);nativeMovementWithNull50(q);assert.equal(JSON.stringify(q),before);
 assert.throws(()=>nativeMovementWithNull50({...q,collision:{...q.collision,collided:1}}),/collision/);
 assert.throws(()=>nativeMovementWithNull50({...q,collision:{...q.collision,normal:{x:Infinity,y:0}}}),/normal/);
 assert.throws(()=>nativeNull50Velocity({hasNull50:1}),/NullEffect/);
});
