import fs from 'node:fs';import {Game} from '../../game.js';import {gamePillEffect} from '../../pill-runtime.js';
const data=JSON.parse(fs.readFileSync(new URL('../../assets/data.json',import.meta.url))),routes=new Map();
for(let seed=1;seed<=2000&&routes.size<4;seed++)for(const producer of [194,340]){
 const g=new Game(data,seed);g.addItem(producer);
 const p=g.room.pickups.find(p=>p.kind===(producer===194?'card':'pill'));if(!p)continue;
 const id=producer===194?p.id:gamePillEffect(g,p.color),kind=p.kind;
 if((producer===194?[6,7,79]:[21]).includes(id)&&!routes.has(kind+id))routes.set(kind+id,{seed,producer,id,kind});
}
if(routes.size!==4)throw Error('Missing source route');
fs.writeFileSync(process.argv[2]??new URL('./routes.json',import.meta.url),JSON.stringify([...routes.values(),...[196,370].map(id=>({kind:'collectible',id,seed:27}))],null,2));