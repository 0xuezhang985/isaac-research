import fs from 'node:fs';
import {Game} from '../game.js';
import {createPilot} from './autoplay-policy.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const results=[];
for(const seed of [1,2,3,4,5,42,420,932]){
  const g=new Game(data,seed),pilot=createPilot();
  for(let i=0;i<60*420&&g.mode==='playing';i++)g.step(1/60,pilot(g));
  results.push({seed,mode:g.mode,time:+g.time.toFixed(2),floor:g.floor,room:g.roomId,hp:g.player.hp,level:g.level,kills:g.kills,items:g.items});
}
fs.writeFileSync(new URL('v0.5.0/autoplay-results.json',import.meta.url),JSON.stringify({method:'Unmodified simulation; controller uses only movement/interact; no HP/damage/inventory/RNG edits',results},null,2));
console.log(JSON.stringify(results,null,2));
