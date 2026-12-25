import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeCostumeSync} from '../native-costume-sync.js';
const root=new URL('../',import.meta.url),read=p=>fs.readFileSync(new URL(p,root),'utf8');
const proof=JSON.parse(read('qa/costume-sync-10334/native-sync.json'));
test('ordinary costume evidence pins original code, generator and actual ANM sources',()=>{
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.equal(proof.generatorSha256,crypto.createHash('sha256').update(read('qa/costume-sync-10334/probe.py')).digest('hex'));
 assert.equal(proof.dependencySha256,crypto.createHash('sha256').update(read('scripts/verify-native-costume-animation.py')).digest('hex'));
 assert.equal(proof.cases.length,268);assert.equal(proof.cases.filter(c=>c.label.startsWith('actual ANM')).length,64);
 assert.equal(Object.keys(proof.sourceFiles).length,8);assert.equal(proof.instructions,proof.cases.reduce((s,c)=>s+c.instructions,0));
 for(const name of ['head','body-still','body-moving','0x40a360','0x40a690','0x40a920','0x40b220'])assert.ok(proof.code.some(c=>c.name===name),name);
});
for(const [i,c] of proof.cases.entries())test(`ordinary costume native ${i}: ${c.label}`,()=>{
 const before=structuredClone(c.input);assert.deepEqual(nativeCostumeSync(c.input),c.native);assert.deepEqual(c.input,before);
 assert.equal(c.stackRestored,true);assert.equal(c.playerAndDefinitionsUnchanged,true);
});
test('actual empty ANM tracks remain empty data, with native cache indices rather than fake frames',()=>{
 const cases=proof.cases.filter(c=>c.label.startsWith('actual ANM')&&c.input.costumes.some(s=>s.animations.some(a=>a.layers.some(l=>l.length===0))));
 assert.ok(cases.length>0);for(const c of cases)assert.deepEqual(nativeCostumeSync(c.input),c.native);
});
test('standing body overlay-name SetFrame writes base while overlay retains its prior state',()=>{
 const c=proof.cases.find(c=>c.input.mode==='body-still'&&!c.input.bodyPlay&&c.label.startsWith('base/overlay'));
 const out=nativeCostumeSync(c.input),a=c.input.costumes[0].animations;
 assert.equal(a[out.costumes[0].base.animation].name,'WalkRight_Overlay');
 assert.equal(out.costumes[0].overlay.animation,c.input.costumes[0].overlay.animation);
 assert.ok(c.trace.some(t=>t.caller==='0x788db2'&&t.callee==='0x40a690'));
});
test('phase targets selected sprite layer, marked filters differ before pickup stop, and rate accumulates per slot',()=>{
 const pick=(mode,label)=>proof.cases.find(c=>c.input.mode===mode&&c.label===label);
 for(const mode of ['body-still','body-moving'])assert.equal(nativeCostumeSync(pick(mode,'null76-duplicate').input).rate,5);
 const q=structuredClone(pick('body-moving','pickup-stop').input);q.costumes[0].base.playing=true;
 assert.equal(nativeCostumeSync(q).costumes[0].base.playing,false);q.mode='body-still';assert.equal(nativeCostumeSync(q).costumes[0].base.playing,true);
});
test('reject unsupported inputs instead of guessing upstream state',()=>{
 const q=proof.cases[0].input;
 for(const change of [x=>delete x.pickup,x=>x.mode='guessed',x=>x.frame=-1,x=>x.frame=NaN,x=>x.name='\0',x=>x.slots[0].layerId=99,x=>x.costumes[0].spriteLayers[0].speed=Infinity]){
  const r=structuredClone(q);change(r);assert.throws(()=>nativeCostumeSync(r));
 }
});
test('corpus detects wrong idle threshold, overlay track, marked rule, filter and frame phase',async()=>{
 const source=read('native-costume-sync.js').replace("'./native-costume-animation.js'",JSON.stringify(new URL('native-costume-animation.js',root).href));
 for(const [from,to] of [["q.headStateFrame<9","q.headStateFrame<8"],["play('base',q.name+'_Overlay',0)","play('overlay',q.name+'_Overlay',0)"],["if(c.marked)continue;","if(false)continue;"],["q.actorMode===1||q.hidden","false"],["l.phase=f(f(q.frame)*l.speed)","l.phase=f(q.frame)"],["c.configId===76","c.configId===75"],["overlay.loop?-1:q.frame","-1"],["c.configId===625","c.configId===626"]]){
  assert.ok(source.includes(from));const m=await import('data:text/javascript;base64,'+Buffer.from(source.replace(from,to)).toString('base64'));
  assert.ok(proof.cases.some(c=>JSON.stringify(m.nativeCostumeSync(c.input))!==JSON.stringify(c.native)),from);
 }
});
