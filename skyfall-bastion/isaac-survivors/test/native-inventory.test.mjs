import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {createNativeInventory} from '../native-inventory.js';
import {replayInventoryFixture} from '../scripts/native-inventory-fixture.js';
const root=new URL('../',import.meta.url),e=JSON.parse(fs.readFileSync(new URL('qa/native-inventory-evidence.json',root),'utf8'));
const base=()=>structuredClone(e.cases.find(r=>r.label==='raw'&&r.query.id===302).input);
test('inventory evidence pins original PE and leaves only two declared trinket boundaries',()=>{
  assert.equal(e.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.equal(e.totalCases,4096);
  assert.equal(e.generatorSha256,crypto.createHash('sha256').update(fs.readFileSync(new URL('scripts/verify-native-inventory.py',root))).digest('hex'));
  assert.equal(e.harnessSha256,crypto.createHash('sha256').update(fs.readFileSync(new URL('scripts/native_query_harness.py',root))).digest('hex'));
  for(const name of ['has','dynamic','config','builtin','level','stage','negative_count','copy_byte','temporary_eligible','active_slot','tags','first_player','temporary','other_effect','rng','special_59','start_seed','find_count','lower_bound','lower_bound64','profile_get','profile_find','profile_entry','player_key','cookie','crush','transformation'])assert.ok(e.helperCounts[name]>0,name);
  assert.match(e.syntheticBoundaries[1],/Only HasTrinket and GetTrinketMultiplier/);
});
for(const [i,row] of e.cases.entries())test(`native inventory ${i+1}: ${row.label}`,()=>assert.deepEqual(replayInventoryFixture(row),{native:row.native,trace:row.trace}));
test('ordinary collision has real inventory/provider queries without any external callback',()=>{
  for(const row of e.cases.filter(r=>r.query.mode==='crush'))assert.equal(createNativeInventory(row.input).canCrushGrid(row.query.index),row.native);
});
test('missing trinket providers throw rather than implying no trinkets',()=>{
  const q=structuredClone(e.cases.find(r=>r.query.id===327).input);
  assert.throws(()=>createNativeInventory(q).hasCollectible(0,327),/requires hasTrinket/);
  assert.throws(()=>createNativeInventory(q,{hasTrinket:()=>true}).hasCollectible(0,327),/requires trinketMultiplier/);
  assert.throws(()=>createNativeInventory(q,{hasTrinket:()=>1}).hasCollectible(0,327),/hasTrinket result/);
});
test('query context snapshots its inputs without changing counts or RNG state',()=>{
  for(const row of e.cases){const before=JSON.stringify(row);replayInventoryFixture(row);assert.equal(JSON.stringify(row),before);}
  const q=base(),inv=createNativeInventory(q);q.players[0].counts=[{id:302,value:99}];assert.equal(inv.hasCollectible(0,302),true);
  q.players[0].counts=[];assert.equal(inv.hasCollectible(0,302),true);
});
test('unknown or cyclic player links cannot hang or silently fall back',()=>{
  const q=base();q.players[0].variant=1;q.players[0].parentIndex=0;assert.throws(()=>createNativeInventory(q).hasCollectible(0,302),/Cyclic native owner/);
  q.players[0].parentIndex=3;assert.throws(()=>createNativeInventory(q),/Missing linked player/);
  const r=base();r.players[0].flag170=true;r.players[0].otherIndex=0;r.configs.find(c=>c.id===302).tagsLo=0x40000000;assert.throws(()=>createNativeInventory(r).hasCollectible(0,302),/Cyclic native collectible/);
});
test('missing native seed rejects the same unsupported error path rather than substituting a seed',()=>{
  const q=structuredClone(e.cases.find(r=>r.query.mode==='dynamic').input);q.game.startSeed=0;assert.throws(()=>createNativeInventory(q).dynamicCollectible(0),/start seed/);
  q.game.startSeed=1;q.game.floorSeeds.fill(0);assert.throws(()=>createNativeInventory(q).dynamicCollectible(0),/RNG seed/);
});
test('invalid snapshots cannot quietly invent metadata, counts or profile state',()=>{
  for(const k of ['configs','negativeConfigs','players','playerOrder','game']){const q=base();delete q[k];assert.throws(()=>createNativeInventory(q));}
  for(const k of Object.keys(base().players[0])){const q=base();delete q.players[0][k];assert.throws(()=>createNativeInventory(q),undefined,k);}
  const q=base();q.configs.push(structuredClone(q.configs[0]));assert.throws(()=>createNativeInventory(q),/Duplicate/);
});
