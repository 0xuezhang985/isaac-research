import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeBabylonActivation} from '../native-babylon.js';
import {addRoomItemEffect} from '../native-temporary-item-effects.js';
import {clearTemporaryEffects} from '../native-invulnerability.js';
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/babylon-10342/native-babylon.json',import.meta.url)));
for(const [i,row] of evidence.cases.entries())test(`original Babylon activation ${i} ${row.mode}`,()=>{
  const q=row.input,effects=(q.effects??[]).map(e=>({kind:1,count:1,timeout:0,varData:0,persistent:false,...e}));
  const result=nativeBabylonActivation({...q,effects},row.mode);
  assert.deepEqual(result,{add:row.native.effects.length>effects.length,removeCostume:row.native.requests.some(r=>r.request==='removeCostumeRequest'),presentation:row.native.requests.some(r=>r.request==='presentationRequestUnknown')});
  assert.deepEqual(result.add?addRoomItemEffect(effects,122):effects,row.native.effects);
  assert.equal(row.native.cache,result.add?0x11:0);
  assert.equal(row.native.changed,result.add);
});
for(const [i,sequence] of evidence.sequences.entries())test(`native Babylon heal/clear/refresh sequence ${i}`,()=>{
  let effects=[],red=sequence.input.red;
  for(const step of sequence.steps){
    if(step.action==='clear')effects=clearTemporaryEffects(effects).effects;
    else{
      if(step.action==='heal-then-health')red=6;
      if(step.action==='health-low')red=1;
      const phase=step.action.startsWith('refresh')?'refresh':'health';
      if(nativeBabylonActivation({red,effects},phase).add)effects=addRoomItemEffect(effects,122);
    }
    assert.deepEqual(effects,step.native.effects,step.action);
  }
});
