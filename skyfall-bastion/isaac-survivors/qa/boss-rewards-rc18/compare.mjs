import assert from 'node:assert/strict';import fs from 'node:fs';import path from 'node:path';import {pathToFileURL} from 'node:url';
const [raw,st]=process.argv.slice(2,4).map(x=>path.resolve(x)),mod=f=>import(pathToFileURL(path.join(st,f+'.js'))),{bossPayout}=await mod('boss-rewards'),{bossPrograms:P}=await mod('boss-rewards-generated'),{nativeInitRngStep}=await mod('native-player-rng-stream');
const B=fs.readFileSync(path.join(raw,'rules-a.json'));assert.deepEqual(B,fs.readFileSync(path.join(raw,'rules-b.json')));const src=JSON.parse(B),step=n=>nativeInitRngStep(n,[5,9,7]);
for(const [id,s,ok,flag,it,tr,last,accept] of src.rare){
 let w=step(s),a=0,b=0;const row=flag?P.red:P.rules[id].rare;
 if(w%100===0&&row){const x=row.ids.length===1?row.ids[0]:row.ids[(w=step(w))%row.ids.length];if(ok){if(row.kind==='item')a=x;else b=x;}}
 assert.deepEqual([a,b,w,Number(!!(a||b))],[it,tr,last,accept]);
}
const counts={};for(const [kind,rows] of [['source',src.primary],['heldout',src.encounters],['mixed',src.mixed]]){
 let n=0;for(const row of rows){
  const [specialState,parity,args]=kind==='mixed'?row:[false,null,row];
  const [bossId,seed,count,inventory,index,ok,ev,groups,end]=args;
  let draws=0,rem=[],draw=[];const r=bossPayout({bossId,seed,count,index,specialState,held:id=>inventory.includes(id),eligible:(k,id)=>!!ok&&(k!=='item'||parity!==id%2),draw:s=>{draw.push(s);return 1000+(++draws);},remove:id=>rem.push(id),globalSeed:()=>98765});
  assert.deepEqual(draw,ev.filter(e=>e[0]==='pool').map(e=>e[1]));assert.deepEqual(rem,ev.filter(e=>e[0]==='remove').map(e=>e[1]));
  assert.deepEqual(r.offers.map(o=>[o.kind==='item'?100:350,o.id,o.spawnSeed,o.x,o.y]),ev.filter(e=>e[0]==='spawn').map(e=>e.slice(1)),JSON.stringify([bossId,seed,count,inventory,index,ok]));assert.deepEqual(r.offers.map(o=>o.group),groups);assert.equal(r.word,end);n++;
 }counts[kind]=n;
}
console.log(JSON.stringify({rare:src.rare.length,...counts,selectorIds:Object.keys(P.rules).length,uniquePrograms:new Set(Object.values(P.rules).flatMap(r=>[r.primary,r.specialState].filter(Boolean).map(JSON.stringify.bind(JSON)))).size,mapped:P.actors}));
