import fs from 'node:fs';import assert from 'node:assert/strict';import {Game} from '../../game.js';
const d=JSON.parse(fs.readFileSync(new URL('../../assets/data.json',import.meta.url))),rows=[];
for(const it of d.items.filter(x=>x.method!=='active')){
 const g=new Game(d,11,'isaac');g.addItem(it.id);g.addItem(it.id);
 const protectedItem=it.id===258||it.id===656||d.questCollectibleIds.includes(it.id);
 const counts=()=>[g.items[it.id]??0,g.collectibleHistory.filter(e=>e.id===it.id).length,g.familiars.filter(f=>f.item===it.id).length];
 const wallet=()=>[g.coins,g.bombs,g.keys??0];const start=counts(),issued=wallet(),max=g.stats.maxHp;
 assert.equal(start[0],2);assert.equal(start[1],2);
 g.pocketCard={id:73};assert.ok(g.useCard());const one=counts();assert.deepEqual(one.slice(0,2),protectedItem?[2,2]:[1,1]);assert.deepEqual(wallet(),issued);assert.equal(g.stats.maxHp,max);
 g.pocketCard={id:73};assert.ok(g.useCard());const zero=counts();assert.deepEqual(zero.slice(0,2),protectedItem?[2,2]:[0,0]);if(!protectedItem)assert.equal(zero[2],0);assert.deepEqual(wallet(),issued);assert.equal(g.stats.maxHp,max);
 rows.push({id:it.id,kind:it.method,protected:protectedItem,counts:[start,one,zero],wallet:issued,max});
}
fs.writeFileSync(new URL('cohort.json',import.meta.url),JSON.stringify({meaning:'Mode inventory, wallet, capacity, follower ownership only; not native special item parity.',rows},null,2));console.log(rows.length,rows.filter(x=>x.protected).map(x=>x.id));
