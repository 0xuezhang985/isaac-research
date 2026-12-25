import fs from 'node:fs';import path from 'node:path';import {pathToFileURL} from 'node:url';
const st=path.resolve(process.argv[2]),{Game}=await import(pathToFileURL(path.join(st,'game.js'))),data=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json'))),found={};
for(let seed=1;seed<=60&&Object.keys(found).length<2;seed++){const g=new Game(data,seed,'isaac','charm+59',{roomSize:'large',trinkets:true});let i=0;
 for(;i<160&&!g.heldTrinkets.includes(59);i++)g.step(1/60,{x:1,y:0});if(!g.heldTrinkets.includes(59))continue;g.setAutonomy(true);
 for(let n=0;n<600*60&&g.mode==='playing'&&g.floor===1;n++)g.step(1/60,{});
 if(g.floor===2&&g.heldTrinkets.includes(59)&&![21,246,333,54].some(id=>g.items[id])){const bits=g.floorFeatures.mapFlags??0;if(!found[bits]){found[bits]={seed,steps:i,seconds:g.time,kills:g.kills};console.log(bits,JSON.stringify(found[bits]));}}
}
