import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeLilMonstroStep,nativeFamiliarChargeDelay} from '../native-lil-monstro.js';
import {nativeCommonFamiliarProjectiles} from '../native-familiar-projectile.js';
import {nativeFollowParent} from '../native-familiar-follow.js';
import {nativePositionStep} from '../native-motion.js';
const read=n=>JSON.parse(fs.readFileSync(new URL('../qa/lil-monstro-10340/'+n,import.meta.url),'utf8'));
const control=read('native-charge.json'),projectiles=read('native-projectile.json'),follow=read('native-follow.json');
test('Lil Monstro source and bounded evidence domain',()=>{
 for(const d of [control,projectiles,follow])assert.equal(d.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.equal(control.tickCount,2100);assert.equal(projectiles.caseCount,130);assert.equal(follow.cases.length,10);
 assert.equal(projectiles.hostCrtSha256,'c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0');
});
for(const row of control.cases)test(`Lil Monstro original control: ${row.scenario}`,()=>{
 const s={...row.initial};for(const t of row.ticks){const r=nativeLilMonstroStep(s,t.input,control.animations,{random:()=>t.input.random});assert.deepEqual({fireDelay:s.fireDelay,shootTimer:s.shootTimer,direction:s.direction,flip:s.flip,events:r.events,draws:r.draws},t.output);}
});
for(const [i,row]of projectiles.cases.entries())test(`Lil Monstro original projectile ${i}: ${row.scenario}`,()=>{
 let draws=0;const queries=[],actual=nativeCommonFamiliarProjectiles({...row.input,factoryHeight:-23.75,factoryRange:0,factoryConsumesRandom:false},()=>row.input.random[draws++],q=>{queries.push(q);return row.input.ownerParams;});
 assert.equal(draws,row.output.draws);assert.deepEqual(queries,row.output.ownerQueries);assert.equal(actual.length,row.output.tears.length);
 for(const [j,t]of row.output.tears.entries())for(const[k,v]of Object.entries(t)){const a=actual[j][k==='heightOffset'?'range':k];assert.deepEqual(a===0?0:a,v===0?0:v,k);}
});
for(const row of follow.cases)test(`Lil Monstro original follow: ${row.scenario}`,()=>{
 const q={x:0,y:0,vx:0,vy:0,friction:1,baseFriction:1,step:1,orbitX:0,orbitY:0,anchorX:0,anchorY:0,anchorVX:0,anchorVY:0,anchorCounter:0,anchorIndex:0,...row.initial},owner={type:1,x:120,y:60};
 const parent={type:3,variant:3,state:row.scenario==='skip-ineligible'?1:0,follower:true,parent:owner},king={type:3,variant:109,alive:true,owner,parent:null,x:77,y:-35};
 for(const t of row.ticks){Object.assign(parent,t.parent);nativeFollowParent(q,{owner,parent:['orphan','king-fallback'].includes(row.scenario)?null:parent,kings:row.scenario==='king-fallback'?[king]:[],leash:row.leash});for(const[k,v]of Object.entries(t.follow))assert.equal(q[k],v,k);Object.assign(q,nativePositionStep(q));for(const[k,v]of Object.entries(t.motion))assert.equal(q[k],v,k);}
});
test('charged timing is not the ordinary shooter rate helper',()=>assert.deepEqual([0,1,2,3].map(nativeFamiliarChargeDelay),[30,15,12,10]));
