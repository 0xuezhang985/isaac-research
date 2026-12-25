// Five ordinary heroes, accepted hit after gates; no golden, rotten, eternal or revive effects in damage.
import {nativeBoneDamageWrite,nativeBoneSlotChange,boneSlotsCanPick} from '../../../native-bone-slots.js';
export function settledBoneHit(h,units,preferRed=false){
 const first=nativeBoneDamageWrite(h,units,preferRed);
 // The late TakeDamage tail calls the same bone mask repair used by AddBoneHearts(-n).
 // Re-evaluate shell loss from the valid pre-hit state, not the stale intermediate mask.
 const next=first.pool==='shell'?nativeBoneSlotChange(h,'bone',-1):first.h;
 return {h:next,pool:first.pool,bursts:first.bursts,dying:next.red===0&&next.soul===0&&next.bone===0};
}
export function boneHudSlots(h,eternal=false){
 boneSlotsCanPick(h); // same domain as the mixed ordinary health operations
 const rows=[];let red=h.red,soul=h.soul,si=0,wi=0;
 function takeRed(name,empty){const n=red;red=Math.max(0,red-2);return n>1?name+'Full':n===1?name+'Half':empty;}
 for(let j=0;j<h.maxRed/2;j++){rows.push([j,takeRed('RedHeart','EmptyHeart'),null]);wi=j;}
 for(let j=0;j<h.bone+Math.ceil(h.soul/2);j++){
  const i=rows.length;let anim;
  if(h.boneMask&(1<<j)){if(red>0)wi=i;anim=takeRed('BoneHeart','BoneHeartEmpty');}
  else{anim=((h.blackMask&(1<<si++))?'Black':'Blue')+'Heart'+(soul>1?'Full':'Half');soul=Math.max(0,soul-2);}
  rows.push([i,anim,null]);
 }
 if(eternal){if(!rows.length)rows.push([0,null,null]);rows[wi][2]='WhiteHeartOverlay';}
 return rows;
}
