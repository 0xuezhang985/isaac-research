import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {nativeShapeGrowth} from '../native-shape-growth.js';
import {nativeGoreUpdate} from '../native-gore-update.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-shape-growth-evidence.json',root),'utf8'));
const sha=p=>createHash('sha256').update(fs.readFileSync(p)).digest('hex');
for(const [i,c] of proof.cases.entries())test(`native shape/growth ${i}: ${c.label}`,()=>{
 const before=structuredClone(c.prepared);assert.deepEqual(nativeShapeGrowth(c.prepared),c.native);assert.deepEqual(c.prepared,before);
});
for(const [i,c] of proof.joined.entries())test(`second actually constructed effect returns and updates ${i}`,()=>{
 assert.equal(c.native.phase,'returned');assert.equal(c.native.boundary,'0x7033db');assert.equal(c.native.firstUnchanged,true);
 assert.equal(c.native.rngAfter.index,c.native.rngBefore.index+3);
 assert.deepEqual(nativeGoreUpdate(c.native.update.prepared),c.native.update.native);
});
test('original sources and complete generator dependency chain stay pinned',()=>{
 assert.equal(proof.generatorSha256,sha(new URL('scripts/verify-native-shape-growth.py',root)));
 for(const [n,h] of Object.entries(proof.dependencySha256))assert.equal(sha(new URL('scripts/'+n,root)),h);
 assert.deepEqual(proof.gameplayAdapters,[]);assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
});
test('empty eight-vertex shape grows 1,2,3,4,6,9 and frees five buffers',()=>{
 const c=proof.cases.find(c=>c.label.startsWith('actual constructed'));
 assert.deepEqual(c.native.growthTrace.map(x=>x.capacity),[0,1,2,3,4,6]);
 assert.deepEqual(c.native.allocations,[12,20,28,36,52,76]);assert.deepEqual(c.native.frees,[12,20,28,36,52]);
 assert.equal(c.native.shape.capacity,9);assert.deepEqual(c.native.shape.tailWords,[0xa5a5a5a5,0xa5a5a5a5]);
});
test('large old buffer uses alignment header and exact sized delete',()=>{
 const c=proof.cases.find(c=>c.prepared.entry==='insert'&&c.prepared.initial.capacity===512);
 assert.deepEqual(c.native.allocations,[768*8+35+4]);assert.deepEqual(c.native.frees,[512*8+35+4]);
});
test('aliased source survives insertion before its original position',()=>{
 const c=proof.cases.find(c=>c.prepared.entry==='insert'&&c.prepared.sourceIndex>0&&c.prepared.index===0);
 assert.deepEqual(c.native.shape.points[0],c.prepared.initial.points[c.prepared.sourceIndex]);
});
test('vertex count alone does not rebuild unchanged dimensions',()=>{
 const c=proof.cases.find(c=>c.prepared.entry==='shape'&&c.prepared.request.vertices===31&&c.prepared.initial.size===3);
 assert.deepEqual(c.native.shape,c.prepared.initial);assert.deepEqual(c.native.allocations,[]);
});
for(const [label,change] of Object.entries({
 capacity:q=>q.initial.capacity=513,
 missingTail:q=>q.initial.tailWords.pop(),
 invalidPoint:q=>q.initial.points[0].x=-1,
 index:q=>q.index=q.initial.size+1,
 alias:q=>q.sourceIndex=q.initial.size,
 wrongEntry:q=>q.entry='arbitrary-world',
}))test('reject unsupported raw vector input: '+label,()=>{
 const q=structuredClone(proof.cases.find(c=>c.prepared.entry==='insert'&&c.prepared.initial.capacity===4&&c.prepared.initial.size===2).prepared);change(q);assert.throws(()=>nativeShapeGrowth(q));
});
for(const [label,change] of Object.entries({
 vertices:q=>q.request.vertices=129,
 nonfinite:q=>q.request.bits[0]=0x7fc00000,
 missingConfig:q=>q.config=null,
}))test('reject unsupported shape input: '+label,()=>{
 const q=structuredClone(proof.cases.find(c=>c.prepared.entry==='shape').prepared);change(q);assert.throws(()=>nativeShapeGrowth(q));
});

test('second entity is registered without resetting first entity or shared assets',()=>{
 for(const c of proof.joined){const n=c.native;assert.equal(n.worldAfter.nextId,n.worldBefore.nextId+1);assert.equal(n.worldAfter.secondId,n.worldBefore.nextId);assert.equal(n.sharedDefinitionsUnchanged,true);for(const [name,values] of Object.entries(n.worldBefore.lists))assert.equal(n.worldAfter.lists[name].filter(x=>x==='second').length,Number(values.includes('first')));}
});
