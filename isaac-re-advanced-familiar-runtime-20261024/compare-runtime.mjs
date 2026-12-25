import fs from 'node:fs';
import crypto from 'node:crypto';
import assert from 'node:assert/strict';
import {nativeAdvancedFamiliarControl as advancedObstacleControl} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-advanced-familiar.js';
import {createNativeGlobalRng,nativeGlobalRngSeed} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-global-rng.js';
import {nativePositionStep} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-motion.js';
const [source,report]=process.argv.slice(2);
const data=JSON.parse(fs.readFileSync(source,'utf8')),diffs=[],caseResults=[];
const sha=b=>crypto.createHash('sha256').update(b).digest('hex');
let assertions=0,ticks=0,pathCalls=0,effects=0,animationCalls=0;
const fields=['x','y','vx','vy','friction','baseFriction','step','targetId','flip','animation','playing','pathIndex','pathDelay','pathCooldown','pathClear','pathFound','cachedTarget','grid'];
function compare(actual,expected,where){
 assertions++;
 try{assert.deepEqual(actual,expected);}catch{diffs.push({where,actual,expected});}
}
for(const c of data.cases){
 const q={cols:13,rows:7,...c.initial,targetId:null},rng=createNativeGlobalRng({...nativeGlobalRngSeed(q.seed),randFallback:false});
 q.roomCells=c.initial.grid;q.roomCost=Array(448).fill(0);for(const cell of q.roomCells)q.roomCost[cell.index]=cell.cost;Object.assign(q,{grid:Array(448).fill(0),pathClear:q.clearLine,pathFound:false,pathDelay:0,pathCooldown:0,cachedTarget:[0,0]});
 const before=diffs.length;let draws=0;const random={next(){draws++;return rng.next();}};
 for(let i=0;i<c.ticks.length;i++){
  const row=c.ticks[i],id=`${q.variant}/${c.scenario}/${i}`;
  const calls=advancedObstacleControl(q,{...row.input,clearLine:true},random);
  compare(calls,row.output.calls,`${id}/calls`);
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
const result={source,sourceSha256:sha(fs.readFileSync(source)),modelSha256:sha(fs.readFileSync(new URL('file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-advanced-familiar.js'))),pathModelSha256:sha(fs.readFileSync(new URL('file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-familiar-path.js'))),
 assertions,cases:data.cases.length,ticks,pathCalls,effects,animationCalls,differences:diffs.length,firstDifferences:diffs.slice(0,30),caseResults,
 limits:[`Ordinary prepared grids ${[...new Set(data.cases.map(c=>(c.initial.cols??13)+'x'+(c.initial.rows??7)))].join(', ')}: actual LOS, full448-cell cost table, cache/timers, motion, animation calls and MT compared. Grid producer/physical collision not recovered.`,'Production core differential, NOT mode world integration, original scheduler/collision or whole-engine equivalence.','FX factory/Update and Sprite.Play/reset are calls at explicit boundaries, not recovered consumers.']};
if(report){assert(!fs.existsSync(report));fs.writeFileSync(report,JSON.stringify(result,null,2)+'\n');}
console.log(JSON.stringify({...result,caseResults:undefined},null,2));
if(diffs.length)process.exitCode=1;
