import fs from 'node:fs';
import {Game} from '../../game.js';
import {createPilot} from '../autoplay-policy.js';
const data=JSON.parse(fs.readFileSync(new URL('../../assets/data.json',import.meta.url)));
const results=[];
for(const character of ['isaac','cain','magdalene','judas','samson'])for(const seed of [1,2,3,4,5,42,420,932]){
  const g=new Game(data,seed,character),pilot=createPilot(),seen=new Set(),kills={};
  for(let i=0;i<60*420&&g.mode==='playing';i++){
    g.step(1/60,pilot(g));for(const e of g.alive)seen.add(e.kind);
    for(const e of g.events.splice(0))if(e.kind==='kill')kills[e.enemyKind]=(kills[e.enemyKind]||0)+1;
  }
  results.push({character,seed,mode:g.mode,time:g.time,floor:g.floor,hp:g.player.hp,level:g.level,seen:[...seen],kills});
}
fs.writeFileSync(new URL('./autoplay-results.json',import.meta.url),JSON.stringify({method:'Unmodified game state; existing pilot uses movement/interact/active only; no HP, inventory, time or enemy overrides',results},null,2));
console.log(JSON.stringify({runs:results.length,wins:results.filter(r=>r.mode==='won').length,byCharacter:Object.fromEntries(['isaac','cain','magdalene','judas','samson'].map(c=>[c,results.filter(r=>r.character===c&&r.mode==='won').length])),seen:[...new Set(results.flatMap(r=>r.seen))]}));
