import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeGridShape as shape} from '../native-grid-shape.js';
const root=new URL('../',import.meta.url),f=Math.fround;
const evidence=JSON.parse(fs.readFileSync(new URL('qa/native-grid-shape-evidence.json',root),'utf8'));
const view=new DataView(new ArrayBuffer(4)),bits=v=>{view.setFloat32(0,v,true);return view.getUint32(0,true);};
const base=()=>({radius:10,scaleX:1,scaleY:1,oldRadius:0,oldScaleX:0,oldScaleY:0,configScaleX:1,configScaleY:1,pointsCount:40,configCount:40,points:[]});
const bitstate=r=>({shape:[r.radius,r.scaleX,r.scaleY].map(bits),points:r.points.map(p=>[bits(p.x),bits(p.y)]),rebuilt:r.rebuilt});
test('contour evidence identifies game, local CRT and unmeasured live-import boundary',()=>{
  assert.equal(evidence.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(evidence.crtSha256,'c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0');
  assert.equal(evidence.crtVersion,'10.0.26100.8875');assert.equal(evidence.totalCases,256);assert.equal(evidence.mismatches,0);
  assert.equal(evidence.codeBytes,1500);assert.equal(evidence.nativeTrigCalls,10900);
  assert.match(evidence.scope,/not live import\/version measurement/);
  assert.equal(evidence.generatorSha256,crypto.createHash('sha256').update(fs.readFileSync(new URL('scripts/verify-native-grid-shape.py',root))).digest('hex'));
});
for(const [i,row] of evidence.cases.entries())test(`native contour with real UCRT fixture ${i+1}`,()=>assert.deepEqual(bitstate(shape(row.input)),row.bits));
test('source XML player configurations use forty samples without claiming final live radii',()=>{
  assert.deepEqual(evidence.sourcePlayerConfigs.map(p=>[p.variant,p.collisionRadius,p.numGridCollisionPoints]),[['0','10','40'],['1','7','40']]);
  assert.deepEqual(evidence.cases.slice(0,65).map(r=>r.input.pointsCount),Array.from({length:65},(_,i)=>i));
});
test('native contour order is even angular indices then odd indices, not sorted around circle',()=>{
  const r=shape({...base(),pointsCount:4});
  assert.deepEqual(r.points[0],{x:10,y:0});
  assert.ok(r.points[1].x<0);assert.ok(r.points[2].y>0);assert.ok(r.points[3].y<0);
  assert.notEqual(r.points[1].y,0); // float32 pi makes this nonzero in the original too.
});
test('sample count alone never invalidates the original size cache',()=>{
  const q={...base(),oldRadius:10,oldScaleX:1,oldScaleY:1,points:[{x:3,y:4}],pointsCount:64};
  const r=shape(q);assert.equal(r.rebuilt,false);assert.deepEqual(r.points,q.points);assert.notEqual(r.points,q.points);assert.notEqual(r.points[0],q.points[0]);
  assert.equal(shape({...q,scaleY:.5}).points.length,64);
});
test('minus-one scale pair and count independently select source config fields',()=>{
  const r=shape({...base(),scaleX:-1,scaleY:-1,pointsCount:-1,configScaleX:.5,configScaleY:2,configCount:7});
  assert.equal(r.scaleX,.5);assert.equal(r.scaleY,2);assert.equal(r.points.length,7);assert.equal(r.points[0].x,5);
  const single=shape({...base(),scaleX:-1,scaleY:1});assert.equal(single.scaleX,-1);assert.equal(single.points[0].x,-10);
});
test('zero-count size update clears the previous contour and zero radius is retained',()=>{
  const r=shape({...base(),pointsCount:0,points:[{x:2,y:3}]});assert.equal(r.rebuilt,true);assert.equal(r.points.length,0);assert.equal(r.radius,10);
  assert.equal(shape({...base(),radius:0,oldRadius:10}).points.length,40);
});
test('SSE radius-times-scale grouping is covered by a rounding regression witness',()=>{
  let witnesses=0;
  for(const row of evidence.cases){
    const r=shape(row.input);if(!r.rebuilt)continue;
    const count=r.points.length;let point=0;
    for(let parity=0;parity<2;parity++)for(let i=parity;i<count;i+=2){
      const angle=f(f(f(i+i)*f(Math.PI))/f(count));
      const wrong=f(f(f(Math.cos(angle))*r.radius)*r.scaleX);
      if(bits(wrong)!==bits(r.points[point].x))witnesses++;
      point++;
    }
  }
  assert.ok(witnesses>0,'Do not reassociate the original SSE multiplications');
});
test('incomplete, sparse, nonfinite and out-of-scope contours are rejected',()=>{
  for(const q of [null,undefined,[],true])assert.throws(()=>shape(q),TypeError);
  for(const k of Object.keys(base())){const q=base();delete q[k];assert.throws(()=>shape(q),undefined,k);}
  for(const points of [new Array(3),[null],[{x:1}],Array(65).fill({x:0,y:0})])assert.throws(()=>shape({...base(),points}),TypeError);
  for(const pointsCount of [-2,.5,65,NaN])assert.throws(()=>shape({...base(),pointsCount}),RangeError);
  assert.throws(()=>shape({...base(),scaleX:Infinity}),TypeError);
});
test('shape snapshots and previous points are never mutated',()=>{
  const q=base();q.points=[Object.freeze({x:2,y:3})];Object.freeze(q.points);Object.freeze(q);
  const before=JSON.stringify(q);shape(q);assert.equal(JSON.stringify(q),before);
});
