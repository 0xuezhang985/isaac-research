import fs from 'node:fs';
import assert from 'node:assert/strict';
import crypto from 'node:crypto';
import {createNativeGlobalRng,nativeGlobalRngSeed} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-global-rng.js';
const [a,b,out]=process.argv.slice(2),raw=fs.readFileSync(a),repeat=fs.readFileSync(b);
assert.deepEqual(raw,repeat,'Original repeat must be byte-identical');assert(!fs.existsSync(out));
const data=JSON.parse(raw),diffs=[],rows=[],v=new DataView(new ArrayBuffer(4));let assertions=0;
const bits=x=>{v.setFloat32(0,x,true);return v.getUint32(0,true);};
const f=Math.fround,words=()=>Array(10).fill(0);
function compare(actual,expected,path){
 if(actual&&expected&&typeof actual==='object'&&typeof expected==='object'){
  const ak=Object.keys(actual),ek=Object.keys(expected);compare(JSON.stringify(ak),JSON.stringify(ek),path+'.keys');
  for(const k of ek)compare(actual[k],expected[k],path+'.'+k);return;
 }
 assertions++;if(!Object.is(actual,expected))diffs.push({path,actual,expected});
}
function expected(q,bug=''){
 const rng=createNativeGlobalRng({...nativeGlobalRngSeed(q.seed),randFallback:false});
 let hp=f(q.health),queue=[],pending=0,lo=0;const hitRequests=[],afterHits=[],draws=[];
 function state(){return {healthBits:bits(hp),maxHealthBits:bits(q.maxHealth),pendingTotalBits:bits(pending),pendingLo:lo,pendingHi:0,counter210:0,counter214:0,roomFlag:1,queue:structuredClone(queue)};}
 function request(amount,flags){if(bug==='ignoreZeroDamageFlags'&&amount===0)return;if(q.maxHealth>0){queue.push({amountBits:bits(amount),flagsLo:flags,flagsHi:0,sourceWords:words()});pending=f(pending+f(amount));lo|=flags;}}
 for(const flags of q.hits){
  if(flags[bug==='wrongFlagWord'?1:0]&32768){const value=rng.next();draws.push({phase:'hit',value,returnAddress:'0x67c5c4'});
   if(value%(bug==='wrongProbability'?2:3)===0){hitRequests.push({amountBits:0,flagsLo:1<<26,flagsHi:0,sourceWords:words(),cooldown:30});request(0,1<<26);}
  }afterHits.push(state());
 }
 for(const amount of q.amounts)request(amount,0);
 function step(){
  let lethal=false;
  if(!q.blocked)for(const row of queue){v.setUint32(0,row.amountBits,true);const amount=v.getFloat32(0,true);if(amount>0){hp=f(hp-amount);if(hp<=0)lethal=true;}}
  let archive=null;
  if(lethal)archive={totals:[bits(pending),lo,0],records:queue.map(r=>[r.amountBits,0,r.flagsLo,r.flagsHi,...r.sourceWords])};
  else{queue=[];pending=0;if(bug!=='permanentMark')lo=0;}
  return {damage:state(),lethal,archive};
 }
 const first=step();let second=null;
 if(q.laterDamage!==null&&!first.lethal){request(q.laterDamage,0);second=step();}
 let drops=null;
 if(first.lethal||second?.lethal){
  let stop='before-card-rune',factory=null;
  if([17,33,292,960,965,245].includes(q.type)||q.type===885&&q.variant===10||q.type===28&&q.parent)stop='excluded-entity';
  else if(q.entityFlagsHi&0x400&&bug!=='alwaysDrop')stop='no-drop-flag';
  else if(lo&(1<<26)){const seed=rng.next();draws.push({phase:'drops',value:seed,returnAddress:'0x6bbfc6'});stop='before-real-factory';factory={type:5,variant:10,positionBits:{x:bits(q.x),y:bits(q.y)},velocityBits:{x:0,y:0},spawner:0,subtype:bug==='halfHeartInsteadOfFull'?2:1,seed,lastArg:0,returnAddress:'0x428b42'};}
  drops={stop,factory};
 }
 return {hitRequests,afterHits,first,second,drops,draws};
}
for(const [i,row] of data.cases.entries()){
 const actual=structuredClone(row.native);
 // Original copy was compared byte-for-byte by probe.py. Record word1 is not
 // initialized by the damage constructor and is excluded from semantic parity.
 for(const step of [actual.first,actual.second])for(const record of step?.archive?.records??[])record[1]=0;
 const before=diffs.length;compare(actual,expected(row.input),`case[${i}]`);rows.push({index:i,label:row.label,passed:before===diffs.length});
}
const mutations={};
for(const bug of ['wrongFlagWord','wrongProbability','ignoreZeroDamageFlags','permanentMark','halfHeartInsteadOfFull','alwaysDrop']){
 const rejected=data.cases.filter(r=>JSON.stringify(expected(r.input,bug))!==JSON.stringify(expected(r.input))).length;
 assert.ok(rejected>0,bug);mutations[bug]={rejectedCases:rejected};
}
const report={cases:data.cases.length,assertions,differences:diffs.length,diffs,byteIdenticalRepeat:true,sha256:crypto.createHash('sha256').update(raw).digest('hex'),mutations,rows,limits:data.limits};
fs.writeFileSync(out,JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({cases:report.cases,assertions,differences:diffs.length,mutations}));assert.equal(diffs.length,0);
