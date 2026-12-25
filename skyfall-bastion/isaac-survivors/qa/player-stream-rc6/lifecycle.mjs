import assert from 'node:assert/strict';import fs from 'node:fs';import path from 'node:path';import {pathToFileURL} from 'node:url';
const [st,oracle]=process.argv.slice(2),load=n=>import(pathToFileURL(path.resolve(st,n))),{Game}=await load('game.js'),{revivalSelection}=await load('revival-family.js'),d=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json'))),rows=JSON.parse(fs.readFileSync(oracle)).rows;
const peek=g=>[g.playerItemStreams.collectibles[212],g.playerItemStreams.trinkets[28]];
function lethal(g){g.player.hp=1;g.player.soul=0;g.player.damageCooldown=0;g.hurt(1);assert.equal(g.mode,'dying');for(let i=0;i<57;i++)g.step(1/30);for(let i=0;i<70&&g.mode==='reviving';i++)g.step(1/30);}
let deaths=0,success=0,failed=0,previews=0;
for(const hero of ['isaac','magdalene','cain','judas','samson'])for(const seed of [1,2,3,4,5,7,8,42])for(const source of [0,11,81]){
 const g=new Game(d,seed,hero),r=rows.find(x=>x.seed===seed),idx={v:0};let cat=source===81?9:0;
 if(source)g.addItem(source);else {g.addItem(212);g.addItem(212);}
 for(let i=0;i<12;i++){
 const before=peek(g);assert.deepEqual(before,r.trace[idx.v]);
 for(let j=0;j<3;j++){g.text();revivalSelection(g.items,g.catLives||0,0,before[0]);previews++;}assert.deepEqual(peek(g),before);
 const expected=i===0&&source===11?11:cat>0?81:(g.items[212]&&(before[0]&1))?212:null;
 lethal(g);deaths++;
 if(!expected){failed++;assert.equal(g.mode,'dead');assert.deepEqual(peek(g),before);break;}
 success++;idx.v++;assert.deepEqual(peek(g),r.trace[idx.v]);assert.equal(g.mode,'playing');assert.equal(g.lastRevival,expected);
 if(expected===212){assert.equal(g.player.hp,1);assert.equal(g.items[212],source?1:2);}
 if(expected===81)cat--;
 if(i===0&&source){g.addItem(212);assert.deepEqual(peek(g),r.trace[idx.v]);}
 }
}
assert.ok(failed&&success);assert.ok(!Object.values(d.pools).flat().some(x=>d.revivalTrialIds.includes(x.id)));
console.log(JSON.stringify({deaths,success,failed,previews,heroes:5}));
