import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeCommonFamiliarProjectiles} from '../native-familiar-projectile.js';
import {nativeTearFactoryDefaults} from '../native-tear-flight.js';
import {Game} from '../game.js';

const evidence=JSON.parse(fs.readFileSync(new URL('../qa/orbital-fire-10325/native-fire.json',import.meta.url),'utf8'));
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


const control=JSON.parse(fs.readFileSync(new URL('../qa/orbital-fire-10325/native-control.json',import.meta.url)));
import {stepCommonShooter} from '../native-familiar-shooting.js';
for(const row of control.cases)test(`orbital native control ${row.initial.variant}/${row.scenario}`,()=>{
 const s={...row.initial};for(const [tick,e]of row.ticks.entries()){
  const events=stepCommonShooter(s,e.input);assert.deepEqual({fireDelay:s.fireDelay,shootTimer:s.shootTimer,flip:s.flip,events},e.output,`tick ${tick}`);
 }
});

import {nativeOrbiterStep} from '../native-familiar-orbit.js';
const caller=JSON.parse(fs.readFileSync(new URL('../qa/orbital-fire-10325/native-caller.json',import.meta.url)));
for(const [i,c] of caller.cases.entries())test(`native orbital caller pre-motion ${i}`,()=>{
 const q={variant:c.input.variant,layer:-1,x:c.input.old[0],y:c.input.old[1],offset:0,speed:0,radiusX:0,radiusY:0,friction:1,baseFriction:1,step:1};
 const control={variant:q.variant,fireDelay:0,shootTimer:0,flip:false};let observed;
 nativeOrbiterStep(q,{frame:0,center:c.input.target},p=>{
  const events=stepCommonShooter(control,{direction:c.input.direction}).map(e=>e.kind==='fire'?{...e,origin:[p.x,p.y],velocity:[p.vx,p.vy]}:e);
  observed={origin:[p.x,p.y],velocity:[p.vx,p.vy],events};
 });
 assert.deepEqual(observed,c.output);assert.deepEqual([q.x,q.y],c.input.target);
});
