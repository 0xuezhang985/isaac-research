import fs from 'node:fs';import path from 'node:path';import assert from 'node:assert/strict';import {pathToFileURL} from 'node:url';
const [stage,out]=process.argv.slice(2),{Game}=await import(pathToFileURL(path.resolve(stage,'game.js'))),d=JSON.parse(fs.readFileSync(path.join(stage,'assets/data.json'))),rows=[];let found;
for(let seed=1;seed<=1500&&!found;seed++){
 const g=new Game(d,seed,'isaac',null,{auto:true,route:'balanced',roomSize:'large',trinkets:true});if(!g.rooms.some(r=>r.chests?.some(x=>x.pool==='goldenChest')))continue;
 for(let f=0;f<60*65&&g.mode==='playing'&&!g.items[179];f++)g.step(1/60,{});
 rows.push([seed,g.floor,+g.time.toFixed(3),g.items[179]||0]);if(g.items[179])found=rows.at(-1);
}
fs.writeFileSync(out,JSON.stringify({rows,found:found??null}));console.log('Eligible seeds simulated',rows.length,'success',found);
