import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeAnimationState,nativePlayAnimation,nativeUpdateAnimation,nativeSeekAnimation} from '../native-animation-playback.js';
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/animation-playback-10312/native-playback.json',import.meta.url)));
test('playback evidence is original x86 with declared host dependencies',()=>{
  assert.equal(evidence.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.ok(evidence.instructions>500000);assert.ok(evidence.operationCount>3300);
  assert.ok(evidence.limits.some(x=>x.includes('scheduler')));
});
for(const [i,row] of evidence.cases.entries())test(`native ANM2 ${i}: ${row.label}`,()=>{
  const base=nativeAnimationState(),overlay=nativeAnimationState(),a=row.input.animations;
  for(const [index,op] of row.input.operations.entries()){
    if(op.op==='play')nativePlayAnimation(base,a,op.name,op.force);
    else if(op.op==='overlay')nativePlayAnimation(overlay,a,op.name,true);
    else if(op.op==='stop')base.playing=false;
    else if(op.op==='seek'||op.op==='setFrame')nativeSeekAnimation(base,a,op.frame);
    else if(op.op==='update'&&op.loaded!==false){nativeUpdateAnimation(base,a,op.speed);nativeUpdateAnimation(overlay,a,op.speed);}
    assert.deepEqual({base,overlay},row.outputs[index],`operation ${index}: ${JSON.stringify(op)}`);
  }
});
test('completed nonloop is distinct from last displayed frame and no-force Play does not restart it',()=>{
  const a={Once:{length:2,loop:false,events:[]}},s=nativeAnimationState();
  nativePlayAnimation(s,a,'Once');nativeUpdateAnimation(s,a);assert.equal(s.frame,1);assert.equal(s.playing,true);
  nativeUpdateAnimation(s,a);assert.equal(s.frame,1);assert.equal(s.playing,false);
  assert.equal(nativePlayAnimation(s,a,'Once'),false);assert.equal(s.playing,false);
  assert.equal(nativePlayAnimation(s,a,'Once',true),true);assert.equal(s.frame,0);
});
test('fractional seek on last frame is preserved when nonloop completes',()=>{
  const a={Once:{length:6,loop:false,events:[]}},s=nativeAnimationState();nativePlayAnimation(s,a,'Once');
  nativeSeekAnimation(s,a,5.5);nativeUpdateAnimation(s,a,1);assert.equal(s.frame,5.5);assert.equal(s.playing,false);
});
