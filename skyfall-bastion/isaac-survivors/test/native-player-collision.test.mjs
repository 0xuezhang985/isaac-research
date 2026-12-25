import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {replayCollisionFixture} from '../scripts/native-player-collision-fixture.js';
import {nativePlayerCollideWithGrid,nativeCanCrushGrid,nativeBridgePit} from '../native-player-collision.js';
const root=new URL('../',import.meta.url),e=JSON.parse(fs.readFileSync(new URL('qa/native-player-collision-evidence.json',root),'utf8'));
test('full collision evidence pins PE, helper bytes and visible external boundaries',()=>{
  assert.equal(e.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.equal(e.totalCases,1536);
  assert.equal(e.generatorSha256,crypto.createHash('sha256').update(fs.readFileSync(new URL('scripts/verify-native-player-collision.py',root))).digest('hex'));
  for(const name of ['collision','query','clamp','rectangles','index','sqrt','temporary','crush','transformation','bridge'])assert.ok(e.helperCounts[name]>0,name);
  assert.match(e.scope,/NOT recovered game implementations/);assert.equal(e.syntheticBoundaries.length,4);
});
for(const [i,row] of e.cases.entries())test(`full native collision ${i+1}: ${row.mode} / ${row.label}`,()=>assert.deepEqual(replayCollisionFixture(row),row.native));
test('ordinary rock collision cannot hide a missing HasCollectible implementation',()=>{
  const q=structuredClone(e.cases.find(r=>r.label==='grid-type-class'&&r.input.grid[0].entity.type===2&&r.input.grid[0].entity.collisionClass===3&&!r.input.queryOnly).input);
  assert.throws(()=>nativePlayerCollideWithGrid(q,{}),/requires hasCollectible/);
  assert.throws(()=>nativePlayerCollideWithGrid(q,{hasCollectible:()=>false}),/requires dynamicCollectible/);
  assert.throws(()=>nativePlayerCollideWithGrid(q,{hasCollectible:()=>0}),/must return boolean/);
});
test('temporary-effect short circuit does not query missing inventory or random-provider hooks',()=>{
  const q=structuredClone(e.cases[0].input);q.player.effects=[{type:1,id:0x53}];assert.equal(nativeCanCrushGrid(q,{}),true);
  q.player.effects=[{type:0,id:0x53}];assert.throws(()=>nativeCanCrushGrid(q,{}),/requires hasCollectible/);
});
test('pit topology never invents refresh behavior for a newly bridged pit',()=>{
  const q=structuredClone(e.cases.find(r=>r.label==='pit-topology').input);
  assert.throws(()=>nativeBridgePit(q,q.grid[0].entity,q.grid[1].entity,{}),/requires refreshPit/);
});
test('query-only collision avoids every external lifecycle dependency',()=>{
  const q=structuredClone(e.cases.find(r=>r.label==='grid-type-class'&&r.input.queryOnly&&r.input.grid[0].entity.collisionClass===3).input);
  assert.doesNotThrow(()=>nativePlayerCollideWithGrid(q,{}));
});
test('all differential cases leave their original supplied snapshot unchanged',()=>{
  for(const row of e.cases){const before=JSON.stringify(row);replayCollisionFixture(row);assert.equal(JSON.stringify(row),before);}
});
test('unsupported classes and malformed collision samples are rejected',()=>{
  const q=structuredClone(e.cases[0].input);
  for(const collisionClass of [1,2,4,6])assert.throws(()=>nativePlayerCollideWithGrid({...q,collisionClass},{}),/Unsupported/);
  for(const points of [new Array(1),[{x:NaN,y:0}],[{x:65,y:0}]])assert.throws(()=>nativePlayerCollideWithGrid({...q,points},{}));
});
