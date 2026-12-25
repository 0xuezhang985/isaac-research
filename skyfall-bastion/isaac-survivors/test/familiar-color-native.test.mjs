import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeEntityColorState,nativeSetEntityColor,nativeUpdateEntityColor} from '../native-entity-color.js';
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/familiar-color-10341/native-color.json',import.meta.url),'utf8'));
const colorBits=c=>Array.from(new Uint32Array(Float32Array.from(c).buffer));
test('color evidence executes pinned original queue, growth and update, not a model oracle',()=>{
 assert.equal(evidence.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.equal(evidence.steps,1305);assert.equal(evidence.allocations,204);assert.equal(evidence.frees,163);
 assert.equal(evidence.vtable.resetColor,'0x6ac6e0');assert.ok(evidence.helperCalls['0x6832e0']>0);
});
for(const c of evidence.cases)test(`original entity colors: ${c.name}`,()=>{
 const s=nativeEntityColorState(c.base);let capacity=0;
 for(const [i,row]of c.steps.entries()){
  const q=row.input;
  if(q.kind==='set'){
   if(q.duration>0&&s.queue.length===capacity)capacity=Math.max(s.queue.length+1,capacity+Math.floor(capacity/2));
   nativeSetEntityColor(s,q);
  }else if(q.kind==='tick')nativeUpdateEntityColor(s,q.flags);else s.queue[0].remaining=q.value;
  assert.deepEqual({base:colorBits(s.base),display:colorBits(s.display),capacity,queue:s.queue.map(e=>({...e,color:colorBits(e.color)}))},row.output,`${c.name} step ${i}`);
 }
});
test('familiar duration-two flash: immediate full color, half on same Update, expires next Update',()=>{
 const s=nativeEntityColorState();nativeSetEntityColor(s,{color:[1,.5,.5,1,0,0,0,0,Math.fround(.19607845),0,0],duration:2,fade:true,share:true});
 assert.equal(s.display[1],.5);nativeUpdateEntityColor(s);assert.equal(s.display[1],.75);assert.equal(s.queue[0].remaining,1);
 nativeUpdateEntityColor(s);assert.deepEqual(s.display,s.base);assert.equal(s.queue.length,0);
});
