import fs from 'node:fs';
import {Game} from '../../game.js';
import {createPilot} from '../autoplay-policy.js';
const data=JSON.parse(fs.readFileSync(new URL('../../assets/data.json',import.meta.url),'utf8')),results=[];
for(const seed of [1,2,3,4,5,42,420,932]){
 const g=new Game(data,seed),pilot=createPilot();let error=null;
 try{for(let i=0;i<60*420&&g.mode==='playing';i++)g.step(1/60,pilot(g));}catch(e){error=String(e.stack||e);}
 const row={seed,mode:g.mode,time:g.time,floor:g.floor,hp:g.player.hp,kills:g.kills,error};results.push(row);console.log(JSON.stringify(row));
}
const report={method:'Existing movement/interact pilot; no HP, damage, inventory or RNG edits; max 420 simulated seconds per seed.',at:new Date().toISOString(),results};
fs.writeFileSync(new URL('./natural.json',import.meta.url),JSON.stringify(report,null,2)+'\n');if(results.some(r=>r.error))process.exitCode=1;
