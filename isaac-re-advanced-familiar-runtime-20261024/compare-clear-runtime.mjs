import fs from 'node:fs';
import crypto from 'node:crypto';
import assert from 'node:assert/strict';
import {nativeAdvancedFamiliarControl as advancedClearControl} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-advanced-familiar.js';
import {createNativeGlobalRng,nativeGlobalRngSeed} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-global-rng.js';
import {nativePositionStep} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-motion.js';
const [source,report]=process.argv.slice(2);
const data=JSON.parse(fs.readFileSync(source,'utf8')),diffs=[],caseResults=[];
const sha=b=>crypto.createHash('sha256').update(b).digest('hex');
let assertions=0,ticks=0,pathCalls=0,effects=0,animationCalls=0;
const fields=['x','y','vx','vy','friction','baseFriction','step','targetId','flip','animation','playing'];
function compare(actual,expected,where){
 assertions++;
 try{assert.deepEqual(actual,expected);}catch{diffs.push({where,actual,expected});}
}
for(const c of data.cases){
 const q={...c.initial,targetId:null,cols:25,rows:17,roomCost:Array(448).fill(0),roomCells:[],grid:Array(448).fill(0),pathClear:true,pathFound:false,pathIndex:78,pathDelay:0,pathCooldown:0,cachedTarget:[0,0]},rng=createNativeGlobalRng({...nativeGlobalRngSeed(q.seed),randFallback:false});
 const before=diffs.length;let draws=0;const random={next(){draws++;return rng.next();}};
 for(let i=0;i<c.ticks.length;i++){
  const row=c.ticks[i],id=`${q.variant}/${c.scenario}/${i}`;
  const calls=advancedClearControl(q,{...row.input,clearLine:true},random);
  compare(calls.filter(c=>c.kind!=='lineQuery'),row.output.calls.filter(c=>c.kind!=='lineQuery'),`${id}/calls`);
  for(const k of fields)compare(q[k],row.output.control[k],`${id}/control/${k}`);
  Object.assign(q,nativePositionStep(q));
  for(const k of fields)compare(q[k],row.output.motion[k],`${id}/motion/${k}`);
  pathCalls+=calls.filter(c=>c.kind==='path').length;effects+=calls.filter(c=>c.kind==='effectFactory').length;
  animationCalls+=calls.filter(c=>c.kind==='animation').length;ticks++;
 }
 const end=rng.snapshot(),bytes=Buffer.alloc(2496);end.words.forEach((v,i)=>bytes.writeUInt32LE(v,i*4));
 compare(end.index,c.rng.index,`${q.variant}/${c.scenario}/rng/index`);
 compare(sha(bytes),c.rng.stateSha256,`${q.variant}/${c.scenario}/rng/state`);
 compare(draws,c.rng.logged,`${q.variant}/${c.scenario}/rng/draws`);
 caseResults.push({variant:q.variant,scenario:c.scenario,ticks:c.ticks.length,differences:diffs.length-before,draws});
}
const result={source,sourceSha256:sha(fs.readFileSync(source)),modelSha256:sha(fs.readFileSync(new URL('file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-advanced-familiar.js'))),
 assertions,cases:data.cases.length,ticks,pathCalls,effects,animationCalls,differences:diffs.length,firstDifferences:diffs.slice(0,30),caseResults,
 limits:['Only direct clear-LOS gameplay outputs. Production core uses a prepared25x17 empty grid to keep all targets in bounds; reference had an explicit true-LOS boundary. Native room geometry is not compared here. Native path grid/cache/delay/cooldown and LOS-query scheduling are NOT compared.','Not a runtime integration, natural gameplay, original scheduler, collision or whole-engine equivalence.','FX factory/Update and Sprite.Play/reset are calls at explicit boundaries, not recovered consumers.']};
if(report){assert(!fs.existsSync(report));fs.writeFileSync(report,JSON.stringify(result,null,2)+'\n');}
console.log(JSON.stringify({...result,caseResults:undefined},null,2));
if(diffs.length)process.exitCode=1;
