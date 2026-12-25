import fs from 'node:fs';import assert from 'node:assert/strict';import path from 'node:path';import {pathToFileURL} from 'node:url';
const st=path.resolve(process.argv[2]),mod=f=>import(pathToFileURL(path.join(st,f+'.js'))),{Game}=await mod('game'),d=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json')));
const cases=[];
for(const [copies,loss,multi,horses] of [[0,0,false,false],[1,0,true,false],[2,1,false,false],[2,2,false,false],[1,0,false,true]]){
 const g=new Game(d,3,'isaac',null,{trinkets:true,roomSize:'large'});assert.ok(!g.pools.shop.some(v=>v.id===249));
 for(let i=0;i<copies;i++)g.addItem(249);for(let i=0;i<loss;i++){g.pocketCard={id:73};assert.ok(g.useCard());assert.equal(g.player.sacrificeIcon,249);}
 const r=g.rooms.find(r=>r.kind==='boss');const other=g.rooms[0];const incidental=g.spawn('monstro',{x:other.cx,y:other.cy},other);g.finishEnemyDeath(incidental);assert.ok(!other.bossDead&&!other.pickups.some(v=>v.bossReward));
 g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();if(horses){g.floorFeatures.horseman=true;g.addItem(207);}
 assert.ok(g.interact());const guardian=r.enemies.find(e=>e.id===r.guardianIds[0]);const stray=g.spawn('monstro',{x:r.cx,y:r.cy},r);g.finishEnemyDeath(stray);assert.ok(!r.bossDead);
 if(multi){const e=g.spawn('duke',{x:r.cx,y:r.cy},r);r.guardianIds.push(e.id);g.finishEnemyDeath(e);assert.ok(!r.bossDead);}
 r.pickups.push({kind:'item',id:1,x:r.x+32,y:r.y+64,age:0,optionsPickupIndex:7});g.finishEnemyDeath(guardian);assert.ok(r.bossDead);
 const out=r.pickups.filter(v=>v.bossReward);assert.equal(out.length,1+Number(copies>loss));assert.ok(out.every(v=>g.canStand(v.x,v.y,12)));
 assert.equal(out[0].optionsPickupIndex,copies>loss?8:0);if(horses)assert.equal(out[0].id,207);
 if(out.length===2){assert.equal(out[1].optionsPickupIndex,8);assert.ok(Math.hypot(out[0].x-out[1].x,out[0].y-out[1].y)>30);assert.ok(g.bossRemovedItems.has(out[1].id));assert.ok(!Object.values(g.makeRunPools()).flat().some(v=>v.id===out[1].id&&v.weight>0));}
 g.finishEnemyDeath(guardian);g.player.x=other.cx;g.player.y=other.cy;g.updateRoom();g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();assert.equal(r.pickups.filter(v=>v.bossReward).length,out.length);cases.push([copies,loss,multi,horses,out.map(v=>v.id)]);
}
const unlocked=new Game(d,3,'isaac',null,{unlockedAchievements:[135]});assert.equal(unlocked.pools.shop.filter(x=>x.id===249).length,1);assert.equal(unlocked.pools.shop.filter(x=>x.id===414).length,1);
console.log(JSON.stringify({cases,unlock:135}));
