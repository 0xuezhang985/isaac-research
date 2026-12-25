import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {activeChargeInfo,ACTIVE_COOLDOWNS,advanceActiveCooldown} from '../active-items.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const fresh=(hero='magdalene')=>new Game(data,42,hero,null,{spawning:{rate:0,cap:100}});
import {buildHudState} from '../hud.js';
test('native charge metadata only sets the number of HUD segments',()=>{
 const g=fresh();assert.equal(g.activeChargesMax,4);assert.equal(g.activeCharges,4);g.useActive();assert.equal(g.activeCharges,0);
 advanceActiveCooldown(g.activeSlot,10);assert.equal(g.activeCharges,1);assert.equal(g.useActive(),false);
});
test('changing the active immediately derives its own display maximum and cooldown',()=>{
 const g=fresh();g.useActive();g.addItem(33,22.5);assert.equal(g.activeChargesMax,activeChargeInfo(33).maxcharges);
 assert.equal(g.activeCharges,2);assert.equal(g.useActive(),false);g.addItem(40);assert.equal(g.activeChargesMax,0);assert.equal(g.useActive(),true);
});
test('HUD readiness, progress and use gating agree throughout recharge',()=>{
 const g=fresh();g.useActive();for(let i=0;i<4;i++){const h=buildHudState(g).active;assert.equal(h.ready,false);assert.equal(h.charges,i);assert.equal(h.progress,i/4);assert.equal(g.useActive(),false);advanceActiveCooldown(g.activeSlot,10);}
 assert.equal(buildHudState(g).active.ready,true);assert.equal(g.useActive(),true);
});
