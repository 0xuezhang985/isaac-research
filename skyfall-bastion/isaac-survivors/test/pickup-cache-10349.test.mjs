import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {nativeStats} from '../native-stat-model.js';
import {capture} from '../qa/pickup-batch-10347/scenarios.mjs';
const read=p=>JSON.parse(fs.readFileSync(new URL('../'+p,import.meta.url)));
const data=read('assets/data.json'),ref=read('qa/cache-pilot-10349/native-cache.json'),ids=[119,307,339],names={0:'isaac',1:'magdalene',2:'cain',3:'judas',6:'samson'};
for(const row of ref.cases.filter(r=>!r.items[669]))test('prepared original stat consumer '+row.character+' '+JSON.stringify(row.items),()=>{
 const n=nativeStats(names[row.character],row.items),o=row.output;
 for(const k of ['damage','range','shotSpeed','speed','luck','fireDelay'])assert.ok(Math.abs(n[k]-o[k==='fireDelay'?'maxFireDelay':k])<=0.00005,k+': '+n[k]+' vs '+o[k==='fireDelay'?'maxFireDelay':k]);
});
test('each new item grants native wallets and hearts once per physical pickup, including second copies',()=>{
 const oracle=read('qa/pickup-batch-10347/oracle.json').filter(r=>ids.includes(r.id)),observed=capture(ids).rows;
 assert.equal(observed.length,24);assert.equal(oracle.length,24);
 for(const r of observed)assert.deepEqual(r,oracle.find(v=>r.id===v.id&&r.layout===v.layout&&r.copy===v.copy));
});
test('reachable pool rows retain source weights and control items are not admitted',()=>{
 for(const r of read('qa/cache-pilot-10349/admissions.json')){
  const actual=Object.entries(data.pools).flatMap(([pool,rows])=>rows.filter(s=>s.id===r.item.id).map(s=>({pool,...s})));
  assert.deepEqual(actual.sort((a,b)=>a.pool.localeCompare(b.pool)),r.pools.sort((a,b)=>a.pool.localeCompare(b.pool)));
 }
 for(const i of [18,669])assert.ok(!data.items.some(it=>it.id===i));
});
