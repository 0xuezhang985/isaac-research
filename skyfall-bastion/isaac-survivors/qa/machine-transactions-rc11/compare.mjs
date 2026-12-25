import assert from 'node:assert/strict';import fs from 'node:fs';import path from 'node:path';import {pathToFileURL} from 'node:url';
const [stage,raw,out]=process.argv.slice(2).map(x=>path.resolve(x)),mod=k=>import(pathToFileURL(path.join(stage,k+'.js')).href),d=JSON.parse(fs.readFileSync(path.join(stage,'assets/data.json'))),n=JSON.parse(fs.readFileSync(path.join(raw,'machine-a.json')));
const {selectCardMachine,donationPrize,machinePayment}=await mod('machine-rules'),{Game}=await mod('game'),{stepMachine,useDonationCard}=await mod('machine-runtime'),{CARD_ACTIONS,drawPocketCard,collectPocketCard}=await mod('pocket-cards'),{nativePocketUseSeed}=await mod('native-player-rng-stream');
const types=new Set(),rewards=new Set();let num=0,maxDelta=0;
for(const [card,seed,w,unlock,v,after,reads,normal,init,events] of n.cards){
 let cnt=0;const s=selectCardMachine(card,seed,()=>{cnt++;return w;},()=>unlock),calls=events.filter(e=>e[0]==='playerSound');assert.deepEqual([s.type,s.variant,s.subtype,s.seed,s.appearFlags,s.sound],[6,v,0,after,4,calls[0]?.[1]??null]);assert.equal(s.volume,calls[0]?.[2]??null);assert.equal(cnt,reads);assert.equal(v,normal);assert.equal(init[0],1);assert.ok(init[3]&4);types.add(v);
}
for(const row of n.blood){
 const ss=row.states.flatMap(t=>t[5]);let cursor=0;const global=()=>[70,0x12345678,19][++cursor];
 const p=donationPrize(row.seed,{mode:row.hard,available34:row.available,ivAvailable:row.iv,bloodBagUnlocked:row.unlock,phd:row.phd,coinHealth:false},global);
 const got=ss.filter(x=>x[0]==='spawn').slice(1);assert.equal(p.children.length,got.length);assert.equal(p.removed,row.removed);assert.equal(p.seed,row.states.at(-1)[4]);
 for(const [i,c] of p.children.entries()){const x=got[i];assert.deepEqual([c.type,c.variant,c.subtype,c.seed],x.slice(1,5));const delta=Math.max(Math.abs(c.vx-x[5]),Math.abs(c.vy-x[6]));maxDelta=Math.max(delta,maxDelta);assert.ok(delta<.00001,JSON.stringify([row.seed,c,x,delta]));num++;rewards.add(c.type+':'+c.variant+':'+c.subtype);}
}
assert.ok(['5:100:119','5:100:135','5:350:34','5:20:0','1000:1:0'].every(k=>rewards.has(k)));
for(const [v,stock,guard,state,seed,ss,ev] of n.pay){
 const quote=machinePayment(v,{state,delay:guard,coins:stock,keys:stock,bombs:stock,damageCooldown:stock===0?16:0});
 assert.equal(!!quote,ev.length>0);if(quote?.kind==='damage'){const hit=ev.find(e=>e[0]==='damageRequest');assert.deepEqual([hit[1],hit[2],hit[4]],[0x3f800000,quote.flags,quote.countdown]);}else if(quote)assert.equal(ss[{coins:5,keys:6,bombs:7}[quote.kind]],stock-quote.amount);
 const paid=ev.length>0,ready=guard===0&&state===1;
 if(!ready||!stock){assert.equal(paid,false);continue;}
 if(v===16&&stock<5){assert.equal(paid,false);continue;}
 if(v===2||v===5)assert.equal(ev.filter(e=>e[0]==='damageRequest').length,1);
 else{const i=v===7?6:v===9?7:5;assert.equal(ss[i],stock-(v===16?5:1));}
}
let cycleAwards=0;for(const run of n.cycles){let seed=run.seed,available=true,iv=true,cursor=0;
 const words=[40,0x12345678,19,23,39,911],word=()=>words[(++cursor)%words.length];
 for(const [tick,children,post,bit] of run.awards){const plan=donationPrize(seed,{mode:0,available34:available,ivAvailable:iv,bloodBagUnlocked:false,phd:false,coinHealth:false},word);seed=plan.seed;assert.equal(seed,post);if(plan.spent34)available=false;assert.equal(Number(available),bit);assert.deepEqual(plan.children.filter(c=>c.type===5).map(c=>[c.variant,c.subtype,c.seed]),children.map(c=>[c[2],c[3],c[4]]));cycleAwards++;}
}
const make=(seed=9,trial='machine+practice')=>new Game(d,seed,'isaac',trial);
assert.equal(CARD_ACTIONS[15],undefined);const normalGame=make(23,null);assert.equal(collectPocketCard(normalGame,{kind:'card',id:15}),false);for(let i=0;i<800;i++)assert.notEqual(drawPocketCard(normalGame),15);
const t=make();assert.ok(collectPocketCard(t,{kind:'card',id:15}));assert.ok(t.useCard());const m=t.room.pickups.find(p=>p.kind==='donationMachine');assert.ok(m);const initial=t.player.hp;Object.assign(t.player,{x:m.x,y:m.y});
for(let i=0;i<5;i++)stepMachine(t,t.room,m,1/30);assert.equal(m.paid,0);t.player.damageCooldown=15;stepMachine(t,t.room,m,1/30);assert.equal(m.paid,0);t.player.damageCooldown=14;stepMachine(t,t.room,m,1/30);assert.equal(m.paid,1);assert.equal(t.player.hp,initial-1);const paid=t.player.hp;
t.player.x-=120;for(let i=0;i<29;i++)stepMachine(t,t.room,m,1/30);assert.equal(m.awards,0);for(let i=0;i<14;i++)stepMachine(t,t.room,m,1/30);assert.equal(m.awards,1);assert.equal(t.player.hp,paid);assert.ok(t.room.pickups.some(p=>p.machineSource===m.spawnSeed));
const summary={cardCases:n.cards.length,variants:[...types].sort((a,b)=>a-b),payments:n.pay.length,payoutSequences:n.blood.length,phdPayouts:n.blood.filter(r=>r.phd).length,originalChildren:num,cycleAwards,consecutiveMachines:n.cycles.length,prizeIdentities:[...rewards].sort(),maxVelocityDelta:maxDelta,trialCards:[15],ordinaryCardsAdded:0,profile:'ordinary Isaac with no trinket bonuses; x86 payment calls, not a native health receiver trace'};fs.writeFileSync(out,JSON.stringify(summary,null,2));console.log(summary);
