import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeBrimstoneDecision,nativeBrimstoneChargeAdvance,nativeBrimstonePreUpdate} from '../native-brimstone-control.js';
import {replayBrimstoneControlFixture} from '../scripts/native-brimstone-control-fixture.js';
const root=new URL('../',import.meta.url),read=p=>fs.readFileSync(new URL(p,root));
const e=JSON.parse(read('qa/native-brimstone-control-evidence.json'));
const base=()=>({flags34:0,baseDelay:10,charge:0,cooldown:-1,held:true,interpolation:false,target:{x:0,y:0},owner:{x:100,y:100,step:1},player:{field1e68:0},laser:null});
test('brimstone control evidence pins original code and exposes unresolved lifecycle boundaries',()=>{
  assert.equal(e.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(e.generatorSha256,crypto.createHash('sha256').update(read('scripts/verify-native-brimstone-control.py')).digest('hex'));
  for(const name of ['flags','mode','decision','heldRoute','release','origin','sqrt','threshold','chargeAdd','ownerStep'])assert.ok(e.helperCounts[name]>0,name);
  assert.match(e.scope,/no complete Weapon.Update/);assert.ok(e.boundaries.some(b=>/NOT animation requests/.test(b)));
  assert.equal(e.constants.find(c=>c.address==='0xbaad50')?.bytes,'000080bf');
  assert.match(e.memoryReadGuard,/mapped-page holes rejected/);
  assert.ok(e.cases.some(c=>c.input.player===null));assert.ok(e.cases.some(c=>c.input.charge<0));
});
for(const [i,row] of e.cases.entries())test(`native brimstone ${i+1} ${row.mode}: ${row.label}`,()=>assert.deepEqual(replayBrimstoneControlFixture(row),row.native));
test('ordinary beam requires enough charge before release and can hold full charge without firing',()=>{
  let q=base();assert.equal(nativeBrimstoneDecision({...q,held:false}).route,'below-threshold');
  for(let i=0;i<10;i++){
    const d=nativeBrimstoneDecision(q);assert.equal(d.route,'charge');q.charge=nativeBrimstoneChargeAdvance(q,d.chargeActive).charge;
    if(i<9)assert.equal(nativeBrimstoneDecision({...q,held:false}).route,'below-threshold');
  }
  assert.equal(q.charge,10);assert.equal(nativeBrimstoneDecision(q).route,'charge');
  assert.equal(nativeBrimstoneChargeAdvance(q,true).chargePhase,'ready');assert.equal(nativeBrimstoneDecision({...q,held:false}).route,'fire');
});
test('pre-update follows the owner clock and stops decrementing at or below minus one without clamping overshoot',()=>{
  const q={...base(),cooldown:0};q.owner.step=.8;
  q.cooldown=nativeBrimstonePreUpdate(q).cooldown;assert.equal(q.cooldown,Math.fround(-.8));
  q.cooldown=nativeBrimstonePreUpdate(q).cooldown;assert.equal(q.cooldown,Math.fround(Math.fround(-.8)-Math.fround(.8)));
  assert.equal(nativeBrimstonePreUpdate(q).cooldown,q.cooldown);
  q.cooldown=.5;q.interpolation=true;assert.equal(nativeBrimstonePreUpdate(q).cooldown,.5);
  q.interpolation=false;q.owner=null;assert.equal(nativeBrimstonePreUpdate(q).cooldown,-.5);
});
test('charge advances by owner step, may overshoot and does not advance during interpolation',()=>{
  const q=base();q.charge=9.9;q.owner.step=.8;
  assert.equal(nativeBrimstoneChargeAdvance(q,true).charge,Math.fround(Math.fround(9.9)+Math.fround(.8)));
  q.interpolation=true;assert.equal(nativeBrimstoneChargeAdvance(q,true).charge,Math.fround(9.9));
  q.interpolation=false;q.owner=null;assert.equal(nativeBrimstoneChargeAdvance(q,true).charge,Math.fround(Math.fround(9.9)+1));
  assert.equal(nativeBrimstoneChargeAdvance(q,false).chargePhase,'none');
});
test('continuous eligibility and kept laser readiness are separate from ordinary full charge',()=>{
  const q={...base(),flags34:128,laser:{timeout:5,parentType:1}};
  let d=nativeBrimstoneDecision(q);assert.equal(d.sustainAllowed,true);assert.equal(d.sustainReady,true);assert.equal(d.route,'below-threshold');
  q.laser.timeout=4;d=nativeBrimstoneDecision(q);assert.equal(d.sustainReady,false);
  q.flags34|=32;q.laser.timeout=8;d=nativeBrimstoneDecision(q);assert.equal(d.sustainAllowed,false);assert.equal(d.sustainReady,false);
});
test('target-dependent chocolate flag threshold is not the unconditional maximum charge threshold',()=>{
  const q={...base(),flags34:1,charge:2.5,target:{x:101,y:100}};
  assert.equal(nativeBrimstoneDecision(q).route,'fire');assert.equal(nativeBrimstoneChargeAdvance(q,true).chargePhase,'charging');
  q.target={x:1000,y:1000};assert.equal(nativeBrimstoneDecision(q).route,'charge');
  q.held=false;assert.equal(nativeBrimstoneDecision(q).route,'fire');
});
test('fully charged special mode and secondary-start are explicit routes, not fabricated projectiles',()=>{
  assert.equal(nativeBrimstoneDecision({...base(),flags34:16}).route,'controlled-laser');
  assert.equal(nativeBrimstoneDecision({...base(),flags34:512}).route,'secondary-start');
});
test('snapshots require known fields and are not mutated',()=>{
  const q=base(),before=JSON.stringify(q);nativeBrimstoneDecision(q);nativeBrimstoneChargeAdvance(q,true);assert.equal(JSON.stringify(q),before);
  for(const k of Object.keys(q)){const bad={...q};delete bad[k];assert.throws(()=>nativeBrimstoneDecision(bad),undefined,k);}
  assert.throws(()=>nativeBrimstoneChargeAdvance(q,0));assert.throws(()=>nativeBrimstoneDecision({...q,baseDelay:NaN}));
});
