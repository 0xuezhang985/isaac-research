import {Game} from './game.js';import {updateRewardBombs,spawnRoomBombPickup} from './room-bomb-runtime.js';import {updateTowerFamily} from './tower-family.js';import assert from 'node:assert/strict';import fs from 'node:fs';
const data=JSON.parse(fs.readFileSync(new URL('./assets/data.json',import.meta.url))),g=new Game(data,19),room=g.room;
g.items[220]=1;g.items[209]=1;
const extras=[];g.applyOwnedBombExtras=b=>extras.push(b.id);const xy={x:room.cx+140,y:room.cy};
const unowned=spawnRoomBombPickup(g,room,xy.x,xy.y,3,1729,{control:'unowned'});assert.equal(unowned.variant,3);
g.temporaryEffects=[{kind:3,id:65,count:1,timeout:30}];updateTowerFamily(g);const owned=g.rewardBombs.find(b=>b.towerOwned);assert.ok(owned);assert.equal(owned.flagWords[0]&0x30000000,0x30000000);assert.ok(!unowned.flagWords);
for(const b of [unowned,owned]){b.x=xy.x;b.y=xy.y;b.fuse=0;}
updateRewardBombs(g,1/30);assert.deepEqual(extras,[owned.id]);assert.ok(unowned.spent&&owned.spent);
console.log('paired independent explosions: ownerless 0 / player-owned 1 extra dispatch');
