import fs from 'node:fs';
import assert from 'node:assert/strict';
import crypto from 'node:crypto';
import {createNativeGlobalRng,nativeGlobalRngSeed} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-global-rng.js';
const [a,b,out]=process.argv.slice(2),raw=fs.readFileSync(a),repeat=fs.readFileSync(b);
assert.deepEqual(raw,repeat,'Fresh original runs must be byte-identical');assert(!fs.existsSync(out));
const data=JSON.parse(raw),diffs=[],view=new DataView(new ArrayBuffer(4));let assertions=0;
const bits=x=>{view.setFloat32(0,x,true);return view.getUint32(0,true);};
function compare(actual,expected,path){
 if(actual&&expected&&typeof actual==='object'&&typeof expected==='object'){
  compare(JSON.stringify(Object.keys(actual)),JSON.stringify(Object.keys(expected)),path+'.keys');
  for(const k of Object.keys(expected))compare(actual[k],expected[k],path+'.'+k);return;
 }
 assertions++;if(!Object.is(actual,expected))diffs.push({path,actual,expected});
}
function pickup(seed){
 return {type:5,variant:10,subtype:1,index:100,initSeed:seed,dropRng:[seed,4,3,17],positionBits:{x:bits(40),y:bits(60)},velocityBits:{x:0,y:0},flags:[0,0],gridCollision:5,entityCollision:0,price:0,shopIndex:0,timeout:-1,wait:0,spawnerType:0,spawnerVariant:0,spawner:0,fields:{'0x404':bits(1),'0x410':0,'0x514':bits(1),'0x518':0,'0x524':0,'0x528':0,'0x530':7,'0x54c':0,'0x550':0,'0x554':0,'0x584':0,'0x588':0xffffffff,'0x5c0':0,'0x5c4':0,'0x6e4':0,'0x6e8':0}};
}
function expected(q,bug=''){
 const rng=createNativeGlobalRng({...nativeGlobalRngSeed(q.seed??2),randFallback:false}),hitDraws=[],dropDraws=[],trace=[];
 let marked=false;
 if((q.tearFlags??[32768,0,0,0])[0]&32768){const value=rng.next();hitDraws.push({phase:'hit',value,returnAddress:'0x67c5c4'});marked=value%3===0;}
 const rngBefore=rng.snapshot();let state=q.state,stateFrame=13,spawn=null,boundary=null;
 const end=(address,kind,extra={})=>boundary={address,kind,...extra};
 function consumer(late){
  trace.push('0x6bbdc0');
  if(marked&&!(q.flagsHi&0x400)){const value=rng.next();dropDraws.push({phase:'dispatch',value,returnAddress:'0x6bbfc6'});spawn=pickup(value);}
  trace.push(late?'0x6ca561':'0x6c8575','0x4178d0','0x417870','0x7a0080');end('0x7a0080','player-on-kill-entry');
 }
 if(q.late){
  if(!q.removed)end('0x6ca806','late-alive-join');
  else if((q.previousRemoved&&bug!=='ignorePreviousDeath')||q.boss||(q.configBoss&&bug!=='ignoreConfigBoss')||!(q.flagsHi&(bug==='wrongIceBit'?0x20000:0x40000))||(bug==='suppressIceDeathTrigger'&&(q.flagsLo&0x40000)))end('0x6ca7fd','late-dead-join');
  else consumer(true);
 }else if(!q.removed)end('0x6c87b4','alive-branch');
 else if(!q.renderable)end('0x6c8d31','dead-branch-join');
 else{
  trace.push('0x6d4e00');
  if(!(q.flagsLo&0x10000)&&!(bug==='triggerGateBeforeBlood'&&(q.flagsLo&0x40000))){const seed=rng.next();dropDraws.push({phase:'dispatch',value:seed,returnAddress:'0x6d4fdf'});end('0x6fe410','unrecovered-effect-factory',{type:1000,variant:2,subtype:1,seed});}
  else if(!(q.flagsLo&0x40000)&&!(bug==='noRewardSkipsCallback'&&(q.flagsHi&0x400)))consumer(false);
  else{
   trace.push('0x6d5350');
   if(q.boss||(q.type===28&&bug!=='type28Ordinary')){state=18;stateFrame=0;end('0x6c85e7','after-boss-death-state');}
   else{trace.push('0x6d5400');end('0x6d5400','ordinary-finalizer-entry');}
  }
 }
 return {hitDraws,archiveTotals:[bits(3.5),marked?1<<26:0,0],archiveRecords:[...(marked?[[0,1<<26,0,...Array(10).fill(0)]]:[]),[bits(3.5),0,0,...Array(10).fill(0)]],boundary,trace,state,stateFrame,removed:q.removed,renderable:q.renderable,pickup:spawn,registrations:spawn?[spawn]:[],dropDraws,rngBefore,rngAfter:rng.snapshot(),archiveUnchanged:true};
}
function observed(row){
 const n=row.native;
 return {hitDraws:row.hitDraws,archiveTotals:row.preparedArchive.totals,archiveRecords:row.preparedArchive.records.map(r=>r.filter((_,i)=>i!==1)),boundary:n.boundary,trace:n.trace.map(x=>x.address),state:n.state,stateFrame:n.stateFrame,removed:n.removed,renderable:n.renderable,pickup:n.pickup,registrations:n.registrations,dropDraws:n.dropDraws,rngBefore:n.rngBefore,rngAfter:n.rngAfter,archiveUnchanged:n.archiveUnchanged};
}
for(const [i,row] of data.cases.entries())compare(observed(row),expected(row.input),`case${i}`);
const mutants={};
for(const bug of ['ignorePreviousDeath','ignoreConfigBoss','wrongIceBit','suppressIceDeathTrigger','triggerGateBeforeBlood','noRewardSkipsCallback','type28Ordinary']){
 const count=data.cases.filter(row=>JSON.stringify(observed(row))!==JSON.stringify(expected(row.input,bug))).length;
 assert(count>0,bug);mutants[bug]=count;
}
const report={cases:data.cases.length,assertions,differences:diffs.length,firstDifferences:diffs.slice(0,25),repeatByteIdentical:true,wrongModelsRejected:mutants,originalInstructions:data.instructions,actualPickupRegistrations:data.cases.reduce((n,r)=>n+r.native.registrations.length,0),wholeDropReturns:data.cases.filter(r=>r.native.trace.some(t=>['0x6c8575','0x6ca561'].includes(t.address))).length,sha256:crypto.createHash('sha256').update(raw).digest('hex'),peSha256:data.peSha256,scope:'Prepared NPC.Update windows and actual death-drop consumer to caller return; true pickup factory/init/registration with declared warm pool/ANM adapters. Not full NPC.Update, Entity.Die, player callback, blood effect or runtime fix.'};
fs.writeFileSync(out,JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify(report));assert.equal(diffs.length,0);
