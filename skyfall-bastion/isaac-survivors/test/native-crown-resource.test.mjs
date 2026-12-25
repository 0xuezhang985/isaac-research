import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {spawnSync} from 'node:child_process';
import {nativeAnmLayerFrames} from '../native-animation-metadata.js';
const base=new URL('../qa/native-player-post-blood/verified-5/crown/',import.meta.url);
const read=p=>fs.readFileSync(new URL(p,base)),json=p=>JSON.parse(read(p));
const r=json('result.json'),meta=json('metadata.json'),gpu=json('textures/gpu.json'),services=json('services/services.json');
const hash=b=>crypto.createHash('sha256').update(b).digest('hex');
test('original Player.Init reaches the next real resource return with no failed stages',()=>{
 assert.equal(r.passed,true);assert.equal(r.boundary,'0x756761');assert.ok(r.stages.every(s=>s.instructions>0&&!s.error&&!s.fault));
 assert.equal(r.request.path,'gfx/CrownOfLight.anm2');assert.equal(r.request.spriteOffset,0x530);assert.equal(r.request.loadGraphics,1);
 assert.equal(r.originalCacheKeyPreserved,true);assert.equal(r.sourceSubstitution.nativeMountsRecovered,false);
 assert.notEqual(r.sourceSubstitution.originalPath,r.sourceSubstitution.substitutedPath);
});
test('two native layers share one new image and the previous texture remains unchanged',()=>{
 const sprite=read('sprite.bin'),layers=read('layers.bin'),image=read('image.bin');
 assert.equal(sprite[0x109],1);assert.equal(sprite.readUInt32LE(0x78),3);assert.equal(sprite.readUInt32LE(0x80),2);
 assert.equal(layers.readUInt32LE(0x98),Number(r.image));assert.equal(layers.readUInt32LE(0x138),Number(r.image));
 assert.deepEqual([layers[0x30],layers[0x31],layers[0xd0],layers[0xd1]],[1,0,1,0]);
 assert.equal(image.readUInt32LE(0),0xb9ff84);assert.equal(image.readUInt32LE(0x58),r.textures[1]);
 assert.deepEqual(r.textures,[...gpu.initialTextures,r.textures[1]]);assert.equal(r.textures.length,2);
 assert.equal(hash(read('old-texture-readback.rgba')),'6fa3ae08171eac3f8b9118c39a8e7d4a82b74b17690d4b9687321105619d9426');
 const upload=gpu.trace.filter(c=>c.api==='glTexImage2D');assert.equal(upload.length,1);
 assert.deepEqual([upload[0].width,upload[0].height,upload[0].bytes],[64,64,16384]);assert.equal(upload[0].readbackMatches,true);
 assert.equal(hash(read('textures/'+upload[0].file)),r.pixelsSha256);assert.ok(gpu.trace.every(c=>c.glError===0));
});
test('whole Player outside the two observed Sprites is byte-identical',()=>{
 const a=read('player-before.bin'),b=read('player-after.bin');assert.equal(a.length,0x2f00);assert.equal(b.length,a.length);
 for(let i=0;i<a.length;i++)if(!(i>=0x530&&i<0x644)&&!(i>=0xee4&&i<0xff8))assert.equal(a[i],b[i],'offset '+i.toString(16));
 assert.equal(r.rngAndShapePreserved,true);
});
const tracks=meta.metadata.animations.flatMap(a=>a.tracks);
assert.equal(tracks.length,meta.frameAttributes.length);
for(const [i,track] of tracks.entries())test('native Crown layer track '+i+' matches the existing frame converter',()=>{
 assert.deepEqual(nativeAnmLayerFrames(meta.frameAttributes[i]),track.frames);
});
test('all three original animations are represented without new item claims',()=>{
 assert.deepEqual(meta.metadata.animations.map(a=>a.name),['Idle','FloatGlow','FloatNoGlow']);
 assert.deepEqual(meta.metadata.layers.map(a=>a.name),['body','glow']);assert.equal(tracks.length,6);
 assert.equal(tracks.reduce((n,t)=>n+t.frames.length,0),25);
 assert.equal(r.completePlayerInit,false);assert.equal(r.nativeEngineRecovered,false);assert.equal(r.naturalStartup,false);assert.equal(r.acceptedMilestonesAdded,0);
});
test('tEXt metadata is parsed by native code and its owned buffers are freed',()=>{
 assert.equal(r.textMetadata.length,1);assert.equal(r.textMetadata[0].key,'Software');assert.equal(r.textMetadata[0].value,'paint.net 4.1.5');
 assert.equal(r.textMetadata[0].length,15);assert.equal(r.textMetadataFreed,true);
 assert.equal(r.files.length,4);assert.ok(r.files.every(f=>f.closed&&f.position===f.bytes));
});
test('source identity and every retained native code span match the pinned executable',()=>{
 const exe=fs.readFileSync('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe');
 assert.equal(hash(exe),'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 const pe=exe.readUInt32LE(0x3c),opt=pe+24,base=exe.readUInt32LE(opt+28),table=opt+exe.readUInt16LE(pe+20),count=exe.readUInt16LE(pe+6);
 for(const row of [...Object.values(r.nativeSpans),...r.controlSpans]){
  const rva=Number(row.address)-base;let bytes;
  for(let i=0;i<count;i++){const p=table+i*40,lo=exe.readUInt32LE(p+12),n=exe.readUInt32LE(p+16);if(rva>=lo&&rva+row.bytes<=lo+n){const o=exe.readUInt32LE(p+20)+rva-lo;bytes=exe.subarray(o,o+row.bytes);break;}}
  assert.ok(bytes,row.address);assert.equal(hash(bytes),row.sha256,row.address);
 }
 for(const s of services.sources)assert.equal(hash(fs.readFileSync(s.path)),s.sha256,s.path);
 assert.equal(services.nativePackPrecedenceVerified,false);assert.equal(services.readOnly,true);
});
test('absent XML values retain uninterpreted length fields without reading them',()=>{
 const rows=json('xml-tree.json'),flat=rows.flatMap(function flatten(n){return [n,...n.children.flatMap(flatten)];});
 assert.equal(flat.length,60);const absent=flat.filter(n=>!n.valuePresent&&n.rawValueSize!==0);assert.equal(absent.length,30);
 assert.ok(absent.every(n=>n.value===null&&n.rawValuePointer==='0x0'));
});
test('mapped paths reject traversal/unlisted files and freed-buffer writes',()=>{
 const p=spawnSync('C:/Users/PC/AppData/Local/Programs/Python/Python312/python.exe',['qa/test-native-resource-services.py'],{encoding:'utf8',env:{...process.env,PYTHONDONTWRITEBYTECODE:'1'}});
 assert.equal(p.status,0,p.stderr);assert.equal(JSON.parse(p.stdout).passed,true);
});
