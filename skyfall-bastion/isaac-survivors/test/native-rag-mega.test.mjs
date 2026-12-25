import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {nativeRagMegaStep} from '../native-rag-mega.js';
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/ragmega-core-10312/native-control.json',import.meta.url)));
function compare(actual,expected,path='output'){
 if(typeof expected==='number'){assert.ok(Number.isFinite(actual)&&Math.abs(actual-expected)<=2e-5,`${path}: ${actual} != ${expected}`);return;}
 if(expected&&typeof expected==='object'){
  assert.deepEqual(Object.keys(actual),Object.keys(expected),`${path} keys`);
  for(const k of Object.keys(expected))compare(actual[k],expected[k],`${path}.${k}`);
 }else assert.equal(actual,expected,path);
}
test('Rag Mega evidence is hash-bound and explicitly prepared, not original gameplay',()=>{
 assert.equal(evidence.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.equal(evidence.caseCount,226);assert.ok(evidence.instructions>59000);assert.ok(evidence.limits.some(x=>x.includes('not original constructors')));
});
for(const [i,row] of evidence.cases.entries())test(`Rag Mega x86 ${i} / ${row.label}`,()=>compare(nativeRagMegaStep(row.input),row.output));
test('all ordinary family identities and state mechanisms are represented',()=>{
 for(const [variant,states] of [[0,[0,4,8,13,14]],[1,[0,3,4]],[2,[0]]])for(const state of states)assert.ok(evidence.cases.some(r=>r.input.variant===variant&&r.input.state===state));
});
test('unverified status branches and variants fail instead of returning generic chase',()=>{
 const input=structuredClone(evidence.cases[0].input);
 assert.throws(()=>nativeRagMegaStep({...input,variant:3}),RangeError);
 assert.throws(()=>nativeRagMegaStep({...input,flagsLo:0x200}),RangeError);
 assert.throws(()=>nativeRagMegaStep({...input,state:5}),RangeError);
});

const rows=label=>evidence.cases.filter(r=>r.label===label);
test('evidence generator is the recorded script, not a JavaScript-generated oracle',()=>{
 const script=fs.readFileSync(new URL('../scripts/probe-native-rag-mega.py',import.meta.url));
 assert.equal(createHash('sha256').update(script).digest('hex'),evidence.generatorSha256);
 assert.equal(evidence.snippets.find(x=>x.name==='ai').sha256,'135c20ff997fb48d9402a0d36836c864cbbed09b4c5d98b25642cbd6c3663403');
});
test('initial orbit children retain distinct indices and immediate update requests',()=>{
 const s=nativeRagMegaStep(evidence.cases[0].input);
 assert.deepEqual(s.spawnResults.map(c=>[c.type,c.variant,c.index,c.parent,c.blocked,c.entityCollision]),[[409,1,0,true,true,2],[409,1,1,true,true,2],[409,1,2,true,true,2]]);
 assert.deepEqual(s.events.filter(e=>e.kind==='childUpdate').map(e=>e.index),[0,1,2]);
 assert.equal(s.index,3);assert.equal(s.state,4);assert.equal(s.rngConsumed,3);
 // hp=0 is the zeroed factory fixture, NOT the XML HP default of a real child.
 assert.ok(s.spawnResults.every(c=>c.hp===0));
});
test('summon and rebirth emissions occur at counter 20 only, not animation frame 20',()=>{
 for(const row of rows('attack spawn timing')){
  const s=nativeRagMegaStep(row.input),spawns=s.events.filter(e=>e.kind==='spawn');
  assert.equal(spawns.length,row.input.counter===20?3:0);
  if(spawns.length)assert.deepEqual(spawns.map(e=>[e.type,e.variant]),row.input.state===13?[[1000,1],[1000,1],[246,1]]:[[409,2],[409,2],[409,2]]);
  assert.equal(s.counter,row.input.counter+1);
 }
});
test('Cover completion blocks the queued-damage consumer; Uncover frame 20 still blocks',()=>{
 const find=(animation,playing,frame,counter=0)=>rows('cover/uncover gates').find(({input:p})=>p.animation===animation&&p.playing===playing&&p.frame===frame&&p.counter===counter);
 const covered=nativeRagMegaStep(find('Cover',false,20).input);
 assert.equal(covered.blocked,true);assert.equal(covered.counter,88);assert.equal(covered.animation,'Covered');
 assert.equal(nativeRagMegaStep(find('Uncover',true,20).input).blocked,true);
 assert.equal(nativeRagMegaStep(find('Uncover',true,21).input).blocked,false);
 const expired=nativeRagMegaStep(find('Covered',true,10,1).input);
 assert.equal(expired.animation,'Uncover');assert.equal(expired.blocked,true);
});
test('orb release thresholds are strict and the last-quarter branch does not decrement count',()=>{
 for(const row of rows('orb health threshold and orbit')){
  const p=row.input,s=nativeRagMegaStep(p),ratio=Math.fround(Math.fround(p.parentHP)/Math.fround(p.parentMaxHP));
  const released=ratio<.25||(ratio<.5&&p.index>0)||(ratio<.75&&p.index===2);
  assert.equal(s.state,released?4:3);
  assert.equal(s.parentCount,p.parentCount-(released&&ratio>=.25?1:0));
  assert.equal(s.events.some(e=>e.kind==='sound'&&e.id===0x3d5),released);
 }
});
test('pillar revives a corpse, caps healing, and excludes exactly 40 units',()=>{
 for(const row of rows('pillar revive heal and remove')){
  const s=nativeRagMegaStep(row.input);
  assert.deepEqual(s.raglings,[{state:2,hp:30},{state:3,hp:30},{state:3,hp:1}]);
  assert.equal(s.events.filter(e=>e.kind==='remove').length,Number(row.input.gridHit)+Number(!row.input.playing));
 }
});
test('orb init has native purple layers and no trail update until a following control call',()=>{
 const s=nativeRagMegaStep(rows('orb init')[0].input);
 assert.equal(s.state,3);assert.equal(s.lastCount,3);assert.deepEqual(s.spriteOffset,[0,-40]);
 assert.deepEqual(s.layerColor.slice(0,4),[Math.fround(1.3),Math.fround(.8),Math.fround(1.3),1]);
 assert.deepEqual(s.entityColor,[0,0,0,Math.fround(1.1),0,0,0,0,.5,0,.5]);
 assert.equal(s.events.length,0);
});
test('orphan kill is requested before the still-emitted native trail',()=>{
 const s=nativeRagMegaStep(rows('orphan orb kill request')[0].input);
 assert.equal(s.events[0].kind,'kill');assert.equal(s.events[1].kind,'spawn');
 assert.deepEqual([s.events[1].type,s.events[1].variant,s.events[1].subtype],[1000,88,2]);
});
test('prepared single calls do not mutate evidence or imply persistent world initialization',()=>{
 for(const row of evidence.cases){const input=structuredClone(row.input);nativeRagMegaStep(input);assert.deepEqual(input,row.input);}
});
