import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';import {gunzipSync} from 'node:zlib';
import {rollMonsterManual} from '../native-monster-manual.js';import {Game} from '../game.js';import {ITEMS} from '../content.js';
const fixture=n=>JSON.parse(gunzipSync(fs.readFileSync(new URL('../qa/monster-manual-native/'+n+'.json.gz',import.meta.url))));
const raw=fixture('selector'),bodies=fixture('bodies'),special=fixture('special'),witnesses=fixture('witnesses'),tie=fixture('tie'),data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
for(const [i,q] of raw.records.entries())test('native manual acquisition, room rebuild and floor clear '+i,()=>{
 let rng=q.seed,list=[...q.prior],effects=new Map();
 const add=id=>effects.set(id,(effects.get(id)||0)+1);
 for(const s of q.steps){let req=[];
  if(s.op==='manual'){
   const r=rollMonsterManual(rng,q.tags,list.length,{child:q.child});rng=r.itemRng;if(r.grant!==null){list.push(r.grant);req.push([r.grant,1,1]);add(r.grant);}
   assert.deepEqual(s.visited,q.child?[]:q.tags);
  }else if(s.op==='box'){
   const owned=Object.keys(q.held).map(Number).filter(id=>q.held[id]&&data.boxEligibleFamiliars.includes(id));for(const id of (owned.length?owned:[113])){req.push([id,1,1]);add(id);}
  }else{effects.clear();if(s.op==='room')list.forEach(add);if(s.op==='floor')list=[];}
  assert.equal(rng,s.itemRng);assert.deepEqual(req,s.requests);assert.deepEqual(s.history,list);
  assert.deepEqual(s.effects,[...effects].map(([id,n])=>[4,id,n,0]));assert.deepEqual(s.physical,Object.entries(q.held).filter(([,v])=>v>0).map(([k,v])=>[+k,v]));
 }
});
for(const r of witnesses.rows)test('unmodified full 59-tag scan seed '+r.seed,()=>{const result=rollMonsterManual(r.seed,raw.candidates,0);assert.deepEqual([result.selected,result.grant,result.itemRng],[r.id,r.id,r.itemRng]);});
test('candidate population and tied maximum are real, not rerolled to a shipped ID',()=>{
 assert.equal(new Set(witnesses.rows.map(r=>r.id)).size,59);assert.equal(raw.candidates.filter(i=>ITEMS[i]).length,30);assert.equal(raw.candidates.filter(i=>!ITEMS[i]).length,29);
 assert.equal(tie.scores.length,59);const peak=Math.max(...tie.scores.map(row=>row[1]));assert.deepEqual(tie.scores.filter(r=>r[1]===peak).map(r=>r[0]),[320,360]);assert.equal(rollMonsterManual(tie.seed,raw.candidates,0).grant,tie.won);assert.equal(tie.won,320);
 assert.ok(!ITEMS[123]);assert.ok(!Object.values(data.pools).flat().some(r=>r.id===123));assert.throws(()=>rollMonsterManual(1,[8,8],0));assert.throws(()=>rollMonsterManual(0,raw.candidates,0));
});
for(const row of bodies.rows.filter(row=>ITEMS[row.id]))test('admitted body projection actually consumed by the game: '+row.id,()=>{
 for(const [physical,temp,native] of row.samples){
  const g=new Game(data,1,'isaac');for(let n=0;n<physical;n++)g.addItem(row.id);
  const before=structuredClone(g.collectibleHistory);
  if(temp)g.temporaryEffects.push({kind:4,id:row.id,count:temp,timeout:0,persistent:false,varData:0});
  g.syncFamiliarQuantity(row.id);const got=g.familiars.filter(f=>f.item===row.id).map(f=>f.variant).sort((a,b)=>a-b);
  assert.deepEqual(got,native.flatMap(([v,n])=>Array(n).fill(v)).sort((a,b)=>a-b));assert.deepEqual(before,g.collectibleHistory);
  g.clearRoomHealthEffects();assert.equal(g.items[row.id]||0,physical);assert.equal(g.temporaryEffects.filter(e=>e.kind===4).length,0);
 }
});
for(const r of special.rows)test('519 native marked-body reconciliation '+[r.physical,r.temporary,JSON.stringify(r.bodies)],()=>{
 const needed=r.physical+r.temporary,eligible=r.bodies.flatMap(([mark,exclude],i)=>mark&&!exclude?[i]:[]),keep=eligible.slice(0,needed);
 const removed=eligible.slice(needed),spawn=Math.max(0,needed-eligible.length),idx=Array.from({length:spawn},(_,i)=>r.bodies.length+i);
 assert.deepEqual(r.events.filter(x=>x[0]==='remove').map(x=>x[1]),removed);assert.deepEqual(r.events.filter(x=>x[0]==='spawn').map(x=>x.slice(1,4)),idx.map(i=>[i,3,51]));
 assert.deepEqual(r.events.filter(x=>x[0]==='transformRequest').map(x=>x.slice(1)),idx.map(i=>[i,1]));assert.deepEqual(r.events.filter(x=>x[0]==='init').map(x=>x[1]),idx);assert.deepEqual(r.bound,[...keep,...idx]);
});
test('all 59 have body evidence, including non-additive and special-dispatch cases',()=>{
 assert.deepEqual(bodies.notDecoded,[519]);assert.deepEqual([...bodies.rows.map(r=>r.id),519].sort((a,b)=>a-b),raw.candidates);assert.equal(bodies.rows.length,58);
 assert.deepEqual(bodies.rows.find(r=>r.id===698).samples[2],[0,1,[[235,2]]]);assert.deepEqual(bodies.rows.find(r=>r.id===10).samples[2],[0,1,[[33,0]]]);
});
