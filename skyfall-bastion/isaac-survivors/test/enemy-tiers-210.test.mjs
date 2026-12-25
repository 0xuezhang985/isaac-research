import test from 'node:test';
import assert from 'node:assert/strict';
import {ENEMIES} from '../content.js';
import {enemyPool} from '../encounters.js';
test('60 HP heavy variants cannot enter foundation or cave encounters',()=>{
 for(const k of ['vessel','blueConjoinedFatty']){assert.equal(ENEMIES[k].hp,60);assert.equal(ENEMIES[k].unlockFloor,5);assert.ok(!enemyPool(4).includes(k));assert.ok(enemyPool(5).includes(k));}
});
test('opening roster has no high-health or advanced forms',()=>{assert.ok(enemyPool(1).every(k=>ENEMIES[k].hp<=10));assert.ok(enemyPool(2).every(k=>ENEMIES[k].hp<=25));});
