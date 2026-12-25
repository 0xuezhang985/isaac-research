import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';import {Game} from '../game.js';import {settleRewardEncounter} from '../familiar-reward-runtime.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));const ids=[96,98];
for(const id of ids)test('owned-room clear, copy, loss and re-entry: '+id,()=>{
 const g=new Game(data,9);g.addItem(id);const f=g.familiars[0],r=g.rooms.find(r=>r.kind==='combat');assert.equal(settleRewardEncounter(g,r),false);g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();g.useBoxOfFriends();assert.equal(g.familiars.length,2);
 const a=g.spawn('gaper',{x:r.cx,y:r.cy},r),b=g.spawn('fly',{x:r.cx,y:r.cy},r);a.x=g.rooms[0].cx;a.y=g.rooms[0].cy;
 assert.equal(settleRewardEncounter(g,r),false);g.finishEnemyDeath(b);assert.equal(settleRewardEncounter(g,r),false);g.finishEnemyDeath(a);assert.equal(settleRewardEncounter(g,g.rooms[0]),false);
 assert.equal(settleRewardEncounter(g,r),true);assert.deepEqual(g.familiars.map(f=>f.rewardState.count),[1,1]);assert.notEqual(f.rewardState.seed,g.familiars[1].rewardState.seed);assert.equal(settleRewardEncounter(g,r),false);
 g.player.x=g.rooms[0].cx;g.player.y=g.rooms[0].cy;g.updateRoom();assert.deepEqual(g.familiars.map(f=>f.id),[f.id]);g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();assert.equal(settleRewardEncounter(g,r),false);assert.equal(f.rewardState.count,1);assert.equal(g.useReverseStars(),true);assert.equal(g.familiars.length,0);assert.ok(!g.items[id]);
});
