import assert from 'node:assert/strict';
import test from 'node:test';
import fs from 'node:fs';
import {gunzipSync} from 'node:zlib';
import {specialCoinContact,stickyCoinUnlocks,goldCoinSuccessor} from '../native-special-coin.js';
const read=p=>fs.readFileSync(new URL('../qa/reward-family-batch/'+p,import.meta.url));
const fixture=JSON.parse(gunzipSync(read('special-coins.json.gz'))),rows=fixture.rows;
const V=new DataView(new ArrayBuffer(4)),bits=v=>(V.setFloat32(0,v),V.getUint32(0)),names=fixture.layout.split(' ');
const unpack=row=>Object.fromEntries(names.map((k,i)=>[k,row[i]]));
const sound=(id,v=1)=>[id,bits(v),2,bits(1)];
test('each complete prepared original coin contact returns and matches the projected outcome',()=>{
 assert.equal(rows.length,53);assert.equal(fixture.pe,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.equal(new Set(rows.map(r=>JSON.stringify(r.q))).size,rows.length);
 for(const r of rows){const [subtype,seed,generation,wallet,luckyPennies]=r.q,m=specialCoinContact({subtype,seed,generation,wallet,luckyPennies}),s=unpack(r.steps[1]);
 assert.deepEqual([s.wallet,s.luckyPennies,s.anim,s.touch,s.removed,s.sounds],[m.wallet,m.luckyPennies,m.animation,m.touch,m.removed,m.sounds.map(id=>sound(id))]);
 assert.deepEqual(s.action,['returned',1,m.sounds]);assert.equal(s.collision,m.removed?0:4);
 if(subtype!==6){
  assert.equal(r.steps.length,16);
  for(let i=0;i<=14;i++){const s=unpack(r.steps[1+i]);assert.deepEqual([s.wallet,s.visible,s.playing,s.frameBits,s.anim],[m.wallet,i<14,i<14,bits(Math.min(i,13)),'Collect']);}
 }}
});
test('lucky: full wallet still grants luck, original lookup order, cache, pose and audio',()=>{
 const lucky=rows.filter(r=>r.q[0]===5);assert.equal(lucky.length,9);
 for(const r of lucky){const s=unpack(r.steps[1]);assert.equal(s.pending,0);
 assert.deepEqual(r.calls,['0x7b2200','0x763570','0x7abd30']);assert.deepEqual(r.poses,['Happy']);
 assert.deepEqual(r.lookups,['#LUCKY_PENNY_DESCRIPTION','#LUCKY_PENNY_NAME']);assert.deepEqual(r.display,[[r.lookups[1],r.lookups[0]]]);}
 const cache=JSON.parse(read('interaction.json')).cache;
 for(const [money,raw,pre,after,cached,pending,action] of cache){assert.equal(pre,0);assert.equal(after,raw+1);assert.equal(cached,bits(after));assert.equal(pending,0);assert.deepEqual(action,['returned',1,[268,200]]);}assert.equal(cache.length,3);
});
test('sticky: 12 step Touched, paired sound requests at differing volume, receiver mutates even when returning false',()=>{
 const sticky=rows.filter(r=>r.q[0]===6);assert.equal(sticky.length,14);
 for(const r of sticky){const s=r.steps.map(unpack),flags=r.q[5],amount=r.q[6],unlocked=stickyCoinUnlocks(amount,flags);
 for(let i=0;i<=14;i++){const t=s[i+1];assert.equal(t.touch,Math.max(0,10-i));assert.equal(t.anim,i<12?'Touched':'Idle');assert.equal(t.frameBits,bits(i<12?i:i-12));assert.equal(t.wallet,49);assert.deepEqual(t.sounds,i===1?[sound(231),sound(231,.5)]:[]);}
 assert.deepEqual(s[16].action,['returned',0,24]);assert.equal(s[16].subtype,unlocked?2:6);assert.equal(s[17].wallet,unlocked?54:49);
 assert.deepEqual(s[17].sounds,unlocked?[sound(232)]:[]);assert.equal(s[17].anim,unlocked?'Collect':'Touched');
 }
});
test('gold: original float bits, exact parent and child RNG, distinct registered child and Reappear update chain',()=>{
 const gold=rows.filter(r=>r.q[0]===7);assert.equal(gold.length,30);let spawn=0;
 for(const r of gold){const [,seed,count]=r.q,g=goldCoinSuccessor(seed,count),s=unpack(r.steps[1]);
 assert.deepEqual(r.chance,[bits(g.chance),bits(g.roll),g.drawn]);assert.equal(s.rng,g.seed);
 assert.equal(!!r.child,!!g.child);if(!g.child){assert.equal(r.factory,null);assert.equal(r.post,null);continue;}
 spawn++;const [type,variant,subtype,childSeed,pos,velocity,owner,depth]=r.factory;
 assert.deepEqual([type,variant,subtype,childSeed,velocity,owner,depth],[5,20,7,g.child.seed,{x:0,y:0},0,1]);
 assert.deepEqual(r.post,[g.child.generation,'Reappear',0]);assert.deepEqual(r.child.pos,pos);assert.equal(r.child.seed,childSeed);assert.equal(r.child.registered,true);assert.equal(r.child.steps.length,29);
 for(const [i,row] of r.child.steps.entries()){const c=unpack(row);assert.equal(c.generation,g.child.generation);assert.equal(c.rng,childSeed);
 assert.deepEqual([c.anim,c.frameBits,c.playing,c.collision,c.wait,c.visible],[i<24?'Reappear':'Idle',bits(i<24?i:i-24),true,4,0,true]);assert.deepEqual(c.sounds,i===16?[sound(198)]:[]);}
 }assert.equal(spawn,21);assert.ok(gold.some(r=>bits(Math.fround(r.chance[2])*2**-32)!==r.chance[1]));assert.ok(gold.some(r=>!!r.child!== (goldCoinSuccessor(r.q[1],r.q[2]).roll<.98)));
 assert.throws(()=>goldCoinSuccessor(0,0),RangeError);assert.throws(()=>specialCoinContact({subtype:1,wallet:0,luckyPennies:0}),RangeError);
});
test('re-touch resets the sticky timer but not an active Touched track, and direct contact works during gold Reappear',()=>{
 const d=JSON.parse(read('interaction.json')),obj=a=>Object.fromEntries(d.layout.map((k,i)=>[k,a[i]]));assert.equal(d.rows.length,13);
 for(const r of d.rows){const b=obj(r.before),s=obj(r.after);
 if(r.sub===6){const a=obj(r.again),end=obj(r.end);assert.deepEqual([a.anim,a.touch,a.frame,a.wallet],['Touched',10,b.anim==='Touched'?b.frame:0,0]);assert.deepEqual(r.hit,['returned',0,24]);assert.deepEqual([s.sub,s.touch,s.anim,s.frame],[2,0,'Idle',0]);assert.deepEqual([end.wallet,end.anim,end.removed],[5,'Collect',true]);}
 else {assert.equal(b.anim,r.t<24?'Reappear':'Idle');assert.equal(b.coll,4);assert.deepEqual(r.action,['returned',1,[234]]);assert.deepEqual([s.wallet,s.anim,s.removed],[1,'Collect',true]);}
 }
});
