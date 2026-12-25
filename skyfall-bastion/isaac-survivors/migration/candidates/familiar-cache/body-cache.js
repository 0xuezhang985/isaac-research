import {advancePlayerItemStream} from './player-item-streams.js';
import {nativeBodyRows} from './native-cache-rows.js';
import {collectibleEffectCount} from './native-temporary-item-effects.js';
// No registry entry means proven quantity only: this module never creates an item or a new AI.
export function cacheFamilyCount(id,held,effects,slotted=0){
 const row=nativeBodyRows[id];if(!row)return null;
 const total=(row.active?slotted:held)+row.effect*collectibleEffectCount(effects,id);
 return row.cap===1?Math.min(1,total):total;
}
export function reconcileBodyCache(list,variant,wanted,owner,subtype,issueSeed){
 const kept=[],removed=[],born=[];wanted=Math.max(0,wanted);
 for(const f of list){
  if(f.variant!==variant||f.cacheDetached||f.cacheSuppressed||f.cacheAlive===false)continue;
  if(subtype>=0&&(f.cacheSubtype??0)!==subtype)continue;
  if((f.cacheOwner===undefined?owner:f.cacheOwner)!==owner&&f.cacheOtherOwner!==owner)continue;
  (kept.length<wanted?kept:removed).push(f);
 }
 for(let n=kept.length;n<wanted;n++)born.push({subtype:Math.max(0,subtype),seed:issueSeed()});
 return {kept,removed,born};
}
export function cacheBirthPlan(g,id,variant,count){
 return reconcileBodyCache(g.familiars,variant,count,g.player,-1,()=>advancePlayerItemStream(g.playerItemStreams.collectibles,id));
}
// Native rectangular room, subtype zero, no orbital slot and no held trinket 179. The external CRT trig leaf is a float32 adapter.
export function ordinaryBodyPlacement(variant,x,y,room,nextWord){
 if(!room||variant===48||variant===78||variant===243)return [x,y];
 if(variant===120||variant===900)throw RangeError('Special familiar placement');
 const f=Math.fround,word=nextWord()>>>0,h=f(f(f(word)*2**-32)*f(3.14)),a=f(h+h);
 const clamp=(value,lo,hi)=>Math.min(hi,Math.max(lo,value));
 return [clamp(f(f(x)+f(f(Math.cos(a))*20)),room[0]+20,room[2]-20),clamp(f(f(y)+f(f(Math.sin(a))*20)),room[1]+20,room[3]-20)];
}
