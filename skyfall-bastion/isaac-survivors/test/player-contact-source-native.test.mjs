import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {pathToFileURL} from 'node:url';
const dir='F:/xuhuohua/isaac-re-player-contact-20261025/';
const proof=JSON.parse(fs.readFileSync(dir+'native-player-contact-final.json','utf8'));
const {modelSourceReceiver,bits,float}=await import(pathToFileURL(dir+'source-model.mjs'));
const sha=p=>crypto.createHash('sha256').update(fs.readFileSync(p)).digest('hex');
// Preserve raw word25 in the native artifact; only the first 25 words are
// defined by this producer/consumer. It is not valid to invent a zero tail.
const relevant=s=>({players:s.players,statsRows:s.statsRows.map(r=>r.slice(0,25)),callbacks:s.callbacks});

test('new source evidence retains actual original-byte identity and no gameplay adapters',()=>{
 assert.equal(proof.targetSHA256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.equal(proof.scriptSHA256,sha(dir+'capture-player-contact.py'));assert.equal(proof.harnessSHA256,sha(dir+'probe-player-source.py'));
 assert.equal(proof.doubleRunEqual,true);assert.deepEqual(proof.gameplayAdapters,[]);
 for(const helper of ['0x6a9140','0x6b7e00','0x425ac0','0x4259b0','0x9e01b0','0x414a80','0x6d60a0','0x6ace60'])assert.ok(proof.helperCalls[helper]>0,helper);
 assert.ok(proof.limits.some(s=>s.includes('negative custom handler')));
});
for(const [i,row] of proof.cases.entries())test(`player-source native case ${i}: ${row.label}`,()=>{
 const predicted=modelSourceReceiver(row.input);assert.equal(predicted.requests.length,row.native.requests.length);
 for(const [j,actual]of row.native.requests.entries()){
  assert.equal(actual.returned,predicted.requests[j].returned);assert.deepEqual(actual.damage,predicted.requests[j].damage);
  assert.deepEqual(relevant(actual.source),predicted.requests[j].source);
  assert.deepEqual(actual.status.events.filter(e=>e.kind==='player-event'),predicted.requests[j].playerEvents);
  const allocations=actual.source.heapServices.filter(e=>e.kind==='allocate').map(e=>e.address).sort();
  const frees=actual.source.heapServices.filter(e=>e.kind==='free').map(e=>e.address).sort();assert.deepEqual(allocations,frees);
 }
 assert.equal(predicted.steps.length,row.native.steps.length);
 for(const [j,actual]of row.native.steps.entries()){
  assert.deepEqual(actual.damage,predicted.steps[j].damage);assert.deepEqual(relevant(actual.source),predicted.steps[j].source);
  const death=actual.status.events.find(e=>e.kind==='death-boundary');assert.deepEqual(death?.sourceWords??null,predicted.steps[j].lethalSource);
 }
});
for(const [i,row]of proof.chains.entries())test(`contiguous item producer -> original receiver -> Update ${i}`,()=>{
 const expected=(row.unicorn?(row.input.damage.health<=40?40:20):0)+row.items.reduce((sum,id)=>sum+({13:12,30:12,393:12,276:7,503:3.5}[id]),0);
 const {contact,step,before}=row.native,queue=contact.damage.queue;
 assert.equal(queue.length,1);assert.equal(queue[0].amountBits,bits(expected));assert.equal(queue[0].flagsLo,64);assert.equal(queue[0].flagsHi,0);
 assert.equal(queue[0].sourceWords[0],1);assert.equal(queue[0].sourceWords[9],0x19008000);assert.equal(contact.damage.counter214,15);
 assert.equal(contact.damage.healthBits,before.healthBits);assert.equal(step.damage.counter214,14);assert.equal(step.damage.healthBits,bits(row.input.damage.health-expected));
 if(expected>=row.input.damage.health)assert.equal(step.status.events.find(e=>e.kind==='death-boundary').sourceWords[9],0x19008000);
 else assert.equal(step.damage.queue.length,0);
});
for(const row of proof.timelines)test(`target-local counter and next-update queue with ${row.targets} target(s)`,()=>{
 const hits=row.native.filter(s=>s.contact?.damage.queue.length).map(s=>[s.frame,s.target]);
 assert.deepEqual(hits,row.targets===1?[[0,0],[15,0],[30,0]]:[[0,0],[2,3],[15,0],[17,3],[30,0],[32,3]]);
 for(const target of row.targets===1?[0]:[0,3]){
  const states=row.native.filter(s=>s.target===target);assert.equal(float(states.at(-1).contact.damage.healthBits),1940);
  for(const s of states){if(s.contact){assert.equal(s.contact.damage.healthBits,s.update?.damage.healthBits??bits(2000));for(const r of s.contact.damage.queue)assert.equal(r.sourceWords[9],0x19008000);}}
 }
});
test('counterexamples reject zeroed sources, nearest-only attribution and collapsed owner chains',()=>{
 const [nullSource,distant]=proof.cases.filter(c=>c.label.startsWith('null-source'));
 const a=nullSource.native.requests[0],b=distant.native.requests[0];assert.notDeepEqual(a.source.players,b.source.players);
 assert.equal(a.status.events.find(e=>e.kind==='player-event').player,2);assert.equal(b.status.events.find(e=>e.kind==='player-event').player,3);
 const mixed=proof.cases.find(c=>c.input.sourceContext?.linkOverrides?.[0]?.parent===2&&c.input.sourceContext?.linkOverrides?.[0]?.sourceOwner===3).native.requests[0];
 assert.equal(mixed.source.players.find(p=>p.index===2).counter16b8,20);assert.equal(mixed.status.events.find(e=>e.kind==='player-event').player,3);
});
test('uninitialized CoopStats tail is retained raw, not invented as a semantic field',()=>{
 const row=proof.cases.find(c=>c.input.sourceContext?.emptyStats&&!c.input.sourceContext?.statsDisabled).native.requests[0].source.statsRows[0];
 assert.equal(row.length,26);assert.equal(row[25],0x6a9287);assert.equal(relevant({players:[],callbacks:[],statsRows:[row]}).statsRows[0].length,25);
});
test('five additional counterfactuals reject immediate HP, repeat hits, global timer, rounding and score coupling',()=>{
 const ordinary=proof.cases.find(c=>c.input.damage.requests[0].amount===20&&c.input.sourceContext?.mode===1).native;
 assert.equal(float(ordinary.requests[0].damage.healthBits),80);assert.notEqual(ordinary.requests[0].damage.healthBits,ordinary.steps[0].damage.healthBits);
 const repeat=proof.cases.find(c=>c.label.startsWith('per-target')&&c.input.damage.counter214===0).native.requests;
 assert.deepEqual(repeat.map(x=>x.returned),[true,false]);
 const second=proof.timelines[1].native.find(s=>s.frame===2&&s.target===3);assert.equal(second.contact.damage.queue.length,1);
 const fractional=proof.cases.find(c=>c.input.damage.requests[0].amount===1.99&&c.input.sourceContext?.mode===1).native.requests[0];assert.equal(fractional.source.players[0].counter16b8,1);
 const disabled=proof.cases.find(c=>c.input.sourceContext?.statsDisabled&&!c.input.sourceContext?.emptyStats).native.requests[0];assert.equal(disabled.source.players[0].counter16b8,20);assert.equal(disabled.source.statsRows[0][18],0);
});
test('legacy isolated queue still rejects unsupported nonzero source; the gameplay bridge is separately tested',()=>{
 const model=fs.readFileSync(new URL('../native-damage-queue.js',import.meta.url),'utf8');assert.match(model,/a\[9\]!==0/);
});
