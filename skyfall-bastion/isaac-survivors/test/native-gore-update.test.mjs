import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {nativeGoreUpdate} from '../native-gore-update.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-gore-update-evidence.json',root),'utf8'));
const sha=p=>createHash('sha256').update(fs.readFileSync(p)).digest('hex');
for(const [i,c] of proof.cases.entries())test(`original same-stack gore Update ${i}: ${c.label}`,()=>{
 const before=structuredClone(c.prepared);
 assert.deepEqual(nativeGoreUpdate(c.prepared),c.native);assert.deepEqual(c.prepared,before);
});
test('original generator and inherited code identities are pinned',()=>{
 assert.equal(proof.generatorSha256,sha(new URL('scripts/verify-native-gore-update.py',root)));
 for(const [name,hash] of Object.entries(proof.dependencySha256))assert.equal(sha(new URL('scripts/'+name,root)),hash);
 assert.deepEqual(proof.gameplayAdapters,[]);
 assert.equal(proof.crtSha256,'2fa6efc053203460a23d3a25158f227d895d2dadc63acc1a372da97c3a4281c3');
 assert.ok(Object.keys(proof.crtExecuted).length>80);
});
test('incomplete constructor input stops at the actual animation call',()=>{
 assert.equal(nativeGoreUpdate(proof.cases[0].prepared).boundary,'0x409030');
});
test('animation advances only with its prepared owner and positive speed',()=>{
 const c=proof.cases.find(c=>c.input.overrides.animationSpeed===2.5);
 assert.notEqual(c.native.state.base.frameBits,c.prepared.state.base.frameBits);
});
test('unrecovered shapes and removal remain true stop boundaries',()=>{
 assert.ok(proof.cases.some(c=>c.native.boundary==='0x81f8b0'));
 assert.ok(proof.cases.some(c=>c.native.boundary==='0x5d2420'));
});
for(const [name,change] of Object.entries({
 wrongVariant:q=>q.state.words[11]=99,
 attachedDelay:q=>q.state.words[0x31c/4]=1,
 unsupportedRoom:q=>q.roomType=16,
 nonfiniteColor:q=>q.color[0]=0x7fc00000,
 unsupportedLoop:q=>q.animations[0].loop=true,
 unboundedSpeed:q=>q.state.animationSpeedBits=0x7f800000,
 missingOwnerFlag:q=>delete q.animationOwner,
 activePoison:q=>q.state.words[0x21c/4]=10,
 activeStatus:q=>q.state.words[0x2e0/4]=1,
 removedEntity:q=>q.state.words[0x170/4]|=0x1000000,
})){test('reject outside prepared domain: '+name,()=>{const q=structuredClone(proof.cases[1].prepared);change(q);assert.throws(()=>nativeGoreUpdate(q),RangeError);});}
