import assert from 'node:assert/strict';import fs from 'node:fs';import path from 'node:path';import {pathToFileURL} from 'node:url';
const [raw,st,grantsDir]=process.argv.slice(2).map(x=>path.resolve(x)),mod=n=>import(pathToFileURL(path.join(st,n)).href),{roomHistory,slideRequest,slideTick,clampCatLives,grantDeadCat}=await mod('room-revival.js'),{Game}=await mod('game.js'),d=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json')));
const read=(n,root=raw)=>{const a=fs.readFileSync(path.join(root,n+'-a.json'));assert.ok(a.equals(fs.readFileSync(path.join(root,n+'-b.json'))));return JSON.parse(a);};const tr=read('trans'),li=read('lives'),bits=new DataView(new ArrayBuffer(4)),f32=x=>{bits.setFloat32(0,x,true);return bits.getUint32(0,true);};
for(const [cur,prev,target,after,previous,actions] of tr.rooms){assert.equal(after,target);assert.equal(roomHistory(cur,prev,target),previous);assert.deepEqual(actions,cur===target?[['sameRoom']]:[]);}
let ticks=0;
for(const [params,q,motion,trace] of tr.transitions){const [kind,dir,target,dim,req,busy,owned]=params,s=slideRequest(kind,dir,target,45,dim,req,busy);if(!s){assert.deepEqual(q,[busy,0,0,0,0,0,0,0]);assert.deepEqual(trace,[]);assert.deepEqual(motion,[0x41100000,0x40500000,1]);continue;}
 assert.deepEqual(q,[s.phase,s.tick,s.length,0,s.dir,s.target,s.dimension,s.kind]);assert.deepEqual(motion,[0,0,0]);s.phase=3;
 for(const [phase,t,ratio,actions] of trace){const requests=slideTick(s,owned);assert.deepEqual([s.phase,s.tick,f32(t/s.length),requests],[phase,t,ratio,actions.filter(v=>v[0]!=='renderCleanup')]);ticks++;}}
for(const [id,c,old,expected] of li.removal){const g={catLives:old,items:{81:c}};if(id===81)clampCatLives(g);assert.equal(g.catLives,expected);}
for(const [hero,dead,cap,bone,total,broken,gone,cd,red,soul,nextBroken] of li.revive){assert.deepEqual([gone,cd,red,soul,nextBroken],[0,dead?1:71,dead&&cap?1:0,dead&&!cap&&!bone?1:0,Math.max(0,broken-Number(dead&&!total))]);}
const prior=read('cat',grantsDir);let grants=0;
for(const [hero,h,old,bonus,value,exp,c] of prior){if(bonus!==1||value!==0)continue;const H={maxRed:h[0],red:h[1],soul:h[2],blackMask:h[3],bone:h[4],boneMask:h[5]},g={items:{81:1},effects:{},player:{eternal:h[6]},stats:{rawMaxHp:h[0]},health:H,catLives:old,refreshStats(){},setHealth(v){this.health=v;}};grantDeadCat(g);const v=g.health;assert.deepEqual([v.maxRed,v.red,v.soul,v.blackMask,v.bone,v.boneMask,g.player.eternal,g.catLives],[...exp,c]);grants++;}
const heroes=['isaac','magdalene','cain','judas','samson'];let deaths=0;
for(const hero of heroes){
 const g=new Game(d,9,hero);g.setSpawning({rate:0,cap:0});g.setAutonomy(false);g.addItem(81);g.addItem(11);
 assert.equal(g.stats.maxHp,2);assert.equal(g.catLives,9);const rooms=g.rooms,origin=g.room,target=g.rooms[1];const reward=origin.chests[0];if(reward)reward.opened=true;
 Object.assign(g.player,{x:target.cx,y:target.cy});g.updateRoom();const trace=[];
 for(let i=0;i<11;i++){g.player.hp=1;g.player.soul=0;g.player.damageCooldown=0;g.hurt(1);assert.equal(g.mode,'dying');for(let t=0;t<57;t++)g.step(1/30);deaths++;
 if(i===10){assert.equal(g.mode,'dead');break;}assert.equal(g.mode,'reviving');if(!i)assert.equal(g.room,origin);assert.equal(g.rooms,rooms);if(reward)assert.equal(origin.chests[0],reward);for(let t=0;t<70&&g.mode==='reviving';t++)g.step(1/30);
 assert.equal(g.mode,'playing');const id=i?81:11;trace.push(g.lastRevival);assert.equal(g.lastRevival,id);assert.equal(g.player.hp,2);assert.equal(g.catLives,Math.min(9,10-i-1+Number(!i)));assert.equal(g.items[11]||0,0);assert.equal(g.familiars.filter(f=>f.item===81).length,Number(i<9));
 }assert.deepEqual(trace,[11,...Array(9).fill(81)]);
}
const combo=new Game(d,72,'isaac');combo.addItem(81);combo.addItem(11);combo.addItem(81);assert.equal(combo.catLives,18);
combo.useBoxOfFriends();const bodies=id=>combo.familiars.filter(f=>f.item===id).length;assert.deepEqual([bodies(11),bodies(81),combo.catLives],[2,2,18]);assert.equal(combo.text().revival.lives,19);
combo.catLives=15;assert.equal(combo.useReverseStars(),true);assert.deepEqual([bodies(81),combo.items[81],combo.catLives],[1,1,9]);combo.clearRoomHealthEffects();assert.deepEqual([bodies(11),bodies(81),combo.text().revival.lives],[1,1,10]);
const pools=Object.values(d.pools).flat();assert.ok(!pools.some(v=>[11,81].includes(v.id)));assert.ok(d.boxEligibleFamiliars.includes(11)&&!d.boxEligibleFamiliars.includes(81));
console.log(JSON.stringify({history:tr.rooms.length,transitions:tr.transitions.length,slideTicks:ticks,removal:li.removal.length,init:li.revive.length,catOrdinaryGrants:grants,heroes:heroes.length,consecutiveLethals:deaths,ordinaryPoolAdditions:0}));
