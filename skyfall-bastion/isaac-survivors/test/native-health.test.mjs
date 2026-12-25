import {test} from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {addOrdinaryHealth,ordinaryDamageUnits,hurtOrdinaryHealth} from '../native-health.js';
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/native-health-evidence.json',import.meta.url),'utf8'));
for(const [i,row] of evidence.cases.entries())test(`native ordinary health ${i}: ${row.input.operation}`,()=>{
  assert.deepEqual(addOrdinaryHealth(row.input,row.input.operation,row.input.delta),row.native);
});
const damage=JSON.parse(fs.readFileSync(new URL('../qa/native-health-damage-evidence.json',import.meta.url),'utf8'));
for(const [i,row] of damage.quantized.entries())test(`native prepared damage ${i}`,()=>assert.equal(ordinaryDamageUnits(row.input.amount,row.input.wafer),row.native));
for(const [i,row] of damage.hits.entries())test(`native selected soul damage ${i}`,()=>assert.deepEqual(hurtOrdinaryHealth(row.input,row.input.amount),row.native));
test('whole black heart bursts only on loss of its final half',()=>{
  const first=hurtOrdinaryHealth({maxRed:6,red:6,soul:2,blackMask:1},1);
  assert.deepEqual(first,{maxRed:6,red:6,soul:1,blackMask:1,bursts:0});
  assert.deepEqual(hurtOrdinaryHealth(first,8),{maxRed:6,red:6,soul:0,blackMask:0,bursts:1});
});
test('adding a red container preserves a displaced black heart by converting a soul slot',()=>{
  assert.deepEqual(addOrdinaryHealth({maxRed:20,red:10,soul:4,blackMask:2},'max',2),{maxRed:22,red:10,soul:2,blackMask:1});
});
test('reject unsupported and malformed health instead of implying support for other types',()=>{
  for(const [state,op,delta] of [[{maxRed:6,red:7,soul:0,blackMask:0},'red',1],[{maxRed:6,red:3,soul:19,blackMask:0},'soul',1],[{maxRed:6,red:3,soul:0,blackMask:1},'black',1],[{maxRed:6,red:3,soul:0,blackMask:0},'black',-1],[{maxRed:6,red:3,soul:0,blackMask:0},'max',-8],[{maxRed:6,red:3,soul:0,blackMask:0},'red',0.5]])assert.throws(()=>addOrdinaryHealth(state,op,delta),RangeError);
});
