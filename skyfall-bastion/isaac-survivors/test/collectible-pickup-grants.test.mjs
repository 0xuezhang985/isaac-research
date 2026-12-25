import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeItemPickup} from '../native-stat-model.js';
import {COLLECTIBLE_PICKUP_GRANTS} from '../collectible-pickup-grants.js';
import {capture} from '../qa/pickup-batch-10347/scenarios.mjs';
const read=file=>JSON.parse(fs.readFileSync(new URL('../qa/pickup-batch-10347/'+file,import.meta.url)));
const meta=read('cohort.json'),oracle=read('oracle.json');
test('XML projection includes all and only 94 nonempty ordinary reward records in the pinned pack',()=>{
 assert.deepEqual(Object.keys(COLLECTIBLE_PICKUP_GRANTS).map(Number),meta.cohort.map(r=>r.id));
 assert.equal(meta.cohort.length,94);assert.equal(meta.allCollectibles,721);
 for(const row of meta.cohort)assert.deepEqual(nativeItemPickup(row.id),row.grant);
 assert.equal(nativeItemPickup(1),null);assert.equal(nativeItemPickup(137).bombs,5);
});
for(const id of meta.frozenCohort)test('real touch pickup matches original seven-call block (4 layouts × 2 copies), collectible '+id,()=>{
 const cases=oracle.filter(r=>r.id===id);assert.equal(cases.length,8);assert.deepEqual(capture([id]).rows,cases);
});
test('baseline exposes actual native mismatches, including capped black hearts and low red health',()=>{
 const old=read('before.json').rows,expected=oracle.filter(r=>meta.frozenCohort.includes(r.id));
 const k=r=>[r.id,r.layout,r.copy].join('/'),ref=new Map(expected.map(r=>[k(r),r]));
 const bad=old.filter(r=>JSON.stringify(r)!==JSON.stringify(ref.get(k(r))));
 assert.equal(bad.length,23);assert.deepEqual([...new Set(bad.map(r=>r.id))],[79,80,138,226]);
});
import {Game} from '../game.js';
import {applyCollectiblePickupGrant} from '../collectible-grant-runtime.js';
import {layouts} from '../qa/pickup-batch-10347/scenarios.mjs';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
for(const {id,grant} of meta.cohort)test('isolated pickup component vs original machine code: '+id,()=>{
 const result=[];
 for(const [layout,[red,soul,blackMask,wallet]] of Object.entries(layouts)){
  const g=new Game(data,7);g.setHealth({maxRed:6,red,soul,blackMask});g.coins=g.keys=g.bombs=wallet;
  for(let copy=1;copy<=2;copy++){
   applyCollectiblePickupGrant(g,nativeItemPickup(id),g.temporaryHealthState());
   result.push({id,layout,copy,health:g.health,coins:g.coins,bombs:g.bombs,keys:g.keys});
   assert.ok(!g.items[id],'component must not confer inventory or enable a pedestal');
  }
 }
 assert.deepEqual(result,oracle.filter(r=>r.id===id));assert.deepEqual(nativeItemPickup(id),grant);
});
