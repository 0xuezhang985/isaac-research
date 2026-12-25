// Evidence-only ordinary Strength model. Not imported by the game or admitted to its pool.
// Native 0x7b320d..3256, 0x7907a0..814 and 0x758850/7588a0/758a70.
// Half-heart units; mode 0, current ordinary heroes, no special heart types/Birthright.
import {addOrdinaryHealth} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-health.js';
import {clearTemporaryEffects} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-invulnerability.js';
export function prepare(input={}){
  const h=addOrdinaryHealth({maxRed:6,red:3,soul:0,blackMask:0,...input},'red',0);
  const state={...h,strengthCredit:0,otherCredit:0,disabled:false,...input,effects:(input.effects||[]).map(e=>({kind:1,count:1,timeout:0,varData:0,persistent:false,...e}))};
  if(![0,1,2,3,6].includes(input.type??0)||!['strengthCredit','otherCredit'].every(k=>Number.isInteger(state[k])&&state[k]>=0&&state[k]<=12))throw new RangeError('Outside prepared ordinary Strength domain');
  return state;
}
function debitCredit(s,units){
  let whole=Math.trunc(units/2),other=Math.min(s.otherCredit,whole);
  s.otherCredit-=other;whole-=other;s.strengthCredit-=Math.min(s.strengthCredit,whole);
}
export function maxHearts(input,delta){
  const s=prepare(input);
  // Same validation as the already verified ordinary health helper, before mutation.
  const health=addOrdinaryHealth(s,'max',delta);
  if(delta<0)debitCredit(s,-delta);
  if(s.maxRed+delta>24)debitCredit(s,s.maxRed+delta-24);
  return {...s,...health};
}
export function useStrength(input){
  let s=prepare(input);
  if(!s.disabled){
    const e=s.effects.find(e=>e.kind===1&&e.id===12);
    if(e)e.count++;else s.effects.push({kind:1,id:12,count:1,timeout:0,varData:0,persistent:false});
  }
  if(s.maxRed<24){s.strengthCredit++;s=maxHearts(s,2);}
  return {...s,...addOrdinaryHealth(s,'red',2)};
}
export function clearStrengthRoom(input){
  let s=prepare(input),n=s.strengthCredit;
  s.effects=clearTemporaryEffects(s.effects,s.disabled).effects;
  while(n-->0)if(s.maxRed+s.soul>2)s=maxHearts(s,-2);
  s.strengthCredit=0;
  return s;
}
