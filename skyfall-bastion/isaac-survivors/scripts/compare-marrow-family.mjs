import assert from 'node:assert/strict';import fs from 'node:fs';import {pathToFileURL} from 'node:url';import path from 'node:path';
const [aa,bb,stage]=process.argv.slice(2),raw=fs.readFileSync(aa);assert.ok(raw.equals(fs.readFileSync(bb)));const rows=JSON.parse(raw);const mod=f=>import(pathToFileURL(path.resolve(stage,f))),{grantMarrow}=await mod('marrow-runtime.js'),{Game}=await mod('game.js'),{ITEMS}=await mod('content.js'),{nativeInitRngStep}=await mod('native-player-rng-stream.js');
const d=JSON.parse(fs.readFileSync(path.join(stage,'assets/data.json'))),names=['maxRed','red','soul','blackMask','bone','boneMask'];let cases=0,children=0,suppressed=0,paper=0,control=0;
for(const [id,bonus,unlocked,app,seed,h,after,born,last] of rows){
 if(id!==541){assert.ok(!ITEMS[id]);if(id===547){assert.equal(born.length,Number(!!(bonus&&unlocked&&app)));if(born.length){assert.deepEqual(born[0].slice(0,3),[5,350,21]);paper++;}}else{assert.deepEqual(after,h);assert.deepEqual(born,[]);control++;}continue;}
 const g=new Game(d,55);g.stats.maxHp=h[0];g.setHealth(Object.fromEntries(names.map((k,i)=>[k,h[i]])));g.pocketSourceStreams={'collectible:541':seed};
 const result=grantMarrow(g,!!bonus);assert.deepEqual(names.map(k=>g.health[k]??0),after);assert.equal(g.pocketSourceStreams['collectible:541'],last);assert.equal(result.length,born.length);
 let rng=seed;result.forEach((p,i)=>{rng=nativeInitRngStep(rng,[5,9,7]);assert.deepEqual(born[i],[5,10,1,rng,i]);assert.deepEqual([p.kind,p.value,p.spawnSeed,p.native554,p.heartSource.id],['red',2,rng,i,541]);assert.ok(g.room.pickups.includes(p));});
 cases++;children+=result.length;if(!bonus)suppressed++;
}
assert.ok(cases&&children&&suppressed&&paper&&control);console.log(JSON.stringify({total:rows.length,marrowCases:cases,marrowChildren:children,suppressed,paperConditionalOnly:paper,neighborControls:control}));
