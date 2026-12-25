import fs from 'node:fs';import assert from 'node:assert/strict';import path from 'node:path';import {pathToFileURL} from 'node:url';
const [raw,st]=process.argv.slice(2).map(s=>path.resolve(s)),mod=n=>import(pathToFileURL(path.join(st,n+'.js'))),read=k=>{const a=fs.readFileSync(path.join(raw,k+'-a.json'));assert.ok(a.equals(fs.readFileSync(path.join(raw,k+'-b.json'))));return JSON.parse(a);};
const e=read('entry'),s=read('select'),l=read('layouts'),{arrivalBanks}=await mod('arrival-generated'),{arrivalRule,selectArrivalLayout,pedestalGroup,takeOption,arrivalSlotSeeds}=await mod('arrival-options'),{nativeInitRngStep}=await mod('native-player-rng-stream'),{Game}=await mod('game'),data=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json')));
const seeds=read('seeds');for(const [name,id,seed,expected] of seeds.rows){const row=arrivalBanks[name].find(r=>r.variant===id);assert.deepEqual(arrivalSlotSeeds(row,seed),expected);}
let w;for(const [bank,sub,shape,mask,seed,draw,eligible,chosen,after] of s.draws){if(!draw)w={};const rows=arrivalBanks[bank],got=selectArrivalLayout(bank,rows,sub,shape,mask,seed,w);assert.deepEqual(rows.filter(x=>x.sub===sub&&x.shape===shape&&(x.mask&mask)===mask&&x.difficulty>=1&&x.difficulty<=10).map(x=>x.variant),eligible);assert.equal(got?.row.variant??null,chosen,JSON.stringify([bank,sub,shape,mask,seed,draw]));if(got){assert.equal(got.weight,after);w[got.key]=got.weight;}}
for(const [type,sub,vis,active,flag,owned,match,seed,desc,req,installed] of e.entries){const r=arrivalRule(type,sub,vis,active,flag,owned,17);assert.equal(r.descFlags,desc);assert.equal(r.subtype,req?.at(-1)??null);if(req)assert.equal(req[0],nativeInitRngStep(seed,[1,5,16]));assert.equal(+!!(r.subtype&&match),installed);}
for(const row of s.groups)assert.equal(pedestalGroup(...row.slice(0,-1)),row.at(-1));
for(const [group,dim,wv,timer,rows,cleared,endTimer,states,events] of e.choices){
 const words=[41,0x12345678,19,23,39,911],g={time:0,tearRng:{next:()=>words.shift()}},winner={kind:wv===100?'item':'coin',optionsPickupIndex:group},actors=rows.map(([type,v,id,k,state],i)=>({kind:type!==5?'actor':v===100?'item':'coin',id,x:i*20+10,y:i*30+20,optionsPickupIndex:type===5?k:0,originalState:state})),room={pickups:[winner,...actors]};takeOption(g,room,winner);
 assert.equal(winner.optionsPickupIndex,cleared);assert.deepEqual(actors.map(x=>x.optionEnd!=null?4:x.originalState),states);assert.deepEqual(room.pickups.filter(x=>x.kind==='machineFx').map(x=>['poof',x.x,x.y,x.seed]),events.filter(x=>x[0]==='poof'));assert.deepEqual(actors.flatMap((x,i)=>x.gone?[i]:[]),events.filter(x=>x[0]==='remove').map(x=>x[1]));
}
const fresh=(opts={})=>{const g=new Game(data,420,'isaac',null,{roomSize:'large',...opts});g.mode='playing';return g;},enter=(g,r)=>{g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();},find=(g,k)=>g.rooms.find(r=>r.kind===k),give=(g,id)=>{g.pocketCard={id};assert.ok(g.useCard());assert.equal(g.pocketCard,null);};
const results=[];for(const method of ['walk','stars','no cloth','late acquisition','planetarium','exhausted pool','price']){
 const g=fresh(),r=find(g,'treasure'),initial=r.pickups.find(x=>x.treasureBase);if(method==='walk'||method==='price')g.addItem(414);if(method==='stars'||method==='planetarium')g.addItem(451);
 if(method==='planetarium'){const a=find(g,'relic');a.kind='planetarium';give(g,18);assert.equal(g.room,a);assert.ok(!r.visited&&!r.optionLayout);}
 else if(method==='no cloth'){give(g,18);assert.equal(g.room,r);assert.ok(!r.optionLayout);}
 else if(method==='late acquisition'){enter(g,r);g.addItem(414);enter(g,find(g,'start'));enter(g,r);assert.ok(!r.optionLayout);}
 else if(method==='exhausted pool'){for(const rows of Object.values(g.pools))for(const x of rows)x.weight=0;g.drawItem();assert.ok(!g.pools.shop.some(x=>x.id===414));}
 else{
 if(method==='stars')give(g,18);else enter(g,r);assert.equal(g.room,r);assert.ok(r.optionLayout);const opts=r.pickups.filter(x=>x.optionsPickupIndex===1);assert.ok(opts.length>=2);assert.ok(opts.includes(initial));const a=opts[0],b=opts[1];
 if(method==='stars')for(const x of opts)assert.ok(Math.hypot(x.x-g.player.x,x.y-g.player.y)>20);
 for(const x of opts)x.age=1;g.player.x=a.x;g.player.y=a.y;
 if(method==='price'){a.price=99;g.coins=0;g.step(1/30);assert.ok(!a.gone&&b.optionEnd==null);delete a.price;}
 const before=g.items[a.id]??0;if(method==='walk'){b.x=a.x;b.y=a.y;}g.step(1/30);assert.ok(a.gone);assert.ok(b.optionEnd>g.time);assert.ok(r.pickups.some(x=>x.actor==='starsPoof'&&x.anim==='Poof'));if(!g.active||g.active.id!==a.id)assert.equal(g.items[a.id],before+1);
 for(let i=0;i<3;i++)g.step(1/30);assert.ok(r.pickups.includes(b));g.step(1/30);assert.ok(!r.pickups.includes(b));enter(g,find(g,'start'));enter(g,r);assert.ok(!r.pickups.some(x=>x.optionsPickupIndex===1));}
 results.push(method);
}
const seen=new Set(s.draws.filter(r=>r[7]!=null).map(r=>r[0]+':'+r[7]));assert.equal(seen.size,Object.values(arrivalBanks).flat().length);
const streams=[0,97].map(n=>{const g=fresh();while(n-->0)g.rng.next();g.addItem(451);give(g,18);return g.room.pickups.filter(x=>x.optionsPickupIndex===1).map(x=>[x.id,x.spawnSeed??null]);});assert.deepEqual(...streams);assert.ok(streams[0][1][1]>0);
const locked=fresh(),unlocked=fresh({unlockedAchievements:[135]});assert.equal(locked.pools.shop.filter(x=>x.id===414).length,0);assert.equal(unlocked.pools.shop.filter(x=>x.id===414).length,1);assert.ok(data.items.find(x=>x.id===414)?.icon);
console.log(JSON.stringify({entries:e.entries.length,sourceGroupAssignments:s.groups.length,sourceChoiceOutcomes:e.choices.length,weightedDraws:s.draws.length,banks:Object.keys(arrivalBanks).length,templates:Object.values(arrivalBanks).flat().length,actuallySelected:seen.size,spawnSeedProfiles:seeds.rows.length,spawnFactoryCalls:seeds.rows.reduce((n,x)=>n+x[3].length,0),scope:results,achievement:135}));
