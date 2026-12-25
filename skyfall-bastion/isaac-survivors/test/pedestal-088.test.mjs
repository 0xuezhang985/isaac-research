import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {pedestalState} from '../pedestal-state.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));

test('the pedestal actor carries every state the helper can return',()=>{
  const anims=Object.keys(data.actors.pedestal.animations);
  for(const n of ['Idle','ShopIdle','PlayerPickup','PlayerPickupSparkle'])assert.ok(anims.includes(n),`pedestal has ${n}`);
});

test('a shop pedestal idles differently from a treasure pedestal',()=>{
  const item={x:0,y:0},player={x:200,y:0};
  assert.equal(pedestalState({room:{kind:'shop'},item,player}),'ShopIdle');
  assert.equal(pedestalState({room:{kind:'treasure'},item,player}),'Idle');
});

test('standing next to a pedestal shows the pickup pose, and actives sparkle',()=>{
  const item={x:0,y:0},near={x:10,y:0};
  assert.equal(pedestalState({room:{kind:'treasure'},item,player:near}),'PlayerPickup');
  assert.equal(pedestalState({room:{kind:'treasure'},item,player:near,active:true}),'PlayerPickupSparkle');
});

test('missing data falls back to Idle instead of throwing',()=>{
  assert.equal(pedestalState({}),'Idle');
  assert.equal(pedestalState(),'Idle');
});
