import {test} from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {pyromaniacResponse,nativeDamageGate,nativeDamageCooldownBase,nativeDamageCooldownTick} from '../native-damage.js';
import {hurtOrdinaryHealth} from '../native-health.js';
const e=JSON.parse(fs.readFileSync(new URL('../qa/native-damage-state-evidence.json',import.meta.url),'utf8'));
for(const [i,r] of e.pyromaniac.entries())test(`native Pyromaniac ${i}`,()=>assert.deepEqual(pyromaniacResponse(r.input,r.input.flags,r.input.owned),r.native));
for(const [i,r] of e.gates.entries())test(`native acceptance gate ${i}`,()=>assert.equal(nativeDamageGate(r.input),r.native));
for(const [i,r] of e.pools.entries())test(`native ordinary pool ${i}`,()=>assert.deepEqual(hurtOrdinaryHealth(r.input,r.input.amount,{preferRed:r.input.preferRed}),r.native));
for(const [i,r] of e.cooldown.entries())test(`native base cooldown ${i}`,()=>assert.equal(nativeDamageCooldownBase(r.input.units,r.input.mode),r.native));
for(const [i,r] of e.ticks.entries())test(`native cooldown decrement ${i}`,()=>assert.equal(nativeDamageCooldownTick(r.input),r.native));
test('reject invalid prepared state rather than silently accepting it',()=>{
  assert.throws(()=>nativeDamageGate({counter:.5,amount:1}),RangeError);
  assert.throws(()=>nativeDamageGate({counter:0,amount:NaN}),RangeError);
  assert.throws(()=>nativeDamageCooldownBase(-1),RangeError);
  assert.throws(()=>nativeDamageCooldownTick(Infinity),RangeError);
  assert.throws(()=>pyromaniacResponse({maxRed:6,red:2,soul:0,blackMask:0},-1,true),RangeError);
});
