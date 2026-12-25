// Retained evidence audit only. Never part of the playable runtime.
import fs from 'node:fs';
import path from 'node:path';
import crypto from 'node:crypto';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
const root=fileURLToPath(new URL('../',import.meta.url));
export const proofDirectory=path.join(root,'qa/native-blood-sprite/verified-3');
const sha=b=>crypto.createHash('sha256').update(b).digest('hex');
export function loadEvidence(directory=proofDirectory){
 const json=p=>JSON.parse(fs.readFileSync(path.join(directory,p),'utf8'));
 const bytes=p=>fs.readFileSync(path.join(directory,p));
 return {result:json('sprite-result.json'),defaults:json('pixels/prefix/texture-defaults.json'),
  pixels:json('pixels/pixel-result.json'),tail:json('png-tail/tail-result.json'),
  before:bytes('player-before.bin'),after:bytes('player-after.bin'),sprite:bytes('sprite.bin'),
  layer:bytes('layer.bin'),image:bytes('image.bin'),storage:bytes('pixels/native-storage.rgba'),gpu:bytes('gpu-final-readback.rgba')};
}
export function auditEvidence(e){
 const checks=[],check=(ok,name)=>{assert.ok(ok,name);checks.push(name);};
 const eq=(a,b,name)=>{assert.deepEqual(a,b,name);checks.push(name);};
 const {result:r,defaults:d,pixels:p,tail:t}=e;
 check(r.passed&&r.boundary==='0x75661e','original binder returned into Player.Init');
 eq(r.stages.map(s=>s.boundary),['0xa12c00','0xa120f0','0x95896c','0x75661e'],'ordered real caller boundaries');
 check(r.stages.every(s=>!s.error&&!s.fault&&s.instructions>0),'no failed continuation stages');
 eq(r.stages.reduce((n,s)=>n+s.instructions,0),r.nativeImageFinishInstructions,'instruction accounting');
 eq([d.entry,d.stop,d.callerBoundary,d.nativeInstructions],['0x4020f4','0x40211c','0x40ee8f',4],'defaults execute before metadata, not before harness preparation');
 eq(d.values,[0,0,1,1],'native texture defaults');
 check(d.passed&&d.existingCacheMutexStackSehPreserved&&!d.wholeConstructorExecuted&&!d.naturalStartup&&!d.subsequentConfigurationOverridesKnown,'partial initialization is explicitly bounded');
 eq([e.before.length,e.after.length,e.sprite.length,e.layer.length,e.image.length],[0x2f00,0x2f00,0x114,0xa0,0x5c],'raw snapshot sizes');
 const offset=0xee4;
 eq(e.after.subarray(offset,offset+0x114),e.sprite,'Sprite snapshot is actual Player subrange');
 eq(e.before.subarray(0,offset),e.after.subarray(0,offset),'Player prefix preserved');
 eq(e.before.subarray(offset+0x114),e.after.subarray(offset+0x114),'Player suffix preserved');
 eq([e.before[offset+0x109],e.sprite[0x109]],[0,1],'raw Sprite loaded transition');
 eq(e.sprite.readUInt32LE(0x7c),Number(r.layer.address),'raw layer pointer');
 eq(e.sprite.readUInt32LE(0x80),1,'raw layer count');
 eq([e.layer[0x30],e.layer[0x31],e.layer.readUInt32LE(0x98)],[1,0,Number(r.image.address)],'raw layer readiness and image binding');
 eq([0x20,0x24,0x28,0x2c].map(a=>e.layer.readUInt32LE(a)),[0,0,1,1],'raw layer settings');
 eq([0x30,0x34,0x38,0x3c].map(a=>e.image.readUInt32LE(a)),[0,0,1,1],'raw image settings');
 eq([e.image.readUInt32LE(0),e.image.readUInt32LE(8),e.image.readUInt32LE(0x58)],[0xb9ff84,1,r.image.texture],'original image type, flags and real texture ID');
 let hash=5381;for(const b of Buffer.from(r.image.name.toLowerCase().replaceAll('\\','/'),'ascii'))hash=(Math.imul(hash,33)+b)>>>0;
 eq(hash,r.image.normalizedNameHash,'independent path hash');eq(hash,e.image.readUInt32LE(0x48),'raw native path hash');
 for(const cache of ['primary','secondary']){
  const before=r[cache+'Before'],after=r[cache+'After'];
  eq(after.length,before.length+1,cache+' inserted exactly one image');
  for(const row of before)eq(after.find(x=>x.node===row.node),row,cache+' preserved '+row.node);
  const added=after.filter(x=>x.image===r.image.address);eq(added.length,1,cache+' new image appears once');eq(added[0].key,hash,cache+' new key');
 }
 eq(r.primaryAfter.find(x=>x.image===r.image.address).ref,r.secondaryAfter.find(x=>x.image===r.image.address).ref,'caches share the image reference');
 check(r.files.length===2&&r.files.every(f=>f.closed&&f.bytes===f.position),'ANM and PNG files fully read and closed');
 eq(r.files.map(f=>f.bytes).sort((a,b)=>a-b),[3983,5778],'exact source file lengths');
 check(r.rngAndShapePreserved&&r.playerOutsideSpritePreserved&&r.existingCacheEntriesPreserved,'preservation assertions recorded');
 eq(r.platformTrace.map(c=>c.api),['glBindTexture','glTexParameteri','glTexParameteri','glBindTexture','glTexParameteri','glTexParameteri'],'real host GL boundary sequence');
 const parameters=r.platformTrace.filter(c=>c.api==='glTexParameteri');
 eq(parameters.map(c=>[c.arguments[1],c.arguments[2],c.actualReadback]),[[0x2801,0x2600,0x2600],[0x2800,0x2600,0x2600],[0x2802,0x812f,0x812f],[0x2803,0x812f,0x812f]],'actual GL parameter readbacks');
 check(r.platformTrace.every(c=>c.glError===0),'zero host GPU errors');
 eq(r.actualGpuParameters,[0x2600,0x2600,0x812f,0x812f],'final nearest/clamp sampler');
 eq(e.gpu,e.storage,'GPU pixels unchanged after final Sprite binding');
 eq(sha(e.gpu),r.gpuReadbackSha256,'final GPU hash');eq(sha(e.storage),'6fa3ae08171eac3f8b9118c39a8e7d4a82b74b17690d4b9687321105619d9426','independently established native pixels');
 eq([p.passed,t.passed,t.boundary,t.returnAL],[true,true,'0xa11b98',1],'decoder and cleanup also passed in this replay');
 eq([r.fullPlayerInitCompleted,r.naturalStartup,r.nativeEngineRecovered,r.acceptedMilestonesAdded],[false,false,false,0],'no complete engine or milestone claim');
 return checks;
}
export function auditOriginalBytes(e){
 const source=path.resolve(root,'../../isaac-re-analysis/native_target/isaac-ng.exe'),exe=fs.readFileSync(source);
 assert.equal(sha(exe),'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 const pe=exe.readUInt32LE(0x3c),count=exe.readUInt16LE(pe+6),optional=pe+24,base=exe.readUInt32LE(optional+28),sections=optional+exe.readUInt16LE(pe+20);
 function original(address,n){const rva=Number(address)-base;for(let i=0;i<count;i++){const s=sections+i*40,lo=exe.readUInt32LE(s+12),size=exe.readUInt32LE(s+16);if(rva>=lo&&rva+n<=lo+size)return exe.subarray(exe.readUInt32LE(s+20)+rva-lo,exe.readUInt32LE(s+20)+rva-lo+n);}throw Error('Not file-backed: '+address);}
 const spans=[...Object.values(e.result.nativeCodeSpans),...e.pixels.jumpTables,...e.pixels.deflateConstants,{address:e.defaults.entry,bytes:e.defaults.bytes,sha256:e.defaults.sha256}];
 for(const s of spans)assert.equal(sha(original(s.address,s.bytes)),s.sha256,s.address);
 assert.equal(sha(fs.readFileSync(e.pixels.source.path)),e.result.sourceSha256);
 return spans.length;
}
if(process.argv[1]&&path.resolve(process.argv[1])===fileURLToPath(import.meta.url)){
 const e=loadEvidence(process.argv[2]),checks=auditEvidence(e),nativeSpans=auditOriginalBytes(e);
 const report={passed:true,checks,nativeSpans,scope:'One conditional cold blood Sprite binding; not full Player.Init or natural startup',acceptedMilestonesAdded:0};
 fs.writeFileSync(path.join(process.argv[2]??proofDirectory,'audit.json'),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({passed:true,checks:checks.length,nativeSpans}));
}
