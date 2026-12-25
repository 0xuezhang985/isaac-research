// Independent projection of the prepared ordinary-player collision/health chain.
// Not the live broadphase, special players, enabled Lua or world-list cleanup.
import fs from 'node:fs';
import assert from 'node:assert/strict';
import crypto from 'node:crypto';
import {addOrdinaryHealth} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-health.js';
import {nativeAnimationState,nativePlayAnimation,nativeUpdateAnimation} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-animation-playback.js';
import {nativeSoundSubmit} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-sound-submit.js';
const [a,b,out]=process.argv.slice(2),raw=fs.readFileSync(a),data=JSON.parse(raw);
assert(!fs.existsSync(out));
const repeated=b!=='--single-preview';if(repeated)assert.deepEqual(raw,fs.readFileSync(b));
const sha=p=>crypto.createHash('sha256').update(fs.readFileSync(p)).digest('hex');
assert.equal(data.peSha256,sha('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe'));
assert.equal(data.generatorSha256,sha(new URL('probe.py',import.meta.url)));
const sources=JSON.parse(fs.readFileSync('F:/xuhuohua/isaac-re-pickup-update-20261025/source-inputs.json'));
for(const source of sources.sourceFiles)assert.equal(sha(source.path),source.sha256);
const view=new DataView(new ArrayBuffer(4)),f=Math.fround;
const bits=n=>{view.setFloat32(0,n,true);return view.getUint32(0,true);};
let assertions=0;const differences=[];
function equal(actual,expected,path){
 if(actual&&expected&&typeof actual==='object'&&typeof expected==='object'){
  equal(JSON.stringify(Object.keys(actual)),JSON.stringify(Object.keys(expected)),path+'.keys');
  for(const k of Object.keys(expected))equal(actual[k],expected[k],path+'.'+k);return;
 }
 assertions++;if(!Object.is(actual,expected))differences.push({path,actual,expected});
}
function model(row,bug=''){
 const q=row.input,h=row.healthBefore,sub=q.subtype;
 let health={maxRed:h.maxRed,red:h.red,soul:h.soul,blackMask:h.blackMask},collected=false,soundIds=[];
 const redRoom=h.red<h.maxRed,soulRoom=h.maxRed+h.soul<24;
 const convertible=h.soul>1&&Array.from({length:Math.floor(h.soul/2)},(_,i)=>i).some(i=>!(h.blackMask&(1<<i)));
 const enabled=(!q.pickupWait||bug==='ignoreWait')&&!q.side&&!q.playerRemoved;
 const apply=(op,n)=>{health=addOrdinaryHealth(health,op,n);};
 if(enabled){
  const redAmount={1:2,2:1,5:4,9:2}[sub];
  if(redAmount&&redRoom){apply('red',bug==='allRedAreTwo'?2:redAmount);collected=true;soundIds=[185];}
  else if([3,8].includes(sub)&&soulRoom){apply('soul',sub===8?1:2);collected=true;soundIds=[54];}
  else if(sub===6&&(soulRoom||convertible&&bug!=='rejectFullBlack')){apply('black',2);collected=true;soundIds=[468];}
  else if(sub===10&&(redRoom||soulRoom)){
   const red=Math.min(2,h.maxRed-h.red),soul=2-red;
   if(red>0){apply('red',red);soundIds.push(185);}
   if(soul>0&&soulRoom&&bug!=='blendOnlyRed'){apply('soul',soul);soundIds.push(54);}
   collected=true;
  }
 }
 if(bug==='sameSound')soundIds=soundIds.map(()=>185);
 const animations=sources.hearts[sub].animations,s=nativeAnimationState();
 nativePlayAnimation(s,animations,collected?'Collect':'Idle');
 const playback=()=>({name:s.animation,frameBits:bits(s.frame),playing:s.playing,events:s.triggered,history:s.occurred,layers:[...s.layerIndices],channels:[...s.nullIndices]});
 const sound=id=>({id,volumeBits:bits(1),delay:2,loop:0,pitchBits:bits(1),panBits:0});
 const contact={health:{...health,eternal:h.eternal,bone:h.bone},playback:playback(),removed:collected,renderable:true,entityCollision:collected?0:4,gridCollision:collected?3:5,sounds:soundIds.map(sound)};
 let time=0,visible=true;const steps=[];
 for(let i=0;i<row.steps.length;i++){
  // Only the prepared zero-distance player, zero-velocity branch is exercised.
  // 6e4bf6 Play(IdlePanic) precedes Base.Update; not full flee movement.
  if(sub===9&&!collected&&bug!=='ignorePanic')nativePlayAnimation(s,animations,'IdlePanic');
  const previous=time;time=f(time+f(q.step));nativeUpdateAnimation(s,animations,q.step);
  if(collected&&!s.playing&&bug!=='keepVisible')visible=false;
  if(collected&&bug==='removeImmediately')visible=false;
  steps.push({playback:playback(),removed:collected,renderable:visible,entityCollision:collected?0:4,gridCollision:bug==='keepCollectGrid'&&collected?3:5,clockBits:[bits(q.step),bits(previous),bits(time)],sounds:[]});
 }
 return {contact,steps};
}
const contactProjection=r=>({health:r.health,playback:r.detail.playback,removed:r.removed,renderable:r.renderable,entityCollision:r.pickup.entityCollision,gridCollision:r.pickup.gridCollision,sounds:r.sounds});
const stepProjection=s=>({playback:s.detail.playback,removed:s.removed,renderable:s.renderable,entityCollision:s.pickup.entityCollision,gridCollision:s.pickup.gridCollision,clockBits:s.clockBits,sounds:s.sounds});
const modeled=data.cases.filter(r=>r.contact.stop==='returned'),diagnostic=data.cases.filter(r=>r.contact.stop!=='returned');
let steps=0,soundCalls=0,commands=0;
for(const row of modeled){
 const name=row.input.label,m=model(row);equal(contactProjection(row.contact),m.contact,name+'.contact');
 const q=row.input,h=row.healthBefore,calls=[];
 const call=(address,args)=>calls.push({address,target:'0x19008000',args});
 if(m.contact.removed){
  const amount={1:2,2:1,5:4,9:2}[q.subtype];
  if(amount)call('0x758a70',[Math.min(amount,h.maxRed-h.red),1,0]);
  else if(q.subtype===3||q.subtype===8)call('0x758d00',[q.subtype===8?1:2,0]);
  else if(q.subtype===6){call('0x758f90',[2]);call('0x758d00',[2,0]);}
  else if(q.subtype===10){const red=Math.min(2,h.maxRed-h.red);for(let i=0;i<red;i++)call('0x758a70',[1,1,0]);if(red<2&&h.maxRed+h.soul<24)call('0x758d00',[2-red,0]);}
 }
 equal(row.healthCalls,calls,name+'.realHealthCalls');
 const pool=Array(64).fill(0x1014),expectedCommands=[];
 for(const call of m.contact.sounds){
  const q={...row.audioFixture,tableSize:505,soundId:call.id,poolStates:[...pool],requests:[{id:call.id,volume:1,delay:2,loop:0,pitch:1,pan:0,frame:100}]};
  const audio=nativeSoundSubmit(q).steps[0];
  expectedCommands.push(...audio.commands);
  for(const c of audio.commands)if(c.name==='alSourcePlay'||c.name==='alSourceStop')pool[c.args[0]-1000]=c.name==='alSourcePlay'?0x1012:0x1014;
 }
 equal(row.contact.commands,expectedCommands,name+'.OpenAL');soundCalls+=m.contact.sounds.length;commands+=expectedCommands.length;
 for(let i=0;i<row.steps.length;i++){
  const s=row.steps[i];equal(s.stop,'returned',name+'.'+i+'.stop');equal(stepProjection(s),m.steps[i],name+'.'+i);
  equal(s.pickup.positionBits,{x:bits(row.input.x),y:bits(row.input.y)},name+'.'+i+'.position');
  equal(s.pickup.velocityBits,{x:0,y:0},name+'.'+i+'.velocity');equal(s.detail.world,row.initial.native.detail.world,name+'.'+i+'.registeredWorldUnchanged');steps++;
 }
 equal(!!row.calls['0x6ee110'],m.contact.removed,name+'.RemoveReached');
 equal(row.calls['0x6ee110']??0,m.contact.removed?1:0,name+'.RemoveOnce');
}
assert.equal(diagnostic.length,1);
equal(diagnostic[0].contact.boundary,{address:'0x929a20',reason:'achievement-unlock-not-executed',receiver:'0x15000014',id:80},'lockedAchievementBoundary');
equal(diagnostic[0].contact.health.blackMask,256,'lockedAchievementAlreadyConvertedBeforeBoundary');
const wrongModelsRejected={};
for(const bug of ['allRedAreTwo','rejectFullBlack','blendOnlyRed','sameSound','ignoreWait','removeImmediately','keepVisible','keepCollectGrid','ignorePanic']){
 let mismatches=0;for(const row of modeled){const m=model(row,bug);if(JSON.stringify(contactProjection(row.contact))!==JSON.stringify(m.contact))mismatches++;for(let i=0;i<row.steps.length;i++)if(JSON.stringify(stepProjection(row.steps[i]))!==JSON.stringify(m.steps[i]))mismatches++;}
 wrongModelsRejected[bug]=mismatches;assert(mismatches>0,bug);
}
const report={capturedCases:data.cases.length,modeledCases:modeled.length,modeledSteps:steps,diagnosticCases:diagnostic.map(r=>({label:r.input.label,boundary:r.contact.boundary})),assertions,differences:differences.length,firstDifferences:differences.slice(0,24),soundCalls,deviceCommands:commands,wrongModelsRejected,repeatByteIdentical:repeated,instructions:data.instructions,crtInstructions:data.crtInstructions,ucrtInstructions:data.ucrtInstructions,sha256:sha(a),peSha256:data.peSha256,scope:'Prepared ordinary player, empty inventory, disabled Lua, zero-price stationary hearts; actual health/cache/stat/Play/SFX/Remove code. Does not verify broadphase, full Player.Init, enabled save achievements, special hearts/characters, audio-file decode or world unlink.'};
report.differenceFields={};for(const d of differences){const k=d.path.split('.').slice(2).join('.');report.differenceFields[k]=(report.differenceFields[k]??0)+1;}
fs.writeFileSync(out,JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify(report));assert.equal(differences.length,0);
