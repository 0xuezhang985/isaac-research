import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {activeChargeInfo,ACTIVE_COOLDOWNS,advanceActiveCooldown} from '../active-items.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const fresh=(hero='magdalene')=>new Game(data,42,hero,null,{spawning:{rate:0,cap:100}});
import {ACTIVE_EFFECTS} from '../active-effects.js';
test('every shipped active obeys its timed cooldown, including native charged items',()=>{
 for(const id of Object.keys(ACTIVE_EFFECTS).map(Number)){
  assert.ok(ACTIVE_COOLDOWNS[id]>0,String(id));const g=fresh('isaac');g.player.hp=g.stats.maxHp;g.addItem(id);
  assert.equal(g.useActive(),true,'first use '+id);assert.equal(g.useActive(),false,'cooldown '+id);
  advanceActiveCooldown(g.activeSlot,g.activeSlot.cooldown);assert.equal(g.useActive(),true,'recharged '+id);
 }
});
