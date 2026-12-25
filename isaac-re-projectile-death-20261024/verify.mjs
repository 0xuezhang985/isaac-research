// Independent projections of bounded original windows; not a complete game implementation.
import fs from 'node:fs';
import assert from 'node:assert/strict';
import {createHash} from 'node:crypto';
import {nativeGlobalRngSeed,createNativeGlobalRng} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-global-rng.js';
const dir=new URL('./',import.meta.url),sha=b=>createHash('sha256').update(b).digest('hex');
const raw=fs.readFileSync(new URL(process.argv[2]||'native-a.json',dir));
assert.deepEqual(raw,fs.readFileSync(new URL(process.argv[3]||'native-b.json',dir)));
const data=JSON.parse(raw),f=Math.fround,bits=x=>{const b=new ArrayBuffer(4),d=new DataView(b);d.setFloat32(0,x,true);return d.getUint32(0,true);};
let checks=0;
function project({mode,input:q}){
 const initial={...nativeGlobalRngSeed(q.seed),randFallback:false},rng=createNativeGlobalRng(initial);
 const o={exit:null,payload:null,flags:[...q.flags],dead:q.dead,velocityBits:q.velocity.map(bits),rngCalls:0,rngInitial:initial,rngFinal:initial,rngLog:[]};
 if(mode==='gate'){
  if(!q.dead)o.exit='alive-continues';
  else if(q.entityFlags[0]&32)o.exit='suppressed-remove-boundary';
  else if(!(q.flags[0]&2))o.exit='ordinary-death-continues';
  else{
   const seed=rng.next();o.rngCalls=1;o.rngFinal=rng.snapshot();o.rngLog=[{value:seed,frame:100,stackFrames:[]}];
   o.exit='effect-factory-boundary';o.payload={callerReturn:'0x65574c',type:1000,variant:1,positionBits:q.position.map(bits),velocityBits:[0,0],owner:0,subtype:0,seed};
  }
 }else if(mode==='blast'){
  o.exit='explosion-damage-boundary';o.payload={callerReturn:'0x655795',positionBits:q.position.map(bits),damageBits:bits(50),radiusBits:bits(60),rawOption:1,owner:q.hasOwner?'owner':'projectile',rawFlags:q.globalFlags,tail:[4,0,0]};
 }else if(mode==='cleanup'){
  o.flags=[(q.flags[0]&0xfffffffd)>>>0,q.flags[1]];
  o.exit=q.sourceType===905?'source-905-extra-boundary':q.sourceType===951&&q.sourceVariant===20?'source-951-20-extra-boundary':'other-death-flags-continue';
 }else if(mode==='landing'){
  o.exit='landing-continues';if(f(q.height)>-5||(q.gridCollision!==0&&f(q.height)>=-50))o.dead=1;
 }else if(mode==='transfer'){
  o.exit='set-color-boundary';o.velocityBits=q.velocity.map(v=>bits(f(f(v)*f(q.velocityMultiplier))));
  o.flags=q.flags.map((v,i)=>(v|q.paramFlags[i])>>>0);o.payload={callerReturn:'0x6ccbfd',colorBits:q.color.map(bits),options:[0xffffffff,255,0,1]};
 }else throw Error(mode);
 return o;
}
const groups={},boundaries={};
for(const [i,row] of data.cases.entries()){
 const expected=project(row),actual={...row.native};delete actual.instructions;
 assert.deepEqual(Object.keys(actual).sort(),Object.keys(expected).sort());
 for(const key of Object.keys(expected)){assert.deepEqual(actual[key],expected[key],`${i} ${row.mode} ${key}`);checks++;}
 groups[row.mode]=(groups[row.mode]||0)+1;boundaries[actual.exit]=(boundaries[actual.exit]||0)+1;
}
assert.equal(data.caseCount,data.cases.length);
const result={status:'verified-bounded-source-only',runtimeIntegrated:false,acceptedMilestonesAdded:0,cases:data.caseCount,groups,boundaries,fieldAssertions:checks,mismatches:0,rawRepeatIdentical:true,nativeInstructionsIncludingSeeds:data.nativeInstructionsIncludingSeeds,nativeSha256:sha(raw),probeSha256:data.probeSha256,verifierSha256:sha(fs.readFileSync(new URL('verify.mjs',dir))),peSha256:data.peSha256,limits:data.limits};
const out=new URL(process.argv[4]||'differential.json',dir);assert(!fs.existsSync(out));fs.writeFileSync(out,JSON.stringify(result,null,2)+'\n');console.log(JSON.stringify(result));
