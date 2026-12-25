import fs from 'node:fs';import path from 'node:path';import {pathToFileURL} from 'node:url';
const stage=path.resolve(process.argv[2]),{Game}=await import(pathToFileURL(path.join(stage,'game.js'))),{drawClothCard}=await import(pathToFileURL(path.join(stage,'tarot-runtime.js'))),{nativePocketUseSeed}=await import(pathToFileURL(path.join(stage,'native-player-rng-stream.js'))),d=JSON.parse(fs.readFileSync(path.join(stage,'assets/data.json')));let found=0;
for(let seed=1;seed<=100000;seed++){
 if(drawClothCard(nativePocketUseSeed(seed,'collectible',451),0).id!==15)continue;
 const g=new Game(d,seed,'isaac',null,{roomSize:'large',trinkets:true}),room=g.rooms.find(r=>r.kind==='vault'&&r.pickups.some(p=>p.kind==='item'&&p.id===451));if(room){console.log(JSON.stringify({seed,room:room.id,player:g.player.x,origin:g.player.y,position:[room.cx,room.cy]}));if(++found>=3)break;}}
if(!found)throw Error('No real natural witness');
