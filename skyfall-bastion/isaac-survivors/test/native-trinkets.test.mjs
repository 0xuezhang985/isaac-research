import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {createNativeItemQueries} from '../native-item-queries.js';
import {createNativeTrinkets} from '../native-trinkets.js';
import {createNativeRoomLookup} from '../native-level-rooms.js';
import {replayTrinketFixture} from '../scripts/native-trinkets-fixture.js';
const root=new URL('../',import.meta.url),e=JSON.parse(fs.readFileSync(new URL('qa/native-trinkets-evidence.json',root),'utf8'));
const base=()=>structuredClone(e.cases.find(r=>r.label==='normal-and-golden-slot'&&r.query.id===23).input);
const digest=file=>crypto.createHash('sha256').update(fs.readFileSync(new URL(file,root))).digest('hex');
test('trinket evidence pins real code, shared harness and explicit initialized-room boundary',()=>{
  assert.equal(e.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.equal(e.totalCases,e.cases.length);assert.ok(e.totalCases>3000);
  assert.equal(e.generatorSha256,digest('scripts/verify-native-trinkets.py'));assert.equal(e.harnessSha256,digest('scripts/native_query_harness.py'));
  assert.equal(e.snippets.length,31);assert.match(e.scope,/zero replaced query callbacks/);assert.match(e.syntheticBoundaries[1],/initialized state/);
  for(const name of ['hasTrinket','trinketMultiplier','roomDescriptor','temporaryTrinketCount','has','rng'])assert.ok(e.helperCounts[name]>0,name);
  assert.ok(e.cases.every(r=>r.trace.length===0));
  for(const [addr,expected] of [['0xb6bad0',[9,11,65,27,10,12,26,66,96,144]],['0xb1f564',[2,7,25]]]){
    const data=Buffer.from(e.constants.find(c=>c.address===addr).bytes,'hex');assert.deepEqual(Array.from({length:data.length/4},(_,i)=>data.readUInt32LE(i*4)),expected);
  }
});
for(const [i,row] of e.cases.entries())test(`native trinket ${i+1}: ${row.label}`,()=>assert.deepEqual(replayTrinketFixture(row),{native:row.native,trace:row.trace}));
test('queries snapshot inputs, leave seeds/counters untouched and do not consume RNG',()=>{
  for(const row of e.cases){const before=JSON.stringify(row);replayTrinketFixture(row);assert.equal(JSON.stringify(row),before);}
  const q=base(),api=createNativeItemQueries(q);q.players[0].trinkets.slots[0]=0;assert.equal(api.trinketMultiplier(0,23),1);assert.equal(api.trinketMultiplier(0,23),1);
  const rooms=createNativeRoomLookup(q.game.levelRooms);q.game.levelRooms.descriptors[0].seed5c=0;assert.equal(rooms.current().seed5c,12345);const out=rooms.current();out.seed5c=0;assert.equal(rooms.current().seed5c,12345);
});
test('missing state or invalid compact vector entries fail instead of inventing empty inventory',()=>{
  for(const k of Object.keys(base().players[0].trinkets)){const q=base();delete q.players[0].trinkets[k];assert.throws(()=>createNativeItemQueries(q),undefined,k);}
  for(const k of ['field2663c','levelRooms']){const q=base();delete q.game[k];assert.throws(()=>createNativeItemQueries(q));}
  const q=base();q.players[0].effects=[{type:2,id:23}];assert.throws(()=>createNativeItemQueries(q),/effect count/);
  const r=base();r.players[0].trinkets.stored.values=[{id:23,normal:32768,golden:0}];assert.throws(()=>createNativeItemQueries(r),/normal/);
  r.players[0].trinkets.stored.values=[{id:23,normal:1,golden:0},{id:23,normal:0,golden:1}];assert.throws(()=>createNativeItemQueries(r),/Duplicate/);
  assert.throws(()=>createNativeTrinkets(base()),/collectible query/);
});
test('native ownership cycles and invalid external collectible query results are rejected',()=>{
  const q=base();q.players[0].variant=1;q.players[0].parentIndex=0;assert.throws(()=>createNativeItemQueries(q).trinketMultiplier(0,23),/Cyclic native owner/);
  q.players[0].parentIndex=3;assert.throws(()=>createNativeItemQueries(q),/Missing linked player/);
  assert.throws(()=>createNativeTrinkets(base(),()=>1).hasTrinket(0,23,true),/collectible result/);
  const api=createNativeItemQueries(base());assert.throws(()=>api.trinketMultiplier(3,23),/Unknown player/);assert.throws(()=>api.hasTrinket(0,-1),/trinket id/);assert.throws(()=>api.hasTrinket(0,23,1),/ignoreModifiers/);
});
test('room lookup refuses unsafe scan pointers and ambiguous descriptor mappings',()=>{
  for(const k of Object.keys(base().game.levelRooms)){const q=base().game.levelRooms;delete q[k];assert.throws(()=>createNativeRoomLookup(q));}
  const q=base().game.levelRooms;q.descriptors[0].definition=null;assert.throws(()=>createNativeRoomLookup(q),/definition pointers/);
  q.descriptors[0].fieldC=1;assert.doesNotThrow(()=>createNativeRoomLookup(q));
  q.mappings.push(structuredClone(q.mappings[0]));assert.throws(()=>createNativeRoomLookup(q),/Duplicate/);
  const r=base().game.levelRooms;r.descriptors[0].slot=527;assert.throws(()=>createNativeRoomLookup(r),/descriptor slot/);
});
test('temporary trinket counter returns first matching count, not record count or sum',()=>{
  const q=base();q.players[0].effects=[{type:1,id:23,count:100},{type:2,id:23,count:-2},{type:2,id:23,count:9}];assert.equal(createNativeItemQueries(q).temporaryTrinketCount(0,23),-2);
  q.players[0].effectsDisabled=true;assert.equal(createNativeItemQueries(q).temporaryTrinketCount(0,23),0);
});
