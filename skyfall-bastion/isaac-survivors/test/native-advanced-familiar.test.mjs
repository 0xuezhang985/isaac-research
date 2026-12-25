import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeAdvancedFamiliarControl} from '../native-advanced-familiar.js';
import {nativePositionStep} from '../native-motion.js';
import {createNativeGlobalRng,nativeGlobalRngSeed} from '../native-global-rng.js';
const afNativeB='F:/xuhuohua/isaac-re-advanced-familiar-runtime-20261024/';
const afNativeO='F:/xuhuohua/isaac-re-familiar-obstacle-path-20261024/';
const afNativeHash=b=>crypto.createHash('sha256').update(b).digest('hex');
const afNativeFields=['x','y','vx','vy','friction','baseFriction','step','targetId','flip','animation','playing','pathIndex','pathDelay','pathCooldown','pathClear','pathFound','cachedTarget','grid'];
for(const source of [afNativeO+'obstacle-a.json',afNativeB+'large-a.json']){
 const data=JSON.parse(fs.readFileSync(source));
 test(`original native trace identity ${source}`,()=>{
  assert.equal(data.status,'complete');assert.equal(data.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(afNativeHash(fs.readFileSync(source)),afNativeHash(fs.readFileSync(source.replace('-a.json','-b.json'))));
  const dir=source===afNativeB+'large-a.json'?afNativeB:afNativeO;
  assert.equal(afNativeHash(fs.readFileSync(dir+(dir===afNativeB?'probe-large.py':'probe-obstacle.py'))),data.generatorSha256);
 });
 for(const c of data.cases)test(`native advanced full path/control ${c.initial.variant}/${c.scenario}`,()=>{
  const q={cols:13,rows:7,...c.initial,targetId:null};q.roomCells=c.initial.grid;q.roomCost=Array(448).fill(0);
  for(const cell of q.roomCells)q.roomCost[cell.index]=cell.cost;
  Object.assign(q,{grid:Array(448).fill(0),pathClear:q.clearLine,pathFound:false,pathDelay:0,pathCooldown:0,cachedTarget:[0,0]});
  const rng=createNativeGlobalRng({...nativeGlobalRngSeed(q.seed),randFallback:false});let draws=0;
  const random={next(){draws++;return rng.next();}};
  for(const row of c.ticks){
   assert.deepEqual(nativeAdvancedFamiliarControl(q,row.input,random),row.output.calls);
   for(const field of afNativeFields)assert.deepEqual(q[field],row.output.control[field],`control ${field}`);
   Object.assign(q,nativePositionStep(q));for(const field of afNativeFields)assert.deepEqual(q[field],row.output.motion[field],`motion ${field}`);
  }
  const end=rng.snapshot(),bytes=Buffer.alloc(2496);end.words.forEach((v,i)=>bytes.writeUInt32LE(v,i*4));
  assert.equal(end.index,c.rng.index);assert.equal(afNativeHash(bytes),c.rng.stateSha256);assert.equal(draws,c.rng.logged);
 });
}
