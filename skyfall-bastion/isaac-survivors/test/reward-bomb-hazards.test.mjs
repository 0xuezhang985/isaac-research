import test from 'node:test';
import assert from 'node:assert/strict';
import {verifyBombHazards} from '../scripts/verify-reward-bomb-hazards.mjs';
import {initRewardBomb,rewardBombConversion,stepRewardBombFuse} from '../native-reward-bomb.js';
test('all reward hazard variants, source joins and native negative controls',()=>assert.equal(verifyBombHazards().runtimeIntegrated,true));
test('reject invalid body seeds; golden pickup is not the golden hazard',()=>{
 for(const seed of [0,-1,1.1,2**32])assert.throws(()=>initRewardBomb(18,seed),RangeError);
 assert.equal(rewardBombConversion(40,4),null);assert.equal(rewardBombConversion(42,1),null);
 assert.throws(()=>stepRewardBombFuse(initRewardBomb(17,1)),RangeError);
});
