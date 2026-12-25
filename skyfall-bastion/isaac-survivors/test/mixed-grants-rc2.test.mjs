import test from 'node:test';
import assert from 'node:assert/strict';
import {readFileSync} from 'node:fs';
import {Game} from '../game.js';
const root=new URL('../',import.meta.url), src=file=>readFileSync(new URL(file,root),'utf8');
const asModule=s=>'data:text/javascript;base64,'+Buffer.from(s).toString('base64');
const mixed=asModule(src('migration/candidates/mixed-grants/mixed-container-slots.js').replace("'./native-bone-slots.js'",JSON.stringify(new URL('native-bone-slots.js',root).href)));
const marrow=src('migration/candidates/mixed-grants/marrow-runtime.js')
 .replace("'./mixed-container-slots.js'",JSON.stringify(mixed))
 .replace(/'\.\/(native-player-rng-stream|heart-source-runtime)\.js'/g,(_,name)=>JSON.stringify(new URL(name+'.js',root).href));
const {grantMarrow}=await import(asModule(marrow));
const rows=JSON.parse(src('qa/mixed-grants-rc2/oracle-special.json')),d=JSON.parse(src('assets/data.json')),fields=['maxRed','red','soul','blackMask','bone','boneMask'];
test('Marrow reward flag, seeded children and container masks match 24 original instruction captures',()=>{
 assert.equal(rows.length,24);
 for(const [id,bonus,,,seed,before,after,born,last] of rows){
  assert.equal(id,541);const g=new Game(d,55);let health=Object.fromEntries(fields.map((k,i)=>[k,before[i]]));
  // Main does not expose candidate bone health yet; isolate that one transfer, not the drop logic.
  Object.defineProperty(g,'health',{get:()=>health});g.setHealth=next=>{health=next;};
  g.pocketSourceStreams={'collectible:541':seed};const drops=grantMarrow(g,!!bonus);
  assert.deepEqual(fields.map(k=>health[k]),after);assert.equal(g.pocketSourceStreams['collectible:541'],last);
  assert.deepEqual(drops.map(p=>[5,10,p.nativeHeart?.subtype??(p.kind==='red'&&p.value===2?1:null),p.spawnSeed,p.native554]),born);
  for(const p of drops){assert.ok(g.room.pickups.includes(p));assert.equal(p.heartSource.id,541);assert.equal(p.kind,'red');assert.equal(p.value,2);}
 }
});
