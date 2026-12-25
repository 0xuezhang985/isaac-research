import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {createNativeItemQueries} from '../native-item-queries.js';
import {replayCollectibleCountFixture} from '../scripts/native-collectible-count-fixture.js';
const root=new URL('../',import.meta.url),read=p=>fs.readFileSync(new URL(p,root)),digest=p=>crypto.createHash('sha256').update(read(p)).digest('hex');
const e=JSON.parse(read('qa/native-collectible-count-evidence.json'));
const base=()=>{const q=structuredClone(e.cases.find(r=>r.label==='borrow add subtract and signed clamp').input);q.players[0].counts=[];return q;};
test('quantity evidence is original complete functions and exact static data, no query stubs',()=>{
  assert.equal(e.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(e.generatorSha256,digest('scripts/verify-native-collectible-count.py'));assert.equal(e.harnessSha256,digest('scripts/native_query_harness.py'));
  for(const [name,hash] of Object.entries(e.dependencySha256))assert.equal(hash,digest(`scripts/${name}`));
  assert.ok(e.helperCounts.collectibleCount>1000);assert.ok(e.helperCounts.temporaryCollectibleCount>100);assert.ok(e.helperCounts.countOwner>0);
  assert.ok(e.dataReadGuard.startsWith('Exact'));assert.ok(e.cases.every(r=>r.trace.length===0));
  assert.equal(e.snippets.find(s=>s.name==='collectibleCount').endExclusive,'0x7710c8');
  assert.equal(e.constants.find(c=>c.address==='0x7710c8').bytes.length,206*2);
});
for(const [i,row] of e.cases.entries())test(`native collectible quantity ${i+1}: ${row.label}`,()=>assert.deepEqual(replayCollectibleCountFixture(row),{native:row.native,trace:row.trace}));
test('quantity counts all nonzero active slots before ignore; type 3 raw counts are not physical quantity',()=>{
  const q=base(),p=q.players[0];q.configs.find(c=>c.id===302).type=3;p.counts=[{id:302,value:99}];p.activeItems=[302,302,302,0];
  const a=createNativeItemQueries(q);assert.equal(a.collectibleCount(0,302,true),3);assert.equal(a.hasCollectible(0,302,true),true);
  assert.equal(a.collectibleCount(0,0,true),0);
});
test('quantity body filter is not gated by field26614 unlike HasCollectible',()=>{
  const q=base();q.game.field26614=20;q.players[0].flag20a9=true;q.players[0].counts=[{id:302,value:2}];const a=createNativeItemQueries(q);
  assert.equal(a.hasCollectible(0,302),true);assert.equal(a.collectibleCount(0,302),0);assert.equal(a.collectibleCount(0,302,true),0);
});
test('field2028 bit64 grants quantity to 108 but presence to 182',()=>{
  const q=base();for(const id of [108,182])q.configs.push({id,itemId:id,type:1,tagsLo:0,tagsHi:0});q.players[0].field2028=64;const a=createNativeItemQueries(q);
  assert.equal(a.collectibleCount(0,108),1);assert.equal(a.hasCollectible(0,108),false);assert.equal(a.collectibleCount(0,182),0);assert.equal(a.hasCollectible(0,182),true);
});
test('effect count is first matching count4, not number of rows or count8; negative values remain signed',()=>{
  const q=base(),p=q.players[0];p.effects=[{type:2,id:118,count:91},{type:4,id:118,count:-3,count8:987},{type:1,id:118,count:8}];const a=createNativeItemQueries(q);
  assert.equal(a.temporaryCollectibleCount(0,118),-3);assert.equal(a.collectibleCount(0,118),-3);assert.equal(a.hasCollectible(0,118),true);
  p.effectsDisabled=true;assert.equal(createNativeItemQueries(q).temporaryCollectibleCount(0,118),0);
});
test('quantity queries require explicit length, used body mask and count fields rather than defaulting them',()=>{
  const q=base();delete q.players[0].inventoryLength;assert.throws(()=>createNativeItemQueries(q).collectibleCount(0,302),/inventoryLength/);
  q.players[0].inventoryLength=1024;q.players[0].counts=[{id:412,value:1}];delete q.players[0].bodyItems1938;assert.throws(()=>createNativeItemQueries(q).collectibleCount(0,270),/bodyItems1938/);
  q.players[0].effects=[{type:1,id:118}];assert.throws(()=>createNativeItemQueries(q).temporaryCollectibleCount(0,118),/effect count/);
});
test('bounds precede redirection and malformed recursive graphs reject without implicit fallback',()=>{
  const q=base(),p=q.players[0];p.variant=1;p.parentIndex=0;p.inventoryLength=0;
  assert.equal(createNativeItemQueries(q).collectibleCount(0,302),0);p.inventoryLength=1024;assert.throws(()=>createNativeItemQueries(q).collectibleCount(0,302),/Cyclic/);
  p.variant=0;p.parentIndex=null;p.flag170=true;p.otherIndex=0;q.configs.find(c=>c.id===302).tagsLo=0x40000000;
  assert.throws(()=>createNativeItemQueries(q).collectibleCount(0,302),/Cyclic/);
});
test('undefined original config dereferences reject, not substituted metadata',()=>{
  for(const flag of ['flag20a9','flag202c']){const q=base();q.configs=q.configs.filter(c=>c.id!==302);q.players[0][flag]=true;assert.throws(()=>createNativeItemQueries(q).collectibleCount(0,302),/requires item config/);}
});
test('quantity snapshots are immutable and int32 additions wrap rather than saturate',()=>{
  const q=base();q.players[0].counts=[{id:302,value:2147483647}];q.players[0].activeItems[0]=302;const before=JSON.stringify(q),a=createNativeItemQueries(q);
  assert.equal(a.collectibleCount(0,302),-2147483648);assert.equal(JSON.stringify(q),before);q.players[0].counts=[];assert.equal(a.collectibleCount(0,302),-2147483648);assert.equal(createNativeItemQueries(q).collectibleCount(0,302),1);
});
test('query ID and config itemId have separate roles; 118 special and eligible effect counts can both apply',()=>{
  const q=base();q.configs.find(c=>c.id===118).itemId=29;q.players[0].effects=[{type:1,id:118,count:3}];
  assert.equal(createNativeItemQueries(q).collectibleCount(0,118),6);
  q.configs.find(c=>c.id===118).type=2;assert.equal(createNativeItemQueries(q).collectibleCount(0,118),3);
});
