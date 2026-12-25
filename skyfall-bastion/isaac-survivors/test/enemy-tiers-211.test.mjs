import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {ENEMIES} from '../content.js';
import {ENCOUNTER_FLOORS,enemyPool} from '../encounters.js';
const qa=JSON.parse(fs.readFileSync(new URL('../qa/enemy-tier-audit.json',import.meta.url)));
test('floor audit reports real configured unlocks instead of obsolete time windows',()=>{
 assert.equal(qa.schema,'enemy-tier-audit@3');assert.deepEqual(qa.tiers.map(t=>t.floor),[1,2,3,5,7,9]);assert.deepEqual(qa.invalid,[]);
 for(const t of qa.tiers){assert.ok(t.kinds.length);assert.equal(t.totalEligible,enemyPool(t.floor).length);assert.deepEqual(t.kinds,Object.keys(ENEMIES).filter(k=>!ENEMIES[k].boss&&ENEMIES[k].unlockFloor===t.floor));}
});
test('each unlock band increases variety and is explicitly a demo design',()=>{
 for(let i=1;i<ENCOUNTER_FLOORS.length;i++)assert.ok(enemyPool(ENCOUNTER_FLOORS[i]).length>enemyPool(ENCOUNTER_FLOORS[i-1]).length);
 assert.match(qa.reading,/demo balance rules, not native values/);
});
