import {pathToFileURL} from 'node:url';import fs from 'node:fs';import path from 'node:path';
const [stage,out]=process.argv.slice(2),{Game}=await import(pathToFileURL(path.resolve(stage,'game.js'))),d=JSON.parse(fs.readFileSync(path.join(stage,'assets/data.json'))),rows=[];
for(let seed=1;seed<=240;seed++){const g=new Game(d,seed,'isaac',null,{auto:true,route:'balanced',roomSize:'large',trinkets:true});let dropped=0,f=0;
 for(;f<60*430&&g.mode==='playing'&&!g.items[541];f++){g.step(1/60,{});if(!dropped&&f%15===0&&g.rooms.some(r=>r.pickups.some(p=>p.kind==='item'&&p.id===541)))dropped=f;}
 rows.push([seed,f,dropped,g.items[541]||0,g.floor,g.mode]);if(g.items[541]){fs.writeFileSync(out,JSON.stringify({route:rows.at(-1),rows}));console.log('found',rows.at(-1));break;}
 if(seed%10===0)console.log('seeds',seed);
 if(seed===240)fs.writeFileSync(out,JSON.stringify({route:null,rows}));
}
