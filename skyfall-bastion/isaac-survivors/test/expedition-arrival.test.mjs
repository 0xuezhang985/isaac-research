import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {expeditionInput} from '../autonomy.js';

const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const old=JSON.parse(fs.readFileSync(new URL('../qa/room-bombs-10359/natural-long.json',import.meta.url))).last;
const offset={x:old.pickups[0].x-old.player.x,y:old.pickups[0].y-old.player.y};
function scene(kind,speed=old.stats.speed,x=offset.x,y=offset.y){
  const g=new Game(data,11,'isaac',null,{roomSize:'large',auto:true});
  g.coins=0;g.room.rocks=[];g.room.chests=[];g.room.pickups=[];g.world.invalidate();
  g.player.x=g.room.cx;g.player.y=g.room.cy;g.stats.speed=speed;
  const p={kind,x:g.player.x+x,y:g.player.y+y,age:3};g.room.pickups.push(p);
  return {g,p};
}
for(const [kind,credit] of [['soul',g=>g.player.soul],['key',g=>g.keys??0],['coin',g=>g.coins],['bomb',g=>g.bombs]]){
  for(const [speed,x,y] of [[old.stats.speed,offset.x,offset.y],[190,-16,0],[275,0,22]]){
    test('AI arrives at '+kind+' at '+speed+' without changing contact radius',()=>{
      const {g,p}=scene(kind,speed,x,y);const before=credit(g);
      assert.ok(Math.hypot(x,y)>=15);
      for(let i=0;i<120;i++)g.step(1/60);
      assert.ok(!g.room.pickups.includes(p));assert.ok(credit(g)>before);
    });
  }
}
test('wall behind a reachable target does not invalidate its short approach',()=>{
  const {g,p}=scene('soul',247,20,0);
  g.room.rocks.push({x:g.player.x+56,y:g.player.y,r:12});g.world.invalidate();
  assert.ok(g.canStand(p.x,p.y,g.player.r+1));assert.ok(!g.canStand(g.player.x+54,g.player.y,g.player.r+1));
  for(let i=0;i<120;i++)g.step(1/60);
  assert.ok(!g.room.pickups.includes(p));assert.equal(g.player.soul,2);
});
test('dodge options retain full reach when the loot itself is hazardous',()=>{
  const {g,p}=scene('soul',247,20,0);g.room.spikes=[{x:p.x,y:p.y,r:20}];
  const m=expeditionInput(g,1/60);assert.ok(m.x<=0,'do not head directly into the hazard');
});
