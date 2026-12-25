import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {createNativeTimeScale} from '../native-time-scale.js';
import {replayTimeScaleFixture,replayTimedMotionFixture} from '../scripts/native-time-scale-fixture.js';
const root=new URL('../',import.meta.url),read=p=>fs.readFileSync(new URL(p,root)),digest=p=>crypto.createHash('sha256').update(read(p)).digest('hex');
const e=JSON.parse(read('qa/native-time-scale-evidence.json')),motion=JSON.parse(read('qa/native-motion-time-scale-evidence.json'));
const base=()=>structuredClone(e.cases[0].input);
test('time-scale evidence pins native code, real query dependencies and float constants',()=>{
  assert.equal(e.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.equal(e.generatorSha256,digest('scripts/verify-native-time-scale.py'));assert.equal(e.harnessSha256,digest('scripts/native_query_harness.py'));
  for(const [file,hash] of Object.entries(e.dependencySha256))assert.equal(hash,digest(`scripts/${file}`));
  assert.equal(e.snippets.length,37);for(const name of ['playerStep','roomTimeScale','seedLevelTotal','roomCollectibleEffect','findCollectibleOwner','sqrt','has'])assert.ok(e.helperCounts[name]>0,name);
  assert.ok(e.cases.every(r=>r.trace.length===0));assert.match(e.scope,/no complete frame scheduling/);
  for(const [a,n] of [['0xbaa454',1],['0xbaa380',.75],['0xbaa120',.1],['0xbaa9b4',90],['0xbaa508',1.43],['0xbaa08c',.02],['0xbaa598',1.75],['0xbaa760',4.2],['0xbaa3a4',.8]])assert.equal(Buffer.from(e.constants.find(c=>c.address===a).bytes,'hex').readFloatLE(),Math.fround(n));
  assert.equal(motion.generatorSha256,digest('scripts/verify-native-motion.py'));assert.equal(motion.timeScaleEvidence.sha256,digest('qa/native-time-scale-evidence.json'));assert.equal(motion.mismatches,0);
});
for(const [i,row] of e.cases.entries())test(`native time scale ${i+1}: ${row.label}`,()=>assert.deepEqual(replayTimeScaleFixture(row),{native:row.native,trace:row.trace}));
for(const [mode,rows] of Object.entries(motion.cases))for(const [i,row] of rows.entries()){
  if(row.input.timeScaleCase!==undefined||row.input.wideStep)test(`native timing-to-${mode} ${i+1}`,()=>assert.deepEqual(replayTimedMotionFixture(mode,row,e),row.bits));
}
test('native level combinations may exceed old step 4 guard and feed verified motion slices without clamping',()=>{
  const large=e.cases.filter(r=>r.query.mode==='playerStep'&&r.native.value>4);assert.ok(large.length>0);assert.ok(large.some(r=>r.native.value>100));
  for(const row of large)assert.equal(replayTimeScaleFixture(row).native.bits,row.native.bits);
  assert.ok(motion.cases.position.some(r=>r.input.step===512));
});
test('timer field +8, not count +4, controls scale and does not mutate effect state',()=>{
  const q=base();q.game.challenge=0;q.timing.rooms[0].counter722c=0;q.players[0].counts=[{id:677,value:1}];q.timing.rooms[0].effects=[{type:1,id:677,count4:900,count8:45}];
  const before=JSON.stringify(q),api=createNativeTimeScale(q);assert.equal(api.playerStep(0),1.5);assert.equal(api.roomTimeScale(0,null),.5);assert.equal(JSON.stringify(q),before);
  q.timing.rooms[0].effects[0].count8=90;assert.equal(api.playerStep(0),1.5);assert.equal(createNativeTimeScale(q).playerStep(0),2);
  const effect=api.roomCollectibleEffect(0,677);effect.count8=-1;assert.equal(api.roomCollectibleEffect(0,677).count8,45);
});
test('passed-room effect differs from global-room extra multiplier',()=>{
  const q=base();q.game.challenge=0;q.timing.rooms[0].field1210=2;q.timing.rooms[0].counter722c=0;q.timing.rooms[1].field1210=0;q.timing.rooms[1].effects=[{type:3,id:677,count4:0,count8:45}];
  assert.equal(createNativeTimeScale(q).roomTimeScale(1,null),Math.fround(.5*Math.fround(1.43)));
});
test('all query snapshots remain immutable across repeated replay',()=>{
  for(const row of e.cases){const before=JSON.stringify(row);replayTimeScaleFixture(row);assert.equal(JSON.stringify(row),before);}
});
test('incomplete timing, velocity, effects or caller indices are rejected explicitly',()=>{
  for(const k of ['timing']){const q=base();delete q[k];assert.throws(()=>createNativeTimeScale(q));}
  for(const k of ['activeRoomIndex','rooms']){const q=base();delete q.timing[k];assert.throws(()=>createNativeTimeScale(q));}
  for(const k of Object.keys(base().timing.rooms[0])){const q=base();delete q.timing.rooms[0][k];assert.throws(()=>createNativeTimeScale(q),undefined,k);}
  for(const velocity of [null,{x:0},{x:Infinity,y:0},{x:1e100,y:0}]){const q=base();q.players[0].velocity=velocity;assert.throws(()=>createNativeTimeScale(q));}
  const q=base();q.timing.rooms[0].effects=[{type:1,id:677,count4:1}];assert.throws(()=>createNativeTimeScale(q),/count8/);
  const api=createNativeTimeScale(base());assert.throws(()=>api.playerStep(3),/Unknown entity/);assert.throws(()=>api.roomTimeScale(9),/Unknown room/);assert.throws(()=>api.findCollectibleOwner(232,1),/includeOther/);
});
test('isolated timing is not silently claimed as full playable engine integration',()=>{
  for(const file of ['game.js','main.js','scripts/build-portable.mjs'])assert.doesNotMatch(read(file).toString(),/\bfrom\s*['"][^'"]*native-time-scale\.js/);
});
