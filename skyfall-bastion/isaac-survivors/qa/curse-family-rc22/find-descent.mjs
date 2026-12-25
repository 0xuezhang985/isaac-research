import fs from 'node:fs';import path from 'node:path';import {pathToFileURL} from 'node:url';
const st=path.resolve(process.argv[2]),mod=n=>import(pathToFileURL(path.join(st,n+'.js'))),{Game}=await mod('game'),{rollCurses}=await mod('curse-runtime'),d=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json'))),out=process.argv[3];const found={};
for(let seed=1;seed<150000&&[4,8,64].some(k=>!found[k]);seed++){const {mask}=rollCurses({seed:seed+2,floor:2,held:false,den:80});if(![4,8,64].includes(mask)||found[mask])continue;
 const g=new Game(d,seed,'isaac',null,{roomSize:'large',trinkets:true,auto:true});for(let i=0;i<60*320&&g.floor===1&&g.mode==='playing';i++)g.step(1/60,{});
 if(g.floor===2&&g.floorFeatures.curses===mask){found[mask]={seed,mask,time:g.time,kills:g.kills};fs.writeFileSync(out,JSON.stringify(found));console.log(found[mask]);}}
