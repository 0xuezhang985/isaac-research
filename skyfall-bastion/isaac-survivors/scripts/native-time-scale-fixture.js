import {createNativeTimeScale} from '../native-time-scale.js';
import {nativeEntityClockStep,nativePositionStep} from '../native-motion.js';
const bytes=new ArrayBuffer(4),view=new DataView(bytes);
export function floatBits(value){view.setFloat32(0,value,true);return view.getUint32(0,true);}
export function replayTimeScaleFixture(row){
  const api=createNativeTimeScale(row.input),q=row.query;
  let native;
  if(q.mode==='playerStep'||q.mode==='roomTimeScale'){
    const value=q.mode==='playerStep'?api.playerStep(q.index):api.roomTimeScale(q.roomIndex,q.entityIndex);native={value,bits:floatBits(value)};
  }else if(q.mode==='findCollectibleOwner')native=api.findCollectibleOwner(q.id,q.includeOther);
  else if(q.mode==='seedLevelTotal')native=api.seedLevelTotal();
  else if(q.mode==='roomCollectibleEffect')native=api.roomCollectibleEffect(q.roomIndex,q.id);
  else throw new Error('Unknown time-scale fixture mode');
  return {native,trace:[]};
}
export function replayTimedMotionFixture(mode,row,evidence){
  const q={...row.input};
  if(q.timeScaleCase!==undefined){const source=evidence.cases[q.timeScaleCase];q.step=createNativeTimeScale(source.input).playerStep(source.query.index);if(floatBits(q.step)!==floatBits(row.input.step))throw new Error('Derived step differs from native source');}
  const result=(mode==='clock'?nativeEntityClockStep:nativePositionStep)(q);
  return Object.fromEntries(Object.entries(result).map(([k,v])=>[k,floatBits(v)]));
}
