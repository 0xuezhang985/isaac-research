// Diagnostic for the archived 1.03.59 build. No world or save files are written.
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../../game.js';
const read=path=>JSON.parse(fs.readFileSync(new URL(path,import.meta.url),'utf8'));
const observed=read('natural-long.json').last;
const data=read('../../assets/data.json');
const pickup=observed.pickups.find(p=>p.kind==='soul');
const dx=pickup.x-observed.player.x,dy=pickup.y-observed.player.y;
const results=[];
for(const manual of [false,true]){
  const g=new Game(data,11,'isaac',null,{roomSize:'large',auto:!manual});
  g.coins=0;g.room.rocks=[];g.room.chests=[];g.room.pickups=[];g.world.invalidate();
  g.player.x=g.room.cx;g.player.y=g.room.cy;g.stats.speed=observed.stats.speed;
  const h={kind:'soul',x:g.player.x+dx,y:g.player.y+dy,age:3};g.room.pickups.push(h);
  const initial=g.player.soul;
  for(let i=0;i<120;i++){
    const x=h.x-g.player.x,y=h.y-g.player.y,d=Math.hypot(x,y);
    g.step(1/60,manual&&d>=12?{x:x/d,y:y/d}:{});
  }
  results.push({manual,speed:g.stats.speed,stillPresent:g.room.pickups.includes(h),
    distance:Math.hypot(h.x-g.player.x,h.y-g.player.y),soulDelta:g.player.soul-initial,ai:g.autonomy.input});
}
console.log(JSON.stringify({startDistance:Math.hypot(dx,dy),results},null,2));
assert.equal(results[0].stillPresent,true);
assert.equal(results[1].stillPresent,false);
assert.ok(results[1].soulDelta>results[0].soulDelta);
