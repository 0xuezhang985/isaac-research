import fs from 'node:fs';import assert from 'node:assert/strict';import {Game} from '../../game.js';
const data=JSON.parse(fs.readFileSync('assets/data.json')),seeds={},coins={},ids=[94,96,98,131,271,112,128,279,364];for(let seed=1;seed<=6000;seed++){
 const g=new Game(data,seed);for(const r of g.rooms){for(const p of r.pickups){if(r.kind==='treasure'&&ids.includes(p.id)&&!seeds[p.id])seeds[p.id]={id:p.id,seed,floor:1,roomKind:r.kind};if(p.templateCell&&!coins[p.walletSubtype]&&[-44,-32,-20,-8,0].every(dx=>g.world.canStand(p.x+dx,p.y,g.player.r))){coins[p.walletSubtype]={seed,roomId:r.id,cell:p.templateCell,coinSeed:p.walletSeed};}}}
 if(!seeds[112]){g.floor=2;g.newFloor();const r=g.rooms.find(r=>r.kind==='relic');if(r.pickups.some(p=>p.id===112))seeds[112]={id:112,seed,floor:2,roomKind:'relic'};}
 if(ids.every(id=>seeds[id])&&[1,2,3,5,6,7].every(id=>coins[id]))break;
}assert.ok(ids.every(id=>seeds[id]));assert.deepEqual(Object.keys(coins).map(Number),[1,2,3,5,6,7]);for(const [n,o]of Object.entries({seeds,coins}))fs.writeFileSync(new URL(n+'.json',import.meta.url),JSON.stringify(o,null,2)+'\n');console.log(seeds,coins);
