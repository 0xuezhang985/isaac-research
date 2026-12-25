// RC16 baseline; only Stars + Cloth first arrival now installs a verified option layout.
import assert from 'node:assert/strict';import fs from 'node:fs';import path from 'node:path';import {pathToFileURL} from 'node:url';
const [raw,st]=process.argv.slice(2).map(x=>path.resolve(x)),mod=n=>import(pathToFileURL(path.join(st,n+'.js'))),read=k=>{const a=fs.readFileSync(path.join(raw,k+'-a.json'));assert.ok(a.equals(fs.readFileSync(path.join(raw,k+'-b.json'))));return JSON.parse(a);},s=read('rows'),d=read('joined');
const {runTransitionProgram,pickTransitionRoom}=await mod('transition-runtime'),{transitionPrograms}=await mod('transition-generated'),{Game}=await mod('game'),{collectPocketCard,pocketDetails}=await mod('pocket-cards'),data=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json')));
assert.deepEqual(Object.keys(transitionPrograms).map(Number),d.cards);
for(const [group,seed,t,prefer,ignore,idx,next] of s.selector){const stream={seed};assert.equal(pickTransitionRoom(s.rooms[group],t,prefer,ignore,0,3,stream),idx);assert.equal(stream.seed,next);}
let divergent=0;
for(const [group,id,cloth,seed,first,lock,absentVisits,end,flags,target,events] of d.casts){
 const actual=[],words=[first,(0x12345678&~1)|(seed&1)],env={rows:d.rooms[group],stream:{seed},flags:8,lock,target:-1,absentVisits,start:40,dim:0,parent:3,floor:1,emit:(...x)=>actual.push(x),roll:()=>words.shift(),health:()=>{},voice:()=>{}};
 assert.ok(runTransitionProgram(id,cloth,env));assert.deepEqual([actual,env.stream.seed,env.flags,env.target],[events,end,flags,target],JSON.stringify([group,id,cloth,seed,first,lock,absentVisits]));
 const req=actual.filter(x=>x[0]==='request');if(req.length===2&&req[0][1]!==req[1][1]&&!lock)divergent++;
}
assert.ok(divergent>0);const fresh=()=>{const g=new Game(data,35,'isaac',null,{roomSize:'large'});g.mode='playing';return g;},use=(g,id)=>{g.pocketPickLock=0;assert.ok(collectPocketCard(g,{kind:'card',id,x:g.player.x,y:g.player.y}));assert.ok(g.useCard());assert.equal(g.pocketCard,null);assert.equal(g.useCard(),false);};let uses=0;
for(const cloth of [false,true])for(const [id,kind] of [[1,'start'],[5,'boss'],[10,'shop'],[18,'treasure'],[19,'secret']]){
 const g=fresh();if(cloth)g.addItem(451);if(id===1){const r=g.rooms.find(r=>r.kind==='combat');g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();}const r=g.rooms.find(r=>r.kind===kind),old=g.player.soul;assert.ok(r);
 const pickups=r.pickups.slice(),rooms=g.rooms,deal=g.rooms.find(r=>r.kind==='deal');
 use(g,id);uses++;assert.equal(g.room,r);assert.equal(g.rooms,rooms);assert.ok(g.world.canStand(g.player.x,g.player.y,g.player.r));if(id===18&&cloth&&r.kind==='treasure'){assert.ok(r.optionLayout);assert.ok(pickups.every(p=>r.pickups.includes(p)));assert.equal(r.pickups.filter(p=>p.optionsPickupIndex===1).length,2);assert.equal(r.pickups.length,pickups.length+1);}else assert.deepEqual(r.pickups,pickups);assert.equal(deal.sealed,'deal');assert.equal(g.player.soul,old+(id===5&&cloth?2:0));if(kind==='secret')assert.ok(!r.sealed);
 assert.equal(g.player.vx,0);for(const p of [...r.pickups,...r.chests])assert.ok(Math.hypot(g.player.x-p.x,g.player.y-p.y)>20);
 if(id===5){const e=g.spawn('gaper',{x:r.cx,y:r.cy},r);e.hp=2;r.active=true;r.reward=true;const soul=g.player.soul;use(g,1);use(g,5);uses+=2;assert.equal(e.hp,2);assert.ok(r.enemies.includes(e));assert.ok(r.active&&r.reward);assert.equal(g.player.soul,soul);}
 if(id===18){r.kind='planetarium';use(g,18);uses++;assert.equal(g.room,r);assert.match(pocketDetails(id,'zh','nearby',g).description,/天文馆/);}
}
const g=fresh();for(const r of g.rooms)r.nativeRoomType=12;const orig=g.room;use(g,19);uses++;assert.equal(g.room,orig);const fallback=g.rooms.find(r=>r.kind==='combat');fallback.nativeRoomType=1;use(g,19);uses++;assert.equal(g.room,fallback);
const safe=g.room,shop=g.rooms.find(r=>r.kind==='shop');shop.nativeRoomType=2;const oldCanStand=g.world.canStand.bind(g.world);g.world.canStand=(x,y,r)=>g.world.roomAt(x,y)!==shop&&oldCanStand(x,y,r);use(g,10);uses++;assert.equal(g.room,safe);
const summary={selector:s.selector.length,casts:d.casts.length,divergentDoubleRequests:divergent,gameUses:uses,cards:d.cards};console.log(JSON.stringify(summary));
