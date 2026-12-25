import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {activeChargeInfo,ACTIVE_COOLDOWNS,advanceActiveCooldown} from '../active-items.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const fresh=(hero='magdalene')=>new Game(data,42,hero,null,{spawning:{rate:0,cap:100}});

test('the prior switch experiment is retained as a historical report',()=>{const dry=JSON.parse(fs.readFileSync(new URL('../qa/active-charge-switch-dryrun.json',import.meta.url)));assert.equal(dry.brokenTests.length,6);assert.match(dry.result,/reverted/);});
test('the current survivor mode uses game time rather than the old charge-only experiment',()=>{const g=fresh();g.useActive();assert.equal(g.useActive(),false);advanceActiveCooldown(g.activeSlot,40);assert.equal(g.useActive(),true);});
