import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeGridIndex as index,nativeGridBaseClass as baseClass,nativeGridCollisionResponse as response} from '../native-grid-collision.js';
const root=new URL('../',import.meta.url);
const evidence=JSON.parse(fs.readFileSync(new URL('qa/native-grid-collision-evidence.json',root),'utf8'));
const view=new DataView(new ArrayBuffer(4)),f=Math.fround;
const bits=v=>{view.setFloat32(0,v,true);return view.getUint32(0,true);};
const grid=()=>({index:0,gridState:0,entityClass:null,definitionField0:null,definitionField8:null});
const base=()=>({x:100,y:200,vx:4,vy:1,contactX:1,contactY:0,normalX:.25,normalY:-.25,oldVx:3,oldVy:-3,neutralX:0,neutralY:0,radius:12,scaleX:1,scaleY:1,collisionClass:5,queryOnly:false,collided:false});
const wall=(x,y)=>x>=111?4:0;

test('collision evidence locks source bytes, explicit boundaries and generator',()=>{
  assert.equal(evidence.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(evidence.totalCases,1664);assert.equal(evidence.mismatches,0);assert.equal(evidence.codeBytes,988);
  assert.deepEqual(evidence.snippets.map(s=>s.name),['index','base_class','response_gate','response','sqrt']);
  assert.match(evidence.scope,/not full PlayerCollideWithGrid/);assert.equal(evidence.syntheticBoundaries.length,3);
  assert.equal(evidence.generatorSha256,crypto.createHash('sha256').update(fs.readFileSync(new URL('scripts/verify-native-grid-collision.py',root))).digest('hex'));
});
for(const [mode,fn] of [['index',index],['baseClass',baseClass]])for(const [i,row] of evidence.cases[mode].entries())test(`native grid ${mode} fixture ${i+1}`,()=>{
  assert.equal(fn(row.input),row.native);
});
for(const [i,row] of evidence.cases.response.entries())test(`native collision response fixture ${i+1}`,()=>{
  const queries=[],q=row.input.query;
  const result=response(row.input,(x,y)=>{
    const kind=q.type==='sequence'?q.values[queries.length%q.values.length]:f(f(f(q.nx)*x)+f(f(q.ny)*y))>=f(q.boundary)?q.blocked:q.free;
    queries.push({xBits:bits(x),yBits:bits(y),kind});return kind;
  });
  for(const k in row.bits)assert.equal(bits(result[k]),row.bits[k],k);
  assert.equal(result.collided,row.native.collided);assert.equal(result.queryCount,queries.length);assert.deepEqual(queries,row.queries);
});

test('native grid coordinates truncate toward zero, not floor',()=>{
  assert.equal(index({x:-10,y:80,width:13,height:7}),0);
  assert.equal(index({x:-20,y:120,width:13,height:7}),-1);
  assert.equal(index({x:60,y:160,width:13,height:7}),14);
  assert.equal(index({x:540,y:120,width:13,height:7}),-1);
});
test('base grid fallback distinguishes none, solid and pits at exact thresholds',()=>{
  for(const [gridState,want] of [[999,0],[1000,3],[2999,3],[3000,1],[3999,1],[4000,3]])assert.equal(baseClass({...grid(),gridState}),want);
  assert.equal(baseClass({...grid(),gridState:3000,entityClass:2}),2);
  assert.equal(baseClass({...grid(),index:-1,entityClass:2}),4);
});
test('special room definition bypasses even an invalid grid index',()=>{
  assert.equal(baseClass({...grid(),index:-1,definitionField0:35,definitionField8:16}),0);
  assert.equal(baseClass({...grid(),index:-1,definitionField0:35,definitionField8:15}),4);
});
test('inward collision preserves the previous velocity and tangent, then corrects position',()=>{
  const r=response(base(),wall);
  assert.equal(r.collided,true);assert.equal(r.oldVx,4);assert.equal(r.oldVy,1);
  assert.ok(r.vx>0&&r.vx<1);assert.equal(r.vy,1);assert.equal(r.normalX,1);assert.equal(r.normalY,0);
  assert.equal(r.queryCount,12);assert.ok(r.x<100&&r.x>=98);assert.equal(r.y,200);
});
test('outward movement keeps velocity and old collision fields',()=>{
  const r=response({...base(),vx:-4},wall);
  assert.equal(r.vx,-4);assert.equal(r.vy,1);assert.equal(r.oldVx,3);assert.equal(r.oldVy,-3);assert.equal(r.collided,false);
});
test('query-only argument still adjusts position but not velocity, collision flag or saved normal',()=>{
  const r=response({...base(),queryOnly:true},wall);
  assert.equal(r.vx,4);assert.equal(r.vy,1);assert.equal(r.collided,false);assert.equal(r.normalX,.25);assert.equal(r.normalY,-.25);assert.equal(r.oldVx,3);
  assert.equal(r.queryCount,12);assert.ok(r.x<100);
});
test('wall and ground branches retain their distinct iteration counts and blocking classes',()=>{
  const ground=response(base(),()=>1),walls=response({...base(),collisionClass:3},()=>1);
  assert.equal(ground.queryCount,12);assert.equal(walls.queryCount,6);assert.ok(ground.x<walls.x);
  assert.ok(response(base(),()=>5).x>ground.x);
});
test('tiny contact sums do not query geometry and reset only the normal when allowed',()=>{
  const q={...base(),contactX:0,contactY:0,neutralX:.125,neutralY:-.5,collided:true};
  const r=response(q,()=>assert.fail('unexpected geometry query'));
  assert.equal(r.normalX,.125);assert.equal(r.normalY,-.5);assert.equal(r.collided,true);assert.equal(r.x,100);assert.equal(r.queryCount,0);
  const silent=response({...q,queryOnly:true},()=>assert.fail());assert.equal(silent.normalX,.25);assert.equal(silent.normalY,-.25);
});
test('collision snapshots and callbacks cannot silently substitute missing native fields',()=>{
  for(const fn of [index,baseClass,response])for(const q of [null,undefined,[]])assert.throws(()=>fn(q),TypeError);
  for(const k of Object.keys(base())){const q=base();delete q[k];assert.throws(()=>response(q,wall),undefined,k);}
  for(const k of Object.keys(grid())){const q=grid();delete q[k];assert.throws(()=>baseClass(q),undefined,k);}
  assert.throws(()=>index({x:0,y:0,width:64,height:64}),RangeError);
  assert.throws(()=>baseClass({...grid(),definitionField0:35}),RangeError);
  assert.throws(()=>response(base()),TypeError);
  for(const collisionClass of [0,1,2,4,6,7])assert.throws(()=>response({...base(),collisionClass},wall),RangeError);
  for(const kind of [undefined,NaN,-1,6,.5])assert.throws(()=>response(base(),()=>kind),RangeError);
});
test('geometry helpers are immutable and propagate an explicit query failure',()=>{
  const q=Object.freeze(base()),before=JSON.stringify(q);response(q,wall);assert.equal(JSON.stringify(q),before);
  const failure=new Error('missing door logic');assert.throws(()=>response(q,()=>{throw failure;}),e=>e===failure);
});
