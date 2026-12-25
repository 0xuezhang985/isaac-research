import fs from 'node:fs';import path from 'node:path';import assert from 'node:assert/strict';import {pathToFileURL} from 'node:url';
const st=path.resolve(process.argv[2]),mod=n=>import(pathToFileURL(path.join(st,n+'.js'))),{Game}=await mod('game'),{mapBadges,mapTrinketPool}=await mod('map-runtime'),{HudCanvas}=await mod('hud-canvas'),{revealFloor}=await mod('floor-reveal'),data=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json')));
const fresh=(unlock=[])=>new Game(data,3,'isaac',null,{roomSize:'large',trinkets:true,unlockedAchievements:unlock}),next=g=>{g.floor++;g.newFloor();},flags=g=>g.floorFeatures.mapFlags??0;
const g=fresh(),loc=k=>g.rooms.find(r=>r.kind===k),life=[];
for(const [id,bits] of [[54,256],[54,256],[21,384],[246,896]]){g.addItem(id);assert.equal(flags(g),bits);life.push(bits);}
assert.equal(g.items[54],2);const sealed=loc('secret').sealed;assert.equal(loc('secret').visited,false);assert.equal(sealed,'secret');assert.equal(loc('boss').reward,false);
g.useReverseStars();assert.equal(g.items[54],1);next(g);assert.equal(flags(g),896);g.useReverseStars();assert.equal(g.items[54],undefined);assert.equal(flags(g),896);next(g);assert.equal(flags(g),640);assert.equal(loc('boss').displayFlags,4);
g.addItem(333);assert.deepEqual(mapBadges(g),[5]);assert.equal(flags(g),896);revealFloor(g,22);assert.equal(flags(g)&896,896);next(g);assert.equal(flags(g),896);assert.equal(loc('secret').sealed,sealed);assert.equal(loc('secret').visited,false);
const draws=[];for(const word of [24,25]){const t=fresh();assert.ok(t.addTrinket(59));assert.equal(flags(t),0);let twice=0;t.tearRng.next=()=>{twice++;return word;};next(t);assert.equal(twice,1);assert.equal(flags(t),word===24?128:0);t.addItem(21);next(t);assert.equal(twice,2);assert.equal(flags(t),128);assert.ok(t.addTrinket(41));assert.ok(t.room.pickups.some(x=>x.id===59&&x.waitForLeave));next(t);assert.equal(twice,2);draws.push([word,twice]);}
for(const unlock of [[],[134],[130],[75],[134,130,75]]){const t=fresh(unlock);
 for(const [id,ach] of [[246,134],[333,130]])for(const row of data.donationPoolRows.filter(x=>x.row.id===id))assert.equal(t.pools[row.pool].filter(x=>x.id===id).length,Number(unlock.includes(ach)));
 assert.equal(mapTrinketPool(t,[41]).includes(59),unlock.includes(75));assert.ok(t.pools.shop.some(x=>x.id===21)&&t.pools.shop.some(x=>x.id===54));}
for(const id of [21,54,246,333]){const t=fresh();t.addItem(id);const calls=[],hud={width:360,height:220,short:false,lang:'en',rects:{},images:{},data,ctx:{fillRect(){}},slice(){},text(){return 20;},sprite(...a){calls.push(a);}};HudCanvas.prototype.map.call(hud,t);
 assert.ok(calls.some(x=>x[0]==='mapItemBadges'&&x[2]===mapBadges(t)[0]));assert.equal(calls.some(x=>x[1]==='IconBoss'),[21,333].includes(id));assert.equal(calls.some(x=>x[1]==='IconSecretRoom'),[246,333].includes(id));}
assert.equal(data.actors.mapItemBadges.animations.icons.length,6);assert.ok(fs.existsSync(path.join(st,data.images.trinketIcon59)));
console.log(JSON.stringify({life,draws,unlockCombinations:5,actualHudCases:4,candidateCollectibles:data.items.length,formalPromotion:false}));
