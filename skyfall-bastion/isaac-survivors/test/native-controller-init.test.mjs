import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {spawnSync} from 'node:child_process';
const root=new URL('../qa/native-player-controller-init/',import.meta.url),read=p=>fs.readFileSync(new URL(p,root)),json=p=>JSON.parse(read(p)),r=json('result.json');
test('actual SetControllerId returns to its original Init caller',()=>{
 assert.equal(r.passed,true);assert.equal(r.call,'0x756a86');assert.equal(r.function,'0x7a6450');assert.equal(r.boundary,'0x756a8b');
 assert.equal(r.previousController,-1);assert.equal(r.controller,0);assert.equal(r.propagate,false);assert.equal(r.colorAssignmentEnabled,false);
 assert.equal(r.stackArgumentsPopped,8);assert.equal(r.nonvolatileRegistersPreserved,true);assert.equal(r.rngShapeSehPreserved,true);
});
test('raw Player and manager snapshots show no unrelated mutation',()=>{
 const before=read('player-before.bin'),after=read('player-after.bin'),expected=Buffer.from(before);
 assert.equal(before.length,0x2f00);assert.equal(before.readInt32LE(0x1618),-1);expected.writeInt32LE(0,0x1618);assert.deepEqual(after,expected);
 assert.deepEqual(read('manager-before.bin'),read('manager-after.bin'));assert.equal(read('manager-before.bin')[0x5c],0);
});
test('actual x86 logger reaches bounded host formatting with the observed signed arguments',()=>{
 const events=json('log/formats.json');assert.equal(events.length,1);assert.deepEqual(events[0].arguments,[0,-1]);
 assert.equal(events[0].output,'Entity_Player::SetControllerId() Setting controller ID to 0, (Prev: -1) \n');assert.equal(events[0].returned,73);
 assert.equal(events[0].originalX86Logger,true);assert.equal(events[0].hostX64Crt,true);
});
test('restored controller/color functions and string spans match the pinned PE',()=>{
 const exe=fs.readFileSync('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe'),hash=b=>crypto.createHash('sha256').update(b).digest('hex');
 assert.equal(hash(exe),'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 const pe=exe.readUInt32LE(0x3c),opt=pe+24,base=exe.readUInt32LE(opt+28),table=opt+exe.readUInt16LE(pe+20),count=exe.readUInt16LE(pe+6);
 const at=(address,n)=>{const rva=Number(address)-base;for(let i=0;i<count;i++){const p=table+i*40,lo=exe.readUInt32LE(p+12),len=exe.readUInt32LE(p+16);if(rva>=lo&&rva+n<=lo+len){const start=exe.readUInt32LE(p+20)+rva-lo;return exe.subarray(start,start+n);}}throw Error('Missing PE range');};
 assert.equal(r.nativeCode.length,2);for(const s of r.nativeCode)assert.equal(hash(at(s.address,s.bytes)),s.sha256);
 for(const s of json('log/strings.json')){const bytes=Buffer.from(s.bytes,'hex');assert.deepEqual(at(s.address,bytes.length),bytes);assert.equal(hash(bytes),s.sha256);}
});
test('real next caller requests main player animation without graphics',()=>{
 const q=json('main-request.json');assert.equal(q.pc,'0x756b5b');assert.equal(q.path,'001.000_Player.anm2');assert.equal(q.loadGraphics,0);assert.equal(q.spriteOffset,0x48);
 assert.equal(r.completePlayerInit,false);assert.equal(r.naturalStartup,false);
});
test('host log guards reject unsupported conversions and oversized input',()=>{
 const p=spawnSync('C:/Users/PC/AppData/Local/Programs/Python/Python312/python.exe',['qa/test-native-controller-init.py'],{encoding:'utf8',env:{...process.env,PYTHONDONTWRITEBYTECODE:'1'}});
 assert.equal(p.status,0,p.stderr);const v=JSON.parse(p.stdout);assert.equal(v.passed,true);assert.equal(v.nativeExecution,false);assert.equal(v.checks.length,13);
});
