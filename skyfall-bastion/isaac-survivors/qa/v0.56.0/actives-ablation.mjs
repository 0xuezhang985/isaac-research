// 0.48.0 ablation: how much does the active-item layer still move the natural win rate?
// Same production AI, same cells as the variance study: seeds 1 and 5 x five heroes x three routes = 30 runs per arm.
// Arm A uses the default pool; arm B passes {noActives:true} so drawItem never returns an active.
import fs from 'node:fs';
import {Game} from '../../game.js';
const data=JSON.parse(fs.readFileSync(new URL('../../assets/data.json',import.meta.url)));
const seeds=[1,5],routes=['balanced','explore','rush'],heroes=['isaac','cain','magdalene','judas','samson'];
const run=(options)=>{
  const rows=[];
  for(const route of routes)for(const hero of heroes)for(const seed of seeds){
    const game=new Game(data,seed,hero,null,{auto:true,route,roomSize:'large',...options});
    let guard=0;
    while(game.mode==='playing'&&guard++<60*60*10)game.step(1/60);
    rows.push({route,hero,seed,mode:game.mode,time:+game.time.toFixed(1),floor:game.floor,actives:game.activeSlot?1:0});
  }
  return rows;
};
const summarize=rows=>{
  const wins=rows.filter(r=>r.mode==='won').length;
  const p=wins/rows.length,se=Math.sqrt(p*(1-p)/rows.length)*100;
  return {runs:rows.length,wins,deaths:rows.filter(r=>r.mode==='dead').length,timeouts:rows.filter(r=>!['won','dead'].includes(r.mode)).length,
    winRate:+(100*p).toFixed(1),standardErrorPercentagePoints:+se.toFixed(1),
    confidenceInterval95:[Math.round(100*p-1.96*se),Math.round(100*p+1.96*se)],rows};
};
const withActives=summarize(run({}));
const withoutActives=summarize(run({noActives:true}));
const diff=+(withoutActives.winRate-withActives.winRate).toFixed(1);
const pooledSe=Math.sqrt(Math.pow(withActives.standardErrorPercentagePoints,2)+Math.pow(withoutActives.standardErrorPercentagePoints,2));
const result={version:'0.56.0',cells:'2 seeds x 5 heroes x 3 routes',withActives:summarize(withActives.rows),withoutActives:summarize(withoutActives.rows),
  differencePercentagePoints:diff,combinedStandardErrorPercentagePoints:+pooledSe.toFixed(1),distinguishable:Math.abs(diff)>1.96*pooledSe};
for(const arm of ['withActives','withoutActives']){delete result[arm].rows;}
fs.writeFileSync(new URL('./ablation-results.json',import.meta.url),JSON.stringify(result,null,1));
console.log(JSON.stringify({with:result.withActives.winRate,without:result.withoutActives.winRate,diff:result.differencePercentagePoints,se:result.combinedStandardErrorPercentagePoints,distinguishable:result.distinguishable}));
