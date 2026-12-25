// Find ordinary spawned-pickup routes; no forcePillEffect, slot injection or global RNG rewrite.
import fs from 'node:fs';
import {Game} from '../game.js';
import {gamePillEffect} from '../pill-runtime.js';
import {createPillPool} from '../native-pill-pool.js';
const [file,...args]=process.argv.slice(2),targets=new Set(args.length===1&&args[0]==='--ordinary-pool'?createPillPool(1).eligible:args.map(Number));
if(!file||!targets.size||[...targets].some(id=>!Number.isInteger(id)||id<0||id>=50))throw Error('Usage: node scripts/find-pill-routes.mjs output.json effect-id ...');
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url))),found=[];
for(let seed=1;seed<=2000&&targets.size;seed++)for(const producer of [340,537]){
 const g=new Game(data,seed);g.addItem(producer);
 for(const p of g.room.pickups.filter(v=>v.kind==='pill')){
  const effect=gamePillEffect(g,p.color);
  if(targets.delete(effect))found.push({seed,producer,color:p.color,effect});
 }
}
if(targets.size)throw Error('No ordinary routes for '+[...targets]);
fs.writeFileSync(file,JSON.stringify(found.sort((a,b)=>a.effect-b.effect),null,2)+'\n');console.log(found);
