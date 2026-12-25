import fs from 'node:fs';import {Game} from '../../game.js';import assert from 'node:assert/strict';
const data=JSON.parse(fs.readFileSync(new URL('../../assets/data.json',import.meta.url)));const want={112:[2,'relic'],128:[1,'treasure'],279:[1,'treasure'],364:[1,'treasure'],65:[1,'treasure'],371:[1,'treasure']},found={};
for(let seed=1;seed<=15000&&Object.keys(found).length<Object.keys(want).length;seed++){
 const g=new Game(data,seed,'isaac');for(const floor of [1,2]){if(floor===2){if(found[112])break;g.floor=2;g.newFloor();}
 for(const r of g.rooms)for(const p of r.pickups){const match=want[p.id];if(p.kind==='item'&&match&&!found[p.id]&&match[0]===floor&&match[1]===r.kind)found[p.id]={id:p.id,seed,floor,roomKind:r.kind};}}
}
assert.equal(Object.keys(found).length,6,JSON.stringify(found));fs.writeFileSync(new URL('./seeds.json',import.meta.url),JSON.stringify(found,null,2)+'\n');console.log(found);
