// Accelerated fixed-step diagnostic, not a real-clock browser run.
import fs from 'node:fs';
import assert from 'node:assert/strict';
import {Game} from '../../game.js';
import {VERSION} from '../../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../../assets/data.json',import.meta.url)));
const rows=[];
for(const seed of [3,11,23,1253]){
  const g=new Game(data,seed,'isaac',null,{auto:true,route:'balanced',roomSize:'large'});
  const visits=new Set(),floors=[],stalls=[];let held=null;
  for(let i=0;i<720*60&&g.mode==='playing';i++){
    g.step(1/60);g.events.length=0;visits.add(g.floor+':'+g.roomId);
    if(floors.at(-1)?.floor!==g.floor)floors.push({floor:g.floor,time:+g.time.toFixed(2)});
    if(i%60!==0)continue;
    const a=g.autonomy,p=g.player;
    const still=['loot','coins'].includes(a.status)&&!a.input.x&&!a.input.y&&a.target&&Math.hypot(p.x-a.target.x,p.y-a.target.y)<65;
    if(still&&held&&held.floor===g.floor&&held.room===g.roomId&&Math.hypot(p.x-held.x,p.y-held.y)<1&&Math.hypot(a.target.x-held.tx,a.target.y-held.ty)<1){held.seconds++;continue;}
    if(held?.seconds>=10)stalls.push(held);
    held=still?{floor:g.floor,room:g.roomId,x:p.x,y:p.y,tx:a.target.x,ty:a.target.y,from:+g.time.toFixed(2),seconds:1}:null;
  }
  if(held?.seconds>=10)stalls.push(held);
  rows.push({seed,mode:g.mode,simSeconds:+g.time.toFixed(2),roomsVisited:visits.size,kills:g.kills,
    floors,stalls});console.log(seed,g.mode,g.floor,g.kills,'loot stalls >=10s',stalls.length);
}
fs.writeFileSync(new URL('cohort.json',import.meta.url),JSON.stringify({version:VERSION,
  clock:'accelerated 1/60 fixed-step',settings:'large rooms, default spawns, balanced AI, no prepared inventory',
  scope:'Diagnostic seeds, not a distribution or a guarantee of autonomous completion.',rows},null,2)+'\n');
assert.ok(rows.every(r=>r.floors.length>1||r.mode==='dead'));
