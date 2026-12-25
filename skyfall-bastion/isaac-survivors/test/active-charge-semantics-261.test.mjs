import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {activeChargeInfo,ACTIVE_COOLDOWNS,advanceActiveCooldown} from '../active-items.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const fresh=(hero='magdalene')=>new Game(data,42,hero,null,{spawning:{rate:0,cap:100}});

test('newFloor preserves a partially recharged active',()=>{const g=fresh();g.useActive();advanceActiveCooldown(g.activeSlot,10);g.floor++;g.newFloor();assert.equal(g.activeSlot.remaining,30);assert.equal(g.activeCharges,1);assert.equal(g.useActive(),false);});
test('historical native charge report remains evidence, not a current mode requirement',()=>{
 const old=JSON.parse(fs.readFileSync(new URL('../qa/active-charge-semantics.json',import.meta.url)));
 assert.ok(old.zeroChargeItems.some(i=>i.id===40));assert.match(old.nativeRule,/room is cleared/);
 const g=fresh();g.useActive();advanceActiveCooldown(g.activeSlot,40);assert.equal(g.useActive(),true);
});
