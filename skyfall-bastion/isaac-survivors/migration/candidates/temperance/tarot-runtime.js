import {tarotPrograms,tarotVoice} from './tarot-generated.js';
import {queueCardVoice} from './ordinary-payment.js';
import {nativeInitRngStep,nativePocketUseSeed} from './native-player-rng-stream.js';
import {nativeCardPick,eligiblePocketRows} from './native-pocket-pools.js';
import {nativeBookCardRows} from './native-resource-config.js';
import {dropSourceResource,roomHeartSpot} from './heart-source-runtime.js';
import {placeBloodMachine} from './machine-runtime.js';
const shifts=[5,9,7];
export function drawClothCard(seed,role){
 const choose=nativeInitRngStep(seed,shifts),body=nativeInitRngStep(choose,shifts);
 return {id:nativeCardPick(choose,eligiblePocketRows(nativeBookCardRows,{role,unlocked:()=>false,greedMode:0}),{special:0,rune:0,suit:0,objects:false,role}),seed:body};
}
export function grantClothCard(g){
 const streams=g.pocketSourceStreams??={},k='collectible:451',r=drawClothCard(streams[k]??nativePocketUseSeed(g.seed||1,'collectible',451),g.nativePlayerType);
 streams[k]=r.seed;const {room,x,y}=roomHeartSpot(g,g.player);
 room.pickups.push({kind:'card',id:r.id,x,y,age:0,spawnSeed:r.seed,resourceSource:{kind:'collectible',id:451}});
}
export function hasTarotProgram(id){return Object.hasOwn(tarotPrograms,id);}
const nouns={'6:2:0':['blood donation machine','blood donation machines','台捐血机'],'5:10:3':['soul heart','soul hearts','颗魂心'],'5:10:1':['red heart','red hearts','颗红心'],'5:10:0':['heart','hearts','颗心'],'5:40:0':['bomb','bombs','枚炸弹'],'5:30:0':['key','keys','把钥匙'],'5:20:0':['coin','coins','枚硬币']};
export function tarotDescription(id,lang,g){
 if(!hasTarotProgram(id))return null;
 const counts=new Map(),zh=lang==='zh';for(const [op,...args] of tarotPrograms[id][Number(!!g?.items?.[451])])if(op==='spawn'){const key=args.join(':');counts.set(key,1+(counts.get(key)||0));}
 return (zh?'生成':'Spawn ')+[...counts].map(([key,n])=>zh?n+nouns[key][2]:n+' '+nouns[key][n===1?0:1]).join(zh?'、':', ')+(zh?'。':'.')+(counts.has('6:2:0')?(zh?'接触后支付生命，等待开奖。':' Touch to pay health, then wait for the payout.'):'');
}
export function useTarotFamily(g,id){
 const programs=tarotPrograms[id];if(!programs)return false;
 const src={kind:'card',id},k='card:'+id,streams=g.pocketSourceStreams??={};
 let seed=streams[k]??nativePocketUseSeed(g.seed||1,'card',id),announce=false;
 for(const [op,a,b,c] of programs[Number(!!g.items[451])]){
  if(op==='roll'){announce=(g.tearRng.next()&1)===0&&g.floor!==13;continue;}
  if(op==='voiceIfEnabled'){if(announce)queueCardVoice(g,tarotVoice[id]);continue;}
  if(op==='sound'){g.event('nativePickupSound',g.player.x,g.player.y,{request:{id:a,volume:b,delay:2,loop:0,pitch:1,pan:0,frame:Math.floor(g.time*60+1e-7)}});continue;}
  if(op!=='spawn')throw Error('Unknown compiled tarot instruction');
  seed=nativeInitRngStep(seed,shifts);
  if(a===6)placeBloodMachine(g,seed);
  else dropSourceResource(g,{variant:b,subtype:c,seed,wait:0},g.player,src);
 }
 streams[k]=seed;return true;
}
