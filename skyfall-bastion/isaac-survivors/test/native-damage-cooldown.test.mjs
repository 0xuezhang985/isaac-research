import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeDamageCooldown,nativeDamageCooldownTick,nativeDamageGate} from '../native-damage.js';
const e=JSON.parse(fs.readFileSync(new URL('../qa/native-damage-cooldown-evidence.json',import.meta.url),'utf8'));
for(const [i,r] of e.cooldowns.entries())test(`raw cooldown numeric tail ${i}`,()=>{assert.equal(nativeDamageCooldown(r.input.units,r.input),r.native);assert.equal(r.clearedHighFlag16,true);});
for(const [i,t] of e.traces.entries())test(`raw writer/tick/gate trajectory ${i}`,()=>{let count=nativeDamageCooldown(t.input.units,t.input);assert.equal(count,t.initial);for(let step=0;step<=t.initial+1;step++){const s=t.samples.find(s=>s.step===step);if(s){assert.equal(count,s.counter);assert.equal(nativeDamageGate({counter:count,amount:1}),s.acceptsOrdinaryHit);}count=nativeDamageCooldownTick(count);}});
test('unsupported multiplier inputs fail rather than imply full trinket coverage',()=>{for(const n of [-1,.5,5,NaN])assert.throws(()=>nativeDamageCooldown(1,{blindRageMultiplier:n}),RangeError);});
