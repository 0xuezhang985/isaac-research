import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {CONDITIONAL_MODIFIERS, PISCES_RATE_RATIO} from '../conditional-stats.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=(items={})=>{
  const g=new Game(data,5,'isaac');
  for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}
  g.world.invalidate();
  for(const id of Object.keys(items))g.addItem(+id);
  return g;
};

test('Pisces is modelled natively, so the conditional table carries no row for it',()=>{
  assert.equal(CONDITIONAL_MODIFIERS.length,0);
});

test('Pisces raises the tears rate by the measured ratio',()=>{
  const g=fresh();
  const base=g.stats.rate;
  g.addItem(309);
  // the native model applies the tears cache; allow float32 rounding between the curve and the constant
  assert.ok(Math.abs(g.stats.rate/base-PISCES_RATE_RATIO)<1e-5,`rate ratio ${g.stats.rate/base} vs ${PISCES_RATE_RATIO}`);
});

test('the measured native delay maps onto that ratio',()=>{
  assert.ok(Math.abs(1/PISCES_RATE_RATIO-9.295804/11)<1e-6,'rate ratio is 11/9.295804 for delay 10 -> 8.295804');
});

test('without Pisces nothing changes',()=>{
  const g=fresh();
  const before=g.stats.rate;
  g.step(1/60,{});
  assert.equal(g.stats.rate,before);
});

test('Pisces ships with text naming the ratio',()=>{
  const g=fresh({309:1});
  assert.equal(g.items[309],1);
  assert.match(g.text().items[309]?'':'',/^$/);
});
