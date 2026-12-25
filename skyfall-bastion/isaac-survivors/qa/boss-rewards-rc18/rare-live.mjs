import fs from 'node:fs';import assert from 'node:assert/strict';import path from 'node:path';import {pathToFileURL} from 'node:url';
const st=path.resolve(process.argv[2]),mod=f=>import(pathToFileURL(path.join(st,f+'.js'))),{Game}=await mod('game'),d=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json'))),rows=[];
for(const [floor,count,unlocked] of [[3,0,false],[3,0,true],[3,1,true],[2,1,false],[1,1,true]]){
 const g=new Game(d,3,'isaac',null,{roomSize:'large',trinkets:true,unlockedAchievements:unlocked?[13,14]:[]}),r=g.rooms.find(v=>v.kind==='boss');g.floor=floor;if(count)g.addItem(249);g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();assert.ok(g.interact());r.bossRewardSeed=367;
 const e=r.enemies.find(p=>p.id===r.guardianIds[0]);
 if(e.kind==='chub'){for(let i=0;i<180&&r.enemies.some(p=>p.kind==='chub'&&p.state==='appear');i++)g.step(1/30);assert.ok(!r.enemies.some(p=>p.kind==='chub'&&p.state==='appear'));}
 if(floor===3){assert.equal(e.kind,'chub');const parts=r.enemies.filter(p=>p.kind==='chub').sort((a,b)=>a.chubRole-b.chubRole);assert.equal(parts.length,3);g.damageEnemy(parts[2],100000,'tear');g.step(1/30);assert.ok(parts.every(p=>p.hp===0));}else{g.damageEnemy(e,100000,'tear');}
 const rewards=r.pickups.filter(o=>o.bossReward);assert.ok(r.bossDead);
 const expectedBonus=e.kind==='chub'&&unlocked||e.kind==='duke';assert.equal(rewards.length,1+count+Number(expectedBonus));
 if(expectedBonus){assert.equal(rewards.at(-1).id,e.kind==='chub'?88:10);assert.ok(rewards.every(o=>o.optionsPickupIndex===3));const winner=rewards.at(-1);g.player.x=winner.x;g.player.y=winner.y;g.step(1/30);for(let i=0;i<8;i++)g.step(1/30);assert.ok(!r.pickups.some(o=>o.bossReward&&!o.gone));assert.ok(g.items[winner.id]||g.active?.id===winner.id||g.activeSlot?.id===winner.id);}
 rows.push([e.kind,count,unlocked,rewards.map(o=>o.id)]);
}
console.log(JSON.stringify(rows));
