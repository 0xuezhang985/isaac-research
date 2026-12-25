import fs from 'node:fs';
import crypto from 'node:crypto';
import assert from 'node:assert/strict';
import {nativeAdvancedFamiliarControl as advancedClearControl} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-advanced-familiar.js';
import {createNativeGlobalRng,nativeGlobalRngSeed} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-global-rng.js';
import {nativePositionStep} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-motion.js';
import {stepCommonShooter,isAdvancedBandageShooter} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-familiar-shooting.js';
import {nativePlayAnimation} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-animation-playback.js';
const actors=JSON.parse(fs.readFileSync('F:/xuhuohua/skyfall-bastion/isaac-survivors/assets/data.json')).actors;
const [source,report]=process.argv.slice(2);
const data=JSON.parse(fs.readFileSync(source,'utf8')),diffs=[],caseResults=[];
const sha=b=>crypto.createHash('sha256').update(b).digest('hex');
let assertions=0,ticks=0,pathCalls=0,effects=0,animationCalls=0;
const fields=['x','y','vx','vy','friction','baseFriction','step','targetId','flip','animation','playing','fireDelay','shootTimer'];
function compare(actual,expected,where){
 assertions++;
 try{assert.deepEqual(actual,expected);}catch{diffs.push({where,actual,expected});}
}
for(const c of data.cases){
 const q={fireDelay:0,shootTimer:0,...c.initial,targetId:null,cols:25,rows:17,roomCost:Array(448).fill(0),roomCells:[],grid:Array(448).fill(0),pathClear:true,pathFound:false,pathIndex:78,pathDelay:0,pathCooldown:0,cachedTarget:[0,0]},rng=createNativeGlobalRng({...nativeGlobalRngSeed(q.seed),randFallback:false});
 const before=diffs.length;let draws=0;const random={next(){draws++;return rng.next();}};
 for(let i=0;i<c.ticks.length;i++){
  const row=c.ticks[i],id=`${q.variant}/${c.scenario}/${i}`;
  const calls=advancedClearControl(q,{...row.input,clearLine:true},random);
  if(isAdvancedBandageShooter(q.variant)){
   for(const event of stepCommonShooter(q,row.input)){
    if(event.kind==='fire')calls.push({...event,origin:[q.x,q.y],velocity:[q.vx,q.vy]});
    else{const kind=q.variant===71?'famBallOfBandages3':'famBallOfBandages4';assert.equal(nativePlayAnimation(q,actors[kind].animations,event.name,event.force),false);calls.push({kind:'missingAnimation',name:event.name,force:false,retained:q.animation});}
   }
  }
  compare(calls.filter(c=>c.kind!=='lineQuery'),row.output.calls.filter(c=>c.kind!=='lineQuery'),`${id}/calls`);
  for(const k of fields)compare(q[k],row.output.control[k],`${id}/control/${k}`);
  Object.assign(q,nativePositionStep(q));
  for(const k of fields)compare(q[k],row.output.motion[k],`${id}/motion/${k}`);
  pathCalls+=calls.filter(c=>c.kind==='path').length;effects+=calls.filter(c=>c.kind==='effectFactory').length;
  animationCalls+=calls.filter(c=>c.kind==='animation').length;ticks++;
 }
 caseResults.push({variant:q.variant,scenario:c.scenario,ticks:c.ticks.length,differences:diffs.length-before,draws});
}
const result={source,sourceSha256:sha(fs.readFileSync(source)),modelSha256:sha(fs.readFileSync(new URL('file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-advanced-familiar.js'))),
 assertions,cases:data.cases.length,ticks,pathCalls,effects,animationCalls,differences:diffs.length,firstDifferences:diffs.slice(0,30),caseResults,
 limits:['Only direct clear-LOS gameplay outputs. Production core uses a prepared25x17 empty grid to keep all targets in bounds; reference had an explicit true-LOS boundary. Native room geometry is not compared here. Native path grid/cache/delay/cooldown and LOS-query scheduling are NOT compared.','Original same-stack control and shoot caller compared; fire factory and missing-animation endpoints remain separately verified boundaries. No HP_DROP death consumer, native collision/clock or whole-engine equivalence.','FX factory/Update and Sprite.Play/reset are calls at explicit boundaries, not recovered consumers.']};
if(report){assert(!fs.existsSync(report));fs.writeFileSync(report,JSON.stringify(result,null,2)+'\n');}
console.log(JSON.stringify({...result,caseResults:undefined},null,2));
if(diffs.length)process.exitCode=1;
