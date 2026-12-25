import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {nativeRaglingControlStep,RAGLING_INITIAL_COLOR} from '../native-ragling-control.js';
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/ragling-control-10312/native-control.json',import.meta.url)));
function compare(a,b,path='output'){
 if(typeof b==='number'){assert.ok(Number.isFinite(a)&&Math.abs(a-b)<3e-5,`${path}: ${a} != ${b}`);return;}
 if(b&&typeof b==='object'){assert.deepEqual(Object.keys(a),Object.keys(b),path);for(const k of Object.keys(b))compare(a[k],b[k],path+'.'+k);}else assert.equal(a,b,path);
}
test('Ragling complete entry and projectile-parameter constructor provenance',()=>{
 assert.equal(evidence.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.equal(evidence.snippets.find(x=>x.name==='projectileParams').endExclusive,'0x43f0c0');
 assert.ok(evidence.snippets.some(x=>x.name==='triggeredQuery'));assert.ok(evidence.snippets.some(x=>x.name==='occurredQuery'));
 assert.equal(createHash('sha256').update(fs.readFileSync(new URL('../scripts/probe-native-ragling-control.py',import.meta.url))).digest('hex'),evidence.generatorSha256);
});
for(const [i,row] of evidence.cases.entries())test(`Original Ragling control ${i}: ${row.label}`,()=>compare(nativeRaglingControlStep(row.input),row.output));
test('unsupported identities and controlled input do not fall back to generic hops',()=>{
 const p=evidence.cases[0].input;
 for(const change of [{variant:2},{state:5},{controller:0},{flagsHi:0x8000,statusReset:1}])assert.throws(()=>nativeRaglingControlStep({...p,...change}),RangeError);
});
test('PE .data initial color is neither zero nor an invented purple multiply',()=>{
 assert.deepEqual(RAGLING_INITIAL_COLOR,evidence.initialColor.value);
 const row=evidence.cases.find(r=>r.label==='literal PE initialized color'&&r.input.variant===1);
 assert.deepEqual(nativeRaglingControlStep(row.input).entityColor,RAGLING_INITIAL_COLOR);
 assert.deepEqual(RAGLING_INITIAL_COLOR.slice(0,4),[1,1,1,1]);assert.equal(RAGLING_INITIAL_COLOR[7],1);
});
test('Ragling Appear shoots two opposite purple requests, not a generic chase or single bullet',()=>{
 const row=evidence.cases.find(r=>r.input.state===8&&r.input.target[0]===200&&r.input.playing&&r.input.champion===0);
 const out=nativeRaglingControlStep(row.input),shots=out.events.filter(e=>e.kind==='projectile');
 assert.equal(shots.length,2);assert.deepEqual(shots[0].velocity,[7,0]);assert.deepEqual(shots[1].velocity,[-7,-0]);
 assert.equal(shots[0].params.flagsLo,0x2800);assert.deepEqual(shots[0].params.color.slice(0,4),[.5,0,.5,1]);
 assert.deepEqual(shots[0].params.targetPosition,row.input.position);
 assert.ok(shots[0].params.raw18>=0&&shots[0].params.raw18<=Math.PI);
});
test('source counter 14 waits; 15 selects a grid-centred forced Hop',()=>{
 const rows=evidence.cases.filter(r=>r.label==='hop wait/grid/fast-start'&&r.input.candidateCollision===0);
 const before=nativeRaglingControlStep(rows.find(r=>r.input.counter===14).input);
 const after=nativeRaglingControlStep(rows.find(r=>r.input.counter===15).input);
 assert.equal(before.state,3);assert.equal(after.state,4);assert.deepEqual(after.moveTarget,[180,100]);
 assert.deepEqual(after.events[0],{kind:'animationRequest',name:'Hop',force:true});
});
test('invalid landing tile cannot be replaced by an unconditional generic leap',()=>{
 const row=evidence.cases.find(r=>r.label==='hop wait/grid/fast-start'&&r.input.candidateCollision===3&&r.input.counter===15);
 const out=nativeRaglingControlStep(row.input);assert.equal(out.state,3);assert.equal(out.animation,'Idle');
});
test('Jump event-mask branch changes both collision classes, independently of a sine lift',()=>{
 const row=evidence.cases.find(r=>r.label==='hop collision/movement threshold'&&r.input.occurred.includes('Jump')&&!r.input.loop);
 const out=nativeRaglingControlStep(row.input);assert.equal(out.gridCollision,3);assert.equal(out.entityCollision,2);
 const grounded=nativeRaglingControlStep({...row.input,triggered:[],occurred:[]});assert.equal(grounded.gridCollision,5);assert.equal(grounded.entityCollision,4);
});
