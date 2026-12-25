import fs from 'node:fs';
import assert from 'node:assert/strict';
import {prepare,useStrength,maxHearts,clearStrengthRoom} from './strength-health-model.mjs';
const read=p=>JSON.parse(fs.readFileSync(new URL(p,import.meta.url),'utf8'));
const keys=['maxRed','red','soul','blackMask','strengthCredit','otherCredit','effects'];
const select=s=>Object.fromEntries(keys.map(k=>[k,s[k]]));
let observations=0;
for(const [index,row] of read('./native-strength-health.json').cases.entries()){
 let s=prepare(row.input);
 for(const step of row.steps){
  if(step.action==='use')s=useStrength(s);
  else if(step.action==='clear')s=clearStrengthRoom(s);
  else if(step.action==='max')s=maxHearts(s,step.delta);
  else if(step.action==='setRed')s={...s,red:step.value};
  else throw Error('unknown action');
  assert.deepEqual(select(s),select(step.native),`case ${index} action ${step.action}`);observations++;
 }
}
// Counterexamples for common wrong translations; all are covered by native sequences above.
let checks=0;const check=(ok,why)=>{assert.ok(ok,why);checks++;};
let s=clearStrengthRoom(useStrength(prepare({maxRed:6,red:1})));
check(s.maxRed===6&&s.red===3,'healing is retained, not restored to previous red health');
s=useStrength({maxRed:24,red:20});check(s.strengthCredit===0&&s.red===22,'full capacity still heals but grants no reclaim credit');
s=clearStrengthRoom({...useStrength({maxRed:0,red:0}),red:0});check(s.maxRed===2&&s.red===0&&s.strengthCredit===0,'last container protection tests capacity, not current red health');
s=clearStrengthRoom(maxHearts(useStrength({maxRed:6,red:6}),-2));check(s.maxRed===6,'spent temporary container must not be charged twice at room exit');
s=maxHearts({maxRed:8,red:7,otherCredit:1,strengthCredit:2},-2);check(s.otherCredit===0&&s.strengthCredit===2,'other bonus credit is consumed before Strength credit');
s=useStrength({maxRed:22,red:20,soul:2,blackMask:1});check(s.soul===0&&s.blackMask===0,'container addition can consume full-cap soul health');
s=useStrength({maxRed:6,red:1,disabled:true});check(s.effects.length===0&&s.maxRed===8,'disabled effect vector does not suppress original health producer');
assert.throws(()=>prepare({type:10}),RangeError);assert.throws(()=>maxHearts({maxRed:2,red:2},-4),RangeError);checks+=2;
const report={nativeCases:read('./native-strength-health.json').cases.length,stateObservations:observations,counterexampleAssertions:checks,differences:0,runtimeIntegrated:false,complete:false};
fs.writeFileSync(new URL('./health-model-verification.json',import.meta.url),JSON.stringify(report,null,2)+'\n',{flag:'wx'});console.log(JSON.stringify(report));
