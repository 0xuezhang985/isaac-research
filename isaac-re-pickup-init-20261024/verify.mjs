import fs from 'node:fs';
import assert from 'node:assert/strict';
import crypto from 'node:crypto';
import {createNativeGlobalRng,nativeGlobalRngSeed} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-global-rng.js';
const [a,b,out]=process.argv.slice(2),raw=fs.readFileSync(a),again=fs.readFileSync(b);
assert.deepEqual(raw,again,'Original captures must be byte-identical');assert(!fs.existsSync(out));
const data=JSON.parse(raw),sources=JSON.parse(fs.readFileSync(new URL('source-inputs.json',import.meta.url))),diffs=[];
const f=Math.fround,view=new DataView(new ArrayBuffer(4)),bits=n=>{view.setFloat32(0,n,true);return view.getUint32(0,true);};let assertions=0;
function compare(actual,expected,path){
 if(actual&&expected&&typeof actual==='object'&&typeof expected==='object'){
  compare(JSON.stringify(Object.keys(actual)),JSON.stringify(Object.keys(expected)),path+'.keys');
  for(const k of Object.keys(expected))compare(actual[k],expected[k],path+'.'+k);return;
 }
 assertions++;if(!Object.is(actual,expected))diffs.push({path,actual,expected});
}
function expected(q,bug=''){
 const idle=bug==='alwaysAppear'?false:(!q.roomActive||((q.frame-q.roomFrame)|0)<=(bug==='wrongEntryBoundary'?1:0)),name=idle?'Idle':'Appear';
 const source=sources.hearts[q.subtype],animation=source.animations.find(a=>a.name===name),points=[];
 for(const parity of [0,1])for(let i=parity;i<24;i+=2){const angle=f(f(f(i+i)*f(Math.PI))/24);points.push({x:bits(f(f(Math.cos(angle))*12)),y:bits(f(f(Math.sin(angle))*12))});}
 const pickup={type:5,variant:10,subtype:bug==='collapseSubtype'?1:q.subtype,index:100,initSeed:q.seed,dropRng:[bug==='advanceInitSeed'?(q.seed+1)>>>0:q.seed,4,3,17],positionBits:{x:bits(q.x),y:bits(q.y)},velocityBits:{x:bits(q.vx),y:bits(q.vy)},flags:[0,0],gridCollision:5,entityCollision:bug==='instantCollision'?4:idle?4:0,price:0,shopIndex:0,timeout:-1,wait:0,spawnerType:0,spawnerVariant:0,spawner:0,fields:{'0x404':bits(1),'0x410':0,'0x514':bits(1),'0x518':0,'0x524':0,'0x528':0,'0x530':q.generation,'0x54c':0,'0x550':0,'0x554':0,'0x584':0,'0x588':0xffffffff,'0x5c0':0,'0x5c4':0,'0x6e4':0,'0x6e8':0}};
 const detail={playback:{name,frameBits:0,playing:true,events:0,history:0,layers:Array(animation.layers).fill(0),channels:Array(animation.channels).fill(0)},world:{ordinary:bug==='missingRegistration'?[]:[true],priority:[],updates:[true],sorted:[true],familiar206:[],enemyCount:0,bossCount:0,cacheCount:0,active:true},shape:{radiusBits:bits(12),scaleBits:[bits(1),bits(1)],massBits:bits(3),points:bug==='missingShape'?[]:points},heapBytes:(animation.layers?4+animation.layers*4:0)+(animation.channels?4+animation.channels*4:0),saveReference:{payload:0,present:true,counts:65537},animations:source.animations};
 return {pickup,detail};
}
for(const [i,row] of data.cases.entries()){
 const e=expected(row.input),n=row.native;compare(n.pickup,e.pickup,`case${i}.pickup`);compare(n.detail,e.detail,`case${i}.detail`);
 compare(n.configs,Array.from({length:2},()=>({type:5,variant:10,subtype:row.input.subtype})),`case${i}.configs`);
 compare(n.animations,[{name:e.detail.playback.name,force:false}],`case${i}.animationRequest`);
 compare(n.registrations,[e.pickup],`case${i}.registrationEntry`);
 compare(n.draws,[],`case${i}.draws`);compare(n.nextSpawnIndex,101,`case${i}.index`);compare(n.selectionReentrancy,0,`case${i}.selectionCounter`);compare(n.globalRngUnchanged,true,`case${i}.globalRng`);
 assert.equal(n.endpoints.filter(x=>x.kind==='prepared-object-pool').length,1);
 assert.equal(n.endpoints.filter(x=>x.kind==='warm-ANM-load-boundary').length,1);
 assert.equal(n.endpoints.find(x=>x.kind==='warm-ANM-load-boundary').path,'gfx/'+sources.hearts[row.input.subtype].config.anm2path);
}
let drops=0;
for(const [i,row] of data.joined.entries()){
 const q=row.input,n=row.native,rng=createNativeGlobalRng({...nativeGlobalRngSeed(q.seed),randFallback:false}),roll=rng.next(),hit=roll%3===0,seed=hit?rng.next():null;
 compare(n.hitDraws,[{phase:'hit',value:roll,returnAddress:'0x67c5c4'}],`joined${i}.hitDraws`);
 compare(n.hitRequests,hit?[{amountBits:0,flagsLo:1<<26,flagsHi:0,sourceWords:Array(10).fill(0),cooldown:30}]:[],`joined${i}.requests`);
 compare(n.archive.totals,[bits(3.5),hit?1<<26:0,0],`joined${i}.archiveFlags`);
 compare(n.dropDraws,hit?[{phase:'joined-pickup',value:seed,returnAddress:'0x6bbfc6'}]:[],`joined${i}.dropDraws`);
 compare(n.archiveUnchanged,true,`joined${i}.archiveUnchanged`);compare(n.stop,'red-drop-branch-returned',`joined${i}.stop`);compare(n.nextSpawnIndex,hit?101:100,`joined${i}.index`);
 if(hit){drops++;const e=expected({...row.pickupInput,seed});compare(n.pickup,e.pickup,`joined${i}.pickup`);compare(n.detail,e.detail,`joined${i}.detail`);}
 else{compare(n.pickup,null,`joined${i}.noPickup`);compare(n.detail,null,`joined${i}.noWorldSpawn`);compare(n.endpoints,[],`joined${i}.noFactory`);}
}
const mutations={};
for(const bug of ['instantCollision','alwaysAppear','wrongEntryBoundary','collapseSubtype','advanceInitSeed','missingRegistration','missingShape']){
 const count=data.cases.filter(row=>JSON.stringify({pickup:row.native.pickup,detail:row.native.detail})!==JSON.stringify(expected(row.input,bug))).length;assert(count>0,bug);mutations[bug]=count;
}
mutations.halfHeartInsteadOfFull=data.joined.filter(x=>x.native.pickup&&x.native.pickup.subtype!==2).length;assert(mutations.halfHeartInsteadOfFull>0);
mutations.alwaysDrop=data.joined.filter(x=>x.native.pickup===null).length;assert(mutations.alwaysDrop>0);
const result={directCases:data.cases.length,joinedCases:data.joined.length,joinedRealSpawns:drops,assertions,differences:diffs.length,firstDifferences:diffs.slice(0,20),wrongModelsRejected:mutations,repeatByteIdentical:true,sourceSha256:crypto.createHash('sha256').update(raw).digest('hex'),peSha256:data.peSha256,scope:'Prepared original Spawn/Pickup.Init/shape/Play/world registration; HP_DROP consumer same-stack continuation, earlier Entity.Die-to-consumer gap remains; no runtime fix or full pickup lifecycle'};
fs.writeFileSync(out,JSON.stringify(result,null,2)+'\n');console.log(JSON.stringify(result));assert.equal(diffs.length,0);
