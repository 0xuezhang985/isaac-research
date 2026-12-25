import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {stats} from '../game.js';
import {applyConditionalStats, CONDITIONAL_MODIFIERS} from '../conditional-stats.js';

test('the shipped table is empty now that Pisces is modelled natively',()=>{
  assert.equal(CONDITIONAL_MODIFIERS.length,0);
  assert.deepEqual(CONDITIONAL_MODIFIERS.map(r=>r.item),[]);
  const base={damage:3.5};
  assert.equal(applyConditionalStats(base,{items:{},player:null,room:null}),base);
});

test('a row only fires when its item is held',()=>{
  const row={item:9,apply:s=>{s.damage+=1;}};
  const base={damage:3.5};
  assert.equal(applyConditionalStats(base,{items:{}}, [row]).damage,3.5);
  assert.equal(applyConditionalStats(base,{items:{9:1}},[row]).damage,4.5);
});

test('a row can gate on live state through when()',()=>{
  const row={item:9,when:c=>c.lowHealth,apply:s=>{s.damage*=2;}};
  const base={damage:3};
  assert.equal(applyConditionalStats(base,{items:{9:1},lowHealth:false},[row]).damage,3);
  assert.equal(applyConditionalStats(base,{items:{9:1},lowHealth:true},[row]).damage,6);
});

test('the input object is never mutated',()=>{
  const row={item:9,apply:s=>{s.damage=99;}};
  const base={damage:3};
  const out=applyConditionalStats(base,{items:{9:1}},[row]);
  assert.equal(base.damage,3);
  assert.equal(out.damage,99);
});

test('stats() still returns the native value with no rows installed',()=>{
  const bare=stats('isaac',{});
  assert.equal(bare.damage,3.5);
  assert.ok(bare.rate>0);
});

test('the game keeps a copy of the conditional source in the repo',()=>{
  assert.ok(fs.existsSync(new URL('../conditional-stats.js',import.meta.url)));
});
