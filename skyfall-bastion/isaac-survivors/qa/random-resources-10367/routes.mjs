import assert from 'node:assert/strict';import fs from 'node:fs';import {Game} from '../../game.js';
import {resolveResourcePickup} from '../../native-resource-pickup-selector.js';import {ordinaryRandomResources as randomContext} from '../../native-random-resource.js';
import {nativePocketUseSeed} from '../../native-player-rng-stream.js';import {heartSourcePlan} from '../../heart-source-runtime.js';
const data=JSON.parse(fs.readFileSync(new URL('../../assets/data.json',import.meta.url)));
const unlocks={sticky:true,lucky:true,goldCoin:true,goldBomb:true,blackSack:false},found=new Map();
for(let seed=1;seed<20000&&found.size<4;seed++)for(const [kind,id] of [['collectible',31],['card',9]]){
 const initial=nativePocketUseSeed(seed,kind,id),p=heartSourcePlan(kind,id,initial,kind==='collectible',6);
 const resolved=p.drops.map(r=>resolveResourcePickup({...r,mode:0,ownerType:0,items:[],unlocks,randomContext}));
 const h=resolved[0].subtype,key=resolved[2]?.subtype,bomb=resolved[1]?.subtype;
 const label=kind==='collectible'?(h===10?'blended':h===4?'eternal':null):(key===2&&[1,2,4].includes(bomb)?'gold-key':[3,5,6].includes(bomb)?'live-bomb':null);
 if(!label||found.has(label))continue;
 if(id===9){const g=new Game(data,seed,'isaac');g.addItem(194);if(!g.room.pickups.some(p=>p.kind==='card'&&p.id===9))continue;}
 found.set(label,{label,kind,id,seed,producer:id===9?194:null,initial,requests:p.drops,subtypes:resolved.map(x=>x.subtype)});
}
assert.equal(found.size,4);const output=process.argv[2]??new URL('./routes.json',import.meta.url);fs.writeFileSync(output,JSON.stringify([...found.values()],null,2));console.log([...found.values()].map(x=>[x.label,x.seed,x.subtypes]));
