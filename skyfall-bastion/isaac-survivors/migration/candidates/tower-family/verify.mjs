import fs from 'node:fs';import path from 'node:path';import assert from 'node:assert/strict';import {pathToFileURL} from 'node:url';import {createHash} from 'node:crypto';
const [native,out]=process.argv.slice(2),p=(name)=>pathToFileURL(path.resolve(process.argv[4]??path.join(out,'stage'),name)).href;
const {towerPulseDue,towerSearchRadius}=await import(p('tower-family.js')),{nativePickupPosition}=await import(p('native-pickup-position.js')),{addRoomItemEffect}=await import(p('native-temporary-item-effects.js')),{tickTemporaryEffects,clearTemporaryEffects}=await import(p('native-invulnerability.js'));
const a=fs.readFileSync(path.join(native,'a.json')),b=fs.readFileSync(path.join(native,'b.json'));assert.ok(a.equals(b));const {rows}=JSON.parse(a);let events=0,frames=0;
for(const row of rows){
 let fx=[],seed=row.seed;const actual=[],words=[],step=()=>{seed=(Math.imul(seed,1664525)+1013904223)>>>0;words.push(seed);return seed;};
 const grid={cols:13,rows:7,cost:i=>row.blocked.includes(i)?1200:0,solid:i=>row.blocked.includes(i),clamp:([x,y])=>[Math.max(40,Math.min(520,x)),Math.max(120,Math.min(360,y))],occupied:([x,y])=>actual.some(({xy:[a,b]})=>(x-a)**2+(y-b)**2<400)};
 for(let frame=1;frame<115;frame++){
  for(const f of row.adds)if(f===frame)fx=addRoomItemEffect(fx,65);
  if(row.clear===frame)fx=clearTemporaryEffects(fx).effects;
  fx=tickTemporaryEffects(fx).effects;frames++;
  if(towerPulseDue(fx)){const rad=towerSearchRadius(step(),480,240),xy=nativePickupPosition([280,240],grid,rad).position;
   actual.push({frame,remaining:fx[0].timeout,xy,seed:step(),words:row.cast?row.mask:null});}
 }
 assert.deepEqual(actual,row.events,'event sequence '+JSON.stringify([row.seed,row.adds,row.clear,row.cast]));assert.deepEqual(words,row.draws);events+=actual.length;
}
assert.equal(events,477);const single=rows.find(r=>r.adds.length===1&&!r.clear);assert.deepEqual(single.events.map(e=>e.frame),[5,10,15,20,25,30]);assert.ok(rows.some(r=>r.adds[1]===1&&r.events.length===13));assert.ok(rows.some(r=>r.clear===4&&!r.events.length));assert.ok(rows.some(r=>!r.cast&&r.events.some(e=>e.words===null)));assert.ok(rows.some(r=>r.events.some(e=>e.words?.[1]===0x2000)));
const result={nativeRows:rows.length,frames,events,pairedSha256:createHash('sha256').update(a).digest('hex'),note:'Prepared placement/cadence/arguments; flags getter and RTTI return are inputs, not dynamic original engine proof.'};console.log(result);fs.writeFileSync(path.join(out,'rules.json'),JSON.stringify(result,null,2)+'\n');
