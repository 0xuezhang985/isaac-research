import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
const root=new URL('../qa/native-player-animation-start/',import.meta.url),read=p=>fs.readFileSync(new URL(p,root)),json=p=>JSON.parse(read(p)),r=json('result.json'),input=json('input.json'),defs=json('definitions.json'),costume=json('costume-prefix/result.json');
const hash=b=>crypto.createHash('sha256').update(b).digest('hex');
const tree=JSON.parse(fs.readFileSync(new URL('../qa/native-player-controller-init/player-anm/xml-tree.json',import.meta.url)))[0];
const attr=n=>Object.fromEntries(n.attributes.map(a=>[a.name,a.value])),child=(n,name)=>n.children.find(c=>c.name===name);
const animations=child(tree,'Animations').children;
test('skin producer/consumer static evidence matches pinned instructions without claiming a loaded config',()=>{
 const proof=json('skin-source/result.json'),spans=json('skin-source/native-instructions.json'),pe=fs.readFileSync(proof.target);
 assert.equal(hash(pe),proof.peSha256);assert.equal(spans.length,proof.nativeInstructions);
 const header=pe.readUInt32LE(0x3c),opt=header+24,base=pe.readUInt32LE(opt+28),sections=opt+pe.readUInt16LE(header+20);
 const at=(address,n)=>{const rva=Number(address)-base;for(let i=0;i<pe.readUInt16LE(header+6);i++){const off=sections+40*i,va=pe.readUInt32LE(off+12),size=pe.readUInt32LE(off+16);if(va<=rva&&rva+n<=va+size){const raw=pe.readUInt32LE(off+20)+rva-va;return pe.subarray(raw,raw+n);}}throw Error('Unmapped source span');};
 for(const s of spans)assert.equal(at(s.address,s.hex.length/2).toString('hex'),s.hex);
 for(const [address,name] of Object.entries(proof.literalNames))assert.equal(at(address,name.length+1).toString(),name+'\0');
 assert.equal(proof.joinedStringLocalStackOffset-proof.constructorLocalStackOffset,0x1c);
 for(const row of proof.sourceCandidates){assert.equal(hash(fs.readFileSync(row.path)),row.sha256);assert.equal(row.joined,row.root+row.skin);assert.equal(row.existingPngCandidates.length,2);for(const png of row.existingPngCandidates)assert.equal(hash(fs.readFileSync(png.path)),png.sha256);}
 for(const key of ['configLoaderExecuted','configTableAssignmentExecuted','livePlayerConfigModified','mountPriorityVerified'])assert.equal(proof[key],false);
 assert.equal(json('next-skin-inputs.json').callExecuted,false);
});
function ends(track){let cursor=0,out=[];track.children.forEach((n,i)=>{const a=attr(n),delay=Number(a.Delay),expand=['True','true','1'].includes(a.Interpolated)&&i+1<track.children.length;if(expand)for(let j=0;j<delay;j++)out.push(++cursor);else{cursor+=delay;out.push(cursor);}});return out;}

