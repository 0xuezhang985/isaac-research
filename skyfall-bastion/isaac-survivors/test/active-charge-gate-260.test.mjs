import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {activeChargeInfo,ACTIVE_COOLDOWNS,advanceActiveCooldown} from '../active-items.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const fresh=(hero='magdalene')=>new Game(data,42,hero,null,{spawning:{rate:0,cap:100}});

test('timed uses are repeatable without clearing or entering rooms',()=>{
 const g=fresh();for(let i=0;i<6;i++){assert.equal(g.useActive(),true);assert.equal(g.useActive(),false);advanceActiveCooldown(g.activeSlot,40);}
 assert.equal(g.activeCharges,4);assert.equal(g.useActive(),true);
});
test('room entry does not advance remaining cooldown or its display segments',()=>{
 const g=fresh();g.useActive();advanceActiveCooldown(g.activeSlot,10);const r=g.rooms[1];
 g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();assert.equal(g.activeSlot.remaining,30);assert.equal(g.activeCharges,1);assert.equal(g.useActive(),false);
});
test('zero native charge metadata does not disable timed actives',()=>{
 const g=fresh('isaac');g.addItem(40);assert.equal(activeChargeInfo(40).maxcharges,0);
 assert.equal(g.useActive(),true);assert.equal(g.useActive(),false);
});
