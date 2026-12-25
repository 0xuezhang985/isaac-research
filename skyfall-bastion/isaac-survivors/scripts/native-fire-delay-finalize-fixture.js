import {nativeFinalizeFireDelay} from '../native-fire-delay-finalize.js';
const buffer=new ArrayBuffer(4),view=new DataView(buffer);
const bits=x=>{view.setFloat32(0,x,true);return view.getUint32(0,true);};
export function replayFireDelayFinalizeFixture(row){
  try{
    const q=nativeFinalizeFireDelay(row.input);
    return {stage:q.stage,maxFireDelayBits:bits(q.maxFireDelay),historyRate1eb4Bits:bits(q.historyRate1eb4),rockBottomApplied:q.rockBottomApplied,cacheFlags:q.cacheFlags,statsBits:Object.fromEntries(Object.entries(q.stats).map(([k,v])=>[k,bits(v)]))};
  }catch(e){if(e.nativeBranch)return {rejected:e.nativeBranch};throw e;}
}
