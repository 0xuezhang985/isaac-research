import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeCommonFamiliarProjectiles} from '../native-familiar-projectile.js';

const evidence=JSON.parse(fs.readFileSync(new URL('../qa/familiar-projectile-10317/native-fire.json',import.meta.url),'utf8'));
for(const [index,c] of evidence.cases.entries())test(`original FireProjectile ${index}: ${c.input.variant} ${c.scenario}`,()=>{
  let draws=0;const ownerQueries=[];
  const tears=nativeCommonFamiliarProjectiles({...c.input,factoryHeight:-23.75,factoryRange:0,factoryConsumesRandom:false},()=>{assert.ok(draws<c.input.random.length);return c.input.random[draws++];},q=>{ownerQueries.push(q);return c.input.ownerParams;});
  assert.equal(draws,c.output.draws);assert.deepEqual(ownerQueries,c.output.ownerQueries);
  assert.equal(tears.length,c.output.tears.length);
  for(let i=0;i<tears.length;i++)for(const [key,value] of Object.entries(c.output.tears[i])){
    // Preserve the old prepared-factory evidence; +820 was mislabeled heightOffset.
    const actual=tears[i][key==='heightOffset'?'range':key];
    // IEEE signed zero does not change a trajectory; every nonzero float is exact.
    if(typeof value==='number')assert.equal(actual===0?0:actual,value===0?0:value,`${i}.${key}`);
    else assert.deepEqual(actual,value,`${i}.${key}`);
  }
});
