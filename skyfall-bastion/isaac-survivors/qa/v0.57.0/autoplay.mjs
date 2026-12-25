import fs from 'node:fs';
import {Game} from '../../game.js';
const data=JSON.parse(fs.readFileSync(new URL('../../assets/data.json',import.meta.url)));
const results=[];
for(const route of ['balanced','explore','rush'])for(const hero of ['isaac','cain','magdalene','judas','samson'])for(const seed of [1,3]){
  const game=new Game(data,seed,hero,null,{auto:true,route,roomSize:'large'}),events={},visited=new Set();
  for(let i=0;i<60*420&&game.mode==='playing';i++){
    game.step(1/60);visited.add(`${game.floor}:${game.roomId}`);
    for(const e of game.events.splice(0))events[e.kind]=(events[e.kind]??0)+1;
  }
  const row={hurtBy:game.hurtBy||{},route,hero,seed,mode:game.mode,time:game.time,floor:game.floor,kills:game.kills,items:game.items,active:game.activeSlot?.id,health:game.player.hp+game.player.soul,visited:[...visited],events,status:game.autonomy.status,position:{x:game.player.x,y:game.player.y},target:game.autonomy.target};
  results.push(row);console.log(JSON.stringify(row));
}
fs.writeFileSync(new URL('./autoplay-results.json',import.meta.url),JSON.stringify({policy:'production autonomy.js; default difficulty/spawns; only Game.step and event consumption; no state grants or test driver',results},null,2));
if(!results.some(r=>r.mode==='won'))process.exitCode=1;
