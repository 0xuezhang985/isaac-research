import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativePlayerMovementInput as input} from '../native-player-input.js';
import {nativeClampMoveVector,nativeScaleMoveInput} from '../native-input.js';
const root=new URL('../',import.meta.url);
const evidence=JSON.parse(fs.readFileSync(new URL('qa/native-player-input-evidence.json',root),'utf8'));
const view=new DataView(new ArrayBuffer(4));
const bits=v=>{view.setFloat32(0,v,true);return view.getUint32(0,true);};
const base=()=>({playerType:0,parentType:null,partnerIndex:null,partnerIsSelf:false,playerIndex:1,controlsEnabled:true,controlsCooldown:0,action11:false,actions:[0,1,0,0],flagsLo:0,gameField26614:20,seedEffects:[],gameField1830c:0,gameField4:0,gameField0:0,modeFlags:0,neutralVector:{x:0,y:0}});

test('full input evidence binds native body, real lower_bound, and explicit callbacks',()=>{
  assert.equal(evidence.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(evidence.totalCases,1536);assert.equal(evidence.mismatches,0);assert.equal(evidence.codeBytes,810);
  assert.deepEqual(evidence.snippets.map(s=>s.name),['movement_input','set_lower_bound','sqrt']);
  assert.match(evidence.scope,/not whole Player.Update/);
  assert.equal(evidence.syntheticBoundaries.length,4);
  assert.equal(evidence.generatorSha256,crypto.createHash('sha256').update(fs.readFileSync(new URL('scripts/verify-native-player-input.py',root))).digest('hex'));
});
for(const [i,row] of evidence.cases.entries())test(`complete movement input native fixture ${i+1}`,()=>{
  const actual=input(row.input);assert.equal(bits(actual.x),row.bits.x);assert.equal(bits(actual.y),row.bits.y);
});
test('the fixture matrix includes all 41 source player IDs without claiming full characters',()=>{
  assert.deepEqual([...new Set(evidence.cases.map(r=>r.input.playerType))].sort((a,b)=>a-b),Array.from({length:41},(_,i)=>i));
});
test('action 11 suppresses Esau input only while the control gate is open',()=>{
  const q={...base(),playerType:20,action11:true};assert.deepEqual(input(q),{x:0,y:0});
  assert.equal(input({...q,controlsEnabled:false}).x,1);assert.equal(input({...q,controlsCooldown:1}).x,1);
  assert.deepEqual(input({...q,controlsCooldown:-1}),{x:0,y:0});
  assert.equal(input({...q,playerType:0}).x,1);
});
test('a player parent enables the input hold gate but non-player parents do not',()=>{
  assert.deepEqual(input({...base(),parentType:1,action11:true}),{x:0,y:0});
  assert.equal(input({...base(),parentType:2,action11:true}).x,1);
});
test('paired types 29 and 38 require an earlier valid distinct linked player',()=>{
  for(const playerType of [29,38]){
    const q={...base(),playerType,action11:true,partnerIndex:0};assert.deepEqual(input(q),{x:0,y:0});
    for(const partnerIndex of [null,-1,1,2])assert.equal(input({...q,partnerIndex}).x,1);
    assert.equal(input({...q,partnerIsSelf:true}).x,1);
  }
});
test('suppression reads the supplied BSS vector instead of silently inventing zero',()=>{
  assert.deepEqual(input({...base(),playerType:20,action11:true,neutralVector:{x:.25,y:-.5}}),{x:.25,y:-.5});
});
test('confusion begins at the native counter threshold and reversals cancel',()=>{
  assert.equal(input({...base(),flagsLo:0x200,gameField26614:1}).x,1);
  assert.equal(input({...base(),flagsLo:0x200,gameField26614:2}).x,-1);
  assert.equal(input({...base(),flagsLo:0x200,seedEffects:[12]}).x,1);
  assert.equal(input({...base(),seedEffects:[12]}).x,-1);
});
test('axis seed chooses y for ties and preserves magnitude before clamp',()=>{
  const diagonal=input({...base(),actions:[0,1,0,1],seedEffects:[76]});
  assert.equal(diagonal.x,0);assert.equal(bits(diagonal.y),bits(Math.fround(Math.sqrt(2))));
  const clamped=nativeClampMoveVector(diagonal);
  assert.equal(clamped.x,0);assert.equal(bits(clamped.y),0x3f7fffff); // Native reciprocal rounds below 1.
  assert.deepEqual(input({...base(),actions:[0,.3,0,.4],seedEffects:[76]}),{x:0,y:.5});
  assert.deepEqual(input({...base(),actions:[1,0,0,.5],seedEffects:[76]}),{x:-Math.fround(Math.sqrt(1.25)),y:0});
});
test('non-member adjacent seed keys do not activate effects',()=>{
  assert.deepEqual(input({...base(),seedEffects:[11,13,75,77]}),{x:1,y:0});
  assert.equal(input({...base(),seedEffects:[0,11,12,13,75,76,77,99]}).x,-1);
});
test('mirror rule applies after axis lock and only when all native gates match',()=>{
  const q={...base(),gameField1830c:1,gameField4:4,gameField0:2};assert.equal(input(q).x,-1);
  assert.equal(input({...q,gameField4:5}).x,-1);assert.equal(input({...q,gameField4:6}).x,1);
  assert.equal(input({...q,gameField1830c:0}).x,1);assert.equal(input({...q,gameField0:0}).x,1);
  assert.equal(input({...q,gameField0:1,modeFlags:0}).x,1);
  assert.equal(input({...q,gameField0:1,modeFlags:2}).x,-1);
  assert.equal(input({...q,seedEffects:[12]}).x,1);
});
test('complete input composes with the verified clamp and speed arithmetic',()=>{
  const vector=input({...base(),actions:[0,1,0,1],seedEffects:[76]});
  const scaled=nativeScaleMoveInput({...nativeClampMoveVector(vector),speed:2});
  assert.equal(scaled.x,0);assert.equal(bits(scaled.y),0x3f9fffff);
});
test('branch evidence preserves uncovered edges rather than claiming 100 percent',()=>{
  assert.equal(evidence.observedBranchDirections,55);assert.equal(evidence.totalBranchDirections,58);
  assert.deepEqual(evidence.branches.filter(b=>!b.taken||!b.notTaken).map(b=>b.address),['0x7793b1','0x7794e2','0x779537']);
});
test('synthetic provider traces show suppression skips every action-value query',()=>{
  const suppressed=evidence.cases.find(r=>r.input.playerType===20&&r.input.action11&&r.input.controlsEnabled&&r.input.controlsCooldown===0);
  assert.deepEqual(suppressed.callbacks,['action11']);
  assert.ok(evidence.cases.some(r=>r.callbacks.includes('modeFlags')));
});
test('snapshot validation rejects incomplete, sparse and ambiguous data',()=>{
  for(const q of [null,undefined,[],true])assert.throws(()=>input(q),TypeError);
  for(const key of Object.keys(base())){const q=base();delete q[key];assert.throws(()=>input(q),undefined,key);}
  for(const actions of [new Array(4),[],[0,NaN,0,0]])assert.throws(()=>input({...base(),actions}),TypeError);
  assert.throws(()=>input({...base(),seedEffects:[12,12]}),RangeError);
  assert.throws(()=>input({...base(),seedEffects:new Array(2)}),RangeError);
  assert.throws(()=>input({...base(),flagsLo:-1}),RangeError);
  assert.throws(()=>input({...base(),gameField26614:2147483648}),RangeError);
  assert.throws(()=>input({...base(),playerType:41}),RangeError);
  assert.throws(()=>input({...base(),neutralVector:{x:Infinity,y:0}}),TypeError);
});
test('the decision function never changes its supplied snapshot',()=>{
  const q=base();Object.freeze(q.actions);Object.freeze(q.seedEffects);Object.freeze(q.neutralVector);Object.freeze(q);
  const before=JSON.stringify(q);input(q);assert.equal(JSON.stringify(q),before);
});
