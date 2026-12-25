import fs from 'node:fs';import path from 'node:path';import assert from 'node:assert/strict';import {pathToFileURL} from 'node:url';
const st=path.resolve(process.argv[2]),mod=n=>import(pathToFileURL(path.join(st,n+'.js'))),data=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json'))),{Game}=await mod('game'),{releaseCandle,stepCandle}=await mod('candle-runtime'),{itemEntitiesStep}=await mod('item-effects'),{donationAccount,enableDonationPools}=await mod('shop-donation');
const fresh=(account=null)=>new Game(data,3,'isaac',null,{roomSize:'large',trinkets:true,...(account?{donationAccount:account}:{})});const observed=[];
for(const id of [164,289]){
 const g=fresh();g.addItem(id);assert.ok(g.useActive());assert.equal(g.activeSlot.remaining,15);assert.equal(g.useActive(),false);itemEntitiesStep(g,1/30);assert.equal(g.candleHeld.id,id);assert.equal(g.itemEntities.length,0);
 g.activeSlot.remaining=0;assert.ok(g.useActive());assert.equal(g.itemEntities.length,0);const p=g.player;const e=g.spawn('gaper',{x:p.x+55,y:p.y},g.room);assert.ok(e);e.hp=200;e.maxHp=200;itemEntitiesStep(g,1/30);
 assert.equal(g.candleHeld,null);const z=g.itemEntities.find(z=>z.candleId===id);assert.ok(z);assert.equal(z.variant,id===164?10:52);assert.ok(z.vx>0);const first=[z.x,z.y];
 z.vx=z.vy=0;e.x=z.x;e.y=z.y;const before=e.hp;itemEntitiesStep(g,1/30);assert.equal(before-e.hp,23);if(id===289)assert.equal(z.strength,.75);
 const after=e.hp;itemEntitiesStep(g,1/30);assert.equal(after,e.hp);e.x+=500;
 if(id===289){const shots=[{x:z.x,y:z.y-8,r:3,life:1,projectileFlags:0x80000000},...Array.from({length:3},()=>({x:z.x,y:z.y-8,r:3,life:1}))];g.hostile.push(...shots);itemEntitiesStep(g,1/30);assert.equal(shots[0].life,1);assert.ok(shots.slice(1).every(s=>!s.life));assert.equal(z.strength,0);assert.equal(z.ending,1);
  const n=data.actors.itemRedFlame.animations.Disappear.length;for(let i=1;i<n;i++)itemEntitiesStep(g,1/30);assert.ok(g.itemEntities.includes(z));itemEntitiesStep(g,1/30);}
 else{while(z.remaining)itemEntitiesStep(g,1/30);itemEntitiesStep(g,1/30);}
 assert.ok(!g.itemEntities.includes(z));observed.push({id,variant:z.variant,position:first,firstHit:before-e.hp});
 const cancel=fresh();cancel.addItem(id);cancel.useActive();cancel.addItem(45);itemEntitiesStep(cancel,1/30);assert.equal(cancel.candleHeld,null);assert.equal(cancel.itemEntities.length,0);
}
const acctStore={s:JSON.stringify({version:1,total:399,achievements:[]}),getItem(){return this.s;},setItem(k,v){this.s=v;}},acct=donationAccount(acctStore);const g=fresh(acct);assert.equal(g.pools.shop.some(x=>x.id===289),false);const room=g.rooms.find(r=>r.kind==='shop'),machine=room.pickups.find(p=>p.kind==='shopDonation');g.player.x=machine.x;g.player.y=machine.y;g.updateRoom();g.coins=1;for(let i=0;i<25&&acct.load().total===399;i++)g.step(1/30);
assert.equal(acct.load().total,400);assert.ok(acct.load().achievements.includes(137));const pools=data.donationPoolRows.filter(x=>x.row.id===289);for(const game of [g,fresh(acct)]){enableDonationPools(game,game.pools);for(const x of pools){assert.deepEqual(game.pools[x.pool].filter(i=>i.id===289),[x.row]);}}
console.log(JSON.stringify({observed,swapsCancelled:2,poolThreshold:[399,400],pools:pools.map(x=>x.pool),naturalPurchaseTested:false,battery356InOrdinaryPool:data.items.some(x=>x.id===356)}));
