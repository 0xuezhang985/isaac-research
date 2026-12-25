import {nativeInitRngStep} from './native-player-rng-stream.js';
import {themeForFloor} from './levels.js';
import {arrivalBanks} from './arrival-generated.js';
const arrivalF=Math.fround;
export function arrivalRule(type,sub,vis,active,flags,owned,oldFlags){
 return {descFlags:active&&(flags&2)&&type===2?oldFlags&~16:oldFlags,
  subtype:type===4&&!vis&&(owned||active&&(flags&1))?(sub===0?1:sub===2?3:null):null};
}
export function pedestalGroup(type,sub,alt,sourceType,variant,resultType){
 return (type===17||type===15||type===24||type===4&&(sub===1||sub===3||alt))&&sourceType===5&&variant===100&&resultType===5?1:0;
}
export function selectArrivalLayout(bank,rows,sub,shape,doors,seed,weights){
 const pool=rows.filter(r=>r.sub===sub&&r.shape===shape&&r.difficulty>=1&&r.difficulty<=10&&(r.mask&doors)===doors);
 if(!pool.length)return null;
 const key=r=>bank+':'+r.variant,wt=r=>weights[key(r)]??r.weight,sum=a=>a.reduce((n,r)=>arrivalF(n+wt(r)),0);
 const f=n=>arrivalF(arrivalF(n)*2.3283061589829401e-10),rnd=n=>nativeInitRngStep(n,[1,21,20]),word=rnd(seed);
 const exact=doors?pool.filter(r=>r.mask===doors):[],et=sum(exact),all=sum(pool);
 const preferred=et>0&&arrivalF(arrivalF(et/all)*arrivalF(9.99))>f(rnd(word));
 const threshold=arrivalF(f(word)*(preferred?et:all));let n=0;
 for(const r of (preferred?exact:pool)){n=arrivalF(n+wt(r));if(n>threshold)return {row:r,key:key(r),weight:arrivalF(Math.max(arrivalF(1e-7),arrivalF(wt(r)*arrivalF(.1))))};}
 return null;
}
// Every STB spawn point advances the room stream, including scenery between two pedestals.
export function arrivalSlotSeeds(row,seed){
 let word=seed,at=-1;return row.spots.map(([,,ordinal])=>{while(at<ordinal){word=nativeInitRngStep(word,[2,7,7]);at++;}return [ordinal,word,nativeInitRngStep(word,[5,9,7])];});
}
const arrivalMask=r=>['left','up','right','down'].reduce((m,k,i)=>m|(Number(r.links[k]!=null)<<i),0);
const arrivalStageBanks={womb:'10.womb.stb',utero:'11.utero.stb',corpse:'33.corpse.stb'};
export function planRoomArrival(g,r,flags=0){
 const owned=g.items[414]??0,rule=arrivalRule(r.kind==='treasure'?4:r.kind==='shop'?2:0,r.optionSubtype??0,r.visited,Number(!!flags),flags,owned,r.nativeDescriptorFlags??0);
 const p=r.pickups.find(x=>x.treasureBase&&!x.gone);if(rule.subtype===null||!p)return {rule};
 // The continuous floor supplies its door mask, bank and seed. Native scalar query and weighted selection follow.
 const seed=r.optionSeed??nativeInitRngStep((g.seed^Math.imul(g.floor,169)^r.id)>>>0||1,[1,11,16]);
 const request=nativeInitRngStep(seed,[1,5,16]),doors=arrivalMask(r),weights=g.arrivalWeights??{},bank=r.optionBank??arrivalStageBanks[themeForFloor(g.floor)];
 const choose=b=>arrivalBanks[b]&&selectArrivalLayout(b,arrivalBanks[b],rule.subtype,r.nativeShape??1,doors,request,weights);
 const selected=choose(bank)||choose('00.special rooms.stb');if(!selected)return {rule};
 const {row}=selected;return {rule,selected,p,seeds:arrivalSlotSeeds(row,seed),spots:row.spots.map(([x,y])=>({x:r.x+32+(x+.5)*(r.width-64)/row.width,y:r.y+32+(y+.5)*(r.height-64)/row.height}))};
}
export function commitRoomArrival(g,r,plan){
 const {rule,selected,p,spots}=plan;r.nativeDescriptorFlags=rule.descFlags;if(!selected)return;
 if(r.visited||p.gone||!r.pickups.includes(p))return;
 (g.arrivalWeights??={})[selected.key]=selected.weight;r.optionSubtype=rule.subtype;r.optionLayout=selected.key;
 for(let i=0;i<spots.length;i++){
  const obj=i?{kind:'item',id:g.drawItem(p.treasurePool,plan.seeds[i][2]),age:0}:p;
  Object.assign(obj,spots[i]);if(i)obj.spawnSeed=plan.seeds[i][2];obj.optionsPickupIndex=pedestalGroup(4,rule.subtype,false,5,100,5);
  if(i===2&&[4,5].includes(r.nativeStageType))obj.optionsPickupIndex=0;
  if(i)r.pickups.push(obj);
 }
}
export function takeOption(g,room,winner){
 const group=winner.optionsPickupIndex;if(!group)return;
 for(const other of room.pickups){
  if(other===winner||other.gone||other.optionEnd!=null||other.optionsPickupIndex!==group||other.kind==='item'&&!other.id)continue;
  const seed=g.tearRng.next();
  room.pickups.push({kind:'machineFx',actor:'starsPoof',anim:'Poof',frame:0,ticks:0,age:0,seed,x:other.x,y:other.y+10});
  if(other.kind==='item')other.optionEnd=g.time+4/30;else other.gone=true;
 }
 winner.optionsPickupIndex=0;
}
