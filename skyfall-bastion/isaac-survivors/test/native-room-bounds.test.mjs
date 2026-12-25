import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeRoomRectangles as rects,nativeRoomClamp as clamp} from '../native-room-bounds.js';
const root=new URL('../',import.meta.url),evidence=JSON.parse(fs.readFileSync(new URL('qa/native-room-bounds-evidence.json',root),'utf8'));
const view=new DataView(new ArrayBuffer(4)),bits=v=>{view.setFloat32(0,v,true);return view.getUint32(0,true);};
const base=()=>({shape:9,width:28,height:16,left:60,top:140,right:1100,bottom:700,x:570,y:410,marginLeft:0,marginTop:0,marginRight:0,marginBottom:0,hasDescriptor:true,hasDefinition:true});
test('room evidence binds complete functions and original L table without callbacks',()=>{
  assert.equal(evidence.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(evidence.totalCases,820);assert.equal(evidence.codeBytes,1197);assert.equal(evidence.mismatches,0);
  assert.deepEqual(evidence.lShapeTable['9'],[14,1,26,7,1,8,26,14]);assert.equal(evidence.syntheticBoundaries.length,1);
  assert.equal(evidence.generatorSha256,crypto.createHash('sha256').update(fs.readFileSync(new URL('scripts/verify-native-room-bounds.py',root))).digest('hex'));
});
for(const [name,fn] of [['rectangles',rects],['clamp',clamp]])for(const [i,row] of evidence.cases[name].entries())test(`native room ${name} fixture ${i+1}`,()=>{
  const value=fn(row.input),flat=name==='rectangles'?value.flat():[value.x,value.y];assert.deepEqual(flat.map(bits),row.bits);
});
test('L rectangles preserve all four corner orientations',()=>{
  assert.deepEqual(rects(base()),[[580,140,1100,420],[60,420,1100,700]]);
  assert.deepEqual(rects({...base(),shape:10}),[[60,140,580,420],[60,420,1100,700]]);
  assert.deepEqual(rects({...base(),shape:11}),[[60,140,1100,420],[580,420,1100,700]]);
  assert.deepEqual(rects({...base(),shape:12}),[[60,140,1100,420],[60,420,580,700]]);
});
test('equal-distance L corner resolution chooses y in all orientations',()=>{
  for(const [shape,x,y] of [[9,570,410],[10,590,410],[11,570,430],[12,590,430]])assert.deepEqual(clamp({...base(),shape,x,y}),{x,y:420});
  assert.deepEqual(clamp({...base(),x:579,y:410}),{x:580,y:410});
});
test('non-L rooms clamp against all four independent margins',()=>{
  const q={...base(),shape:1,marginLeft:5,marginTop:10,marginRight:15,marginBottom:20};
  assert.deepEqual(clamp({...q,x:0,y:0}),{x:65,y:150});
  assert.deepEqual(clamp({...q,x:2000,y:2000}),{x:1085,y:680});
  assert.deepEqual(rects(q),[[60,140,1100,700],[60,140,1100,700]]);
});
test('absent descriptor or definition preserves input rather than inventing a room',()=>{
  for(const key of ['hasDescriptor','hasDefinition'])assert.deepEqual(clamp({...base(),[key]:false,x:-300,y:1000}),{x:-300,y:1000});
});
test('native second-operand zero ties are preserved',()=>{
  const q={...base(),shape:1,left:-0,top:-0,right:-0,bottom:-0,x:0,y:0,marginRight:0,marginBottom:0};
  const r=clamp(q);assert.equal(bits(r.x),0x80000000);assert.equal(bits(r.y),0x80000000);
});
test('invalid dimensions and missing geometry cannot quietly fall back',()=>{
  for(const q of [null,undefined,[]])assert.throws(()=>clamp(q),TypeError);
  for(const k of Object.keys(base())){const q=base();delete q[k];assert.throws(()=>clamp(q),undefined,k);}
  for(const patch of [{shape:13},{width:0},{width:64,height:64},{height:.5},{marginLeft:101}])assert.throws(()=>clamp({...base(),...patch}),RangeError);
  assert.throws(()=>clamp({...base(),x:Infinity}),TypeError);
});
test('both native geometry functions leave their snapshot unchanged',()=>{
  const q=Object.freeze(base()),before=JSON.stringify(q);rects(q);clamp(q);assert.equal(JSON.stringify(q),before);
});
