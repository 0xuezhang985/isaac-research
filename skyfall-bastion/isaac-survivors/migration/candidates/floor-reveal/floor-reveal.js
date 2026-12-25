import {FLOOR_CARD_RULES} from './floor-reveal-generated.js';
// Direct consumers found by the native case scan: #20, #22, #36.
// 0x7489c0 and 0x7488d0 use bitwise OR, not "set visible" and not "mark visited".
export function revealFlags(type,prev,secretPass=false){
 return (prev|(secretPass?(type===7||type===8?4:0):(type!==8&&type!==29?5:0)))>>>0;
}
// The continuous layout does not generate super- or ultra-secret rooms today.
// Other Skyfall room kinds are equivalent ONLY for these two comparisons.
export const revealType=r=>r.nativeRoomType??({secret:7,superSecret:8,ultraSecret:29}[r.kind]??1);
export function revealFloor(g,card){
 if(!FLOOR_CARD_RULES[card])throw new RangeError('Not a map card');
 for(const secretPass of FLOOR_CARD_RULES[card].passes){
  for(const r of g.rooms)r.displayFlags=revealFlags(revealType(r),r.displayFlags??0,secretPass);
  g.floorFeatures.mapFlags=((g.floorFeatures.mapFlags??0)|(secretPass?512:1024))>>>0;
 }
}
export function roomOnMap(r,current,linked){
 if(current||r.visited||((r.displayFlags??0)&5))return true;
 return linked&&![7,8,29].includes(revealType(r));
}
export function needsReveal(g,card){return g.rooms.some(r=>{
 const b=r.displayFlags??0,t=revealType(r);
 return FLOOR_CARD_RULES[card].passes.reduce((v,s)=>revealFlags(t,v,s),b)!==b;
});}
export function startCardBook(g,id){
 const cfg=g.data.cardBooks?.[id];if(!cfg)return;
 g.cardBook={id,at:g.time};
}
export function cardBookFrame(g){
 if(!g.cardBook)return null;
 const cfg=g.data.cardBooks[g.cardBook.id],a=g.data.actors.cardBook,frame=Math.floor(Math.max(0,g.time-g.cardBook.at)*a.fps+1e-6);
 return frame<a.animations[cfg.anim].length?{id:g.cardBook.id,frame}:null;
}
