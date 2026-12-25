import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {BOMB_WORD_BITS, bombFlagWords, bombFlags} from '../bomb-flags.js';

const native=JSON.parse(fs.readFileSync(new URL('../qa/event-items/bomb-flags-words.json',import.meta.url),'utf8'));

test('old masks remain archival; 0x780560 actually queries fourteen fixed items and Nancy',()=>{
  assert.deepEqual([...Object.keys(BOMB_WORD_BITS).map(Number),563].sort((a,b)=>a-b),Object.keys(native.words).map(Number).sort((a,b)=>a-b));
  assert.deepEqual(BOMB_WORD_BITS[353],[0,8192,0,0]);assert.deepEqual(BOMB_WORD_BITS[367],[0,131104,0,0]);
  assert.equal(BOMB_WORD_BITS[563],undefined);assert.throws(()=>bombFlagWords({563:1}),/RNG/);
});
test('the flag word is four dwords and every item sets at least one bit',()=>{
  for(const id of Object.keys(BOMB_WORD_BITS)){
    assert.equal(BOMB_WORD_BITS[id].length,4,`${id} has four words`);
    assert.ok(BOMB_WORD_BITS[id].some(w=>w!==0),`${id} sets a bit`);
  }
});

test('an empty inventory yields four zero words and unknown items are ignored',()=>{
  assert.deepEqual(bombFlagWords({}),[0,0,0,0]);
  assert.deepEqual(bombFlagWords({1:1,2:1}),[0,0,0,0]);
  assert.deepEqual(bombFlags({}),[]);
});

test('two items OR word by word',()=>{
  const a=BOMB_WORD_BITS[432], b=BOMB_WORD_BITS[517];
  const out=bombFlagWords({432:1,517:1});
  for(let i=0;i<4;i++)assert.equal(out[i],(a[i]|b[i])>>>0,`word ${i}`);
});

test('a zero or negative count does not count as held',()=>{
  assert.deepEqual(bombFlagWords({432:0}),[0,0,0,0]);
  assert.deepEqual(bombFlagWords({432:-1}),[0,0,0,0]);
  assert.deepEqual(bombFlags({432:0}),[]);
});

test('items on different words no longer share a bit',()=>{
  assert.notDeepEqual(BOMB_WORD_BITS[140],BOMB_WORD_BITS[366],'140 and 366 live on different words');
  assert.deepEqual(bombFlags({140:1,366:1}),[140,366]);
});
