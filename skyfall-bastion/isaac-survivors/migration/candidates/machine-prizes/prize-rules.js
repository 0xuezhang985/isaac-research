import {nativeInitRngStep} from './native-player-rng-stream.js';
import {prFamily} from './prize-family-generated.js';
const prStep=(s,sh)=>nativeInitRngStep(s,sh),prBody=[4,3,17];
export const lootCharmIds=Object.freeze(prFamily.query);
export function charmRolls(seed,held){
 if(!(seed>>>0))throw RangeError('Empty drop RNG');let cursor=seed,won=[];const next=()=>cursor=prStep(cursor,prBody);
 for(const id of lootCharmIds){const n=held[id]||0;if(!n)continue;if(id===34&&held[22]&&next()%5!==0)continue;
  if(next()%100<prFamily.chances[Math.min(n,3)-1])won.push(id);}
 return {cursor,won};
}
// Only the extra trinket award, before the unrelated Skyfall chest base reward.
export function brownCharmPrize(seed,held){
 const {cursor,won}=charmRolls(seed,held),choiceSeed=prStep(cursor,prBody),rows=prFamily.weights;
 let roll=prStep(choiceSeed,[5,9,7])%rows.reduce((sum,r)=>sum+r[1],0);
 const category=rows.find(r=>(roll-=r[1])<0)[0],pick=category===3&&prFamily.priority.find(([id])=>won.includes(id));
 return {category,choiceSeed,reward:pick?{id:pick[0],type:5,variant:pick[1],subtype:0,seed:prStep(seed,pick[2])}:null};
}
export function ivUsePlan(bodySeed,mode,phd,challenge=0){
 if(!(bodySeed>>>0)||![0,1,2,3].includes(mode))throw RangeError('Invalid player drop stream');
 bodySeed=prStep(bodySeed,prBody);return {bodySeed,amount:1,flags:challenge===30?0x42820:0x42020,countdown:30,count:Math.max(1,bodySeed%(mode===1||mode===3?2:3))+Number(phd)};
}
