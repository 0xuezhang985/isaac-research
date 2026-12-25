import fs from 'node:fs';import assert from 'node:assert/strict';import path from 'node:path';import {pathToFileURL} from 'node:url';
const [a,b,stage]=process.argv.slice(2),raw=fs.readFileSync(a);assert.ok(raw.equals(fs.readFileSync(b)),'capture drift');const data=JSON.parse(raw),mod=f=>import(pathToFileURL(path.resolve(stage,f))),{settledEternalHit}=await mod('eternal-hit.js'),{boneHudSlots}=await mod('bone-health.js');
const keys=['maxRed','red','soul','blackMask','bone','boneMask'],st=v=>Object.fromEntries(keys.map((k,i)=>[k,v[i]]));
let hits=0,held=0,absorbedShell=0,blackKept=0,broken=0,dying=0;const removed={red:0,soul:0,shell:0},diff=[];
for(const [start,hero,e,steps] of data.cases){
 let h=st(start),eternal=e;
 for(const [n,flag,expect,overlay,lethal,,writes,fx,hud] of steps){
  const got=settledEternalHit(h,n,!!(flag&32),eternal),actual=keys.map(k=>got.h[k]);
  const bursts=fx.filter(x=>x[0]==='spawn'&&x[1]===35&&x[2]===9).length,crack=fx.some(x=>x[0]==='spawn'&&x[1]===35&&x[2]===8);
  try{
   assert.deepEqual(actual,expect);assert.equal(got.eternal,overlay);assert.equal(got.dying,lethal);assert.equal(got.bursts,bursts);
   assert.equal(got.pool==='shell',crack);assert.deepEqual(boneHudSlots(got.h,got.eternal),hud);
  }catch(err){if(diff.length<8)diff.push({h,n,flag,eternal,expect,overlay,lethal,fx,writes,got,error:err.message.slice(0,150)});}
  hits++;if(eternal&&overlay)held++;if(writes.length)removed[writes[0]]++;if(got.pool==='absorbed')absorbedShell++;if(crack)broken++;if(lethal)dying++;if(writes[0]==='soul'&&bursts&&got.h.soul===1)blackKept++;
  h=st(expect);eternal=overlay;
 }
}
console.log(JSON.stringify({sequences:data.cases.length,hits,held,removed,absorbedShell,blackKept,broken,dying,diff}));if(diff.length)process.exitCode=1;
