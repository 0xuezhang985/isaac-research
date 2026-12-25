import fs from 'node:fs';
import assert from 'node:assert/strict';
import crypto from 'node:crypto';
import {nativeAnimationState,nativePlayAnimation,nativeUpdateAnimation} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-animation-playback.js';
import {nativeSoundSubmit} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-sound-submit.js';
import {createNativeGlobalRng,nativeGlobalRngSeed} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-global-rng.js';
const [a,b,out]=process.argv.slice(2),raw=fs.readFileSync(a);
const repeated=b!=='--single-preview';
if(repeated)assert.deepEqual(raw,fs.readFileSync(b),'Repeat original execution must be byte identical');
assert(!fs.existsSync(out));
const data=JSON.parse(raw),sources=JSON.parse(fs.readFileSync(new URL('source-inputs.json',import.meta.url)));
const sha=path=>crypto.createHash('sha256').update(fs.readFileSync(path)).digest('hex');
assert.equal(data.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
assert.equal(sha('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe'),data.peSha256);
assert.equal(sha(new URL('probe.py',import.meta.url)),data.generatorSha256);
assert.equal(sha('F:/xuhuohua/skyfall-bastion/isaac-survivors/scripts/verify-native-sound-submit.py'),data.audioFixtureSha256);
for(const source of sources.sourceFiles)assert.equal(sha(source.path),source.sha256,'Source drift: '+source.path);
const f=Math.fround,view=new DataView(new ArrayBuffer(4));
const bits=n=>{view.setFloat32(0,n,true);return view.getUint32(0,true);};
const differences=[];let assertions=0;
function compare(actual,expected,path){
 if(actual&&expected&&typeof actual==='object'&&typeof expected==='object'){
  compare(JSON.stringify(Object.keys(actual)),JSON.stringify(Object.keys(expected)),path+'.keys');
  for(const key of Object.keys(expected))compare(actual[key],expected[key],path+'.'+key);return;
 }
 assertions++;if(!Object.is(actual,expected))differences.push({path,actual,expected});
}
function model(row,bug=''){
 const q=row.input,source=sources.hearts[q.subtype],animations=source.animations,s=nativeAnimationState();
 const idle=q.roomActive===false||100<=(q.roomFrame??1);
 nativePlayAnimation(s,animations,q.collect?'Collect':idle?'Idle':'Appear');
 // Base.Init 0x6a93a0 writes +0x3a0 = 0xb727c5ac, not zero.
 let collision=q.collect?0:idle?4:0,wait=q.wait??0,time=0,previous=bug==='zeroPriorClock'?0:f(-.00001);
 const result=[];
 for(let i=0;i<row.steps.length;i++){
  let stop='returned',sounds=[];
  if(bug==='instantCollision')collision=4;
  if(wait>0&&collision===0&&!(bug==='skipWaitOnLastTick'&&wait<=1))wait--;
  else{
   if(wait>0)wait=0;
   if(!(q.flagsLo&0x4000)||bug==='ignoreFreeze'){
    previous=time;time=f(time+f(q.step));
    nativeUpdateAnimation(s,animations,q.step);
   }
   if(!(q.flagsHi&0x100)||bug==='ignoreHighFlag'){
    if(q.collect&&!s.playing)stop='pickup-remove';
    else if(!s.playing&&['Appear','AppearFast','AppearFast2'].includes(s.animation)){
     nativePlayAnimation(s,animations,'Idle');collision=4;
    }else if(s.playing){
     const event=Object.entries(source.eventNames).find(([,name])=>name==='DropSound');
     if(event&&(s.triggered&(1<<(Number(event[0])&31)))){
      sounds=[{id:bug==='sameDropSound'?68:({7:466,11:467}[q.subtype]??68),volumeBits:bits(1),delay:2,loop:0,pitchBits:bits(1),panBits:0}];
      if(s.animation==='Appear'&&bug!=='collisionOnlyAtEnd')collision=4;
      if(q.subtype===12)stop='new-world-entity'; // Stop BEFORE 1000:7 Init/update, not a fabricated effect.
     }
    }
   }
  }
  if(bug==='removeCollectImmediately'&&q.collect)stop='pickup-remove';
  result.push({stop,playback:{name:s.animation,frameBits:bits(s.frame),playing:s.playing,events:s.triggered,history:s.occurred,layers:[...s.layerIndices],channels:[...s.nullIndices]},collision,wait,clockBits:[bits(q.step),bits(previous),bits(time)],removed:!!q.collect,sounds});
 }
 return result;
}
const projection=s=>({stop:s.stop,playback:s.detail.playback,collision:s.pickup.entityCollision,wait:s.pickup.fields['0x554'],clockBits:s.clockBits,removed:s.removed,sounds:s.sounds});
let totalSteps=0,soundCalls=0,deviceCommands=0;const diagnosticCases=[];
for(const row of data.cases){
 if(row.input.flagsHi&0x100){
  diagnosticCases.push({label:row.input.label,steps:row.steps.length,stop:row.steps.at(-1).stop,boundary:row.steps.at(-1).boundary,reason:'Duplication branch: native Seek/stop, RNG, flash, reset and second-pickup factory boundary captured; complete duplicate lifecycle and independent branch model remain open.'});continue;
 }
 const expected=model(row);totalSteps+=row.steps.length;
 const requests=row.steps.flatMap((s,i)=>s.sounds.map(x=>({id:x.id,volume:1,delay:2,loop:0,pitch:1,pan:0,frame:101+i})));
 const audio=requests.length?nativeSoundSubmit({...row.audioFixture,requests}).steps:[];
 let audioIndex=0;
 for(let i=0;i<row.steps.length;i++){
  const s=row.steps[i],path=row.input.label+'.'+i;
  compare(projection(s),expected[i],path);
  compare(s.pickup.positionBits,{x:bits(row.input.x),y:bits(row.input.y)},path+'.position');
  compare(s.pickup.velocityBits,{x:0,y:0},path+'.velocity');
  compare(s.pickup.gridCollision,5,path+'.gridCollision');
  compare(s.detail.world,row.initial.native.detail.world,path+'.world');
  compare(s.commands,s.sounds.length?audio[audioIndex++].commands:[],path+'.OpenAL');
  if(s.stop==='new-world-entity'){
   const rng=createNativeGlobalRng({...nativeGlobalRngSeed(2),randFallback:false});
   compare(s.boundary.spawn,{type:1000,variant:7,subtype:0,seed:rng.next(),positionBits:{x:bits(row.input.x),y:bits(row.input.y)},velocityBits:{x:0,y:0}},path+'.unexecutedSpawn');
  }
  soundCalls+=s.sounds.length;deviceCommands+=s.commands.length;
 }
}
const wrongModelsRejected={};
for(const bug of ['instantCollision','skipWaitOnLastTick','ignoreFreeze','sameDropSound','collisionOnlyAtEnd','removeCollectImmediately','zeroPriorClock']){
 let n=0;
 for(const row of data.cases){if(row.input.flagsHi&0x100)continue;const expected=model(row,bug);n+=row.steps.filter((s,i)=>JSON.stringify(projection(s))!==JSON.stringify(expected[i])).length;}
 wrongModelsRejected[bug]=n;assert(n>0,'Missing counterexample: '+bug);
}
const report={capturedCases:data.cases.length,capturedSteps:data.cases.reduce((n,row)=>n+row.steps.length,0),modeledCases:data.cases.length-diagnosticCases.length,modeledSteps:totalSteps,diagnosticCases,assertions,differences:differences.length,firstDifferences:differences.slice(0,25),soundCalls,deviceCommands,wrongModelsRejected,repeatByteIdentical:repeated,sourceSha256:crypto.createHash('sha256').update(raw).digest('hex'),peSha256:data.peSha256,scope:'Prepared stationary hearts: real Spawn/Init then full Pickup.Update/base animation and SFX/OpenAL-device commands. Collect is prepared, removal stops at real entry; rotten heart stops before 1000:7 Init. Duplication is diagnostic only. No health/collision consumer, full engine, runtime repair or milestone acceptance.'};
fs.writeFileSync(out,JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify(report));assert.equal(differences.length,0);
