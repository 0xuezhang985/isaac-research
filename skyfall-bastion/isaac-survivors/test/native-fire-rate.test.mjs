import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeFireRateCurve} from '../native-fire-rate.js';
import {replayFireRateFixture,fireRateFromBits,fireRateBits} from '../scripts/native-fire-rate-fixture.js';
const root=new URL('../',import.meta.url),read=p=>fs.readFileSync(new URL(p,root));
const e=JSON.parse(read('qa/native-fire-rate-evidence.json'));

test('evidence is hash-locked original machine code with bounded arithmetic helpers',()=>{
  assert.equal(e.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(e.generatorSha256,crypto.createHash('sha256').update(read('scripts/verify-native-fire-rate.py')).digest('hex'));
  assert.equal(e.codeBytes,338);
  assert.deepEqual(e.snippets.map(x=>[x.start,x.endExclusive]),[['0x764841','0x764945'],['0x40c780','0x40c78d'],['0x41cb70','0x41cb7d'],['0x431260','0x431268'],['0x435a50','0x435a7c']]);
  assert.deepEqual(e.constantReads,['0xbaa454','0xbaa4cc','0xbaa7a4','0xbaa85c','0xbaa8d0']);
  assert.ok(e.totalCases>=100&&e.totalCases<250);assert.equal(e.totalCases,e.cases.length);
  assert.equal(e.helperCounts.curve,e.totalCases);assert.equal(e.helperCounts.sqrt,e.totalCases);assert.equal(e.helperCounts.sqrtEntry,e.totalCases);
  assert.equal(e.helperCounts.maxPointer,e.totalCases*2);assert.equal(e.helperCounts.minPointer,e.totalCases);
  const branch=e.conditionalBranches.find(x=>x.address==='0x764856');assert.ok(branch?.taken&&branch.fallthrough);
  assert.ok(!read('game.js').toString().includes('native-fire-rate.js'),'Curve is not yet wired into gameplay');
});
for(const [i,row] of e.cases.entries())test(`native fire-rate curve ${i+1}: ${row.label}`,()=>assert.deepEqual(replayFireRateFixture(row),row.native));

test('zero, positive and negative tears preserve original nonlinear units',()=>{
  assert.deepEqual(nativeFireRateCurve({tearsT:0,field18c4:0}),{adjustedT:0,curveDelay:10,baseRate:Math.fround(30/11)});
  assert.equal(nativeFireRateCurve({tearsT:.7,field18c4:0}).curveDelay,7.7078351974487305);
  assert.equal(nativeFireRateCurve({tearsT:-.4,field18c4:0}).curveDelay,14.243078231811523);
  assert.equal(nativeFireRateCurve({tearsT:10,field18c4:0}).baseRate,5);
});
test('positive field18c4 adds one once, not once per counter unit',()=>{
  const a=nativeFireRateCurve({tearsT:.7,field18c4:1});
  assert.equal(a.adjustedT,Math.fround(Math.fround(.7)+1));
  assert.deepEqual(a,nativeFireRateCurve({tearsT:.7,field18c4:2147483647}));
  assert.deepEqual(nativeFireRateCurve({tearsT:.7,field18c4:0}),nativeFireRateCurve({tearsT:.7,field18c4:-2147483648}));
});
test('signed zero and finite float32 extremes are bit-preserving',()=>{
  assert.equal(fireRateBits(nativeFireRateCurve({tearsT:-0,field18c4:0}).adjustedT),0x80000000);
  assert.equal(nativeFireRateCurve({tearsT:fireRateFromBits(0xff7fffff),field18c4:0}).curveDelay,Infinity);
  assert.equal(nativeFireRateCurve({tearsT:fireRateFromBits(0x7f7fffff),field18c4:0}).curveDelay,5);
});
test('snapshot is immutable; missing or nonfinite inputs cannot silently become zero',()=>{
  const q=Object.freeze({tearsT:.7,field18c4:0});nativeFireRateCurve(q);assert.deepEqual(q,{tearsT:.7,field18c4:0});
  for(const bad of [null,[],{}, {tearsT:0}, {tearsT:NaN,field18c4:0}, {tearsT:Infinity,field18c4:0},{tearsT:1e40,field18c4:0},{tearsT:'0',field18c4:0},{tearsT:0,field18c4:.5},{tearsT:0,field18c4:2147483648}])assert.throws(()=>nativeFireRateCurve(bad));
});
