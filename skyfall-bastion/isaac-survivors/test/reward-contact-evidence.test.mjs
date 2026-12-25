import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';import {gunzipSync} from 'node:zlib';
const read=s=>fs.readFileSync(new URL('../qa/reward-resource-pipeline/'+s,import.meta.url));
const d=JSON.parse(read('contact.json')),selections=JSON.parse(gunzipSync(read('selection.json.gz')));
test('factory, registration, physical contact and removal: ordinary prepared wallet',()=>{
 const witnesses={};for(const r of d.rows){
  const {variant:v,resolved:s,start,phase}=r;
  if(r.producerIndex!==null)assert.ok(selections.join.some(([i,f,rv,subtype,seed,flag,,out])=>i===r.producerIndex&&f===r.body&&rv===v&&subtype===r.subtype&&seed===r.seed&&!flag&&out===s));
  if(r.producerIndex===null)(witnesses[v+'.'+s]??=[]).push(start);
  if(v===20&&s<=4||v===40&&[1,2,4].includes(s)){
   assert.equal(phase,'collected');assert.equal(r.animation,'Collect');
   const coins=v===20,gold=!coins&&s===4,key=coins?'0x1368':gold?'0x1360':'0x1364',before=gold?0:start;
   const after=gold?256:Math.min(99,start+(coins?[0,1,5,10,2][s]:s));
   assert.deepEqual(r.changes,after===before?[]:[[key,before,after]]);
   assert.equal(r.frames,coins?14:s===2?13:16);assert.deepEqual(r.sfx,coins?[s===2?232:s===3?199:234]:[gold?470:201]);
  }else if(v===20&&s===6){assert.equal(phase,'touched-not-collected');assert.equal(r.animation,'Touched');assert.deepEqual(r.changes,[]);}
  else if(v===40&&[3,5].includes(s)){
   assert.equal(phase,'hazard-request');assert.deepEqual(r.hazard.slice(0,3),[4,s===3?3:4,0]);assert.ok(r.hazard[3]>0);assert.deepEqual(r.changes,[]);assert.equal(r.frames,1);
  }else{assert.equal(phase,'contact-boundary');assert.ok(r.contactPC);}
 }
 for(const [v,n] of [[20,7],[40,5],[69,2]])for(let s=1;s<=n;s++)assert.deepEqual(witnesses[v+'.'+s],[0,98,99]);assert.equal(d.peSha256,selections.sha256);
});

