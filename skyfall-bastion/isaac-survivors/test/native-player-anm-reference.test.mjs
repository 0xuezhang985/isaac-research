import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {spawnSync} from 'node:child_process';
import {nativeAnmLayerFrames} from '../native-animation-metadata.js';
const root=new URL('../qa/native-player-controller-init/player-anm/',import.meta.url),json=p=>JSON.parse(fs.readFileSync(new URL(p,root))),r=json('result.json'),data=json('native-metadata.json'),prepared=json('prepared-metadata.json');
test('original parser returns full player source on explicit dependency stack, not game Init',()=>{
 assert.equal(r.passed,true);assert.equal(r.animations,39);assert.equal(r.layers,15);assert.equal(r.nulls,8);assert.equal(r.events,4);
 assert.equal(r.cacheReferences,0);assert.equal(r.gameCallExecuted,false);assert.equal(r.completePlayerInit,false);
 assert.equal(r.originalPlayerPreserved,true);assert.equal(r.previousCachePayloadsPreserved,true);
 assert.equal(json('status.json').pc,'0x756b5b');assert.equal(json('status.json').phase,'complete');
});
test('actual source bytes, separate native cache and retained original cache are distinct',()=>{
 const input=json('input.json'),hash=b=>crypto.createHash('sha256').update(b).digest('hex');
 assert.equal(input.bytes,258304);assert.equal(input.sha256,'0f6fff152dd360625b8dfda238d89077c80bdd9666e59b71d145350e08d87505');
 assert.equal(hash(fs.readFileSync(input.source)),input.sha256);assert.notEqual(r.parsedCache,r.preparedCache);
 assert.equal(input.dependencyEntry,'0x40ed50');assert.equal(input.originalPendingCall,'0x756b5b');assert.equal(input.naturalStartup,false);
});
test('every actual player layer frame matches the independent JS converter',()=>{
 const tracks=data.metadata.animations.flatMap(a=>a.tracks);assert.equal(tracks.length,585);assert.equal(data.frameAttributes.length,585);
 // XML keys are not expanded native records: interpolated non-final keys
 // produce Delay records. Keep both counts so a false count fix cannot pass.
 const raw=data.frameAttributes.reduce((n,a)=>n+a.length,0);
 const expanded=data.frameAttributes.reduce((n,a)=>n+a.reduce((s,f,i)=>s+(['True','true','1'].includes(f.Interpolated)&&i<a.length-1?Number(f.Delay):1),0),0);
 assert.equal(raw,478);assert.equal(expanded,670);assert.equal(expanded-raw,192);
 assert.equal(data.frameAttributes.filter(a=>!a.length).length,534);
 assert.equal(tracks.reduce((n,t)=>n+t.frames.length,0),expanded);
 for(let i=0;i<tracks.length;i++)assert.deepEqual(nativeAnmLayerFrames(data.frameAttributes[i]),tracks[i].frames,'track '+i);
 assert.deepEqual(data.metadata.layers.map(l=>l.id),Array.from({length:15},(_,i)=>i));
});
test('matching top-level counts did not conceal the incomplete prepared animation cache',()=>{
 assert.equal(prepared.animations.length,data.metadata.animations.length);assert.equal(prepared.layers.length,data.metadata.layers.length);
 assert.equal(prepared.animations.flatMap(a=>a.tracks).length,0);assert.deepEqual(prepared.layers.map(l=>l.id),Array(15).fill(0));
 assert.notDeepEqual(prepared,data.metadata);
});
test('actual overflow-pool XML snapshot and malicious pool cases are independently audited',()=>{
 const p=spawnSync('C:/Users/PC/AppData/Local/Programs/Python/Python312/python.exe',['qa/test-native-xml-pools.py'],{encoding:'utf8',env:{...process.env,PYTHONDONTWRITEBYTECODE:'1'}});
 assert.equal(p.status,0,p.stderr);const v=JSON.parse(p.stdout);assert.equal(v.passed,true);assert.equal(v.nativeExecution,false);assert.equal(v.overflowPools,8);assert.equal(v.checks.length,9);
});

test('real player metadata and eight prior resources pass the source-shape guard; prepared cache and mutations do not',()=>{
 const p=spawnSync('C:/Users/PC/AppData/Local/Programs/Python/Python312/python.exe',['qa/test-native-resource-source-shape.py'],{encoding:'utf8',env:{...process.env,PYTHONDONTWRITEBYTECODE:'1'}});
 assert.equal(p.status,0,p.stderr);const v=JSON.parse(p.stdout);assert.equal(v.nativeExecution,false);assert.equal(v.passed,true);
 assert.equal(v.accepted.length,9);assert.equal(v.rejected.length,11);
});

test('live pre-call guard rejects the actual prepared cache without touching the native state',()=>{
 const c=JSON.parse(fs.readFileSync(new URL('../qa/native-player-controller-init/cache-guard-checkpoint.json',import.meta.url)));
 assert.equal(c.passed,true);assert.equal(c.boundary,'0x756b5b');assert.equal(c.originalCallExecuted,false);
 assert.equal(c.sourceShapeGuardRejected,'Unverified ANM cache: layer identity');assert.equal(c.notANativeError,true);
 for(const field of ['registersPreserved','stackPreserved','wholePlayerPreserved','cachePreserved','differentCacheKeys'])assert.equal(c[field],true);
 assert.equal(c.preparedReferences,5);assert.equal(c.filesOpen,0);
});

