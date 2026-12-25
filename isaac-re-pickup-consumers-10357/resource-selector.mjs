// Evidence model for a single eligible, unparented player on an ordinary early floor.
// No simulation of unlocked achievements, inventory ownership, late-floor rerolls or world contacts.
const ordinaryMax={20:7,40:6,69:2};
export function resolveResourcePickup({variant,subtype,seed,mode,ownerType,items,unlocks}){
 if(!Object.hasOwn(ordinaryMax,variant)||!Number.isInteger(subtype)||subtype<0||subtype>ordinaryMax[variant])throw new RangeError('Unsupported resource request');
 if(!Number.isInteger(seed)||seed<1||seed>0xffffffff||![0,7].includes(mode)||![0,25].includes(ownerType)||!Array.isArray(items)||!unlocks||!['sticky','lucky','goldCoin','goldBomb','blackSack'].every(k=>typeof unlocks[k]==='boolean'))throw new RangeError('Unsupported prepared selector context');
 let state=seed;const roll=n=>{let x=state^(state>>>5);x^=x<<9;state=(x^(x>>>7))>>>0;return state%n;};
 if(variant===20){
  if(!subtype){
   subtype=1;if(!roll(20))subtype=2;else if(!roll(100)&&unlocks.sticky)subtype=6;
   if(!roll(100))subtype=3;else if(subtype===1&&!roll(100)&&unlocks.lucky)subtype=5;
   if(!roll(200)&&unlocks.goldCoin)subtype=7;
  }
  if(subtype===2&&mode===7)subtype=6;
 }else if(variant===40&&!subtype){
  subtype=roll(7)?1:2;if(!roll(100)&&unlocks.goldBomb)subtype=4;
  if(!roll(50))subtype=subtype===4?6:5;
  if(!roll(10))subtype=subtype===4?6:3;
 }else if(variant===69&&!subtype){subtype=(!roll(100)&&unlocks.blackSack)?2:1;}
 if(subtype===1&&((items.includes(203)&&!(seed&0x8000))||(variant===40&&items.includes(250)))){
  if(variant===20)subtype=4;
  if(variant===40)subtype=2;
 }
 if(variant===40&&ownerType===25&&![3,5,6].includes(subtype)){variant=42;subtype=1;}
 return {variant,subtype,seed:state};
}
