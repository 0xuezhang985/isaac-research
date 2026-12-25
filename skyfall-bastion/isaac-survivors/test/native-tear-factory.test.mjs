import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeCommonFamiliarProjectiles} from '../native-familiar-projectile.js';
import {nativeTearFactoryDefaults} from '../native-tear-flight.js';
import {Game} from '../game.js';

const evidence=JSON.parse(fs.readFileSync(new URL('../qa/tear-factory-10319/native-factory.json',import.meta.url),'utf8'));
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

const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const items={1:8,4:99,5:100,7:67,9:163,10:167,11:174,92:390,209:608};
for(const c of evidence.cases.filter(c=>c.scenario==='continuous-three-mode-0'&&items[c.input.variant]))test(`Game continuous factory ordering variant${c.input.variant}`,()=>{
  const q=c.input,g=new Game(data,7,'isaac');g.addItem(items[q.variant]);
  const f=g.familiars[0];f.x=q.x*.8;f.y=q.y*.8;g.player.vx=g.player.vy=0;
  let draws=0;g.tearRng={next:()=>{assert.ok(draws<q.random.length);return q.random[draws++];}};
  const before=g.rng.state;
  for(let i=0;i<3;i++)g.fireFamiliar(f,{x:f.x+100,y:f.y});
  compare(g.shots.map(s=>s.nativeFamiliarProjectile),c.output.tears);
  assert.equal(draws,c.output.draws);assert.equal(g.rng.state,before);
  assert.ok(g.shots.every(s=>s.nativeTearFlight));
});

test('counterexample: skipping Init random changes falling speed and the next projectile seed',()=>{
  const c=evidence.cases.find(c=>c.scenario==='continuous-three-mode-0'&&c.input.variant===10);
  let draws=0;const old=nativeCommonFamiliarProjectiles({...c.input,factoryConsumesRandom:false},()=>c.input.random[draws++]);
  assert.equal(old[0].spawnSeed,c.output.tears[0].spawnSeed);
  assert.notEqual(old[0].fallingSpeed,c.output.tears[0].fallingSpeed);
  assert.notEqual(old[1].spawnSeed,c.output.tears[1].spawnSeed);
});
