import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeCommonFamiliarProjectiles} from '../native-familiar-projectile.js';
import {nativeTearFactoryDefaults} from '../native-tear-flight.js';
import {Game} from '../game.js';

const evidence=JSON.parse(fs.readFileSync(new URL('../qa/bandage-extra-fire-10331/native-fire.json',import.meta.url),'utf8'));
const worldOnly=new Set(['spawnIndex','spawnerType','spawnerVariant','spawnerIsFamiliar']);
function compare(actual,expected,ignorePosition=false){
  assert.equal(actual.length,expected.length);
  expected.forEach((p,i)=>{for(const [k,v] of Object.entries(p)){
    if(worldOnly.has(k)||ignorePosition&&['x','y'].includes(k))continue;
    if(typeof v==='number')assert.equal(actual[i][k]===0?0:actual[i][k],v===0?0:v,`${i}.${k}`);
    else assert.deepEqual(actual[i][k],v,`${i}.${k}`);
  }});
}
for(const [i,c] of evidence.cases.entries())test(`native factory/emitter ${i}: ${c.scenario} variant${c.input.variant}`,()=>{
  const q=c.input;let draws=0;const queries=[],actual=[];
  for(let fire=0;fire<(q.fires??1);fire++)actual.push(...nativeCommonFamiliarProjectiles(q,()=>{assert.ok(draws<q.random.length);return q.random[draws++];},args=>{queries.push(args);return q.ownerParams;}));
  compare(actual,c.output.tears);assert.equal(draws,c.output.draws);assert.deepEqual(queries,c.output.ownerQueries);
  const initCalls=c.output.randomCalls.filter(r=>r.returnAddress==='0x666118');
  assert.equal(initCalls.length,actual.length);
  assert.equal(c.output.randomCalls.filter(r=>r.returnAddress==='0x42b580').length,q.mode>=2?actual.length:0);
  c.output.registered.forEach((r,k)=>{
    // Compare independent scalar implementation against the actual pre-emitter Init output.
    const defaults=nativeTearFactoryDefaults(initCalls[k].value);
    for(const key of ['height','fallingSpeed','range'])assert.equal(r[key],defaults[key]);
    // Evidence-only world registration assertions: runtime does not claim this room index.
    assert.equal(r.index,q.spawnIndex+k);assert.equal(r.initSeed,c.output.factoryRequests[k].seed);
    assert.deepEqual(r.dropRng,[r.initSeed,4,3,17]);
    assert.equal(c.output.initEntries[k].drawIndex,c.output.factoryRequests[k].drawIndex+(q.mode>=2?1:0));
    assert.equal(initCalls[k].index,c.output.initEntries[k].drawIndex);
    assert.equal(c.output.tears[k].spawnerType,3);assert.equal(c.output.tears[k].spawnerVariant,q.variant);
    assert.equal(c.output.tears[k].spawnerIsFamiliar,true);
  });
  assert.equal(c.output.nextSpawnIndex,q.spawnIndex+actual.length);
});


const control=JSON.parse(fs.readFileSync(new URL('../qa/bandage-extra-fire-10331/native-control.json',import.meta.url)));
import {stepCommonShooter} from '../native-familiar-shooting.js';
for(const row of control.cases)test(`advanced Bandage native control ${row.initial.variant}/${row.scenario}`,()=>{
 const s={...row.initial};for(const [tick,e]of row.ticks.entries()){
  const events=stepCommonShooter(s,e.input);assert.deepEqual({fireDelay:s.fireDelay,shootTimer:s.shootTimer,flip:s.flip,events},e.output,`tick ${tick}`);
 }
});


import crypto from 'node:crypto';
import {nativeAdvancedFamiliarControl} from '../native-advanced-familiar.js';
import {nativePositionStep} from '../native-motion.js';
import {nativePlayAnimation} from '../native-animation-playback.js';
import {isAdvancedBandageShooter} from '../native-familiar-shooting.js';
import {createNativeGlobalRng,nativeGlobalRngSeed} from '../native-global-rng.js';
const bandageActors=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url))).actors;
const bandageCaller=JSON.parse(fs.readFileSync(new URL('../qa/bandage-extra-fire-10331/native-caller.json',import.meta.url)));
const bandageFields=['x','y','vx','vy','friction','baseFriction','step','targetId','flip','animation','playing','fireDelay','shootTimer'];
for(const c of bandageCaller.cases)test(`native combined caller ${c.initial.variant}/${c.scenario}`,()=>{
 // Clear-LOS gameplay fields only: original13x7 prepared true-LOS endpoint vs
 // production25x17 empty grid. This does not compare world/path cache contents.
 const q={fireDelay:0,shootTimer:0,...c.initial,targetId:null,cols:25,rows:17,roomCost:Array(448).fill(0),roomCells:[],grid:Array(448).fill(0),pathClear:true,pathFound:false,pathIndex:78,pathDelay:0,pathCooldown:0,cachedTarget:[0,0]};
 const rng=createNativeGlobalRng({...nativeGlobalRngSeed(q.seed),randFallback:false});
 for(const row of c.ticks){
  const calls=nativeAdvancedFamiliarControl(q,{...row.input,clearLine:true},rng);
  if(isAdvancedBandageShooter(q.variant))for(const event of stepCommonShooter(q,row.input)){
   if(event.kind==='fire')calls.push({...event,origin:[q.x,q.y],velocity:[q.vx,q.vy]});
   else{const kind=q.variant===71?'famBallOfBandages3':'famBallOfBandages4';assert.equal(nativePlayAnimation(q,bandageActors[kind].animations,event.name,event.force),false);calls.push({kind:'missingAnimation',name:event.name,force:false,retained:q.animation});}
  }
  assert.deepEqual(calls.filter(c=>c.kind!=='lineQuery'),row.output.calls.filter(c=>c.kind!=='lineQuery'));
  for(const k of bandageFields)assert.deepEqual(q[k],row.output.control[k],`control ${k}`);
  Object.assign(q,nativePositionStep(q));for(const k of bandageFields)assert.deepEqual(q[k],row.output.motion[k],`motion ${k}`);
 }
});
test('Bandage raw native repeats and executed generator fingerprints match',()=>{
 const dir='F:/xuhuohua/isaac-re-bandage-extra-fire-20261024/';const hash=p=>crypto.createHash('sha256').update(fs.readFileSync(p)).digest('hex');
 for(const [a,b,g] of [['control-discovery.json','control-repeat.json','probe-control-discovery.py'],['fire-a.json','fire-b.json','probe-fire.py'],['caller-v4-a.json','caller-v4-b.json','probe-caller-v4.py']]){
  assert.equal(hash(dir+a),hash(dir+b));const d=JSON.parse(fs.readFileSync(dir+a));assert.equal(d.generatorSha256,hash(dir+g));assert.equal(d.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 }
});
for(const special of [{targetId:11},{ownerParent:{id:1}}])test(`hostile advanced domain guard ${Object.keys(special)[0]}`,()=>{
 const q={variant:71,id:3,x:240,y:240,vx:0,vy:0,friction:1,...special};
 assert.throws(()=>nativeAdvancedFamiliarControl(q,{entries:[],owner:[240,240],flagsLo:0x100,...special},{next:()=>1}),/Unported hostile/);
});
