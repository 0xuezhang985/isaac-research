// Natural-run variance study (round 4): the 0.23.0 pool changed the 30-run win rate from 19/30 to 13/30.
// This reruns the production AI over five seeds (1,3,5,7,11) x five heroes x three routes = 75 runs and reports
// per-seed and per-hero win rates so a regression can be told apart from seed noise.
import fs from 'node:fs';
import {Game} from '../../game.js';
const data=JSON.parse(fs.readFileSync(new URL('../../assets/data.json',import.meta.url)));
const seeds=[1,3,5,7,11],routes=['balanced','explore','rush'],heroes=['isaac','cain','magdalene','judas','samson'];
const rows=[];
for(const route of routes)for(const hero of heroes)for(const seed of seeds){
  const game=new Game(data,seed,hero,null,{auto:true,route,roomSize:'large'});
  let guard=0;
  while(game.mode==='playing'&&guard++<60*60*10)game.step(1/60);
  rows.push({route,hero,seed,mode:game.mode,time:+game.time.toFixed(1),floor:game.floor,kills:game.kills,items:Object.keys(game.items).length,health:game.player.hp+game.player.soul});
}
const won=r=>r.rows.filter(x=>x.mode==='won').length;
const pct=(a,b)=>+(100*a/b).toFixed(1);
const by=k=>Object.fromEntries([...new Set(rows.map(r=>r[k]))].map(v=>{const s=rows.filter(r=>r[k]===v);return [v,{runs:s.length,wins:s.filter(x=>x.mode==='won').length,winRate:pct(s.filter(x=>x.mode==='won').length,s.length),medianTime:+s.map(x=>x.time).sort((a,b)=>a-b)[Math.floor(s.length/2)].toFixed(1)}];}));
const summary={runs:rows.length,wins:won({rows}),deaths:rows.filter(r=>r.mode==='dead').length,timeouts:rows.filter(r=>!['won','dead'].includes(r.mode)).length,winRate:pct(won({rows}),rows.length),bySeed:by('seed'),byHero:by('hero'),byRoute:by('route'),rows};
fs.writeFileSync(new URL('./variance-results.json',import.meta.url),JSON.stringify(summary,null,1));
console.log(JSON.stringify({runs:summary.runs,wins:summary.wins,deaths:summary.deaths,winRate:summary.winRate,bySeed:summary.bySeed,byHero:summary.byHero}));
