import fs from 'node:fs';import assert from 'node:assert/strict';import path from 'node:path';import {pathToFileURL} from 'node:url';
const [raw,st]=process.argv.slice(2).map(x=>path.resolve(x)),read=n=>{const a=fs.readFileSync(path.join(raw,n+'-a.json'));assert.deepEqual(a,fs.readFileSync(path.join(raw,n+'-b.json')));return JSON.parse(a);};
const cap=read('donations'),layouts=read('layouts'),mod=n=>import(pathToFileURL(path.join(st,n+'.js'))),{donationContact,donationAward,donationAccount}=await mod('shop-donation'),{shopDonationRules:rules}=await mod('shop-donation-generated');
for(const [state,d,c,hold,after,coins,touch,clips] of cap.gates){const v=donationContact(state,d,c,hold);assert.deepEqual([v.touch,v.clip?[v.clip]:[],v.clip?2:state,c-Number(!!v.clip)],[touch,clips,after,coins]);}
let bursts=0,jams=0;
for(const row of [...cap.thresholds,...cap.samples]){
 const [total,c,seed,run,held,lock,start,ev,saved,runAfter,state,delay,hold,word,events,flags]=row,clip=donationContact(1,0,c,held).clip;
 assert.deepEqual([c-Number(!!clip),clip?2:1,0,'Idle'],start);if(!clip){assert.equal(saved,total);assert.equal(runAfter,run);continue;}
 const acct=donationAccount({getItem:()=>JSON.stringify({version:1,total,achievements:[]}),setItem(){}},!lock);const {display,requested,profile}=acct.commit();
 assert.deepEqual([saved,flags],[profile.total,[...profile.achievements].sort((a,b)=>a-b)]);assert.deepEqual(requested,ev.filter(e=>e[0]==='unlock').map(e=>e[1]));assert.deepEqual(ev.filter(e=>e[0]==='digit').map(e=>e[2]),[Math.floor(display/100)%10,Math.floor(display/10)%10,display%10]);
 let i=0;const a=donationAward(seed,display,run,held,()=>[11,0x12345678,19,23,39,911][i++%6]);
 assert.deepEqual([a.state,a.delay,a.seed,run+1,Math.min(65535,a.hold+1),a.luck],[state,delay,word,runAfter,hold,ev.some(e=>e[0]==='luck')],JSON.stringify(row.slice(0,6)));
 if(a.state===3){assert.ok(events.some(e=>e[0]==='play'&&e[1]===a.anim));a.anim==='Death'?bursts++:jams++;}
 const coins=events.filter(e=>e[0]==='spawn'&&e[1]===5);assert.equal(a.coins.length,coins.length);
 for(let j=0;j<coins.length;j++){const v=a.coins[j],e=coins[j];assert.deepEqual([v.variant,v.subtype,v.seed],e.slice(2,5));assert.ok(Math.abs(v.vx-e[5])<1e-5&&Math.abs(v.vy-e[6])<1e-5);}
}
for(const [n,flags,state,removed,digits,anim] of cap.init){assert.deepEqual([state,removed,digits,anim],[flags.includes(18)?3:1,flags.includes(17),[Math.floor(n/100)%10,Math.floor(n/10)%10,n%10],flags.includes(18)?['CoinJam4']:[]]);}
console.log(JSON.stringify({init:cap.init.length,gates:cap.gates.length,thresholds:cap.thresholds.length,states:cap.samples.length,bursts,jams,templates:layouts.rows.length,rules:rules.thresholds,members:rules.members}));