test('main Load return, body/overlay setup and costume prefix share the exact Player bytes at each seam',()=>{
 assert.deepEqual(read('player-before.bin'),fs.readFileSync(new URL('../qa/native-player-controller-init/main-bind/player-after.bin',import.meta.url)));
 assert.deepEqual(read('player-after.bin'),read('costume-prefix/player-before.bin'));
 assert.equal(input.boundary,'0x756b60');assert.equal(r.boundary,'0x756bc3');assert.equal(costume.boundary,'0x756c7c');
});
test('actual layer/channel ends match independent XML expansion, including empty tracks',()=>{
 for(const d of defs){const source=animations.find(a=>attr(a).Name===d.name);assert.ok(source);assert.equal(d.frameCount,Number(attr(source).FrameNum));assert.equal(d.loop,attr(source).Loop==='true');
  assert.deepEqual(d.layers,child(source,'LayerAnimations').children.map(ends));assert.deepEqual(d.channels,child(source,'NullAnimations').children.map(ends));assert.equal(child(source,'Triggers').children.length,0);assert.deepEqual(d.events,[]);
 }
 assert.equal(defs[0].layers.filter(a=>!a.length).length,14);assert.equal(defs[0].channels.filter(a=>!a.length).length,8);assert.equal(defs[1].channels.filter(a=>!a.length).length,2);
});
test('original body and overlay selection reset to minus one before explicit seek to zero',()=>{
 assert.deepEqual(r.steps.map(s=>s.boundary),['0x756b75','0x756b8b','0x756ba8','0x756bc3']);
 const selected=(s,name)=>{assert.equal(s.animation,name);assert.equal(s.frame,-1);assert.equal(s.frameBits,0xbf800000);assert.equal(s.playing,false);assert.deepEqual(s.layers,Array(15).fill(-1));assert.deepEqual(s.channels,Array(8).fill(-1));assert.equal(s.events,0);assert.equal(s.history,0);};
 const sought=(s,name)=>{assert.equal(s.animation,name);assert.equal(s.frame,0);assert.equal(s.frameBits,0);assert.equal(s.playing,false);assert.deepEqual(s.layers,Array(15).fill(0));assert.deepEqual(s.channels,Array(8).fill(0));assert.equal(s.events,0);assert.equal(s.history,0);};
 selected(r.steps[0].state.base,'WalkDown');sought(r.steps[1].state.base,'WalkDown');selected(r.steps[2].state.overlay,'HeadDown');sought(r.steps[3].state.overlay,'HeadDown');
 assert.deepEqual(r.steps[0].state.overlay,input.initial.overlay);assert.deepEqual(r.steps[2].state.base,r.steps[1].state.base);assert.deepEqual(r.steps[3].state.base,r.steps[1].state.base);
});
test('only two animation state structs change and original metadata/instances remain unchanged',()=>{
 const before=read('player-before.bin'),after=read('player-after.bin');assert.equal(before.length,0x2f00);assert.equal(after.length,before.length);const changed=[];
 for(let i=0;i<before.length;i++){if(before[i]!==after[i])changed.push(i);if(i<0x78||i>=0xb8)assert.equal(before[i],after[i]);}
 assert.deepEqual(changed,r.changedPlayerOffsets);assert.ok(changed.length);assert.equal(r.sourceMetadataAndCachePreserved,true);assert.equal(r.layerInstancesPreserved,true);assert.equal(r.registersSehAndX87TopPreserved,true);
});
test('four original track caches account for exactly 200 bytes including their native headers',()=>{
 assert.equal(r.newCacheBytes,200);assert.equal(r.cacheAccountAfter-r.cacheAccountBefore,200);
 const final=r.steps.at(-1).state;for(const s of Object.values(final)){assert.equal(s.layerAllocationBytes,64);assert.equal(s.channelAllocationBytes,36);assert.notEqual(s.layerCache,s.channelCache);}
 assert.equal(new Set(Object.values(final).flatMap(s=>[s.layerCache,s.channelCache])).size,4);assert.equal(r.newFileOpens,0);assert.equal(r.newGpuUploads,0);
});
test('original positive finite nextafterf dependency and import identity match pinned x86 UCRT',()=>{
 const crt=fs.readFileSync(input.crt.path);assert.equal(hash(crt),input.crt.sha256);assert.equal(input.crt.iat,'0x10052400');
 const pe=crt.readUInt32LE(0x3c),opt=pe+24,base=crt.readUInt32LE(opt+28),table=opt+crt.readUInt16LE(pe+20);
 for(const s of input.crt.snippets){const rva=Number(s.address)-base;let bytes;for(let i=0;i<crt.readUInt16LE(pe+6);i++){const p=table+i*40,lo=crt.readUInt32LE(p+12),n=crt.readUInt32LE(p+16);if(lo<=rva&&rva+s.bytes<=lo+n){const start=crt.readUInt32LE(p+20)+rva-lo;bytes=crt.subarray(start,start+s.bytes);break;}}assert.ok(bytes);assert.equal(hash(bytes),s.sha256);}
});
test('costume vector reserves aligned capacity without constructing 32 fake costumes',()=>{
 const v=costume.vector,block=read('costume-prefix/allocation.bin'),storage=read('costume-prefix/reserved-storage.bin');
 assert.equal(v.size,0);assert.equal(v.capacity,32);assert.equal(v.stride,304);assert.equal(v.begin,v.end);assert.equal(Number(v.capacityEnd)-Number(v.begin),9728);assert.equal(Number(v.begin)%32,0);
 assert.equal(v.allocationBytes,9767);assert.equal(block.length,9767);assert.equal(block.readUInt32LE(0),9767);assert.equal(Number(v.enginePayload),Number(v.allocation)+4);
 assert.equal(block.readUInt32LE(Number(v.begin)-Number(v.allocation)-4),Number(v.enginePayload));assert.equal(storage.length,9728);assert.deepEqual(storage,block.subarray(Number(v.begin)-Number(v.allocation),Number(v.begin)-Number(v.allocation)+9728));
});
test('every costume slot reset matches the original branch rule while padding stays untouched',()=>{
 const before=read('costume-prefix/player-before.bin'),after=read('costume-prefix/player-after.bin');assert.equal(costume.slots.length,15);
 for(let i=0;i<15;i++){const p=0x122c+16*i;assert.equal(after.readInt32LE(p),-1);assert.equal(after.readInt32LE(p+4),-1);assert.equal(after.readUInt32LE(p+8),0);assert.equal(after[p+12],[1,2,3,11].includes(i)?1:0);assert.deepEqual(after.subarray(p+13,p+16),before.subarray(p+13,p+16));}
});
test('whole Player costume prefix equals explicit byte projection, including flags and constant copies',()=>{
 const expected=Buffer.from(read('costume-prefix/player-before.bin')),after=read('costume-prefix/player-after.bin');expected[0x410]=1;expected.fill(0,0x414,0x41c);
 ['begin','end','capacityEnd'].forEach((k,i)=>expected.writeUInt32LE(Number(costume.vector[k]),0x1220+i*4));
 for(let i=0;i<15;i++){const p=0x122c+16*i;expected.writeInt32LE(-1,p);expected.writeInt32LE(-1,p+4);expected.writeUInt32LE(0,p+8);expected[p+12]=[1,2,3,11].includes(i)?1:0;}
 const constant=Buffer.from(costume.sourceConstants.bytes,'hex');assert.equal(constant.toString('hex'),'0000803f0000803f');for(const p of [0x14f0,0x14f8,0x1500])constant.copy(expected,p);
 assert.deepEqual(after,expected);assert.equal(costume.sourceConstants.semanticNameUnverified,true);assert.equal(costume.animationStatesPreserved,true);assert.equal(costume.registersSehRngShapePreserved,true);
});
test('all newly executed original functions match pinned PE and real stages have no native failure',()=>{
 const exe=fs.readFileSync('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe');assert.equal(hash(exe),'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 const pe=exe.readUInt32LE(0x3c),opt=pe+24,base=exe.readUInt32LE(opt+28),table=opt+exe.readUInt16LE(pe+20);
 for(const s of [...r.nativeCode,...costume.nativeCode]){const rva=Number(s.address)-base;let bytes;for(let i=0;i<exe.readUInt16LE(pe+6);i++){const p=table+i*40,lo=exe.readUInt32LE(p+12),n=exe.readUInt32LE(p+16);if(lo<=rva&&rva+s.bytes<=lo+n){const start=exe.readUInt32LE(p+20)+rva-lo;bytes=exe.subarray(start,start+s.bytes);break;}}assert.ok(bytes);assert.equal(hash(bytes),s.sha256);}
 assert.equal(r.nativeCode.length,8);assert.equal(costume.nativeCode.length,5);assert.equal([...r.stages,...costume.stages].length,7);assert.ok([...r.stages,...costume.stages].every(s=>s.instructions>0&&!s.error&&!s.fault));
});
test('next skin-configuration call remains unexecuted and failure recovery did not restart the VM',()=>{
 assert.equal(costume.nextCallExecuted,false);assert.equal(costume.nextCall,'0x7bebb0');const call=Buffer.from(costume.callBytes,'hex');assert.equal(call[0],0xe8);assert.equal(0x756c81+call.readInt32LE(1),0x7bebb0);
 const failure=json('costume-prefix/failure-initial-allocation-head.json');assert.equal(failure.phase,'audit');assert.equal(failure.pc,costume.boundary);assert.equal(failure.nativeStateRetained,true);assert.equal(json('costume-prefix/status.json').phase,'complete');
 for(const q of [r,costume]){assert.equal(q.completePlayerInit,false);assert.equal(q.nativeEngineRecovered,false);}assert.equal(costume.naturalStartup,false);
});
