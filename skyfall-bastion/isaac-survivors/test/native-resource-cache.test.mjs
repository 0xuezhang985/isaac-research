import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {spawnSync} from 'node:child_process';
import {nativeAnmLayerFrames} from '../native-animation-metadata.js';
const proof=new URL('../qa/native-player-resource-sequence/next-live/sequence/',import.meta.url);
const old=new URL('../qa/native-player-resource-sequence/verified-3/sequence/',import.meta.url);
const read=p=>fs.readFileSync(new URL(p,proof)),json=p=>JSON.parse(read(p)),hash=b=>crypto.createHash('sha256').update(b).digest('hex');
const records=json('results.json'),first=JSON.parse(fs.readFileSync(new URL('resource-02/result.json',old)));
const requests=['gfx/chargebar.anm2','gfx/chargebar_maw.anm2','gfx/chargebar_revelation.anm2','gfx/chargebar_poop.anm2','gfx/chargebar_berserk.anm2','gfx/chargebar_sumptorium.anm2'];
test('seven original chargebar slots complete in order, including the prior cold first slot',()=>{
 assert.deepEqual(records.map(r=>r.path),requests);assert.equal(records.length,6);
 assert.deepEqual([first,...records].map(r=>r.spriteOffset),Array.from({length:7},(_,i)=>0x758+0x114*i));
 assert.ok(records.every(r=>r.boundary==='0x7569c2'&&r.passed&&r.cleanReplay&&r.stages.every(s=>s.instructions>0&&!s.error&&!s.fault)));
 assert.deepEqual(records.map(r=>r.warm),[true,false,false,false,false,false]);
});
test('warm animation shares immutable animation storage but allocates separate layer instances',()=>{
 const a=fs.readFileSync(new URL('resource-02/sprite.bin',old)),b=read('resource-01/sprite.bin');
 assert.equal(records[0].cachePayload,first.cachePayload);assert.equal(b.readUInt32LE(0x74),a.readUInt32LE(0x74));
 assert.notEqual(b.readUInt32LE(0x7c),a.readUInt32LE(0x7c));assert.deepEqual(records[0].openedFiles,[]);
 assert.equal(records[0].cacheDelta.previousReferences,1);assert.equal(records[0].cacheDelta.references,2);
});
test('all later ANMs reuse the original image object and GPU pixels without reopening PNG',()=>{
 const image=first.images[0],pixels=fs.readFileSync(new URL('textures/texture-4.rgba',old));
 for(const r of records){
  assert.deepEqual(r.uploads,[]);assert.deepEqual(r.textEvents,[]);assert.deepEqual(r.textures,[1,2,3,4]);
  assert.equal(r.images.length,1);assert.equal(r.images[0].address,image.address);assert.equal(r.images[0].texture,image.texture);
  assert.ok(r.sheetChecks.every(s=>s.reusedTexture&&s.sha256===hash(pixels)&&s.texture===4));
  assert.ok(r.openedFiles.every(f=>f.source.endsWith('.anm2')));assert.equal(r.openedFiles.length,r.warm?0:1);
 }
});
for(const [i,r] of records.entries()){
 const dir=`resource-${String(i+1).padStart(2,'0')}/`;
 test(r.path+': exact cache delta preserves other payloads and updates only selected reference',()=>{
  const before=json(dir+'cache-before.json'),after=json(dir+'cache-after.json');
  assert.deepEqual(Object.keys(after).sort(),[...new Set([...Object.keys(before),r.cachePayload])].sort());
  for(const [a,oldNode] of Object.entries(before)){
   const expected=Buffer.from(oldNode.payloadHex,'hex');if(a===r.cachePayload)expected.writeUInt32LE(oldNode.references+1,0x3c);
   assert.deepEqual(Buffer.from(after[a].payloadHex,'hex'),expected);
   if(r.warm){const node=Buffer.from(oldNode.nodeHex,'hex');if(a===r.cachePayload)node.writeUInt32LE(oldNode.references+1,0x50);assert.deepEqual(Buffer.from(after[a].nodeHex,'hex'),node);}
  }
  if(!r.warm){assert.equal(before[r.cachePayload],undefined);assert.equal(after[r.cachePayload].references,1);}
  let key=5381;for(const c of r.path.toLowerCase().replaceAll('\\','/'))key=(Math.imul(key,33)+c.charCodeAt(0))>>>0;
  assert.equal(r.cacheKey,key);assert.equal(after[r.cachePayload].key,key);
 });
 test(r.path+': isolated Sprite, ready layers and actual texture IDs',()=>{
  const a=read(dir+'player-before.bin'),b=read(dir+'player-after.bin'),sprite=read(dir+'sprite.bin'),layers=read(dir+'layers.bin');
  assert.equal(a.length,0x2f00);assert.equal(b.length,a.length);
  for(let j=0;j<a.length;j++)if(j<r.spriteOffset||j>=r.spriteOffset+0x114)assert.equal(a[j],b[j]);
  assert.equal(sprite[0x109],1);assert.equal(sprite.readUInt32LE(0x80),r.layerCount);
  for(let j=0;j<r.layerCount;j++){assert.equal(layers.readUInt32LE(j*0xa0+4),0x1901c000+r.spriteOffset);assert.equal(layers[j*0xa0+0x30],1);assert.equal(layers.readUInt32LE(j*0xa0+0x98),Number(r.images[0].address));}
  assert.equal(r.rngAndShapePreserved,true);assert.ok(r.files.every(f=>f.closed&&f.position===f.bytes));
 });
 test(r.path+': all observed frames match the independently implemented converter',()=>{
  const m=json(dir+'metadata.json'),tracks=m.metadata.animations.flatMap(a=>a.tracks);
  assert.equal(tracks.length,m.frameAttributes.length);
  for(let j=0;j<tracks.length;j++)assert.deepEqual(nativeAnmLayerFrames(m.frameAttributes[j]),tracks[j].frames);
  const source=json(dir+'source-substitution.json');assert.equal(hash(fs.readFileSync(source.substitutedPath)),r.sourceAnmSha256);
  assert.equal(source.substituted,!r.warm);assert.equal(source.nativeMountsRecovered,false);
  for(const key of ['naturalStartup','nativeEngineRecovered','completePlayerInit'])assert.equal(r[key],false);
  assert.equal(r.acceptedMilestonesAdded,0);
 });
}
test('negative audit cases reject false cache reuse, corruption and extra nodes',()=>{
 const p=spawnSync('C:/Users/PC/AppData/Local/Programs/Python/Python312/python.exe',['qa/test-native-resource-cache.py'],{encoding:'utf8',env:{...process.env,PYTHONDONTWRITEBYTECODE:'1'}});
 assert.equal(p.status,0,p.stderr);const r=JSON.parse(p.stdout);assert.equal(r.passed,true);assert.equal(r.nativeExecution,false);assert.equal(r.checks.length,10);
});
test('prior clean native replay evidence remains byte-identical after continuation',()=>{
 const manifest=JSON.parse(fs.readFileSync(new URL('../qa/native-player-resource-sequence/unit-files.json',import.meta.url)));
 const files=manifest.files.filter(f=>f.path.startsWith('qa/native-player-resource-sequence/verified-3/'));
 assert.ok(files.length>100);for(const f of files)assert.equal(hash(fs.readFileSync(new URL('../'+f.path,import.meta.url))),f.sha256,f.path);
});
test('the original loop really exits with seven ready sprites and independent layer arrays',()=>{
 const root=new URL('../qa/native-player-resource-cache/',import.meta.url),r=JSON.parse(fs.readFileSync(new URL('loop-exit.json',root)));
 assert.equal(r.passed,true);assert.equal(r.boundary,'0x756a47');assert.equal(r.counter,28);assert.equal(r.slots.length,7);
 assert.equal(new Set(r.slots.map(s=>s.layers)).size,7);assert.equal(r.slots[0].animations,r.slots[1].animations);
 for(const s of r.slots){const b=fs.readFileSync(new URL(`slot-${s.index}.bin`,root));assert.equal(b[0x109],1);assert.equal(b.readUInt32LE(0x7c),Number(s.layers));assert.equal(s.texture,4);}
 assert.equal(r.completePlayerInit,false);
});
test('the next unexecuted Init call is retained, not silently bypassed',()=>{
 const r=JSON.parse(fs.readFileSync(new URL('../qa/native-player-resource-cache/next-call.json',import.meta.url)));
 assert.equal(r.boundary,'0x756a86');assert.equal(r.target,'0x7a6450');assert.equal(r.callBytes,'e8c5f90400');
 assert.deepEqual(r.arguments,[0,0]);assert.equal(r.executed,false);assert.equal(r.completePlayerInit,false);
});
