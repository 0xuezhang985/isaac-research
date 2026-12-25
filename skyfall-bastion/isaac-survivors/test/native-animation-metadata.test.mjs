import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeAnmLayerFrames} from '../native-animation-metadata.js';
const root=new URL('../',import.meta.url);
const proof=JSON.parse(fs.readFileSync(new URL('qa/native-animation-metadata-evidence.json',root),'utf8'));
const hash=b=>crypto.createHash('sha256').update(b).digest('hex');
test('original executable, asset, native snippets and verifier sources remain byte-identical',()=>{
  const pe=fs.readFileSync(proof.nativeExecutable.path);
  assert.equal(hash(pe),proof.nativeExecutable.sha256);
  assert.equal(hash(fs.readFileSync(proof.asset.path)),proof.asset.sha256);
  assert.equal(proof.asset.sha256,'02e869addf6d627f2b97e379c4552ecfcf8f99b3ffd71872afc03ddad8b774da');
  for(const s of proof.codeSpans)assert.equal(hash(pe.subarray(s.fileOffset,s.fileOffset+s.bytes)),s.sha256,s.name);
  for(const s of proof.sourceFiles)assert.equal(hash(fs.readFileSync(s.path)),s.sha256,s.path);
  for(const s of proof.dependencies)assert.equal(hash(fs.readFileSync(new URL(s.path,root))),s.sha256,s.path);
});
for(const c of proof.cases){
  test(`original parsed frames vs JS conversion: ${c.case}`,()=>{
    const inputs=structuredClone(c.frameAttributes),tracks=c.metadata.animations.flatMap(a=>a.tracks);
    assert.equal(inputs.length,tracks.length);
    inputs.forEach((frames,i)=>assert.deepEqual(nativeAnmLayerFrames(frames),tracks[i].frames));
    assert.deepEqual(inputs,c.frameAttributes,'inputs are not mutated');
    assert.equal(c.boundary,'0x40ddfe');assert.ok(c.nativeInstructions>0);
    assert.equal(c.parentFrameRegistersSehPlayerAndRngPreserved,true);
    assert.equal(c.sixTemporaryPoolsFreed,true);
    assert.deepEqual(c.largeAllocations.map(x=>x.bytes),[420004,420004,420004,420004,540004,540004]);
    assert.deepEqual(new Set(c.largeFreed),new Set(c.largeAllocations.map(x=>x.address)));
    assert.equal(c.explicitInputSubstitution,c.case!=='source');
  });
  test(`native sprite attaches real parsed cache without fake graphics readiness: ${c.case}`,()=>{
    const b=c.bindingContinuation;
    assert.equal(b.phase,'unmodeled-image-io');assert.equal(b.ready,false);
    assert.equal(b.layerCount,1);assert.equal(b.animationCount,1);
    assert.equal(b.defaultAnimation,c.metadata.defaultAnimation);
    for(const k of ['playerOutsideSpritePreserved','rngShapeConfigSharedAndParentPreserved','parsedMetadataPreserved','nativeLayerDefinitionAndOwnerPointersMatched'])assert.equal(b[k],true,k);
    assert.equal(b.nextResource.sourceExists,true);assert.equal(b.nextResource.adapterResultSupplied,false);
    assert.ok(b.nextResource.path.endsWith('/effects/effect_bloodgush.png'));
    assert.equal(c.fullPlayerInitCompleted,false);assert.equal(c.nativeEngineRecovered,false);
  });
}
test('nonzero values distinguish color-offset layout and interpolation from source-only zero fixtures',()=>{
 const c=proof.cases.find(c=>c.case==='distinct-frame'),f=c.metadata.animations[0].tracks[0].frames;
 assert.equal(f.length,11);assert.equal(f[0].Delay,1);assert.equal(f[1].XPosition,1.125);
 assert.equal(f[1].YPosition,-8.25);assert.equal(f[1].Rotation,15);
 assert.equal(f[1].XPivot,f[0].XPivot);assert.equal(f[1].XCrop,f[0].XCrop);
 assert.equal(f[0].RedOffset,Math.fround(12/255));assert.equal(f[1].RedOffset,Math.fround(Math.fround(12/255)*.5));
 assert.deepEqual(f[0].uninterpretedColorDefaults,[0,0,0,0]);
});
test('numeric boolean strings and noninterpolated duration are preserved',()=>{
 const c=proof.cases.find(c=>c.case==='numeric-flags'),a=c.metadata.animations[0],t=a.tracks[0];
 assert.equal(a.loop,false);assert.equal(t.visible,false);assert.equal(t.frames.length,10);
 assert.equal(t.frames[0].Visible,true);assert.equal(t.frames[0].Interpolated,false);
 assert.equal(t.frames[0].Delay,2);assert.equal(t.frames[0].end,2);
});
test('angle interpolation takes the short path across 180 degrees',()=>{
 const f=proof.cases.find(c=>c.case==='angle-wrap').metadata.animations[0].tracks[0].frames;
 assert.equal(f.length,12);assert.equal(f[0].Rotation,170);
 assert.ok(f[1].Rotation>170&&f[1].Rotation<180);assert.ok(f[2].Rotation<-170&&f[2].Rotation>-180);
});
test('unverified numeric syntax, missing fields, sparse arrays and excessive output are rejected',()=>{
 const frame=proof.cases[0].frameAttributes[0][0];
 for(const [k,v] of [['XScale','NaN'],['XPosition','3oops'],['Rotation','361'],['Delay','0'],['Delay','5001'],['Visible','yes'],['Interpolated',true]])assert.throws(()=>nativeAnmLayerFrames([{...frame,[k]:v}]),RangeError);
 const missing={...frame};delete missing.XPivot;
 for(const frames of [null,new Array(1),[null],[missing],Array(5001).fill(frame)])assert.throws(()=>nativeAnmLayerFrames(frames),RangeError);
});
test('runtime evidence is conditional and does not grant engine or milestone completion',()=>{
 assert.equal(proof.exceptionQuery.cases.length,9);
 for(const c of proof.cases){assert.equal(c.runtime.ptdInitializerExecuted,true);assert.equal(c.runtime.startupExecuted,false);assert.equal(c.runtime.originalLoadedRuntimeVersionKnown,false);}
 assert.equal(proof.runtimeIntegrated,false);assert.equal(proof.nativeEngineRecovered,false);assert.equal(proof.acceptedMilestonesAdded,0);
});
