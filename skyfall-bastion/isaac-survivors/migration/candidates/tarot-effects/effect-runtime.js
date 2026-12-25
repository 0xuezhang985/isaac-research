import {addRoomItemEffect,collectibleEffectCount} from './native-temporary-item-effects.js';
// Strength has an independent capped health credit; do not add its stat record twice.
export function applyTarotEffect(g,op,a,b,c){
 if(op==='strength'){g.useStrengthCard();return true;}
 if(op==='effect'){g.temporaryEffects=addRoomItemEffect(g.temporaryEffects,a,false,b);g.refreshStats();return true;}
 if(op==='nativePresentation'||op==='firstPresentation'){
  if(op==='nativePresentation'||!collectibleEffectCount(g.temporaryEffects,a))g.event('nativeTarotPresentationRequest',g.player.x,g.player.y,{request:op==='nativePresentation'?[a,b,c]:[b,c,0]});
  return true; // Preserve unknown original presentation request; do not manufacture substitute FX.
 }
 return false;
}
const tarotEffectLabel={12:['Strength: temporary red heart container if below cap, healing and stats','力量：未达上限时增加临时红心容器，恢复红心并提升属性'],20:['Flight','飞行'],34:['Book of Belial damage','彼列之书伤害加成'],65:['Timed troll bombs','定时生成捣蛋炸弹'],77:['Invincibility and contact damage; shooting disabled','无敌并造成接触伤害，期间不能射击'],122:['Damage and speed','伤害与移速'],192:['Homing and increased range','追踪与射程提升']};
export function describeTarotEffects(program,lang){
 const zh=lang==='zh',seen=new Map();for(const [op,a,b] of program){if(op!=='effect'&&op!=='strength')continue;const id=op==='strength'?12:a,v=seen.get(id)??[0,0];v[0]++;v[1]+=b||0;seen.set(id,v);}
 if(!seen.size)return null;
 return [...seen].map(([id,[count,ticks]])=>tarotEffectLabel[id][+zh]+(ticks?' · '+(ticks/30).toFixed(ticks%30?1:0)+(zh?' 秒':' s'):'')+(count>1?' ×'+count:'')).join(zh?'；':'; ')+(zh?'。离房清除。':'. Ends on leaving the room.');
}
