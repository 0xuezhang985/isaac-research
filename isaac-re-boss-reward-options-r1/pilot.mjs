import {Game} from './candidate/stage/game.js';import fs from 'node:fs';const data=JSON.parse(fs.readFileSync(new URL('./candidate/stage/assets/data.json',import.meta.url)));
for(const seed of [420,1,3,4,12,41,7,90,123]){const g=new Game(data,seed,'isaac',249,{roomSize:'large',trinkets:true,route:'balanced'});
for(let i=0;i<28;i++)g.step(1/60,{x:1,y:0});g.setAutonomy(true);let yes=false;
for(let n=0;n<210*60&&g.mode==='playing';n++){g.step(1/60,{});if(g.rooms.some(r=>r.bossDead)){yes=true;break;}}
console.log(seed,Math.floor(g.time),g.mode,g.items[249],yes,g.autonomy.status,g.room.kind,g.kills);if(yes&&g.items[249])break;}
