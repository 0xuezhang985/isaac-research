import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {ANM_IDENTITY_COLOR,multiplyAnmColor,composeAnmColor,shadeAnmPixels} from '../native-animation-color.js';
import {sampleAnimationRoot} from '../animation-timeline.js';
const read=name=>JSON.parse(fs.readFileSync(new URL(`../qa/anm-color-10315/${name}`,import.meta.url)));
const bits=values=>values.map(v=>{const b=new ArrayBuffer(4),d=new DataView(b);d.setFloat32(0,v,true);return d.getUint32(0,true).toString(16).padStart(8,'0');});
const p=read('native-colors.json');
p.cases.forEach((c,i)=>test(`original ANM render color ${i}`,()=>{
  const q=structuredClone(c.input),baked=multiplyAnmColor(q.frame,q.root);
  assert.deepEqual(bits(baked),c.bakedBits);
  const combined=multiplyAnmColor(q.ignoreSpriteColor?q.layer:multiplyAnmColor(q.sprite,q.layer),baked);
  assert.deepEqual(bits(combined),c.nativeBits);assert.deepEqual(q,c.input);
}));
const r=read('native-roots.json');
const runtime=read('native-runtime-colors.json');
runtime.cases.forEach((c,i)=>test(`actual runtime composition against native XML-like colors ${i}`,()=>{
 const frame=color=>Object.fromEntries(['RedTint','GreenTint','BlueTint','AlphaTint','RedOffset','GreenOffset','BlueOffset'].map((k,i)=>[k,color[i<4?i:i+4]*255]));
 const q=c.input;
 assert.deepEqual(bits(composeAnmColor(frame(q.frame),frame(q.root),q.sprite,q.layer,q.ignoreSpriteColor)),c.nativeBits);
}));
const fields=['RedTint','GreenTint','BlueTint','AlphaTint','RedOffset','GreenOffset','BlueOffset'];
r.cases.forEach(c=>test(`original root interpolation ${c.label}`,()=>{
 const before=JSON.stringify(c.frames);
 for(const n of c.native)for(const tick of [n.start,n.end-.001]){
   const q=sampleAnimationRoot(c.frames,tick),color=fields.map(k=>q[k]/255);
   assert.deepEqual(bits(color.slice(0,4).concat([0,0,0,0],color.slice(4))),n.colorBits);
   assert.deepEqual([q.XPosition,q.YPosition],n.position);assert.deepEqual([q.XScale/100,q.YScale/100],n.scale);
   assert.equal(q.Rotation,n.rotation);assert.equal(q.Visible,n.visible);
 }
 assert.equal(JSON.stringify(c.frames),before);
}));
test('runtime combines root, frame, body and layer without overriding body or double alpha',()=>{
 const body=[.5,1,1,.5,0,0,0,0,.1,0,0],layer=[1,.5,1,.5,0,0,0,0,0,.2,0];
 const result=composeAnmColor({RedTint:128,AlphaTint:128,BlueOffset:255},{GreenTint:128,AlphaTint:128},body,layer);
 assert.deepEqual(result,multiplyAnmColor(multiplyAnmColor(body,layer),multiplyAnmColor([Math.fround(128/255),1,1,Math.fround(128/255),0,0,0,0,0,0,1],[1,Math.fround(128/255),1,Math.fround(128/255),0,0,0,0,0,0,0])));
 assert.equal(composeAnmColor({},{}).every((n,i)=>n===ANM_IDENTITY_COLOR[i]),true);
});
test('original shader uses weighted luminance AFTER tint, with additive offsets',()=>{
 const p=new Uint8ClampedArray([200,80,20,128,0,0,0,0]);
 shadeAnmPixels(p,[.5,1,.25,.5,.84,.4,.68,1,.1,0,0]);
 const lum=100*.212671+80*.715160+5*.072169;
 assert.deepEqual([...p],[Math.round(lum*.84+25.5),Math.round(lum*.4),Math.round(lum*.68),64,0,0,0,0]);
});
test('all imported root tracks compile; identity data remains immutable',()=>{
 const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));let count=0;
 for(const actor of Object.values(data.actors))for(const a of Object.values(actor.animations)){
   const before=JSON.stringify(a.root),duration=a.root.reduce((n,f)=>n+f.Delay,0);count++;
   if(duration){assert.equal(sampleAnimationRoot(a.root,0).start,0);assert.equal(sampleAnimationRoot(a.root,duration+1).end,duration);}
   assert.equal(JSON.stringify(a.root),before);
 }
 assert.ok(count>2000);
});
