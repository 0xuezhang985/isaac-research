import fs from 'node:fs';import crypto from 'node:crypto';import assert from 'node:assert/strict';
import {createPlayerItemStreams,commitPersonalRevivalStreams} from '../migration/candidates/revival-stream/player-item-streams.js';
const data=JSON.parse(fs.readFileSync(process.argv[2],'utf8'));let slots=0,steps=0;const decisions=new Set();
for(const r of data.rows){
 const bank=createPlayerItemStreams(r.seed,r.counts);
 for(const [i,row] of [bank.collectibles,bank.trinkets].entries()){
  const raw=Buffer.alloc(row.length*16);row.forEach((s,j)=>[s,5,9,7].forEach((v,k)=>raw.writeUInt32LE(v,16*j+4*k)));
  assert.equal(crypto.createHash('sha256').update(raw).digest('hex'),r.hash[i],JSON.stringify([r.seed,r.counts,i]));slots+=row.length;
 }
 for(const pair of r.trace){assert.deepEqual([bank.collectibles[212],bank.trinkets[28]],pair);decisions.add(pair[0]&1);commitPersonalRevivalStreams(bank);steps++;}
}
assert.equal(decisions.size,2);assert.throws(()=>createPlayerItemStreams(0,[1,1]),RangeError);
console.log(JSON.stringify({profiles:data.rows.length,slots,pairedStepsCompared:steps,configured:data.counts,pe:data.pe}));
