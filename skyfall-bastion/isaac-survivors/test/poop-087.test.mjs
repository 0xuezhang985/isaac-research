import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {poopState} from '../poop-state.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));

test('the poop actor carries Appear and State1..State5',()=>{
  const anims=Object.keys(data.actors.poop.animations);
  for(const n of ['Appear','State1','State2','State3','State4','State5'])assert.ok(anims.includes(n),`poop has ${n}`);
});

test('every state the helper returns exists on the actor',()=>{
  const anims=data.actors.poop.animations;
  for(const age of [0,0.1,0.3])for(const life of [20,17,13,9,5,1,0]){
    const s=poopState({poopAge:age,life,poopMax:20});
    assert.ok(anims[s],`${s} exists`);
  }
});

test('a fresh drop appears, then the state advances as it breaks down',()=>{
  assert.equal(poopState({poopAge:0,life:20,poopMax:20}),'Appear');
  assert.equal(poopState({poopAge:1,life:20,poopMax:20}),'State1');
  assert.equal(poopState({poopAge:1,life:0.2,poopMax:20}),'State5');
});

test('the state never regresses as life drains',()=>{
  let prev=0;
  for(let life=20;life>=0;life-=0.5){
    const n=Number(poopState({poopAge:1,life,poopMax:20}).replace('State',''));
    assert.ok(n>=prev,`state does not go backwards at life ${life}`);
    prev=n;
  }
});
