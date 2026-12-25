import test from 'node:test';
import assert from 'node:assert/strict';
import {verifyNuggets} from '../scripts/verify-nugget-resource.mjs';
import {touchNuggetBranch,refillNuggetQueue,emitNuggetSpell,useNuggetInputBranch} from '../native-nugget-resource.js';
test('native nugget samples, same-owner factory joins and eleven spell requests',()=>{
 const r=verifyNuggets();
 assert.deepEqual([r.credit,r.contact,r.refill,r.input,r.getterCases,r.spawnAndSpend,r.specialSpellPaths],[504,315,90,288,28,42,64]);
 assert.deepEqual(r.specialOwnerByItem,{131:3,271:3,362:3});assert.equal(r.joinedTouchAndSpend,27);assert.equal(r.playableAdded,0);
});
test('queue with a reserved result does not consume or require a newly seeded RNG',()=>{
 const s={seed:0,queue:[1,9,0,10,3,4],reserve:[6],shifts:[4,3,17]};
 refillNuggetQueue(s);assert.deepEqual(s.queue,[1,9,6,10,3,4]);assert.equal(s.seed,0);
 s.queue[1]=0;assert.throws(()=>refillNuggetQueue(s),/zero RNG seed/);
});
test('unrelated pickup rejected; extended cap belongs to roster not just collecting player',()=>{
 const s={mana:8,hud:2,hudParam:71};
 assert.equal(touchNuggetBranch(s,40,1,[]),false);assert.equal(s.mana,8);
 touchNuggetBranch(s,42,1,[[0,0,0],[1,25,1]]);assert.equal(s.mana,9);
 touchNuggetBranch(s,42,1,[[0,0,0],[0,25,1]]);assert.deepEqual(s,{mana:12,hud:2,hudParam:71});
});
test('failed input or empty resource never dispatches, shifts or renews; ordinary roles fall through',()=>{
 const s={mana:0,queue:[7,6,5,4,3,2],reserve:[1],actionFlags:0,seed:37,shifts:[4,3,17]};
 const c={role:25,enabled:true,lock:0,flag800:false,pressed:true},die=()=>assert.fail('unexpected spell');
 for(const role of [0,40])useNuggetInputBranch(s,{...c,role},[],die);
 assert.equal(s.actionFlags,0);useNuggetInputBranch(s,c,[],die);
 assert.equal(s.actionFlags,1);assert.deepEqual(s.queue,[7,6,5,4,3,2]);assert.deepEqual(s.reserve,[1]);
});
test('spell 8 produces sound before global draw; spell 11 never consults RNG or spawns a body',()=>{
 const run=id=>{const events=[];emitNuggetSpell({},id,{globalNext(){events.push('rng');return 3}},name=>events.push(name));return events;};
 assert.deepEqual(run(8),['sound','sound','rng','entity','effectFields','ownerRef','init']);
 assert.deepEqual(run(11),['sound','clear930550','apply930220','notify7abd90','notify7a6300']);
 assert.throws(()=>run(12),/Unknown/);
});

