import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {spawnSync} from 'node:child_process';
import {nativeAnmLayerFrames} from '../native-animation-metadata.js';
const root=new URL('../qa/native-player-resource-sequence/',import.meta.url),proof=new URL('verified-3/sequence/',root);
const read=p=>fs.readFileSync(new URL(p,proof)),json=p=>JSON.parse(read(p)),hash=b=>crypto.createHash('sha256').update(b).digest('hex');
const records=json('results.json');
test('two distinct cold resources complete on the same original Init stack',()=>{
 assert.deepEqual(records.map(r=>r.path),['gfx/DarkPrincesCrown.anm2','gfx/chargebar.anm2']);
 assert.deepEqual(records.map(r=>r.boundary),['0x756898','0x7569c2']);
 assert.ok(records.every(r=>r.passed&&r.stages.every(s=>s.instructions>0&&!s.error&&!s.fault)));
 const stages=json('stages.json');assert.ok(stages.some(s=>s.label==='next-real-resource-request'&&s.boundary==='0x7569bd'));
});
for(const [index,r] of records.entries()){
 const dir=`resource-${String(index+1).padStart(2,'0')}/`,meta=json(dir+'metadata.json');
 test(r.path+': original ready, counts, shared images and cache key are backed by dumps',()=>{
  const sprite=read(dir+'sprite.bin'),layers=read(dir+'layers.bin');assert.equal(sprite[0x109],1);
  assert.equal(sprite.readUInt32LE(0x78),meta.metadata.animations.length);assert.equal(sprite.readUInt32LE(0x80),meta.metadata.layers.length);
  for(let i=0;i<r.layerCount;i++)assert.equal(layers.readUInt32LE(i*0xa0+0x98),Number(r.layerImageAddresses[i]));
  for(const image of r.images){const b=read(dir+image.file);assert.equal(b.readUInt32LE(0),0xb9ff84);assert.equal(b.readUInt32LE(0x58),image.texture);}
  assert.ok(r.images.every(i=>r.textures.includes(i.texture)));assert.equal(r.cacheKey,json(dir+'source-substitution.json').cacheKey);
 });
 test(r.path+': entire Player outside only the requested Sprite is byte-identical',()=>{
  const a=read(dir+'player-before.bin'),b=read(dir+'player-after.bin');assert.equal(a.length,0x2f00);assert.equal(b.length,a.length);
  for(let i=0;i<a.length;i++)if(i<r.spriteOffset||i>=r.spriteOffset+0x114)assert.equal(a[i],b[i],'Player+'+i.toString(16));
  assert.equal(r.rngAndShapePreserved,true);assert.ok(r.files.every(f=>f.closed&&f.bytes===f.position));
 });
 test(r.path+': every native track matches the independent JS converter',()=>{
  const tracks=meta.metadata.animations.flatMap(a=>a.tracks);assert.equal(tracks.length,meta.frameAttributes.length);
  for(let i=0;i<tracks.length;i++)assert.deepEqual(nativeAnmLayerFrames(meta.frameAttributes[i]),tracks[i].frames);
 });
 test(r.path+': repeated access checks do not require repeated uploads',()=>{
  assert.equal(r.uploads.length,1);assert.equal(r.uploadSources.length,1);assert.ok(r.pngRequests.length>1);
  const u=r.uploads[0];assert.equal(hash(read('textures/'+u.file)),u.sha256);assert.equal(u.readbackMatches,true);assert.equal(u.glError,0);
  assert.ok(r.pngRequests.every(p=>p.path===r.uploadSources[0].path&&p.sha256===r.uploadSources[0].sha256));
  assert.equal(hash(fs.readFileSync(r.uploadSources[0].path)),r.uploadSources[0].sha256);
  assert.deepEqual(r.textures.slice(0,r.oldTextures.length),r.oldTextures);
 });
 test(r.path+': source hashes and conditional scope remain explicit',()=>{
  const source=json(dir+'source-substitution.json');assert.equal(hash(fs.readFileSync(source.substitutedPath)),r.sourceAnmSha256);
  assert.equal(source.nativeMountsRecovered,false);for(const name of ['naturalStartup','nativeEngineRecovered','completePlayerInit'])assert.equal(r[name],false);
  assert.equal(r.acceptedMilestonesAdded,0);
 });
}
test('text-bearing and text-free PNGs retain different native metadata outcomes',()=>{
 assert.equal(records[0].textEvents.length,1);assert.equal(records[0].textEvents[0].value,'paint.net 4.1.5');assert.deepEqual(records[1].textEvents,[]);
});
test('bounded host allocator actually reused released blocks without changing native caller code',()=>{
 const reuses=JSON.parse(fs.readFileSync(new URL('verified-3/allocator/reuses.json',root)));assert.ok(reuses.length>0);
 const copies=JSON.parse(fs.readFileSync(new URL('verified-3/allocator/copies.json',root)));assert.ok(copies.some(c=>c.bytes===10908));assert.ok(copies.every(c=>c.liveSourceAndDestination));
 assert.ok(reuses.every(r=>r.reusedFreedExactSize&&r.bytes>8192&&r.bytes<=0x100000&&Number(r.address)>=0x39000000&&Number(r.address)+r.bytes<=0x39800000));
 const exe=fs.readFileSync('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe');assert.equal(hash(exe),'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 const pe=exe.readUInt32LE(0x3c),opt=pe+24,base=exe.readUInt32LE(opt+28),table=opt+exe.readUInt16LE(pe+20),count=exe.readUInt16LE(pe+6);
 for(const r of records){const address=Number(r.call)-base;let bytes;for(let i=0;i<count;i++){const p=table+i*40,lo=exe.readUInt32LE(p+12),n=exe.readUInt32LE(p+16);if(address>=lo&&address+5<=lo+n){const o=exe.readUInt32LE(p+20)+address-lo;bytes=exe.subarray(o,o+5);break;}}
  assert.ok(bytes);assert.equal(bytes.toString('hex'),r.callBytes);assert.equal(Number(r.call)+5+bytes.readInt32LE(1),0x40bd50);
 }
});
test('original resource loop is seven pointer slots, not 28 resources',()=>{
 const s=JSON.parse(fs.readFileSync(new URL('static-requests.json',root)));assert.equal(s.entries.length,7);assert.equal(s.entries[0].request,s.entries[1].request);
 assert.ok(s.assembly.some(i=>i.address==='0x756a2f'&&i.operands==='eax, 4'));assert.ok(s.assembly.some(i=>i.address==='0x756a3e'&&i.operands==='eax, 0x1c'));
 assert.ok(s.entries.every(e=>e.executed===false));
});
test('actual original sRGB handler writes exactly the audited 172-byte information projection',()=>{
 const dir=new URL('verified-2/srgb-recovery/',root),r=JSON.parse(fs.readFileSync(new URL('result.json',dir)));
 const before=fs.readFileSync(new URL('info-before.bin',dir)),after=fs.readFileSync(new URL('info-after.bin',dir)),expected=Buffer.from(before);
 expected.writeUInt32LE(0x805,8);expected.writeUInt32LE(0x3ee66666,0x28);expected[0x2c]=r.chunkIntent;
 [0x3ea01a37,0x3ea872b0,0x3f23d70a,0x3ea8f5c3,0x3e99999a,0x3f19999a,0x3e19999a,0x3d75c28f].forEach((v,i)=>expected.writeUInt32LE(v,0x80+i*4));
 assert.equal(before.length,172);assert.equal(before.readUInt32LE(8),0);assert.deepEqual(after,expected);assert.equal(r.returned,'0xa96beb');assert.equal(r.passed,true);
});
test('host mapping/reuse/failure guards pass independently',()=>{
 const p=spawnSync('C:/Users/PC/AppData/Local/Programs/Python/Python312/python.exe',['qa/test-native-resource-sequence.py'],{encoding:'utf8',env:{...process.env,PYTHONDONTWRITEBYTECODE:'1'}});
 assert.equal(p.status,0,p.stderr);const r=JSON.parse(p.stdout);assert.equal(r.passed,true);assert.equal(r.nativeExecution,false);assert.equal(r.checks.length,18);
});
