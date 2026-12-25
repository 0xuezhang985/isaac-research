import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeAddPoison} from '../native-add-poison.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-add-poison-evidence.json',root),'utf8'));
const hash=file=>crypto.createHash('sha256').update(fs.readFileSync(new URL(file,root))).digest('hex');
const base=()=>structuredClone(proof.cases.find(r=>r.label==='native sorted color insertion without growth'&&!r.input.entities[0].colors.length).input);
const float=bits=>{const d=new DataView(new ArrayBuffer(4));d.setUint32(0,bits,true);return d.getFloat32(0,true);};
test('AddPoison proof pins original code and real inventory/virtual calls without gameplay adapters',()=>{
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.equal(proof.generatorSha256,hash('scripts/verify-native-add-poison.py'));
 for(const [n,h] of Object.entries(proof.dependencySha256))assert.equal(hash('scripts/'+n),h);
 assert.deepEqual(proof.adapters,[]);
 for(const address of ['0x6ad500','0x6acd10','0x6ad350','0x7706e0','0x771550','0x7cb6e0','0x6b2fa0','0x6b8470','0x6a8a20','0x4b6e40'])assert.ok(proof.helperCalls[address]>0,address);
});
for(const [i,row] of proof.cases.entries())test(`native AddPoison ${i}: ${row.label}`,()=>assert.deepEqual(nativeAddPoison(row.input),row.native));
for(const [i,row] of proof.joinedCases.entries())test(`original cloud caller and AddPoison ${i}`,()=>{
 assert.deepEqual(nativeAddPoison(row.input),row.native);
 assert.deepEqual(row.entryRequests,[{sourceWords:[1000,141,1,0,0,0,0,0,0],sourceIndex:1,duration:60,damageBits:0x40600000,force:0}]);
});
test('positive duration stacks up to 120, negative duration sets a floor without that cap',()=>{
 const q=base();q.entities[0].poisonTicks=110;q.request.duration=30;
 assert.equal(nativeAddPoison(q).entities[0].poisonTicks,120);
 q.request.duration=-240;assert.equal(nativeAddPoison(q).entities[0].poisonTicks,240);
});
test('existing poison retains its tick clock, while a first application resets it',()=>{
 const q=base();assert.equal(nativeAddPoison(q).entities[0].poisonClock,0);
 q.entities[0].flagsLo=0x40;assert.equal(nativeAddPoison(q).entities[0].poisonClock,7);
});
test('negative or zero damage follows source-owner chain to player damage; positive damage is explicit',()=>{
 const q=base();q.request.damage=0;q.entities[2].playerDamage=8;
 assert.equal(float(nativeAddPoison(q).entities[0].poisonDamageBits),8);
 q.entities[1].sourceOwner=null;assert.equal(float(nativeAddPoison(q).entities[0].poisonDamageBits),2);
 q.request.damage=3.5;assert.equal(float(nativeAddPoison(q).entities[0].poisonDamageBits),3.5);
});
test('forced application bypasses boss cooldown but does not refresh it to 240',()=>{
 const q=base();q.entities[0].boss=true;q.entities[0].cooldown=70;
 assert.deepEqual(nativeAddPoison(q).events,[]);
 q.request.force=true;assert.equal(nativeAddPoison(q).entities[0].cooldown,70);
 q.request.force=false;q.entities[0].cooldown=0;assert.equal(nativeAddPoison(q).entities[0].cooldown,240);
});
test('same-priority color is inserted before existing entry, not replaced or appended',()=>{
 const q=base();q.entities[0].colors=[{priority:255,bits:Array(11).fill(123),duration:5,remaining:3,fade:true,propagate:false}];
 const out=nativeAddPoison(q).entities[0];assert.equal(out.colors.length,2);assert.equal(out.colors[1].bits[0],123);assert.deepEqual(out.displayColor,out.colors[0].bits);
});
test('inputs remain immutable and linked outputs do not share mutable words or colors',()=>{
 for(const row of proof.cases){const q=structuredClone(row.input),before=structuredClone(q),out=nativeAddPoison(q);out.entities[0].words[0x218]=123;out.entities[0].displayColor.fill(1);assert.deepEqual(q,before);}
});
test('unverified growth, cycles, malformed snapshots and nonordinary mode are rejected',()=>{
 for(const change of [q=>q.request.damage=NaN,q=>q.entities[0].parent=0,q=>q.entities[0].child=0,q=>q.entities[0].sourceOwner=0,q=>q.entities[0].colorCapacity=0,q=>q.inventory.game.field26614=2,q=>q.entities[0].poisonTicks=-1,q=>q.entities[2].playerDamage=Infinity]){
  const q=base();change(q);assert.throws(()=>nativeAddPoison(q));
 }
});
test('native status module does not silently change Game or the offline artifact',()=>{
 for(const file of ['game.js','main.js','scripts/build-portable.mjs'])assert.doesNotMatch(fs.readFileSync(new URL(file,root),'utf8'),/native-add-poison/);
});
