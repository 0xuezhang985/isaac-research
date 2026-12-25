import assert from 'node:assert/strict';import fs from 'node:fs';import path from 'node:path';import {pathToFileURL} from 'node:url';
const [stage,out]=process.argv.slice(2),{Game}=await import(pathToFileURL(path.resolve(stage,'game.js'))),d=JSON.parse(fs.readFileSync(path.join(stage,'assets/data.json'))),rows=[];
const wants=g=>g.rooms.flatMap(r=>r.pickups.filter(p=>p.kind==='item'&&p.id===146).map(p=>r.kind));
for(let seed=1;seed<=3000;seed++){
 const g=new Game(d,seed,'isaac',null,{auto:true,route:'balanced',roomSize:'large',trinkets:true});const rooms=wants(g);
 if(!rooms.length)continue;
 let steps=0;for(;steps<60*180&&g.mode==='playing'&&g.activeSlot?.id!==146;steps++)g.step(1/60,{});
 rows.push({seed,rooms,time:g.time,steps,held:g.activeSlot?.id===146,floor:g.floor,mode:g.mode});if(rows.at(-1).held){fs.writeFileSync(out,JSON.stringify(rows));console.log(rows.at(-1));break;}
}
assert.ok(rows.at(-1)?.held,'No natural opening-room route; do not promote trial to natural evidence');
