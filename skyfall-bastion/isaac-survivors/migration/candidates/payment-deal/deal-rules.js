// Ordinary single-player red-heart post-write and GetDevilRoomChance. No door/RNG policy here.
export const canMarkRedLoss=flags=>(flags&0x10000020)===0;
// All five playable heroes are ordinary here; no rotten-heart resource or Crow Heart is enabled.
export function recordOrdinaryRedLoss(g,before,after,flags){
 if(!g.floorFeatures||after>=before||after>=g.stats.maxHp||!canMarkRedLoss(flags))return;
 g.floorFeatures.redDamage=true;
 const at=g.world.roomAt(g.player.x,g.player.y);
 if(at)at.dealRedDamage=true; // corridor damage marks the floor, not the last room visited
}
// Inputs map to native value queries, not to a user-visible completion or unlock list.
// Normal route only: no greed/challenge overrides, alternate stages or global temporary #215.
export function ordinaryDealRaw({count,mult,floorHit,roomHit,atBoss,floor,last=0,levelFlags=0,effect292=0}){
 const f=Math.fround;let n=f(count(51)?.11:.01);
 const add=x=>{n=f(n+f(x));};
 if(count(260))add(.15);if(count(51)>1)add(.05);
 if(count(34)||count(59))add(.125);if(count(78))add(.175);
 if(levelFlags&1)add(.35);
 if(atBoss&&roomHit){if(count(601))add(.15);}else add(.35);
 if(!floorHit)add(.99);else if(count(601))add(.4);
 if(levelFlags&64)add(.1);
 const a=mult(174),b=mult(7);
 if(a>=1&&a<=3)add([0,.1,.15,.2][a]);if(b===2||b===3)add(b===2?.05:.1);
 if(count(669))add(.069);
 add(f(effect292)*f(.1));
 if(last>0){const gap=floor-last;if(gap===0||gap===1)n=f(n*.25);else if(gap===2)n=f(n*.5);}
 if(count(215))n=f(66.6);if(count(499))n=1;
 return n;
}
export function currentDealChances(g,room=g.room){
 const count=id=>(g.items[id]||0)+(g.activeSlot?.id===id?1:0);
 const mult=id=>{const copies=g.heldTrinkets.filter(x=>x===id).length;return copies?copies+Number(g.activeSlot?.id===439):0;};
 const nativeRaw=ordinaryDealRaw({count,mult,floor:g.floor,last:g.lastDealFloor,floorHit:g.floorFeatures?.redDamage,roomHit:room?.dealRedDamage,atBoss:room?.kind==='boss'});
 return {chance:Math.min(1,nativeRaw),nativeRaw,angelEligible:!g.dealTaken||!!count(601)};
}
