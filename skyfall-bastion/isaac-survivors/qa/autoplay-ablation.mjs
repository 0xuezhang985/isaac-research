import fs from 'node:fs';
import {Game} from '../game.js';
import {createPilot} from './autoplay-policy.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const label=process.env.QA_LABEL||'full';
const noBehaviours=process.env.QA_BEHAVIOURS==='off';
const seeds=(process.env.QA_SEEDS||'1,2,3,4,5,42,420,932,7,8,9,10,11,12,13,14').split(',').map(Number);
const results=[];
for(const seed of seeds){
  const g=new Game(data,seed,'isaac',null,{noBehaviours}),pilot=createPilot();
  for(let i=0;i<60*420&&g.mode==='playing';i++)g.step(1/60,pilot(g));
  results.push({seed,mode:g.mode,time:+g.time.toFixed(2),floor:g.floor,room:g.roomId,hp:g.player.hp,level:g.level,kills:g.kills,items:g.items});
}
const wins=results.filter(r=>r.mode==='won').length;
const out={label,noBehaviours,at:new Date().toISOString(),seeds,wins,losses:results.length-wins,results};
fs.mkdirSync(new URL('../qa/autoplay/',import.meta.url),{recursive:true});
fs.writeFileSync(new URL(`../qa/autoplay/ablation-${label}.json`,import.meta.url),JSON.stringify(out,null,1)+'\n');
console.log(JSON.stringify({label,wins,losses:out.losses,n:results.length}));
