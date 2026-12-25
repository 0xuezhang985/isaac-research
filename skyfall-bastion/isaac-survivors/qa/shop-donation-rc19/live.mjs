import fs from 'node:fs';import path from 'node:path';import assert from 'node:assert/strict';import {pathToFileURL} from 'node:url';
const st=path.resolve(process.argv[2]),mod=n=>import(pathToFileURL(path.join(st,n+'.js'))),{Game}=await mod('game'),{donationAccount}=await mod('shop-donation'),data=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json')));
class Storage{constructor(v){this.v=v==null?null:JSON.stringify(v);}getItem(){return this.v;}setItem(k,v){assert.equal(k,'skyfall.descent.shop-donations.v1');this.v=v;}}
const observed=[];for(const [count,save,seed] of [[0,true,7],[49,true,7],[49,false,7],[899,true,7],[998,true,7],[999,true,7],[49,true,1]]){
 const earned=count===49?[134,151]:[],store=new Storage({version:1,total:count,achievements:earned}),account=donationAccount(store,save),g=new Game(data,3,'isaac',null,{roomSize:'large',donationAccount:account});
 const r=g.rooms.find(r=>r.kind==='shop'),m=r.pickups.find(q=>q.kind==='shopDonation'),before=store.v;const old=g.pools.shop.find(v=>v.id!==249&&v.weight>0);old.weight=.0625;
 g.player.x=m.x;g.player.y=m.y;g.updateRoom();m.seed=seed;g.shopRunDonated=seed===1?50:0;g.coins=1;
 g.step(1/30);assert.equal(g.coins,0);assert.equal(account.load().total,count);assert.equal(m.state,2);
 for(let i=0;i<30&&m.state===2;i++)g.step(1/30);assert.notEqual(m.state,2);assert.equal(m.display,(count+1)%1000);assert.equal(account.load().total,count+Number(save));assert.equal(old.weight,.0625);if(!save)assert.equal(store.v,before);
 for(const x of data.donationPoolRows){const unlocked=account.load().achievements.includes(x.achievement);assert.equal(g.pools[x.pool].filter(v=>v.id===x.row.id).length,+unlocked);}
 g.player.x=g.rooms[0].cx;g.player.y=g.rooms[0].cy;g.updateRoom();for(let i=0;i<46;i++)g.step(1/30);assert.equal(account.load().total,count+Number(save));
 const state=m.state;if(seed===1){assert.ok(g.shopMachineJammed);g.floor++;g.newFloor();assert.equal(g.rooms.find(r=>r.kind==='shop').pickups.find(p=>p.kind==='shopDonation').state,3);}
 if(count===999){assert.ok(g.shopMachineGone);assert.equal(r.pickups.filter(p=>p.resourceSource?.kind==='shopDonation').length,15);g.floor++;g.newFloor();assert.ok(!g.rooms.find(r=>r.kind==='shop').pickups.some(p=>p.kind==='shopDonation'));}
 const next=new Game(data,3,'isaac',null,{roomSize:'large',donationAccount:donationAccount(store)});assert.ok(next.rooms.find(r=>r.kind==='shop').pickups.some(p=>p.kind==='shopDonation'&&p.state===1));assert.deepEqual(next.donationAccount.load(),account.load());observed.push([count,save,seed,account.load().total,state]);
}
for(const corrupt of ['{','{"version":1,"total":-1,"achievements":[135]}','{"version":4,"total":50,"achievements":[135]}']){const s=new Storage(null);s.v=corrupt;const a=donationAccount(s);assert.deepEqual(a.load(),{version:1,total:0,achievements:[]});a.commit();assert.deepEqual(donationAccount(s).load(),{version:1,total:1,achievements:[]});}
const denied=donationAccount({getItem(){throw Error('disabled');},setItem(){throw Error('disabled');}});denied.commit();assert.equal(denied.load().total,1);
const {drawShopDonation}=await mod('shop-donation');const layers=[];drawShopDonation({actor:(actor,anim,t,x,y,s,c)=>layers.push([actor,anim,c.frame,c.onlyLayer])},{base:'Prize',baseFrame:0,overlay:{animation:'CoinInsert',frame:5},display:50,x:100,y:100});assert.deepEqual(layers.map(v=>v.slice(1)),[['Prize',0,0],['Prize',0,1],['Prize',5,2],['Prize',0,3],['CoinInsert',5,0]]);
assert.ok(data.originalPickupSounds[24].every(k=>data.sounds[k]&&fs.existsSync(path.join(st,data.sounds[k]))));console.log(JSON.stringify({observed,corrupt:3,layerStack:layers,originalInsertSounds:data.originalPickupSounds[24],reachableMembers:[...new Set(data.donationPoolRows.map(x=>x.row.id))]}));
