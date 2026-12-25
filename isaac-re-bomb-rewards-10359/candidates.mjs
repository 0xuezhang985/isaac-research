import fs from 'node:fs';
import {nativeFamiliarReward} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-familiar-rewards.js';
import {resolveResourcePickup} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-resource-pickup-selector.js';
const rows=[];let state=0x721d9371;
for(const [id,v,want] of [[131,20,7],[362,82,7],[271,57,3]]){
 const found=new Map();
 for(let i=0;i<1000000&&found.size<want;i++){
  state=(Math.imul(1664525,state)+1013904223)>>>0;if(!state)continue;
  const count=id===271?4:1;const q=[v,count,state,0,0,0,0,0,[1,11,16]],s=nativeFamiliarReward({variant:v,count,seed:state,shifts:q[8]},{valid:true,bff:false,playerType:0}).spawn;
  if(s?.variant!==40)continue;
  for(const owner of [0,25]){
   const o=resolveResourcePickup({variant:40,subtype:s.subtype,seed:s.seed,mode:0,ownerType:owner,items:[],unlocks:{sticky:true,lucky:true,goldCoin:true,goldBomb:true,blackSack:true}});
   const k=o.variant+'.'+o.subtype;if(!found.has(k))found.set(k,{id,q,owner,expected:k});
  }
 }
 if(found.size!==want)throw Error('incomplete search '+id);rows.push(...found.values());
}
fs.writeFileSync(new URL('candidates.json',import.meta.url),JSON.stringify(rows)+'\n',{flag:'wx'});