const bindRoot=new URL('../qa/native-player-controller-init/main-bind/',import.meta.url),bindRead=p=>fs.readFileSync(new URL(p,bindRoot)),bindJson=p=>JSON.parse(bindRead(p));
const bound=bindJson('result.json'),bindingInput=bindJson('input.json');
test('original main Load(false) returns using explicit path input, not a patched cache or natural startup claim',()=>{
 assert.equal(bound.passed,true);assert.equal(bound.boundary,'0x756b60');assert.equal(bound.originalCall,0x756b5b);
 assert.equal(bound.originalCallExecutedWithExplicitPath,true);assert.equal(bound.sourceConfigPreserved,true);
 assert.equal(bound.nonvolatileRegistersAndSehPreserved,true);assert.equal(bound.stackArgumentsPopped,8);
 assert.equal(bindingInput.originalRequest,'001.000_Player.anm2');assert.notEqual(bindingInput.substitutedRequest,bindingInput.originalRequest);
 assert.equal(bindingInput.parsedSeparately,true);assert.equal(bindingInput.cacheBytesNotPatched,true);
 assert.equal(bindingInput.nativeMountsRecovered,false);assert.equal(bound.naturalStartup,false);assert.equal(bound.completePlayerInit,false);assert.equal(bound.nativeEngineRecovered,false);
 const exe=fs.readFileSync('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe'),pe=exe.readUInt32LE(0x3c),opt=pe+24,base=exe.readUInt32LE(opt+28),table=opt+exe.readUInt16LE(pe+20);
 let call;for(let i=0;i<exe.readUInt16LE(pe+6);i++){const p=table+i*40,rva=bound.originalCall-base,lo=exe.readUInt32LE(p+12),n=exe.readUInt32LE(p+16);if(rva>=lo&&rva+5<=lo+n){const o=exe.readUInt32LE(p+20)+rva-lo;call=exe.subarray(o,o+5);break;}}
 assert.ok(call);assert.equal(call.toString('hex'),bindingInput.callBytes);assert.equal(bound.originalCall+5+call.readInt32LE(1),0x40bd50);
});
test('actual main Sprite pointers, layer identities and owners match the parsed cache',()=>{
 const sprite=bindRead('sprite.bin'),layers=bindRead('layers.bin'),cache=Buffer.from(bindJson('cache-before.json')[bindingInput.parsedCache].payloadHex,'hex');
 assert.equal(sprite.length,0x114);assert.equal(layers.length,15*0xa0);
 for(const [dst,src] of [[0x74,12],[0x78,16],[0x80,8],[0x84,20],[0x88,24],[0x8c,28],[0x90,32]])assert.equal(sprite.readUInt32LE(dst),cache.readUInt32LE(src));
 for(let i=0;i<15;i++){assert.equal(layers.readUInt32LE(i*0xa0),cache.readUInt32LE(4)+i*56);assert.equal(layers.readUInt32LE(i*0xa0+4),0x1901c048);}
 assert.deepEqual([bound.animations,bound.layerCount,bound.nulls,bound.events],[39,15,8,4]);
});
test('main binding preserves every Player byte outside the main Sprite',()=>{
 const before=bindRead('player-before.bin'),after=bindRead('player-after.bin');assert.equal(before.length,0x2f00);assert.equal(after.length,before.length);
 const changes=[];for(let i=0;i<before.length;i++){if(before[i]!==after[i])changes.push(i);if(i<0x48||i>=0x15c)assert.equal(before[i],after[i],'Player+'+i.toString(16));}
 assert.deepEqual(changes,bound.changedPlayerOffsets);assert.ok(changes.length>0);assert.equal(bound.otherPlayerFieldsPreserved,true);
});
test('only the real parsed cache receives one reference; all prepared cache bytes are preserved',()=>{
 const before=bindJson('cache-before.json'),after=bindJson('cache-after.json');assert.deepEqual(Object.keys(after),Object.keys(before));
 for(const [key,node] of Object.entries(before)){const expected=Buffer.from(node.nodeHex,'hex');if(key===bindingInput.parsedCache)expected.writeUInt32LE(1,0x50);assert.equal(after[key].nodeHex,expected.toString('hex'),key);}
 assert.equal(bound.cacheDelta.warm,true);assert.equal(bound.cacheDelta.previousReferences,0);assert.equal(bound.cacheDelta.references,1);assert.equal(bound.originalPreparedCacheReferences,5);
});
test('Load(false) marks metadata ready but no layer owns an image, file or GPU upload',()=>{
 const sprite=bindRead('sprite.bin'),layers=bindRead('layers.bin');assert.equal(sprite[0x109],1);assert.equal(bound.loadGraphics,0);
 for(let i=0;i<15;i++)assert.equal(layers.readUInt32LE(i*0xa0+0x98),0);
 assert.equal(bound.newFileOpens,0);assert.equal(bound.newGpuUploads,0);assert.equal(bound.oldTexturesPreserved,true);assert.deepEqual(bound.textures,[1,2,3,4]);
 assert.ok(bound.stages.every(s=>s.instructions>0&&!s.error&&!s.fault));assert.deepEqual(bound.stages.map(s=>s.boundary),['0x40de36','0x756b60']);
});
