import test from 'node:test';
import assert from 'node:assert/strict';
import {virgoShieldChance, ZODIAC_SIGNS, VIRGO_SHIELD_TABLE} from '../zodiac.js';

test('the twelve signs match the table read out of the executable',()=>{
  assert.deepEqual(Object.keys(ZODIAC_SIGNS).map(Number).sort((a,b)=>a-b),
    [299,300,301,302,303,304,305,306,307,308,309,318]);
  assert.equal(ZODIAC_SIGNS[301],'cancer');
  assert.equal(ZODIAC_SIGNS[318],'gemini');
});

test('virgo chance follows the four luck bands the pseudocode branches on',()=>{
  assert.equal(virgoShieldChance(0),0.10);
  assert.equal(virgoShieldChance(3.99),0.10);
  assert.equal(virgoShieldChance(4),0.20);
  assert.equal(virgoShieldChance(6.99),0.20);
  assert.equal(virgoShieldChance(7),0.35);
  assert.equal(virgoShieldChance(9.99),0.35);
  assert.equal(virgoShieldChance(10),0.50);
  assert.equal(virgoShieldChance(40),0.50);
});

test('negative or non-finite luck falls into the lowest band instead of throwing',()=>{
  assert.equal(virgoShieldChance(-5),0.10);
  assert.equal(virgoShieldChance(Number.NaN),0.10);
});

test('the band table is ordered and covers every value once',()=>{
  for(let i=1;i<VIRGO_SHIELD_TABLE.length;i++)assert.ok(VIRGO_SHIELD_TABLE[i].below>VIRGO_SHIELD_TABLE[i-1].below);
  assert.equal(VIRGO_SHIELD_TABLE.at(-1).below,Infinity);
});
