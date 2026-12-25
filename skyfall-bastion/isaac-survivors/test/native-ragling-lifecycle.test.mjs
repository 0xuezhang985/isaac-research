import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {nativeRaglingLifecycleStep} from '../native-ragling-lifecycle.js';
import {nativeRagMegaStep} from '../native-rag-mega.js';
const e=JSON.parse(fs.readFileSync(new URL('../qa/ragling-lifecycle-10312/native-control.json',import.meta.url)));
function compare(a,b,path='output'){
 if(typeof b==='number'){assert.ok(Number.isFinite(a)&&Math.abs(a-b)<1e-6,`${path}: ${a} != ${b}`);return;}
 if(b&&typeof b==='object'){assert.deepEqual(Object.keys(a),Object.keys(b),path);for(const k of Object.keys(b))compare(a[k],b[k],path+'.'+k);}else assert.equal(a,b,path);
}
test('Ragling evidence comes from hash-locked full entry, not a tail skip',()=>{
 assert.equal(e.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.equal(e.caseCount,108);assert.ok(e.instructions>=29397);
 assert.equal(e.snippets.find(x=>x.name==='hopperAI').start,'0x526470');
 assert.ok(e.snippets.some(x=>x.name==='playAnimation'));
 assert.equal(createHash('sha256').update(fs.readFileSync(new URL('../scripts/probe-native-ragling-lifecycle.py',import.meta.url))).digest('hex'),e.generatorSha256);
});
for(const [i,row] of e.cases.entries())test(`Ragling native lifecycle ${i} / ${row.label}`,()=>compare(nativeRaglingLifecycleStep(row.input),row.output));
test('unverified hopping/other identities fail rather than masquerading as native AI',()=>{
 const p=e.cases[2].input;
 assert.throws(()=>nativeRaglingLifecycleStep({...p,variant:2}),RangeError);
 assert.throws(()=>nativeRaglingLifecycleStep({...p,state:8}),RangeError);
 assert.throws(()=>nativeRaglingLifecycleStep({...p,state:3,counter:15,moveTarget:[0,0]}),RangeError);
});
test('state 16 is not a live target merely because native HP is restored',()=>{
 const row=e.cases.find(r=>r.input.state===3&&r.input.dead&&r.input.parent&&r.input.flagsHi===0);
 const s=nativeRaglingLifecycleStep(row.input);
 assert.equal(s.hp,row.input.maxHP);assert.equal(s.state,16);assert.equal(s.entityCollision,0);assert.equal(s.blocked,true);assert.equal(s.dead,false);
 assert.ok(s.cleanupTimers.every(v=>v===0));assert.equal(s.animation,'Die');
});
test('non-looping Regen stays finished and releases collision only after completion',()=>{
 const rows=e.cases.filter(r=>r.input.state===2&&!r.input.dead&&r.input.animation==='Regen');
 for(const {input:p} of rows){const s=nativeRaglingLifecycleStep(p);assert.equal(s.state,p.playing?2:3);assert.equal(s.blocked,p.playing);assert.equal(s.entityCollision,p.playing?0:4);}
});
test('looping Idle restarts; non-looping Die is never continuously restarted on a corpse',()=>{
 const idle=e.cases.find(r=>r.input.state===3&&!r.input.playing&&!r.input.dead);assert.equal(nativeRaglingLifecycleStep(idle.input).playing,true);
 const corpse=e.cases.find(r=>r.input.state===16&&r.input.parent&&!r.input.playing&&!r.input.dead);const out=nativeRaglingLifecycleStep(corpse.input);
 assert.equal(out.playing,false);assert.equal(out.events.length,0);
});
test('unknown bootstrap color is an explicit input, not zeroed PE storage truth',()=>{
 const p=e.cases[1].input;assert.deepEqual(nativeRaglingLifecycleStep(p).entityColor,p.initColor.map(Math.fround));
});
const mega=JSON.parse(fs.readFileSync(new URL('../qa/ragmega-core-10312/native-control.json',import.meta.url))).cases.find(r=>r.input.variant===2).input;
for(const [i,row] of e.sequence.entries())test(`Linked original lifecycle ${i}: ${row.label}`,()=>{
 if(row.kind==='hopper')compare(nativeRaglingLifecycleStep(row.input),row.output);
 else{
  const p={...mega,position:[100+row.distance,100],animation:'Rebirth Pillar',playing:true,gridHit:false,raglings:[{state:row.before.state,position:row.before.position,hp:row.before.hp,maxHP:row.before.maxHP}]};
  const s=nativeRagMegaStep(p);assert.equal(s.raglings[0].state,row.after.state);assert.equal(s.raglings[0].hp,row.after.hp);
  assert.equal(row.after.blocked,true);assert.equal(row.after.entityCollision,0);
 }
});
