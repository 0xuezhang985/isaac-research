import fs from 'node:fs';import path from 'node:path';import {pathToFileURL} from 'node:url';const st=path.resolve(process.argv[2]),d=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json'))),{Game}=await import(pathToFileURL(path.join(st,'game.js')).href);
for(const [seed,hero,route,rate,cap] of [5,6,3,2,1,9,4,7,8,...Array.from({length:90},(_,i)=>i+10)].map(j=>j-1).map(i=>[i+1,['magdalene','judas','isaac','samson'][i%4],['rush','balanced','explore'][i%3],[.2,.5,1][i%3],[3,6,9][i%3]])){
 const g=new Game(d,seed,hero,500,{roomSize:'large',trinkets:true,spawning:{rate:0,cap:1}});let held=false,found=null;let max=0;
 for(let n=0;n<48000&&g.mode==='playing';n++){g.step(1/60,held?{}:{x:1});if(!held&&g.items[500]){held=true;g.setSpawning({rate,cap});g.setAutonomy(true,route);}
 let f=g.familiars.find(v=>v.item===500);max=Math.max(max,f?.rewardState.count??0);if(f&&g.rooms.some(r=>r.pickups.some(p=>p.rewardSource?.item===500))){found={floor:g.floor,room:g.room.id,t:g.time,kills:g.kills,count:f.rewardState.count};break;}}
 console.log(JSON.stringify({seed,hero,route,rate,cap,held,max,found,mode:g.mode,t:g.time,floor:g.floor,kills:g.kills}));if(found)break;
}
