// Accepted hit for the five ordinary heroes, no rotten/golden health or revival effects.
import {nativeBoneSlotChange} from './native-bone-slots.js';
import {settledBoneHit} from './bone-health.js';
export function settledEternalHit(health,units,preferRed=false,eternal=0){
 if(eternal!==0&&eternal!==1)throw RangeError('Expected a live eternal overlay (0 or 1)');
 const h={bone:0,boneMask:0,...health},base=settledBoneHit(h,units,preferRed);
 if(!eternal)return {...base,eternal:0};
 let next=base.h,used=false,pool=base.pool;
 if(pool==='soul'){
  // Black-heart detonations happen BEFORE the last soul unit is protected.
  if(!h.red&&!h.bone&&next.soul===0){used=true;next={...next,soul:1};}
 }else if(pool==='shell'){
  if(!h.soul&&!h.red&&h.bone===1){
   used=true;if(units===1){next=h;pool='absorbed';}
  }
 }else{
  const filled=h.bone>0&&h.red>=h.maxRed+2*h.bone-1;
  const n=filled?Math.min(units,h.red%2?1:2):units;
  if(!preferRed||n>h.red-Number(h.bone+h.soul===0)){
   used=true;next=nativeBoneSlotChange(h,'red',-Math.max(0,n-1));
  }
 }
 return {h:next,pool,bursts:base.bursts,dying:next.red+next.soul+next.bone===0,eternal:used?0:1};
}
