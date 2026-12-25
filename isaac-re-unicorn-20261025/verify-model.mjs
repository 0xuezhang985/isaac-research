import fs from 'node:fs';
import assert from 'node:assert/strict';
import crypto from 'node:crypto';
import {nativeHasInvincibility} from 'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/native-invulnerability.js';
const url=new URL('./native-unicorn-expanded.json',import.meta.url),raw=fs.readFileSync(url),a=JSON.parse(raw),f=Math.fround;
const has=(q,id)=>!q.disabled&&(q.effects??[]).some(e=>[1,3,4].includes(e.kind)&&e.id===id);
const first=(q,id)=>(q.effects??[]).find(e=>[1,3,4].includes(e.kind)&&e.id===id);
const normalize=e=>({kind:e.kind,id:e.id,count:e.count??1,timeout:e.timeout??0,varData:e.varData??0,persistent:!!e.persistent});
let lifecycleStates=0;
for(const row of a.lifecycle){
 const q=row.input;let effects=q.effects.map(normalize),cache=0;const timeline=[];
 for(const action of q.actions){
  if(action==='use'){
   cache|=16;
   if(!q.disabled){const existing=effects.find(e=>e.kind===3&&e.id===77);if(existing){existing.count++;existing.timeout+=180;}else effects.push(normalize({kind:3,id:77,timeout:180}));}
  }else if(action==='clear'){if(!q.disabled)effects=effects.filter(e=>e.persistent);}
  else for(let i=0;i<action;i++){
   if(!q.disabled)effects=effects.filter(e=>{if(e.timeout>0){e.timeout--;return e.timeout!==0;}return true;});
  }
  timeline.push({action,effects:structuredClone(effects),invincible:nativeHasInvincibility({effects,disabled:q.disabled}),cache});lifecycleStates++;
 }
 assert.deepEqual(timeline,row.native);
}
function contact(q){
 let damage=f(q.baseDamage??0),counter=q.counter??0;
 const inventory=q.inventory??{},mode=q.mode??0;
 if(!counter&&(has(q,77)||has(q,93)||has(q,83)||(has(q,299)&&first(q,299).timeout!==0))){
  damage=f(damage+20);if(f(q.health)<=40)damage=f(damage+20);
  if(mode>=2&&(q.targetType??10)===1){damage=15;counter=30;}
 }
 for(const [id,small] of [[30,2],[13,1],[393,1]])if(inventory[id])damage=f(damage+(mode>=2?small:12));
 if(inventory[276])damage=f(damage+f(f(q.playerDamage??3.5)+f(q.playerDamage??3.5)));
 if(inventory[503])damage=f(damage+f(3.5));
 if((q.playerFlagsHi??0)&0x4000000)damage=f(f(damage*3)+5);
 return {counter,requests:damage>0?[{entry:'0x6d60a0',target:'0x2300000',amount:damage,flagsLo:64,flagsHi:0,sourceWords:[1,q.playerVariant??0,123,456,0,0,0,0,0,0x2000000],cooldown:15}]:[]};
}
for(const row of a.contacts){const out=contact(row.input);assert.deepEqual(out.requests,row.native.requests);assert.equal(out.counter,row.native.counter);}
for(const row of a.shoots){const q=row.input,blocked=has(q,93)||has(q,77)||has(q,298)||(has(q,299)&&first(q,299).timeout!==0)||q.field418>0;assert.deepEqual(row.native,{vector:blocked?[0,0]:[f(.6),f(-.8)],flag279:blocked?0:1,flag282:blocked?0:1});}
for(const row of a.speeds){const q=row.input;assert.equal(row.native,(has(q,77)||has(q,298))?f(f(q.baseSpeed)+f(.28)):f(q.baseSpeed));}
const witnesses=[];
function witness(name,actual,wrong){assert.notDeepEqual(actual,wrong);witnesses.push({name,actual,wrong,rejected:true});}
witness('repeat-adds-not-resets-timeout',a.lifecycle[1].native[2].effects[0].timeout,180);
witness('room-clear-removes-ordinary-effect',a.lifecycle[2].native[2].effects.length,1);
const amt=(health)=>a.contacts.find(r=>r.input.effects[0]?.id===77&&r.input.health===health&&r.input.counter===0).native.requests[0].amount;
witness('fixed-eight-is-not-native-contact-request',amt(80),8);
witness('current-hp-threshold-not-unconditional-forty',amt(80),40);
witness('current-hp-at-forty-doubles-bonus',amt(40),20);
witness('request-keeps-source-entity-pointer',a.contacts[0].native.requests[0].sourceWords[9],0);
witness('request-cooldown-not-global-six-ticks',a.contacts[0].native.requests[0].cooldown,6);
const sp=a.speeds.find(r=>!r.input.disabled&&r.input.baseSpeed===1&&r.input.effects[0]?.id===77&&r.input.effects[0].count===2);
witness('speed-presence-not-count',sp.native,f(1+f(.28)*2));
const report={targetSHA256:a.targetSHA256,nativeJSONSHA256:crypto.createHash('sha256').update(raw).digest('hex'),lifecycleSequences:a.lifecycle.length,lifecycleStates,contacts:a.contacts.length,shoots:a.shoots.length,speeds:a.speeds.length,differences:0,witnesses,scope:'Independent prepared-window model. Does not execute NPC receiver, source callbacks, collision eligibility, process-global initialization, original clock or visuals.',preparedGlobals:{'0xc7b640':0,'0xc7b644':0},runtimeIntegrated:false};
const out=new URL('./model-verification.json',import.meta.url);assert.ok(!fs.existsSync(out));fs.writeFileSync(out,JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({...report,witnesses:witnesses.length}));
