import assert from 'node:assert/strict';import fs from 'node:fs';import path from 'node:path';
import {canMarkRedLoss,ordinaryDealRaw} from '../../migration/candidates/payment-deal/deal-rules.js';
const dir=process.argv[2],rows=n=>JSON.parse(fs.readFileSync(path.join(dir,n+'-a.json'))).rows;
for(const k of ['capture','chance'])assert.ok(fs.readFileSync(path.join(dir,k+'-a.json')).equals(fs.readFileSync(path.join(dir,k+'-b.json'))));
const marker=rows('capture'),chances=rows('chance'),bits=x=>new Uint32Array(new Float32Array([x]).buffer)[0];
let suppress=0,sets=0,changedRng=0;
for(const [[flags,old,typ,shadow,pos,seed,copies,red,maxRed,amt],allow,actual] of marker){
 assert.equal(+canMarkRedLoss(flags),allow);
 const draw=allow&&![14,33].includes(typ)&&!shadow&&pos&&red<maxRed&&amt>0;
 let x=seed;if(draw){x^=x>>>5;x^=x<<9;x^=x>>>7;x>>>=0;changedRng++;}
 const marked=!!(draw&&(x%100>=(copies>=3?50:copies===2?25:0)));
 assert.deepEqual(actual,[128|(old||marked?4:0),marked?0:51,+marked,x]);if(marked)sets++;if(!allow&&pos&&red<maxRed&&amt>0)suppress++;
}
for(const [fl,rm,boss,last,items,tr,eff,expected] of chances){
 const n=ordinaryDealRaw({count:i=>items[i]??0,mult:i=>tr[i]??0,floorHit:!!(fl&4),roomHit:rm,atBoss:boss,floor:5,last,levelFlags:fl,effect292:eff});
 assert.equal(bits(n),expected,JSON.stringify({fl,rm,boss,last,items,tr,eff,n,native:new Float32Array(new Uint32Array([expected]).buffer)[0]}));
}
console.log(JSON.stringify({marker:marker.length,chances:chances.length,suppress,sets,changedRng}));
