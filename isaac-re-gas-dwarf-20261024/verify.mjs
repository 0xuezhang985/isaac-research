// Independent projections of three bounded windows, NOT a full AI/game implementation.
import fs from 'node:fs';
import assert from 'node:assert/strict';
import {createHash} from 'node:crypto';
import {nativeGlobalRngSeed,createNativeGlobalRng,nativeGlobalRandomUnit} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-global-rng.js';
const dir=new URL('./',import.meta.url),sha=b=>createHash('sha256').update(b).digest('hex');
const raw=fs.readFileSync(new URL(process.argv[2]||'native-a.json',dir));
assert.deepEqual(raw,fs.readFileSync(new URL(process.argv[3]||'native-b.json',dir)));
const data=JSON.parse(raw),f=Math.fround,bits=n=>{const b=new ArrayBuffer(4),d=new DataView(b);d.setFloat32(0,n,true);return d.getUint32(0,true);};
let checks=0;const eq=(a,b,label)=>{assert.deepEqual(a,b,label);checks++;};
function project(row){
 const {mode,input:q}=row,initial={...nativeGlobalRngSeed(q.seed),randFallback:false},rng=createNativeGlobalRng(initial);
 const out={exit:null,payload:null,queries:[],frictionBits:bits(q.friction),rngCalls:0,rngInitial:initial,rngFinal:initial,rngLog:[]};
 const requestDeath=caller=>{out.exit='npc-die-boundary';out.payload={callerReturn:caller,sourceWords:Array(10).fill(0)};};
 if(mode==='proximity'){
  out.exit='no-proximity-death';
  if(!(q.flagsLo&0x4000)){
   out.queries.push('pause');
   if(!q.paused&&q.frame%5===0){
    out.queries.push('target');const [x,y]=q.target.map((v,i)=>f(f(v)-f(q.position[i])));
    if(f(f(x*x)+f(y*y))<f(1600))requestDeath('0x561b12');
   }
  }
 }else if(mode==='state5'){
  out.frictionBits=bits(f(f(q.friction)*f(.8)));out.exit='state5-continues';
  if(!q.animationExists||!q.animationPlaying)requestDeath('0x5620dc');
 }else if(!q.dead||(q.flagsLo&0x1000000))out.exit='no-death-payload';
 else if(q.selfKilled){
  out.exit='bomb-explosion-boundary';out.payload={callerReturn:'0x56216f',positionBits:q.position.map(bits),damageBits:bits(40),rawFlags:[0,0,0,0],colorBits:[.9,1,.5,1,0,0,0,0,0,0,0].map(bits),owner:'npc',radiusBits:bits(1),rawOptions:[1,4,0,0]};
 }else{
  const buffer=new ArrayBuffer(0xa8),raw=new Uint8Array(buffer);raw.fill(0xa5);const d=new DataView(buffer);
  const u=(o,v)=>d.setUint32(o,v,true),v=(o,n)=>d.setFloat32(o,n,true);
  raw[0]=1;u(4,0);v(8,-5);v(12,.3);v(16,1);v(20,1);
  const draw=rng.next();v(24,f(nativeGlobalRandomUnit(draw)*f(Math.PI)));
  for(const [off,value] of [[0x1c,1],[0x20,.005],[0x24,1.01],[0x28,1],[0x2c,1],[0x30,1],[0x34,1],[0x38,1]])v(off,value);
  for(let off=0x3c;off<=0x74;off+=4)u(off,0);
  v(0x3c,1.5);v(0x40,2);v(0x44,.5);v(0x48,1);
  u(0x58,2);v(0x78,-1000);for(const off of [0x7c,0x80,0x84,0x88,0x90,0x94,0xa0])u(off,0);
  u(0x8c,30);raw[0x98]=0;v(0x9c,-1);raw[0xa4]=0;
  let velocity=q.velocity.map(x=>f(f(x)*f(.3)));const length=f(Math.sqrt(f(f(velocity[0]*velocity[0])+f(velocity[1]*velocity[1]))));
  if(length>4&&length>0){const scale=f(4/length);velocity=velocity.map(x=>f(scale*x));}
  out.exit='fire-projectiles-boundary';out.payload={callerReturn:'0x562265',positionBits:q.position.map(bits),velocityBits:velocity.map(bits),mode:0,paramsHex:Buffer.from(raw).toString('hex')};
  out.rngCalls=1;out.rngFinal=rng.snapshot();out.rngLog=[{value:draw,frame:100,stackFrames:[]}];
 }
 return out;
}
const groups={},boundaries={};
for(const [i,row] of data.cases.entries()){
 const actual={...row.native};delete actual.instructions;
 const expected=project(row);
 for(const key of Object.keys(expected))eq(actual[key],expected[key],`${i} ${row.mode} ${key}`);
 groups[row.mode]=(groups[row.mode]||0)+1;boundaries[actual.exit]=(boundaries[actual.exit]||0)+1;
}
assert.equal(data.caseCount,data.cases.length);
const result={status:'verified-bounded-source-only',runtimeIntegrated:false,acceptedMilestonesAdded:0,cases:data.caseCount,groups,boundaries,fieldAssertions:checks,mismatches:0,rawRepeatIdentical:true,nativeInstructionsIncludingSeeds:data.nativeInstructionsIncludingSeeds,nativeSha256:sha(raw),probeSha256:data.probeSha256,verifierSha256:sha(fs.readFileSync(new URL('verify.mjs',dir))),peSha256:data.peSha256,limits:data.limits};
const out=new URL(process.argv[4]||'differential.json',dir);assert(!fs.existsSync(out));fs.writeFileSync(out,JSON.stringify(result,null,2)+'\n');console.log(JSON.stringify(result));
