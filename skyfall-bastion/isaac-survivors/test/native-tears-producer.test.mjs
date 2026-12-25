import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {createNativeTearsProducer} from '../native-tears-producer.js';
import {replayTearsProducerFixture} from '../scripts/native-tears-producer-fixture.js';
const root=new URL('../',import.meta.url),read=p=>fs.readFileSync(new URL(p,root)),digest=p=>crypto.createHash('sha256').update(read(p)).digest('hex');
const e=JSON.parse(read('qa/native-tears-producer-evidence.json')),base=()=>structuredClone(e.cases[0].input),f=Math.fround;
test('tears evidence starts at original stat cache entry and executes real prelude and item queries',()=>{
  assert.equal(e.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(e.generatorSha256,digest('scripts/verify-native-tears-producer.py'));assert.equal(e.harnessSha256,digest('scripts/native_query_harness.py'));
  for(const [p,hash] of Object.entries(e.dependencySha256))assert.equal(hash,digest(`scripts/${p}`));
  assert.equal(e.snippets.find(s=>s.name==='fireCachePrelude').start,'0x763570');assert.equal(e.snippets.find(s=>s.name==='tearsProducer').endExclusive,'0x764945');
  assert.equal(e.helperCounts.fireCachePrelude,e.totalCases);assert.equal(e.helperCounts.tearsProducer,e.totalCases);assert.ok(e.helperCounts.collectibleCount>e.totalCases*25);
  for(const helper of ['experimentalRng','activeCharge','activeMaxBySlot','temporaryTrinketPresence','statVectorIndex','curveSqrt'])assert.ok(e.helperCounts[helper]>0,helper);
  assert.ok(e.cases.every(r=>r.trace.length===0));
});
for(const [i,row] of e.cases.entries())test(`native tears producer ${i+1}: ${row.label}`,()=>assert.deepEqual(replayTearsProducerFixture(row),{native:row.native,trace:row.trace}));
test('Sad Onion uses native stacked T, not a fixed fire-rate percent',()=>{
  const q=base();q.players[0].counts=[{id:1,value:2}];const r=createNativeTearsProducer(q).curve(0);
  assert.equal(r.tearsBeforeCounter,f(1.4));assert.equal(r.curveDelay,5.924286842346191);assert.equal(r.baseRate,4.332576274871826);
});
test('pill vector is included before the common 0.7 multiplication',()=>{
  const q=base();q.players[0].fireCache.baseCounts16d4[15]=1;q.players[0].fireCache.baseCounts16d4[16]=1;
  assert.equal(createNativeTearsProducer(q).curve(0).tearsBeforeCounter,f(f(f(.5)-f(.4))*f(.7)));
});
test('Binge Eater food speed subtraction uses native 0.15, not 0.03',()=>{
  const q=base();q.players[0].counts=[{id:664,value:1},{id:22,value:3}];const r=createNativeTearsProducer(q).curve(0);
  assert.equal(r.aggregate[4],f(-f(3*f(.15))));assert.equal(r.aggregate[1],3);
});
test('both bulb gates can be true with zero charge and a full battery; neither is a health predicate',()=>{
  const q=base(),p=q.players[0];p.activeItems[0]=286;p.fireCache.active0={charge:0,battery:6,varData:6};const r=createNativeTearsProducer(q).curve(0);
  assert.equal(r.activeMaximum,6);assert.equal(r.activeCurrent,6);assert.equal(r.dimBulb,true);assert.equal(r.vibrantBulb,true);
});
test('experimental shuffle uses descriptor seed5c, not seed58, and preserves three plus/minus entries',()=>{
  const q=base();q.players[0].effects=[{type:1,id:240,count:0}];const a=createNativeTearsProducer(q).curve(0);q.game.roomSeed=987654321;const b=createNativeTearsProducer(q).curve(0);
  assert.deepEqual(a,b);assert.deepEqual([...a.aggregate].sort((x,y)=>x-y),[-1,-1,-1,1,1,1]);
  q.game.roomDescriptorSeed5c=0;assert.throws(()=>createNativeTearsProducer(q).curve(0),/nonzero/);q.game.roomDescriptorSeed5c=1;q.game.hasRoomDescriptor=false;assert.throws(()=>createNativeTearsProducer(q).curve(0),/nonzero/);
});
test('type2 temporary trinket presence, even count zero, differs from type0 null effects',()=>{
  const q=base();q.players[0].effects=[{type:0,id:162,count:1}];assert.equal(createNativeTearsProducer(q).curve(0).tearsBeforeCounter,0);
  q.players[0].effects=[{type:2,id:162,count:0}];assert.equal(createNativeTearsProducer(q).curve(0).tearsBeforeCounter,.5);
});
test('timed counter is a positive gate, not an amount; native fields are required',()=>{
  const q=base();q.players[0].fireCache.counter18c4=150;assert.equal(createNativeTearsProducer(q).curve(0).adjustedT,1);
  delete q.players[0].fireCache.counter18c4;assert.throws(()=>createNativeTearsProducer(q).curve(0),/counter18c4/);
});
test('weapon rebuild and absent tears cache are rejected, not silently skipped',()=>{
  for(const flags of [0,1,0x100,0x102]){const q=base();q.players[0].fireCache.flags1574=flags;assert.throws(()=>createNativeTearsProducer(q).curve(0),/cache/);}
});
test('producer does not mutate inventory or cache flags; new snapshots rebuild from current state',()=>{
  const q=base();q.players[0].counts=[{id:304,value:1}];const before=JSON.stringify(q),api=createNativeTearsProducer(q);assert.equal(api.curve(0).cacheFlags,0x1b);assert.equal(JSON.stringify(q),before);
  q.players[0].counts=[{id:1,value:1}];assert.equal(api.curve(0).tearsBeforeCounter,0);assert.equal(createNativeTearsProducer(q).curve(0).tearsBeforeCounter,f(.7));
});
