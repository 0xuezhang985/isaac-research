import test from 'node:test';
import assert from 'node:assert/strict';
import {nativeCardPick,nativePillColor,nativeTrinketDraw,eligiblePocketRows,eligibleOrdinaryTrinkets} from "file:///F:/xuhuohua/isaac-re-batch-machinetransactions-proof01/candidate/stage/native-pocket-pools.js";
import {verify} from "file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/scripts/verify-pocket-pools.mjs";
test('two native producers and all 28 true Rune Bag requests; no gated item promoted',()=>{
 const r=verify();assert.deepEqual([r.producers,r.emitted,r.allRuneIds.length,r.trinketCalls,r.trinketModeCases],[1684,438,28,1640,248]);
 assert.ok(r.refills>4&&r.scanFallbacks>0);assert.deepEqual(r.playableAdded,[]);assert.ok(new Set(r.allRuneIds).size===28);
});
test('zero seed and absent pool are errors; rune-only acquisition never falls back to a playable tarot',()=>{
 const opts={special:0,rune:0xffffffff,suit:0,objects:true,role:0};
 assert.equal(nativeCardPick(91,[[1,0],[55,2]],opts),55);
 assert.throws(()=>nativeCardPick(91,[],{...opts,rune:0}));assert.throws(()=>nativeCardPick(0,[],opts));assert.throws(()=>nativePillColor(0,{gold:false,horse:false}));
 assert.throws(()=>nativeCardPick(1,[[2,0],[1,0]],opts));
});
test('eligibility distinguishes raw slot ID, achievement, mode, character restrictions and unmodeled challenge',()=>{
 const rows=[[1,0,-1,1],[10,0,-1,0],[46,3,10,1],[55,2,-1,1],[56,5,-2,1]],u=()=>true;
 assert.deepEqual(eligiblePocketRows(rows,{unlocked:u,greedMode:2,role:19}),[[1,0],[55,2]]);
 assert.deepEqual([...eligibleOrdinaryTrinkets([[122,360,0],[145,-1,0],[189,-1,0x20000]],{greedMode:2,unlocked:u})],[122]);
 assert.throws(()=>eligibleOrdinaryTrinkets([],{greedMode:0,unlocked:u,challenge:41}));
});
test('preview preserves RNG and availability, empty remaining inventory refills from eligibility, gold requires unlock',()=>{
 const make=()=>({seed:17,shifts:[5,9,7],size:190,eligible:new Set([82,100]),available:new Set()});
 const pool=make(),p=nativeTrinketDraw(pool,{peek:true});assert.equal(pool.seed,17);assert.equal(pool.available.size,2);
 assert.deepEqual(nativeTrinketDraw(pool,{forceGold:true}),p);assert.equal(pool.available.size,1);assert.ok(!pool.available.has(p.id));
 assert.equal(nativeTrinketDraw(make(),{gold:true,forceGold:true}).id,p.id|32768);
});
