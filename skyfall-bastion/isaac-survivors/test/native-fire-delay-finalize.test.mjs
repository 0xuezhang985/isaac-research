import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeFinalizeFireDelay} from '../native-fire-delay-finalize.js';
import {replayFireDelayFinalizeFixture} from '../scripts/native-fire-delay-finalize-fixture.js';
const root=new URL('../',import.meta.url),read=p=>fs.readFileSync(new URL(p,root));
const e=JSON.parse(read('qa/native-fire-delay-finalize-evidence.json'));
const ordinary=()=>structuredClone(e.cases.find(r=>r.input.preparedRate===30/11&&r.input.multiplier1948===1).input);
const bits=n=>{const v=new DataView(new ArrayBuffer(4));v.setFloat32(0,n,true);return v.getUint32(0,true);};

test('finalizer evidence is hash-locked and ends after the actual final clamp/cache clear',()=>{
  assert.equal(e.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(e.generatorSha256,crypto.createHash('sha256').update(read('scripts/verify-native-fire-delay-finalize.py')).digest('hex'));
  for(const [p,hash] of Object.entries(e.dependencySha256))assert.equal(hash,crypto.createHash('sha256').update(read('scripts/'+p)).digest('hex'),p);
  assert.equal(e.validation.entry,'0x7655dd');assert.equal(e.validation.exit,'0x7705e5');
  for(const key of ['codeWriteProtected','staticReadsExact','dynamicReadsRequireInitialization','noProgramCounterRewrites','noCallbackStubs','stackAndFsRestored'])assert.equal(e.validation[key],true,key);
  assert.equal(e.totalCases,e.cases.length);assert.ok(e.totalCases>=100&&e.totalCases<200);
  assert.equal(e.completedCases,e.cases.filter(r=>!r.native.rejected).length);
  assert.equal(e.helperCounts.finalClamps,e.completedCases);assert.equal(e.helperCounts.clearCache,e.completedCases);
  assert.equal(e.helperCounts.luaCacheDispatch,e.totalCases);
  for(const name of ['stage','has','config','temporary','dynamic','challengeRecord','parentPlayer','parentField1825','modeEnabled'])assert.ok(e.helperCounts[name]>0,name);
  assert.ok(e.snippets.some(s=>s.start==='0x863e90'&&s.endExclusive==='0x863f1e'));
  assert.ok(e.snippets.some(s=>s.start==='0x7704df'&&s.endExclusive==='0x770564'));
  const generator=read('scripts/verify-native-fire-delay-finalize.py').toString();
  assert.ok(!/reg_write\([^\n]*EIP/.test(generator));
  assert.ok(!generator.includes('native_query_harness'),'Do not pin to a concurrent shared harness');
});

for(const [i,row] of e.cases.entries())test(`native fire-delay finalize ${i+1}: ${row.label}`,()=>assert.deepEqual(replayFireDelayFinalizeFixture(row),row.native));

test('actual stage, parent, challenge and no-callback gates cover both branches',()=>{
  for(const address of ['0x7655f3','0x76562b','0x765643','0x765653','0x765662','0x765687','0x765704','0x770004','0x770012','0x770126','0x770133','0x770140','0x77014d','0x7702ec','0x770506','0x863edc']){
    const b=e.conditionalBranches.find(r=>r.address===address);assert.ok(b?.taken&&b.fallthrough,address);
  }
  const rejections=e.cases.filter(r=>r.native.rejected);
  assert.equal(rejections.length,4);
  assert.deepEqual(new Set(rejections.map(r=>r.rejectionAddress)),new Set(['0x863ede','0x765706','0x770025']));
  assert.ok(rejections.some(r=>r.label==='real dynamic floor collectible'));
});

test('ordinary conversion is in native update units, not seconds or final upstream production',()=>{
  const q=ordinary();assert.equal(nativeFinalizeFireDelay(q).maxFireDelay,10);
  q.multiplier1948=2;assert.equal(nativeFinalizeFireDelay(q).maxFireDelay,4.5);
  q.preparedRate=1000;assert.equal(nativeFinalizeFireDelay(q).maxFireDelay,-.75);
  q.multiplier1948=0;assert.equal(nativeFinalizeFireDelay(q).maxFireDelay,Infinity);
});

test('Rock Bottom preserves first-operand signed zero and final -0.75 clamp',()=>{
  const q=ordinary();q.inventory.players[0].counts=[{id:562,value:1}];q.preparedRate=0;q.historyRate1eb4=-0;
  let actual=nativeFinalizeFireDelay(q);assert.equal(bits(actual.historyRate1eb4),0x80000000);assert.equal(actual.maxFireDelay,-.75);
  q.historyRate1eb4=0;actual=nativeFinalizeFireDelay(q);assert.equal(bits(actual.historyRate1eb4),0);assert.equal(actual.maxFireDelay,Infinity);
  q.historyRate1eb4=150;q.preparedRate=30/11;actual=nativeFinalizeFireDelay(q);assert.equal(actual.historyRate1eb4,150);assert.equal(actual.maxFireDelay,-.75);
  q.effectsDisabledAtEntry=true;actual=nativeFinalizeFireDelay(q);assert.equal(actual.rockBottomApplied,false);assert.equal(actual.maxFireDelay,10);
});

test('tail retains incidental other-stat clamps even for cache=2',()=>{
  const q=ordinary();q.stats={shotSpeed1464:0,fallingSpeed1474:0,range1480:0,damage1470:0};
  assert.deepEqual(nativeFinalizeFireDelay(q).stats,{shotSpeed1464:Math.fround(.6),fallingSpeed1474:-5,range1480:40,damage1470:.5});
  assert.equal(nativeFinalizeFireDelay(q).cacheFlags,0);
});

test('unrecovered branches reject instead of returning a pre-cap candidate',()=>{
  for(const [mutate,branch] of [
    [q=>q.cacheFlags=0x1b,'cache-flags'],
    [q=>q.callbackMask=0x100,'lua-callback'],
    [q=>q.inventory.game.field26614=2,'game-mode-hook'],
    [q=>q.inventory.players[0].counts=[{id:304,value:1}],'libra-cross-stat'],
  ]){const q=ordinary();mutate(q);assert.throws(()=>nativeFinalizeFireDelay(q),err=>err.nativeBranch===branch);}
});

test('prepared inputs are explicit and are never silently defaulted or mutated',()=>{
  const q=ordinary(),before=structuredClone(q);nativeFinalizeFireDelay(q);assert.deepEqual(q,before);
  for(const mutate of [
    q=>delete q.preparedRate,q=>q.preparedRate=NaN,q=>q.preparedRate=Infinity,q=>q.preparedRate=1e40,
    q=>q.multiplier1948='1',q=>delete q.historyRate1eb4,q=>delete q.effectsDisabledAtEntry,
    q=>q.callbackMask=-1,q=>q.callbackMask=0x100000000,q=>q.callbackMask=1.5,
    q=>q.challengeLimits=[],q=>q.challengeLimits=[NaN],q=>delete q.stats.range1480,
    q=>delete q.inventory.players[0].field1825,q=>q.inventory.playerOrder=[],q=>q.index=4,
  ]){const input=ordinary();mutate(input);assert.throws(()=>nativeFinalizeFireDelay(input));}
});
