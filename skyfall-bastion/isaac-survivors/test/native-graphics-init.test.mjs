import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {graphicsManager,layerBlend,alphaLookup} from '../qa/native-graphics-init/model.mjs';
const base=new URL('../qa/native-graphics-init/',import.meta.url),read=p=>fs.readFileSync(new URL(p,base)),json=p=>JSON.parse(read(p));
const ctor=json('probe-1/result.json'),layers=json('layer-config-1/result.json'),alpha=json('alpha-1/result.json'),source=json('static.json');
const sha=b=>crypto.createHash('sha256').update(b).digest('hex');
test('original graphics constructor returns with exact zero-input manager projection',()=>{
 assert.equal(ctor.passed,true);assert.equal(ctor.flags,'0x212');assert.equal(ctor.instructions,492);
 assert.deepEqual(read('probe-1/manager.bin'),Buffer.from(graphicsManager(ctor.allocations)));assert.equal(ctor.naturalStartup,false);
});
test('seven native allocations include headers and retain unused A5 sentinel bytes',()=>{
 assert.deepEqual(ctor.allocations.map(a=>a.bytes),[12,12,28,20,20,20,20]);
 const manager=read('probe-1/manager.bin');
 for(const [i,a] of ctor.allocations.entries()){
  const b=Buffer.from(a.data,'hex'),pointer=Number(a.address)+4;assert.equal(b.length,a.bytes);assert.equal(b.readUInt32LE(0),a.bytes);
  const expected=Buffer.alloc(a.bytes,0xa5);expected.writeUInt32LE(a.bytes,0);
  if(i<2){expected.writeUInt32LE(i?0xc7994c:0xc79914,4);expected.writeUInt32LE(0,8);}
  else{expected.writeUInt32LE(pointer,4);expected.writeUInt32LE(pointer,8);if(i===2){expected.writeUInt32LE(pointer,12);expected.writeUInt16LE(0x101,16);}}
  assert.deepEqual(b,expected);assert.equal(manager.readUInt32LE([0x34,0x6c,0x8c,0xd8,0xe0,0xe8,0xf0][i]),pointer);
 }
});
for(const c of layers.cases)test('original layer selector/configuration matches flags '+c.flags.toString(16),()=>{
 assert.deepEqual(c.values,layerBlend(c.flags));assert.deepEqual(c.scale,[1,1]);assert.equal(c.playerOutsideScalePreserved,true);assert.equal(c.otherLayerFieldsPreserved,true);
});
test('same original Init stack reaches the third resource without bypassing its loader',()=>{
 assert.equal(layers.passed,true);assert.equal(layers.boundary,'0x756893');assert.equal(layers.request.path,'gfx/DarkPrincesCrown.anm2');assert.equal(layers.request.spriteOffset,0x644);assert.equal(layers.request.returnAddress,'0x756898');
 assert.equal(layers.selectedFlags,'0x212');assert.equal(layers.completePlayerInit,false);assert.equal(layers.acceptedMilestonesAdded,0);assert.ok(layers.stages.every(s=>s.instructions>0&&!s.error&&!s.fault));
 const before=read('layer-config-1/layers-before.bin'),after=read('layer-config-1/layers-after.bin');
 for(let i=0;i<after.length;i++)if(i<0x118||i>=0x12c)assert.equal(after[i],before[i]);
});
test('normal original lookup matches all 65536 integer-rounded products',()=>{
 const table=read('alpha-1/normal.lut');for(let a=0;a<256;a++)for(let c=0;c<256;c++)assert.equal(table[a*256+c],Math.floor((a*c+127)/255));
});
for(const c of alpha.cases)test('original '+c.name+' transform matches 65536 RGBA pixels',()=>{
 const input=read('alpha-1/input.rgba'),table=read('alpha-1/'+c.name+'.lut'),output=read('alpha-1/'+c.name+'.rgba');
 const unchanged=Buffer.from(input);assert.deepEqual(output,Buffer.from(alphaLookup(input,table)));assert.deepEqual(input,unchanged);assert.equal(sha(output),c.sha256);assert.equal(sha(table),c.lookupSha256);
 assert.equal(c.pixels,65536);assert.ok(c.stages.every(s=>s.instructions>0&&!s.error&&!s.fault));assert.equal(alpha.fullPngCallerExecuted,false);
});
test('QA projections reject unsupported dimensions and flags',()=>{
 for(const x of [-1,1.5,NaN,4294967296])assert.throws(()=>layerBlend(x),RangeError);
 assert.throws(()=>graphicsManager([]),RangeError);assert.throws(()=>alphaLookup(new Uint8Array(3),new Uint8Array(65536)),RangeError);assert.throws(()=>alphaLookup(new Uint8Array(4),new Uint8Array(8)),RangeError);
});
test('native code, startup context and both tables match pinned PE bytes',()=>{
 const exe=fs.readFileSync('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe');assert.equal(sha(exe),source.peSha256);assert.equal(source.peSha256,ctor.sourceSha256);
 const pe=exe.readUInt32LE(0x3c),opt=pe+24,image=exe.readUInt32LE(opt+28),sections=opt+exe.readUInt16LE(pe+20),count=exe.readUInt16LE(pe+6);
 const at=(address,n)=>{const r=Number(address)-image;for(let i=0;i<count;i++){const p=sections+i*40,lo=exe.readUInt32LE(p+12),len=exe.readUInt32LE(p+16);if(r>=lo&&r+n<=lo+len){const o=exe.readUInt32LE(p+20)+r-lo;return exe.subarray(o,o+n);}}throw Error('not file-backed');};
 for(const row of [...source.spans,...source.tables,layers.callerCode])assert.equal(sha(at(row.address,row.bytes)),row.sha256);
 assert.equal(at(source.startupBit4.address,source.startupBit4.bytes.length/2).toString('hex'),source.startupBit4.bytes);assert.equal(source.naturalStartupExecuted,false);
 const step=json('startup-step.json');assert.equal(step.passed,true);assert.equal(step.address,source.startupBit4.address);assert.equal(step.before,0x212);assert.equal(step.after,0x216);assert.equal(step.instructions,1);assert.equal(step.wholeStartupExecuted,false);assert.equal(step.otherManagerFieldsAndPlayerPreserved,true);
});
