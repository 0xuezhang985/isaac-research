import {lootCharmIds,brownCharmPrize,ivUsePlan} from './prize-rules.js';
import {roomHeartSpot,dropSourceResource} from './heart-source-runtime.js';
import {enqueuePocketResource} from './book-of-sin-runtime.js';
import {nativeInitRngStep} from './native-player-rng-stream.js';
const prNames={45:['Ace of Spades','黑桃 A','card','卡牌'],44:['Safety Cap','安全帽','pill','药丸'],41:['Match Stick','火柴棒','bomb','炸弹'],34:["Child’s Heart",'儿童之心','heart','心'],36:['Rusted Key','生锈的钥匙','key','钥匙']};
export function charmPreview(id,lang){const n=prNames[id];if(!n)return null;return {id,name:n[lang==='zh'?1:0],description:lang==='zh'?'普通木箱有机会额外掉落'+n[3]+'；也会改变福袋掉落。':'A basic chest can drop an extra '+n[2]+'. Also changes sack rolls.',mode:'nearby',pocket:true,owned:0,changes:[],notes:[],pickupHint:lang==='zh'?'触碰装备，换下旧饰品。':'Touch to equip and swap your trinket.'};}
export function heldCharms(g){const ids=g.heldTrinkets??[],profile={};for(const id of ids)if(lootCharmIds.includes(id)||id===22)profile[id]=(profile[id]??0)+1+(g.activeSlot?.id===439?1:0);return profile;}
export function applyChestCharm(g,room,c){
 if(c.variant||room.kind==='shop'||!g.heldTrinkets.some(id=>lootCharmIds.includes(id)))return;
 // Skyfall has no native chest Init: derive a separate seed without disturbing the level RNG.
 const seed=c.charmSeed??nativeInitRngStep((g.seed^Math.imul(g.floor,65537)^Math.imul(room.id+1,271)^room.chests.indexOf(c))>>>0||1,[4,3,17]);
 const {reward}=brownCharmPrize(seed,heldCharms(g));if(!reward)return;
 const source={kind:'chestCharm',id:reward.id},pos=roomHeartSpot(g,c),q=[300,70].includes(reward.variant)?enqueuePocketResource(g,reward,pos,source):dropSourceResource(g,reward,c,source,pos);
 q.charmSource=reward.id;q.spawnSeed=reward.seed;c.charmPrize={id:reward.id,variant:reward.variant,seed:reward.seed,kind:q.kind};
}
export function useIVBag(g){
 // The standalone player body stream is seeded from the local run, not an original-player startup trace.
 const plan=ivUsePlan(g.ivBodySeed??(g.seed>>>0||1),0,!!g.items[75]);g.ivBodySeed=plan.bodySeed;g.player.damageCooldown=0;g.hurt(plan.amount,plan.flags,null);
 for(let i=0;i<plan.count;i++){const seed=g.tearRng.next(),pos=roomHeartSpot(g,g.player);const p=dropSourceResource(g,{variant:20,subtype:0,seed},g.player,{kind:'active',id:135},pos);p.ivSource=true;}
}
