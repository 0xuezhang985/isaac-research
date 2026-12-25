import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {nativeProjectileOrbitStep} from '../native-projectile-orbit.js';
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/family-projectiles-10313/native-orbit.json',import.meta.url)));
function compare(a,b){
  assert.deepEqual(Object.keys(a),Object.keys(b));
  for(const k of Object.keys(b))for(const [i,v] of [b[k]].flat().entries()){
    const actual=[a[k]].flat()[i];assert.ok(Number.isFinite(actual)&&Math.abs(actual-v)<3e-5,`${k}[${i}]: ${actual} != ${v}`);
  }
}
test('orbit provenance is three windows, not a decompiled complete Update',()=>{
  assert.equal(evidence.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(evidence.caseCount,351);assert.deepEqual(evidence.hostEndpoints,[]);
  assert.equal(createHash('sha256').update(fs.readFileSync(new URL('../scripts/probe-native-projectile-orbit.py',import.meta.url))).digest('hex'),evidence.generatorSha256);
});
for(const [i,row] of evidence.cases.entries())test(`original projectile windows ${i}: ${row.label}`,()=>compare(nativeProjectileOrbitStep(row.input),row.output));
for(const path of evidence.paths)test(`persistent orbit direction ${path.flagsLo}`,()=>{
  let state={...path.steps[0].input};
  for(const [i,row] of path.steps.entries()){
    if(i)state.position=state.position.map((v,j)=>Math.fround(v+state.velocity[j]));
    const out=nativeProjectileOrbitStep(state);compare(out,row.output);state={...state,...out};
  }
});
test('unverified parent branch rejects rather than claiming equivalent behavior',()=>{
  assert.throws(()=>nativeProjectileOrbitStep({...evidence.cases[0].input,flagsHi:0x1000000,parent:true}),RangeError);
});
