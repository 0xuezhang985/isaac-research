import fs from 'node:fs';
import assert from 'node:assert/strict';
import crypto from 'node:crypto';
import {nativeHeartPickupState,nativeHeartPickupStep,nativeHeartCollectAnimation,nativeOrdinaryHeartCollect} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-heart-pickup.js';
import {originalPickupActor} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/original-item-visuals.js';
const root='F:/xuhuohua/skyfall-bastion/isaac-survivors/',prev='F:/xuhuohua/isaac-re-pickup-collect-20261025/',up='F:/xuhuohua/isaac-re-pickup-update-20261025/';
const read=p=>JSON.parse(fs.readFileSync(p)),sha=p=>crypto.createHash('sha256').update(fs.readFileSync(p)).digest('hex');
const sources=read(up+'source-inputs.json'),captures=read(prev+'native-v2-a.json'),updates=read(up+'native-v1-a.json'),data=read(root+'assets/data.json');
assert.equal(sha(prev+'native-v2-a.json'),'b1a93a039a6561a25b6ffddda8bcd48dedcfdafd3da0dc6a327e7937bb11d9b8');
assert.equal(sha(up+'native-v1-a.json'),'f06f43d638c8df50267d0eaa22da98babdb4a6b713eb97f1c0e2e5804788f8aa');
assert.equal(sha('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe'),captures.peSha256);
for(const s of sources.sourceFiles)assert.equal(sha(s.path),s.sha256);
const dv=new DataView(new ArrayBuffer(4)),bits=x=>{dv.setFloat32(0,x,true);return dv.getUint32(0,true);};
let comparisons=0;const differences=[];
function eq(a,b,label){comparisons++;try{assert.deepEqual(a,b);}catch{differences.push({label,actual:a,expected:b});}}
const playback=s=>({name:s.animation,frameBits:bits(s.frame),playing:s.playing,events:s.triggered,history:s.occurred,layers:[...s.layerIndices],channels:[...s.nullIndices]});
const sound=id=>({id,volumeBits:bits(1),delay:2,loop:0,pitchBits:bits(1),panBits:0});
const runtimeActors=[];
for(const [subtype,kind,value] of [[1,'red',2],[2,'red',1],[3,'soul',2],[8,'soul',1],[6,'black',2]]){
 const key=originalPickupActor({kind,value}),actor=data.actors[key],definitions={};
 for(const [name,a] of Object.entries(actor.animations))definitions[name]={length:a.length,loop:a.loop,events:a.events,layerEnds:a.layers.map(l=>{let end=0;return l.frames.map(f=>end+=f.Delay);}),nullEnds:[]};
 eq(definitions,sources.hearts[subtype].animations,'runtime asset definition '+key);
 eq(actor.eventNames,sources.hearts[subtype].eventNames,'runtime asset event '+key);runtimeActors.push({subtype,key});
}
let contactCases=0,contactSteps=0,updateCases=0,updateSteps=0;
const diagnostics=[];
for(const row of captures.cases){
 const q=row.input;
 if(row.contact.stop!=='returned'){diagnostics.push({label:q.label,boundary:row.contact.boundary});continue;}
 const h=row.healthBefore,a=sources.hearts[q.subtype].animations;
 const result=nativeOrdinaryHeartCollect({maxRed:h.maxRed,red:h.red,soul:h.soul,blackMask:h.blackMask},q.subtype,{side:q.side??0,removed:!!q.playerRemoved,pickupWait:q.pickupWait??0});
 const s=nativeHeartPickupState(a,{appear:false});if(result.accepted)nativeHeartCollectAnimation(s,a);
 eq({...result.health,eternal:h.eternal,bone:h.bone},row.contact.health,q.label+'.health');
 eq(result.sounds.map(sound),row.contact.sounds,q.label+'.sounds');
 eq(playback(s.animation),row.contact.detail.playback,q.label+'.contactAnimation');
 eq([s.collected,s.renderable,s.entityCollision,s.gridCollision],[row.contact.removed,row.contact.renderable,row.contact.pickup.entityCollision,row.contact.pickup.gridCollision],q.label+'.contactState');
 for(const [i,t] of row.steps.entries()){
  const sounds=nativeHeartPickupStep(s,a,{step:q.step,panic:q.subtype===9&&!s.collected});
  eq(playback(s.animation),t.detail.playback,q.label+'.'+i+'.animation');
  eq([s.collected,s.renderable,s.entityCollision,s.gridCollision],[t.removed,t.renderable,t.pickup.entityCollision,t.pickup.gridCollision],q.label+'.'+i+'.state');
  eq([bits(q.step),bits(s.previous),bits(s.time)],t.clockBits,q.label+'.'+i+'.clock');
  eq(sounds.map(sound),t.sounds,q.label+'.'+i+'.sounds');contactSteps++;
 }
 contactCases++;
}
for(const row of updates.cases){
 const q=row.input;
 if(![1,2,3,5,6,8,9,10].includes(q.subtype)||q.flagsHi&0x100){diagnostics.push({label:q.label,reason:'Special heart or duplication is not connected by this ordinary runtime unit; scope remains open.'});continue;}
 const a=sources.hearts[q.subtype].animations,idle=q.roomActive===false||100<=(q.roomFrame??1);
 const s=nativeHeartPickupState(a,{appear:!idle,wait:q.wait??0});if(q.collect)nativeHeartCollectAnimation(s,a);
 for(const [i,t] of row.steps.entries()){
  const sounds=nativeHeartPickupStep(s,a,{step:q.step,flagsLo:q.flagsLo??0});
  eq(playback(s.animation),t.detail.playback,q.label+'.'+i+'.animation');
  eq([s.collected,s.entityCollision,s.wait,s.gridCollision],[t.removed,t.pickup.entityCollision,t.pickup.fields['0x554'],t.pickup.gridCollision],q.label+'.'+i+'.state');
  eq([bits(q.step),bits(s.previous),bits(s.time)],t.clockBits,q.label+'.'+i+'.clock');
  eq(sounds.map(sound),t.sounds,q.label+'.'+i+'.sounds');
  eq(s.renderable,t.stop!=='pickup-remove',q.label+'.'+i+'.removeBoundary');updateSteps++;
 }
 updateCases++;
}
const report={contactCases,contactSteps,updateCases,updateSteps,comparisons,differences:differences.length,firstDifferences:differences.slice(0,12),runtimeActors,diagnostics,peSha256:captures.peSha256,captureSha256:sha(prev+'native-v2-a.json'),updateSha256:sha(up+'native-v1-a.json'),scope:'Runtime core compared to prior actual original execution. Ordinary stationary zero-price empty-inventory hearts only. No live broadphase, save achievement, full Player.Init, special heart or world unlink parity. Mode clock, contact and WebAudio remain explicit adapters.'};
fs.writeFileSync(new URL('runtime-comparison.json',import.meta.url),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify(report));assert.equal(differences.length,0);
