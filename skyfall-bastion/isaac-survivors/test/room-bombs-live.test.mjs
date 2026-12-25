import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {updateRewardBombs} from '../room-bomb-runtime.js';
import {stepRewardBombFuse} from '../native-reward-bomb.js';
import {resolveResourcePickup} from '../native-resource-pickup-selector.js';
import {walletPickupRow,beginWalletCollect} from '../wallet-pickup.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const seeds=JSON.parse(fs.readFileSync(new URL('../qa/room-bombs-10359/seeds.json',import.meta.url)));
function enter(g,r){g.player.x=r.x+48;g.player.y=r.cy;g.updateRoom();assert.equal(g.roomId,r.id);}
for(const [key,{seed,room:id,cell}] of Object.entries(seeds)){
 test('native template to live bomb outcome '+key,()=>{
  const g=new Game(data,seed);const r=g.rooms[id];assert.equal(r.template,32);assert.equal(r.rocks.length,34);assert.equal(g.rewardBombs.length,0);enter(g,r);
  const all=[...r.pickups,...g.rewardBombs].filter(x=>x.roomBombSource);assert.equal(all.length,3);
  const b=all.find(b=>String(b.roomBombSource.cell)===String(cell));assert.ok(b);
  const out=resolveResourcePickup({variant:40,subtype:0,seed:b.roomBombSource.seed,ownerType:0,items:[],mode:0,unlocks:{sticky:true,lucky:true,goldCoin:true,goldBomb:true,blackSack:false}});
  assert.equal(out.subtype,+key);
  if(b.actor){assert.equal(b.variant,({3:3,5:4,6:18})[key]);assert.ok(b.childSeed);assert.ok(data.actors[b.actor]);}
  else{const before=g.bombs,row=walletPickupRow(b);assert.equal(beginWalletCollect(g,b,row),true);assert.equal(beginWalletCollect(g,b,row),false);assert.equal(g.bombs,before+row.value);assert.equal(g.goldenBomb,+key===4);}
  enter(g,g.rooms[0]);enter(g,r);assert.equal([...r.pickups,...g.rewardBombs].filter(x=>x.roomBombSource).length,3);
 });
}
test('gold resource: zero stock, independent cooldown, room persistence, floor cleanup and native mask',()=>{
 const {seed,room}=seeds[4],g=new Game(data,seed);enter(g,g.rooms[room]);const p=g.rooms[room].pickups.find(p=>p.walletSubtype===4);beginWalletCollect(g,p,walletPickupRow(p));
 g.bombs=0;assert.equal(g.bomb(),true);assert.equal(g.bombs,0);assert.ok(g.bombEntities.at(-1).flagWords[3]&0x20000000);assert.equal(g.bomb(),false);enter(g,g.rooms[0]);assert.ok(g.goldenBomb);
 g.floor++;g.newFloor();g.time+=2;assert.equal(g.goldenBomb,false);assert.equal(g.bomb(),false);assert.equal(g.rewardBombs.length,0);assert.equal(g.rewardBlastFx.length,0);
});
test('ownerless blast: strict radius plus body size, occluded targets, no player tears, no duplicate damage',()=>{
 const {seed,room}=seeds[3],g=new Game(data,seed);enter(g,g.rooms[room]);const b=g.rewardBombs.find(b=>b.variant===3);g.rewardBombs=[b];const r=g.rooms[room];r.rocks=[];g.world.invalidate();b.x=r.cx;b.y=r.cy;b.fuse=1;
 const enemies=[20,70,69.99,-40].map(dx=>{const e=g.spawn('gaper',{x:b.x+dx,y:b.y},r);Object.assign(e,{r:10,hp:180,maxHp:180,appear:0});return e;});
 r.rocks.push({x:b.x-20,y:b.y,r:5});g.world.invalidate();g.items[220]=1;g.player.x=b.x;g.player.y=b.y+20;g.player.invuln=0;g.player.hp=6;const old=g.shots.length;
 updateRewardBombs(g,1/30);assert.deepEqual(enemies.map(e=>e.hp),[180,180,180,180]);
 updateRewardBombs(g,1/30);assert.deepEqual(enemies.map(e=>e.hp),[80,180,80,180]);assert.equal(g.player.hp,4);assert.equal(g.shots.length,old);
 assert.equal(g.rewardBlastFx.length,1);for(let i=0;i<8;i++)updateRewardBombs(g,1/30);assert.equal(g.rewardBombs.length,0);assert.equal(enemies[0].hp,80);
});
test('mega moves toward target, collides without contact-detonation; gold re-arms in place and normal clock independent of partition',()=>{
 for(const k of [5,6]){const {seed,room}=seeds[k],g=new Game(data,seed);enter(g,g.rooms[room]);const b=g.rewardBombs.find(x=>x.variant===(k===5?4:18));g.rewardBombs=[b];const r=g.rooms[room];r.rocks=[];g.world.invalidate();b.x=r.cx;b.y=r.cy;g.player.x=b.x+145;g.player.y=b.y;g.player.vx=g.player.vy=0;const x=b.x,model=structuredClone(b);
 if(k===5){r.rocks.push({x:x+32,y:b.y,r:10});g.world.invalidate();for(let i=0;i<20;i++)updateRewardBombs(g,1/30);assert.ok(b.x>x&&b.x<x+18);assert.equal(g.rewardBlastFx.length,0);}
 else{const id=b.id;b.fuse=model.fuse=0;const expected=stepRewardBombFuse(model);assert.equal(expected.action,'blast');updateRewardBombs(g,1/60);assert.equal(g.rewardBlastFx.length,0);updateRewardBombs(g,1/60);assert.equal(b.id,id);assert.equal(b.fuse,model.fuse);assert.equal(b.seed,model.seed);assert.equal(b.anim,'Appear');assert.equal(g.rewardBlastFx.length,1);enter(g,g.rooms[0]);updateRewardBombs(g,1/30);assert.equal(b.fuse,model.fuse-1);}
 }
});
