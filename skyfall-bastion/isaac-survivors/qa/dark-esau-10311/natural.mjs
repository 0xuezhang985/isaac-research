import fs from 'node:fs';
import assert from 'node:assert/strict';
import {Game} from '../../game.js';
const data=JSON.parse(fs.readFileSync(new URL('../../assets/data.json',import.meta.url)));
const results=[];
for(const seed of [7,11,21,42,51,77,93,128]){
 const g=new Game(data,seed,'isaac',null,{auto:true,roomSize:'large'});
 for(let i=0;i<240*60&&g.mode==='playing';i++){
  g.step(1/60);assert.ok(Number.isFinite(g.player.x)&&Number.isFinite(g.player.y));assert.ok(g.player.hp>=0&&g.player.soul>=0);
  assert.ok(g.player.hp<=g.stats.maxHp&&g.player.soul+g.stats.maxHp<=24);
 }
 results.push({seed,time:g.time,floor:g.floor,mode:g.mode,kills:g.kills,level:g.level,items:g.items,active:g.activeSlot?.id??null,health:g.health,roomsVisited:g.rooms.filter(r=>r.visited).length});
}
const report={version:'1.03.11',simulatedClock:true,normalClock:false,unmodifiedStartingState:true,manualGrants:false,meaning:'Natural production AI samples, not a natural-completion or 1:1 native acceptance.',results};
fs.writeFileSync(new URL('./natural.json',import.meta.url),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({runs:results.length,survived:results.filter(r=>r.mode==='playing').length,dead:results.filter(r=>r.mode==='dead').length,maxFloor:Math.max(...results.map(r=>r.floor))}));
