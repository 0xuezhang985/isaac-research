import test from 'node:test';
import assert from 'node:assert/strict';
import {ENEMIES} from '../content.js';
import {enemyPool,SUMMON_ONLY} from '../encounters.js';
test('ordinary waves contain only shipped nonboss kinds, without duplicate variants',()=>{
 for(const f of [1,2,3,5,7,9,999]){const pool=enemyPool(f);assert.equal(new Set(pool).size,pool.length);for(const k of pool)assert.ok(ENEMIES[k]&&!ENEMIES[k].boss);}
});
test('summoned body parts and eggs cannot be rolled as standalone waves',()=>{
 const pool=enemyPool(999);for(const k of SUMMON_ONLY)assert.ok(!pool.includes(k),k);
});
test('deep families do not leak into the opening chapters',()=>{
 for(const k of ['chubber','cyclopia','begotten','imp','grub','homunculus','conjoinedSpitty','gurgling','oneTooth']){assert.ok(!enemyPool(2).includes(k),k);assert.ok(enemyPool(9).includes(k));}
});
