import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeRangeFallingCache,nativeOrdinaryShotSpeed} from '../native-falling-cache.js';
import {nativeStats} from '../native-stat-model.js';
import {stats,Game} from '../game.js';
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/falling-cache-10320/native-cache.json',import.meta.url),'utf8'));
for(const [i,c] of evidence.cases.entries())test(`original range/fall function and caller ${i}`,()=>{
 const actual=nativeRangeFallingCache(c.input);
 assert.equal(actual.fallingSpeed,c.output.playerCache);
 assert.equal(-actual.fallingSpeed,c.output.launchFallingSpeed);
});
const producers=JSON.parse(fs.readFileSync(new URL('../qa/falling-cache-10320/native-producers.json',import.meta.url),'utf8'));
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const ids=new Set(data.items.map(i=>+i.id)),names={0:'isaac',1:'magdalene',2:'cain',3:'judas',6:'samson'};
const added=JSON.parse(fs.readFileSync(new URL('../qa/telepathy-10334/native-held-cache.json',import.meta.url)));
const mascara=JSON.parse(fs.readFileSync(new URL('../qa/mascara-10336/native-falling-cache.json',import.meta.url)));
const numberOne=JSON.parse(fs.readFileSync(new URL('../qa/number-one-10339/flight-native-1.json',import.meta.url)));
const numberOnePhysical=numberOne.cases.filter(c=>c.effects.length===0).map(c=>({...c,name:Object.keys(c.items).length===1&&c.items[6]===1?'item-6':c.name}));
const babylon=JSON.parse(fs.readFileSync(new URL('../qa/babylon-10342/flight-native.json',import.meta.url)));
const bombItems=JSON.parse(fs.readFileSync(new URL('../qa/bomb-family-10348/held-cache.json',import.meta.url)));
const pilot=JSON.parse(fs.readFileSync(new URL('../qa/cache-pilot-10349/native-cache.json',import.meta.url)));
const pulseBomb=JSON.parse(fs.readFileSync(new URL('../qa/bomb-pulse-10350/held-209.json',import.meta.url)));
const sadBomb=JSON.parse(fs.readFileSync(new URL('../qa/bomb-children-10351/held-220.json',import.meta.url)));
const boxCache=JSON.parse(fs.readFileSync(new URL('../qa/box-friends-10354/held-357.json',import.meta.url)));
const orbitalFamilyCache=JSON.parse(fs.readFileSync(new URL('../qa/orbital-family-10355/held.json',import.meta.url)));
const rewardCache=JSON.parse(fs.readFileSync(new URL('../qa/familiar-rewards-10356/held.json',import.meta.url)));
const coinCache=JSON.parse(fs.readFileSync(new URL('../qa/coins-10358/held.json',import.meta.url)));
const bagCache=JSON.parse(fs.readFileSync(new URL('../qa/bomb-bag-10361/held.json',import.meta.url)));
const sackCache=JSON.parse(fs.readFileSync(new URL('../qa/mystery-sack-10362/held.json',import.meta.url)));
const towerCache=JSON.parse(fs.readFileSync(new URL('../qa/tower-family-10369/held.json',import.meta.url)));
const allProducers=[...towerCache.cases,...sackCache.cases,...bagCache.cases,...coinCache.cases,...rewardCache.cases,...orbitalFamilyCache.cases,...boxCache.cases,...sadBomb.cases,...pulseBomb.cases,...pilot.cases,...bombItems.cases,...babylon.cases,...producers.cases,...added.cases,...mascara.cases,...numberOnePhysical];
for(const [i,c] of allProducers.entries()){
 test(`original whole-cache producer inputs ${i}`,()=>{
  const s=nativeRangeFallingCache(c.fallingInputs);assert.equal(s.fallingSpeed,c.output.fallingSpeed);
 });
 if(Object.keys(c.items).every(id=>ids.has(+id)))test(`runtime stats exact falling cache ${i}`,()=>{
  const s=stats(names[c.character],c.items);
  const n=nativeStats(names[c.character],c.items);
  for(const key of ['shotSpeed','range'])assert.equal(n[key],c.output[key],key);
  for(const key of ['height','fallingSpeed','fallingAcceleration'])assert.equal(s.nativeFlightCache[key],c.output[key],key);
 });
}
test('every currently admitted item has a native single-copy cache fixture for all five current characters',()=>{
 for(const type of Object.keys(names))for(const id of ids)assert.ok(allProducers.some(c=>c.name===`item-${id}`&&c.character===+type));
});
const flight=JSON.parse(fs.readFileSync(new URL('../qa/falling-cache-10320/native-fate-flight.json',import.meta.url),'utf8'));
test('falling cache evidence is bound to the PE, host CRT and exact generators',()=>{
 const cases=[[evidence,'probe-native-falling-cache.py',795],[producers,'probe-native-falling-producers.py',1269],[flight,'probe-native-fate-flight.py',35]];
 for(const [record,file,count] of cases){
  assert.equal(record.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(record.caseCount,count);assert.equal(record.cases.length,count);
  assert.equal(record.generatorSha256,crypto.createHash('sha256').update(fs.readFileSync(new URL(`../scripts/${file}`,import.meta.url))).digest('hex'));
 }
 for(const record of [evidence,producers])assert.equal(record.crt.sha256,'c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0');
 assert.throws(()=>nativeOrdinaryShotSpeed({},35),/Unverified/);
 const native342=producers.cases.find(c=>c.name==='item-342'&&c.character===0).output.shotSpeed;
 assert.equal(nativeStats('isaac',{342:1}).shotSpeed,native342);
 assert.notEqual(native342,Math.fround(.84)); // rounding the decimal loses the native subtract order
});
for(const [i,c] of flight.cases.entries())test(`actual Fate cache to landing ${i}`,()=>{
 const g=new Game(data,7,names[c.character]);g.addItem(361);
 for(const [id,count] of Object.entries(c.items))for(let k=0;k<count;k++)g.addItem(+id);
 for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}
 g.world.invalidate();g.world.contains=()=>true;g.player.vx=g.player.vy=0;g.tearRng={next:()=>0};
 const f=g.familiars.find(f=>f.item===361);g.fireFamiliar(f,{x:f.x+100,y:f.y});const s=g.shots[0];
 assert.equal(s.nativeTearFlight.state.fallingSpeed,c.input.fallingSpeed);assert.equal(s.nativeTearFlight.state.fallingAcceleration,c.input.fallingAcceleration);
 for(const frame of c.frames){
  g.updateShots(1/30);assert.equal(s.nativeTearFlight.ticks,frame.tick);
  const expected=frame.state??frame.landing;
  for(const key of ['height','fallingSpeed','renderHeight'])assert.equal(s.nativeTearFlight.state[key],expected[key],`${frame.tick}.${key}`);
 }
 assert.equal(g.shots.length,0);assert.equal(g.events.filter(e=>e.kind==='nativeTearLanding').length,1);
});

test('new active held-cache evidence has separate source identity',()=>{assert.equal(added.caseCount,5);assert.equal(added.cases.length,5);assert.equal(added.peSha256,producers.peSha256);assert.equal(added.generatorSha256,crypto.createHash('sha256').update(fs.readFileSync(new URL('../qa/telepathy-10334/probe-held-cache.py',import.meta.url))).digest('hex'));});

test('Mascara cache producer keeps separate original/host-CRT evidence',()=>{assert.equal(mascara.caseCount,35);assert.equal(mascara.peSha256,producers.peSha256);assert.equal(mascara.generatorSha256,crypto.createHash('sha256').update(fs.readFileSync(new URL('../qa/mascara-10336/probe-falling-cache.py',import.meta.url))).digest('hex'));});
