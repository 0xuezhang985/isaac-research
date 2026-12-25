import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createPillPool,identifyPill,isPillIdentified,forcePillEffect,rerollPillEffect,resolvePillEffect} from '../native-pill-pool.js';
const proof=JSON.parse(fs.readFileSync(new URL('../qa/pill-lifecycle-10362/native.json',import.meta.url)));
for(const [seed,greed,unlocks,table,tail,steps,last] of proof.runs)test('pill init and mutations '+[seed,greed,unlocks],()=>{
 const p=createPillPool(seed,{greed,unlocks});assert.deepEqual(p.table,table);assert.equal(p.seed,tail);assert.equal(p.identified.some(Boolean),false);
 for(const [action,a,b,c,d,e] of steps){
  if(action==='id'){assert.equal(+isPillIdentified(p,a),b);identifyPill(p,a);assert.equal(+isPillIdentified(p,a&0x7ff),c);assert.equal(+isPillIdentified(p,a|0x800),d);assert.equal(resolvePillEffect(p,a),e);}
  if(action==='force'){assert.equal(forcePillEffect(p,a),b);assert.equal(p.seed,c);assert.equal(+isPillIdentified(p,b),d);}
  if(action==='roll'){assert.equal(rerollPillEffect(p,a,b),c);assert.equal(+isPillIdentified(p,a),d);}
 }
 assert.deepEqual([p.table,p.seed,p.identified.map(Number)],last);
});
for(const [[hp,ids,active,lost,healthType,soul,bone,rotten,challenge,callback],out] of proof.lookups)test('pill resolve '+JSON.stringify([hp,ids,active,lost,healthType,soul,bone,rotten,challenge,callback]),()=>{
 const p=createPillPool(11);for(let i=0;i<out.length;i++){p.table[1]=i;
 for(const c of [1,2049])assert.equal(resolvePillEffect(p,c,{hp,maxHp:hp,items:Object.fromEntries(ids.map(i=>[i,1])),active,lost,healthType,soul,bone,rotten},{challenge,callback}),out[i]);}
});
test('invalid seeds never silently replace the RNG',()=>{for(const x of [0,-1,1.5,2**32])assert.throws(()=>createPillPool(x));});
